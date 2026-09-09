// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "lib_common/Error.h"
#include "lib_common/PicFormat.h"
#include "lib_common_dec/DecPicParam.h"

#include "DefaultDecoder.h"
#include "lib_common/PixMapBufferInternal.h"
#include "lib_common/BufferHandleMeta.h"
#include "lib_common_dec/DecHardwareConfig.h"
#include "lib_decode/I_DecSchedulerInfo.h"
#include "lib_parsing/JpegParser.h"
#include "lib_parsing/DPB.h"
#include "lib_common_dec/IpDecFourCC.h"

/*****************************************************************************/
static void Jpeg_EndDecoding(void* pUserParam, AL_TDecPicStatus const* pStatus)
{
  AL_TDecCtx* pCtx = (AL_TDecCtx*)pUserParam;

  AL_PictMngr_Flush(&pCtx->PictMngr);

  AL_Default_Decoder_EndDecoding(pCtx, pStatus);
}

/******************************************************************************/
static bool initChannel(AL_TDecCtx* pCtx)
{
  AL_TDecChanParam* pChan = pCtx->pChanParam;
  AL_TStreamSettings const* pStreamSettings = &pCtx->tCurrentStreamSettings;
  pChan->iWidth = pStreamSettings->tDim.iWidth;
  pChan->iHeight = pStreamSettings->tDim.iHeight;
  pChan->eMaxChromaMode = pStreamSettings->eChroma;
  pChan->iMaxSlices = 1;

  AL_MultiInstanceSplit_SetDefaultDimension(&pCtx->tMultiInstSplit, pChan->iWidth, pChan->iHeight);

  return AL_Default_Decoder_CreateChannel(pCtx, NULL, Jpeg_EndDecoding);
}

/*****************************************************************************/
static AL_EParseResult DecodeHeader(AL_TDecCtx* pCtx, AL_TCircBuffer* pBufStream, AL_TDecJpegParam* pJP, int32_t* pParsedBytes)
{
  AL_TRbspParser rp;
  AL_EParseResult eResult = AL_PARSE_CONCEAL;
  pJP->eType = AL_TYPE_UNKNOWN;
  InitRbspParser(pBufStream, NULL, 0, false, &rp);

  uint8_t uByte = u(&rp, 8);
  COMPLY(uByte == 0xFF);

  while(uByte == 0xFF && get_avail_size(&rp) >= 8)
    uByte = u(&rp, 8);

  if(AL_IS_JPEG_CODEC(pCtx->pChanParam->eCodec))
  {
    pJP->eType = AL_TYPE_JPEG;
    EJpeg_Marker eMarker = UNKNOWN_MARKER | uByte;
    COMPLY(eMarker == SOI_MARKER);

    int32_t iOffset = pCtx->iNumFrmBlk1 % AL_DEC_SW_MAX_STACK_SIZE;

    eResult = AL_JPEG_ParseHeaders(pJP, &rp, &pCtx->QuantBuffer[iOffset], &pCtx->HuffmanBuffer[iOffset], &pCtx->MinMaxBuf[iOffset]);
  }
  *pParsedBytes = offset(&rp) >> 3;

  COMPLY(pJP->eType != AL_TYPE_UNKNOWN);

  return eResult;
}

/*****************************************************************************/
static AL_TStreamSettings extractStreamSettings(AL_TDecJpegParam* pJP)
{
  AL_TStreamSettings tStreamSettings;
  tStreamSettings.eChroma = pJP->chroma_mode;
  tStreamSettings.iBitDepth = pJP->bitdepth;
  tStreamSettings.tDim.iWidth = pJP->picture_width;
  tStreamSettings.tDim.iHeight = pJP->picture_height;
  tStreamSettings.eSequenceMode = AL_SM_PROGRESSIVE;
  tStreamSettings.iLevel = 0;
  tStreamSettings.bDecodeIntraOnly = false;
  tStreamSettings.bDecodeRefOnly = false;
  tStreamSettings.uTemporalLayer = (uint32_t)-1;

  if(pJP->eType == AL_TYPE_JPEG)
    tStreamSettings.eProfile = AL_PROFILE_JPEG;
  tStreamSettings.uNumInstances = 1;

  return tStreamSettings;
}

/*****************************************************************************/
static void GetRecAddr(AL_TDecCtx* pCtx, AL_TJpegBufferAddrs* pAddr)
{
  AL_TRecBuffers* pRecs = &pCtx->pRecs;
  AL_PictMngr_GetBuffers(&pCtx->PictMngr, NULL, pRecs, NULL, NULL);

  TFourCC tOutputFourCC = AL_PixMapBuffer_GetFourCC(pRecs->pFrame);
  AL_TPicFormat tOutputPicFormat;
  AL_GetPicFormat(tOutputFourCC, &tOutputPicFormat);

  AL_EPlaneId eFirstPlane = tOutputPicFormat.ePlaneMode == AL_PLANE_MODE_INTERLEAVED ? AL_PLANE_YUV : AL_PLANE_Y;
  AL_EPlaneId eFirstChromaPlane = tOutputPicFormat.ePlaneMode == AL_PLANE_MODE_PLANAR ? AL_PLANE_U : AL_PLANE_UV;

  pAddr->tDecBuffers.uBitdepth = AL_GetBitDepth(tOutputFourCC);
  pAddr->tDecBuffers.uPitchY = AL_PixMapBuffer_GetPlanePitch(pRecs->pFrame, eFirstPlane);
  Rtos_Assert(pAddr->tDecBuffers.uPitchY != 0);

  pAddr->tDecBuffers.pRecY = AL_PixMapBuffer_GetPlanePhysicalAddress(pRecs->pFrame, eFirstPlane);
  pAddr->tDecBuffers.pRecC1 = 0;
  pAddr->tDecBuffers.pRecC2 = 0;
  pAddr->tDecBuffers.uPitchC = 0;

  if(tOutputPicFormat.eChromaMode != AL_CHROMA_MONO && tOutputPicFormat.ePlaneMode != AL_PLANE_MODE_INTERLEAVED)
  {
    pAddr->tDecBuffers.pRecC1 = AL_PixMapBuffer_GetPlanePhysicalAddress(pRecs->pFrame, eFirstChromaPlane);
    pAddr->tDecBuffers.uPitchC = AL_PixMapBuffer_GetPlanePitch(pRecs->pFrame, eFirstChromaPlane);
    Rtos_Assert(pAddr->tDecBuffers.uPitchC != 0);

    if(tOutputPicFormat.eChromaMode == AL_CHROMA_4_4_4)
      pAddr->tDecBuffers.pRecC2 = AL_PixMapBuffer_GetPlanePhysicalAddress(pRecs->pFrame, AL_PLANE_V);
  }
}

/*****************************************************************************/
static void FillAddrs(AL_TDecCtx* pCtx, AL_TJpegBufferAddrs* pAddr)
{
  AL_TCircBuffer* pBufStream = pCtx->pStream;
  pAddr->uOffset = pBufStream->iOffset;
  pAddr->uAvailSize = pBufStream->iAvailSize;
  pAddr->pStream = pBufStream->tMD.uPhysicalAddr;
  pAddr->uStreamSize = pBufStream->tMD.uSize;

  if(AL_IS_JPEG_CODEC(pCtx->pChanParam->eCodec))
  {
    {
      int32_t iOffset = pCtx->iNumFrmBlk1 % AL_DEC_SW_MAX_STACK_SIZE;
      pAddr->pHuff = pCtx->HuffmanBuffer[iOffset].tMD.uPhysicalAddr;
      pAddr->pQuantTab = pCtx->QuantBuffer[iOffset].tMD.uPhysicalAddr;
      pAddr->pMinMaxTab = pCtx->MinMaxBuf[iOffset].tMD.uPhysicalAddr;
      Rtos_FlushCacheMemory(pCtx->HuffmanBuffer[iOffset].tMD.pVirtualAddr, pCtx->HuffmanBuffer[iOffset].tMD.uSize);
      Rtos_FlushCacheMemory(pCtx->QuantBuffer[iOffset].tMD.pVirtualAddr, pCtx->QuantBuffer[iOffset].tMD.uSize);
      Rtos_FlushCacheMemory(pCtx->MinMaxBuf[iOffset].tMD.pVirtualAddr, pCtx->MinMaxBuf[iOffset].tMD.uSize);
    }
  }
  GetRecAddr(pCtx, pAddr);
}

/*****************************************************************************/
static inline AL_EChromaMode GetHWSupportedChromaMode(AL_EJpegCodecType eType)
{
  switch(eType)
  {
  case AL_TYPE_JPEG:
    return AL_HWConfig_Dec_GetJpegSupportedChromaMode();
  default:
    Rtos_Assert(0);
  }

  return AL_CHROMA_MAX_ENUM;
}

/*****************************************************************************/
static inline int32_t GetHWSupportedBitDepth(AL_EJpegCodecType eType)
{
  switch(eType)
  {
  case AL_TYPE_JPEG:
    return AL_HWConfig_Dec_GetJpegSupportedBitDepth();
  default:
    Rtos_Assert(0);
  }

  return 8;
}

/*****************************************************************************/
static bool isHeaderParamsCompatibleWithStreamSettings(AL_TDecCtx* pCtx, AL_TDecJpegParam* tJpegParam)
{
  AL_TStreamSettings const* pStreamSettings = &pCtx->tCurrentStreamSettings;

  if(tJpegParam->chroma_mode > GetHWSupportedChromaMode(tJpegParam->eType))
    return false;

  if(pStreamSettings->iBitDepth > 0 && pStreamSettings->iBitDepth < tJpegParam->bitdepth)
    return false;

  if(tJpegParam->bitdepth > GetHWSupportedBitDepth(tJpegParam->eType))
    return false;

  if(pStreamSettings->tDim.iWidth > 0 && pStreamSettings->tDim.iWidth < tJpegParam->picture_width)
    return false;

  if(pStreamSettings->tDim.iHeight > 0 && pStreamSettings->tDim.iHeight < tJpegParam->picture_height)
    return false;

  return true;
}

/*****************************************************************************/
static AL_ERR resolutionFound(AL_TDecCtx* pCtx, AL_TStreamSettings const* pCurrentStreamSettings, AL_TCropInfo const* pCropInfo)
{
  int32_t iMaxBuf = AL_JPEG_GetMinOutputBuffersNeeded(pCtx->pChanParam->uNumCore);
  return pCtx->tDecCB.resolutionFoundCB.func(iMaxBuf, pCurrentStreamSettings, pCropInfo, pCtx->tDecCB.resolutionFoundCB.userParam);
}

/*****************************************************************************/
bool AL_JPEG_DecodeOneNAL(AL_TDecCtx* pCtx, AL_TNal const* pNal)
{
  AL_TDecJpegParam tJpegParam = { 0 };

  tJpegParam.bitdepth = 8;

  AL_TCircBuffer tBufStream;
  tBufStream.tMD = pCtx->pStream->tMD;
  tBufStream.iOffset = pNal->tStartCode.uPosition;
  tBufStream.iAvailSize = pNal->uSize;

  int32_t iParsedBytes = 0;

  if(DecodeHeader(pCtx, &tBufStream, &tJpegParam, &iParsedBytes) != AL_PARSE_OK)
  {
    AL_Default_Decoder_SetError(pCtx, AL_ERR_INVALID_OR_UNSUPPORTED_FILE_FORMAT, -1, true);
    return false;
  }

  if(AL_IS_JPEG_CODEC(pCtx->pChanParam->eCodec))
  {
    pCtx->pStream->iOffset = (pCtx->pStream->iOffset + iParsedBytes) % pCtx->pStream->tMD.uSize;
    pCtx->pStream->iAvailSize -= iParsedBytes;
  }

  if(!isHeaderParamsCompatibleWithStreamSettings(pCtx, &tJpegParam))
  {
    Rtos_Log(AL_LOG_ERROR, "Cannot decode using the current allocated buffers\n");
    AL_Default_Decoder_SetError(pCtx, AL_WARN_SPS_NOT_COMPATIBLE_WITH_CHANNEL_SETTINGS, -1, true);
    return false;
  }

  AL_TStreamSettings tCurStreamSettings = extractStreamSettings(&tJpegParam);

  bool bAllocatedBuffers = false;

  if(!pCtx->bAreFirstStreamSettingsChecked)
  {
    pCtx->bAreFirstStreamSettingsChecked = true;

    if(!pCtx->bAreBuffersAllocated)
    {
      pCtx->tCurrentStreamSettings = tCurStreamSettings;
      pCtx->tInitialStreamSettings = tCurStreamSettings;
    }

    bAllocatedBuffers = true;

    if(!pCtx->bAreBuffersAllocated)
    {
      AL_TPictMngrParam tPictMngrParam;
      tPictMngrParam.eCodec = AL_CODEC_JPEG;
      tPictMngrParam.uNumRef = pCtx->pChanParam->uNumCore;
      tPictMngrParam.eFbStorageMode = pCtx->pChanParam->eFBStorageMode;
      tPictMngrParam.uNumAnnexBuf = 0;
      tPictMngrParam.uNumSubBuf = 0;
      tPictMngrParam.zSubBufSizes = NULL;
      tPictMngrParam.bForceDisplay = pCtx->pChanParam->bCallDecodeCallbackAtStart;
      tPictMngrParam.tOutputPosition.iX = 0;
      tPictMngrParam.tOutputPosition.iY = 0;
      tPictMngrParam.uNumInstances = 1;

      AL_TDpbInitParam tDpbParams;
      tDpbParams.uNumRef = pCtx->pChanParam->uNumCore;
      tDpbParams.eMode = pCtx->eDpbMode;
      AL_IReferenceManager* pRefMngr = AL_Dpb_Create(&tDpbParams);

      if(!AL_PictMngr_BasicInit(&pCtx->PictMngr, pRefMngr, &tPictMngrParam, pCtx->pAllocator))
      {
        Rtos_Log(AL_LOG_ERROR, "Cannot initialize picture manager");
        AL_Default_Decoder_SetError(pCtx, AL_ERR_NO_MEMORY, -1, true);
        return false;
      }
    }
  }

  AL_TStreamSettings const* pStreamSettings = &pCtx->tCurrentStreamSettings;

  if(!pCtx->bAreBuffersAllocated ||
     !AL_AreDimensionsEqual(tCurStreamSettings.tDim, pStreamSettings->tDim))
  {
    AL_TCropInfo const tCropInfo = { false, 0, 0, 0, 0 }; // XXX
    AL_ERR error = resolutionFound(pCtx, &tCurStreamSettings, &tCropInfo);

    // In the case of mjpeg, it needs to wait only the first time
    if(!AL_PictMngr_IsInitComplete(&pCtx->PictMngr))
      Rtos_WaitEvent(pCtx->hDecOutSettingsConfiguredEvt, AL_WAIT_FOREVER);

    if(AL_IS_ERROR_CODE(error))
    {
      AL_Default_Decoder_SetError(pCtx, error, -1, true);
      return false;
    }

    pCtx->tCurrentStreamSettings = tCurStreamSettings;
  }

  tJpegParam.tOutPicFormat = pCtx->pChanParam->tOutputSettings.tPicFormat;

  if(bAllocatedBuffers)
  {
    if(!initChannel(pCtx))
      return false;
  }

  pCtx->bAreBuffersAllocated = true;

  Rtos_GetSemaphore(pCtx->Sem, AL_WAIT_FOREVER);

  AL_EChromaMode eDecodedChromaMode = pStreamSettings->eChroma;

  AL_PictMngr_BeginFrame(&pCtx->PictMngr, false, pStreamSettings->tDim, eDecodedChromaMode);
  tJpegParam.tFrmID = AL_PictMngr_GetCurrentFrmID(&pCtx->PictMngr);
  tJpegParam.tMvID = AL_PictMngr_GetCurrentAnnexID(&pCtx->PictMngr);
  tJpegParam.FrmNum = pCtx->iNumFrmBlk1;
  tJpegParam.uUserParam = pCtx->uToggle;

  AL_TJpegBufferAddrs tPicBufAddrs;
  FillAddrs(pCtx, &tPicBufAddrs);

  if(pCtx->pInputBuffer != NULL)
  {
    AL_THandleMetaData* pMeta = (AL_THandleMetaData*)AL_Buffer_GetMetaData(pCtx->pRecs.pFrame, AL_META_TYPE_HANDLE);

    if(pMeta == NULL)
    {
      pMeta = AL_HandleMetaData_Create(AL_MAX_SLICES_SUBFRAME, sizeof(AL_TDecMetaHandle));
      AL_Buffer_AddMetaData(pCtx->pRecs.pFrame, (AL_TMetaData*)pMeta);
    }

    AL_TDecMetaHandle handle = { AL_DEC_HANDLE_STATE_PROCESSING, pCtx->pInputBuffer };
    AL_HandleMetaData_AddHandle(pMeta, &handle);
  }

  Rtos_GetMutex(pCtx->DecMutex);
  pCtx->iStreamOffset[pCtx->iNumFrmBlk1 % pCtx->iStackSize] = (pCtx->pStream->iOffset + pCtx->pStream->iAvailSize) % pCtx->pStream->tMD.uSize;
  Rtos_ReleaseMutex(pCtx->DecMutex);

  AL_TDpbInsertParam tParam = { 0 };
  tParam.bPicOutputFlag = true;
  AL_PictMngr_Insert(&pCtx->PictMngr, tJpegParam.tFrmID, tJpegParam.tMvID, &tParam);

  if(pCtx->pScheduler != NULL)
    AL_IDecScheduler_DecodeJpeg(pCtx->pScheduler, pCtx->hChannel, &tJpegParam, &tPicBufAddrs);

  pCtx->iNumFrmBlk1++;
  pCtx->uToggle = (pCtx->iNumFrmBlk1 % pCtx->iStackSize);

  return true;
}

/*****************************************************************************/
AL_ERR CreateJpegDecoder(AL_TDecoder** hDec, AL_IDecScheduler* pScheduler, AL_TAllocator* pAllocator, AL_TDecSettings* pSettings, AL_TDecCallBacks* pCB)
{
  return AL_CreateDefaultDecoder((AL_TDecoder**)hDec, pScheduler, pAllocator, pSettings, pCB);
}
