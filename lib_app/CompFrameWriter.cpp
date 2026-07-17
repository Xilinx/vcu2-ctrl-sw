// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "lib_app/CompFrameWriter.hpp"
#include "lib_app/CompFrameCommon.hpp"

extern "C"
{
#include "lib_common/PixMapBuffer.h"
#include "lib_common/DisplayInfoMeta.h"
#include "lib_common/FbcMapSize.h"
}

#include <iostream>
#include <algorithm>
#include <stdexcept>

using namespace std;

inline bool AreDimensionsEqual(AL_TDimension tDim1, AL_TDimension tDim2)
{
  return tDim1.iWidth == tDim2.iWidth && tDim1.iHeight == tDim2.iHeight;
}

/****************************************************************************/
CompFrameWriter::CompFrameWriter(std::shared_ptr<std::ostream> recFile, std::shared_ptr<std::ostream> mapFile, AL_EFbStorageMode eStorageMode, uint8_t uCompMode) :
  BaseFrameWriter(recFile, eStorageMode), m_mapFile(mapFile), m_uResolutionFrameCnt(0), m_tResolutionPointerPos(-1), m_uCompMode(uCompMode)
{
  m_bWriteHeader = true;
  m_tCrop = {};
}

/****************************************************************************/
CompFrameWriter::~CompFrameWriter(void)
{
  m_mapFile->flush();
}

/****************************************************************************/
void CompFrameWriter::WriteHeader(uint8_t uBitDepth)
{
  WriteValue(m_mapFile, CurrentCompFileVersion);
  WriteValue(m_mapFile, EFbStorageModeToETileMode(AL_GetStorageMode(m_tFourCC), uBitDepth));
  WriteValue(m_mapFile, m_uCompMode);
}

/****************************************************************************/
void CompFrameWriter::WriteResolutionChangePointers(void)
{
  std::streampos tNewResolutionChangePointer = m_mapFile->tellp();

  if(m_uResolutionFrameCnt != 0)
  {
    // Update pointer from previous resolution
    WriteResolutionChangePointer();
    m_uResolutionFrameCnt = 0;
  }

  // Initialize pointer from current resolution
  m_tResolutionPointerPos = tNewResolutionChangePointer;
  WriteResolutionChangePointer();
}

/****************************************************************************/
void CompFrameWriter::WriteResolutionChangePointer(void)
{
  m_mapFile->seekp(m_tResolutionPointerPos);
  WriteValue(m_mapFile, m_uResolutionFrameCnt);
}

/****************************************************************************/
void CompFrameWriter::DimInTileMapCalculus(void)
{
  static const uint32_t MIN_HEIGHT_ROUNDING = 8;

  int32_t iMapHeight = GetTileHeight(m_tPicFormat.eStorageMode);

  m_uPitchMapFile = AL_GetFbcMapPitch(m_tPicDim.iWidth, m_tPicFormat.eStorageMode, m_tPicFormat.uBitDepth, true);

  m_uHeightInMapTileY = AL_RoundUpAndDivide(m_tPicDim.iHeight, std::max(uint32_t(iMapHeight), MIN_HEIGHT_ROUNDING), iMapHeight);

  if(AL_PLANE_MODE_SEMIPLANAR == m_tPicFormat.ePlaneMode)
  {
    m_uHeightInMapTileC = AL_RoundUpAndDivide(m_tPicDim.iHeight, std::max(uint32_t(iMapHeight), MIN_HEIGHT_ROUNDING), iMapHeight);
    m_uHeightInMapTileC = AL_RoundUp(m_uHeightInMapTileC, m_iChromaVertScale) / m_iChromaVertScale;
  }
  else
  {
    m_iChromaVertScale = 0;
    m_uHeightInMapTileC = 0;
  }
}

/****************************************************************************/
void CompFrameWriter::WriteMapFrameHeader(void)
{
  WriteValue(m_mapFile, m_tFourCC);

  WriteValue<uint16_t>(m_mapFile, m_tPicDim.iWidth - m_tCrop.uCropOffsetLeft - m_tCrop.uCropOffsetRight);
  WriteValue<uint16_t>(m_mapFile, m_tPicDim.iHeight - m_tCrop.uCropOffsetTop - m_tCrop.uCropOffsetBottom);
  WriteValue<uint16_t>(m_mapFile, m_tCrop.uCropOffsetLeft);
  WriteValue<uint16_t>(m_mapFile, m_tCrop.uCropOffsetTop);

  WriteValue(m_mapFile, m_uPitchYFile);
  WriteValue(m_mapFile, m_uPitchMapFile);
  WriteValue(m_mapFile, m_uHeightInTileYFile);
  WriteValue(m_mapFile, m_uHeightInMapTileY);

  WriteResolutionChangePointers();
}

/****************************************************************************/
bool CompFrameWriter::HasChanged(AL_TBuffer* pBuf, AL_TCropInfo const* pCrop) const
{
  AL_TPicFormat tPicFormat;

  if(!AL_GetPicFormat(AL_PixMapBuffer_GetFourCC(pBuf), &tPicFormat))
    throw runtime_error("Unknow picture format");

  bool bEqual = AreDimensionsEqual(AL_PixMapBuffer_GetDimension(pBuf), m_tPicDim);

  bEqual &= tPicFormat.ePlaneMode == m_tPicFormat.ePlaneMode;
  bEqual &= tPicFormat.eChromaMode == m_tPicFormat.eChromaMode;

  if(pCrop)
  {
    bEqual &= pCrop->uCropOffsetLeft == m_tCrop.uCropOffsetLeft;
    bEqual &= pCrop->uCropOffsetRight == m_tCrop.uCropOffsetRight;
    bEqual &= pCrop->uCropOffsetTop == m_tCrop.uCropOffsetTop;
    bEqual &= pCrop->uCropOffsetBottom == m_tCrop.uCropOffsetBottom;
  }

  return !bEqual;
}

/****************************************************************************/
void CompFrameWriter::UpdateInfo(AL_TBuffer* pBuf, AL_TCropInfo const* pCrop)
{
  m_tFourCC = AL_PixMapBuffer_GetFourCC(pBuf);
  AL_GetPicFormat(m_tFourCC, &m_tPicFormat);
  m_tPicDim = AL_PixMapBuffer_GetDimension(pBuf);

  if(pCrop)
    m_tCrop = *pCrop;

}

/****************************************************************************/
void CompFrameWriter::WriteFrame(AL_TBuffer* pBuf, AL_TCropInfo* pCrop, AL_EPicStruct ePicStruct)
{
  AL_EFbStorageMode currentStorageMode = AL_GetStorageMode(AL_PixMapBuffer_GetFourCC(pBuf));

  if(currentStorageMode != m_eStorageMode)
    return;

  bool bHasChanged = HasChanged(pBuf, pCrop);

  UpdateInfo(pBuf, pCrop);

  // To write header in constructor the fourCC needs to be known which is not the case in decoder prealloc
  if(m_bWriteHeader)
  {
    WriteHeader(m_tPicFormat.uBitDepth);
    m_bWriteHeader = false;
  }

  // Luma
  const uint8_t* pY = AL_PixMapBuffer_GetPlaneAddress(pBuf, AL_PLANE_Y);
  const uint8_t* pMapY = AL_PixMapBuffer_GetPlaneAddress(pBuf, AL_PLANE_MAP_Y);
  uint32_t uPitchLuma = AL_PixMapBuffer_GetPlanePitch(pBuf, AL_PLANE_Y);
  uint32_t uPitchMap = AL_PixMapBuffer_GetPlanePitch(pBuf, AL_PLANE_MAP_Y);

  // Chroma
  const uint8_t* pC1 = nullptr;
  const uint8_t* pMapC1 = nullptr;
  const uint8_t* pC2 = nullptr;
  const uint8_t* pMapC2 = nullptr;
  uint32_t uPitchChroma = 0;

  if(AL_PLANE_MODE_PLANAR == m_tPicFormat.ePlaneMode)
  {
    pC1 = AL_PixMapBuffer_GetPlaneAddress(pBuf, AL_PLANE_U);
    pMapC1 = AL_PixMapBuffer_GetPlaneAddress(pBuf, AL_PLANE_MAP_U);
    pC2 = AL_PixMapBuffer_GetPlaneAddress(pBuf, AL_PLANE_V);
    pMapC2 = AL_PixMapBuffer_GetPlaneAddress(pBuf, AL_PLANE_MAP_V);
    uPitchChroma = AL_PixMapBuffer_GetPlanePitch(pBuf, AL_PLANE_U);

    if(int(uPitchChroma) != AL_PixMapBuffer_GetPlanePitch(pBuf, AL_PLANE_V))
      throw std::runtime_error(ErrorMessagePitch);
  }
  else if(AL_PLANE_MODE_SEMIPLANAR == m_tPicFormat.ePlaneMode)
  {
    pC1 = AL_PixMapBuffer_GetPlaneAddress(pBuf, AL_PLANE_UV);
    pMapC1 = AL_PixMapBuffer_GetPlaneAddress(pBuf, AL_PLANE_MAP_UV);
    uPitchChroma = AL_PixMapBuffer_GetPlanePitch(pBuf, AL_PLANE_UV);
  }

  if(bHasChanged)
  {
    DimInTileCalculus();
    DimInTileMapCalculus();
    WriteMapFrameHeader();
  }

  WritePix(pY, uPitchLuma, m_uHeightInTileYFile, m_uPitchYFile);
  WriteMap(pMapY, uPitchMap, m_uHeightInMapTileY, ePicStruct);

  m_uResolutionFrameCnt++;

  if(AL_CHROMA_4_0_0 == m_tPicFormat.eChromaMode)
    return;

  if(AL_PLANE_MODE_PLANAR == m_tPicFormat.ePlaneMode)
  {
    WritePix(pC1, uPitchChroma, m_uHeightInTileYFile, m_uPitchCFile);
    WriteMap(pMapC1, uPitchMap, m_uHeightInMapTileY, ePicStruct);
    WritePix(pC2, uPitchChroma, m_uHeightInTileYFile, m_uPitchCFile);
    WriteMap(pMapC2, uPitchMap, m_uHeightInMapTileY, ePicStruct);
  }
  else if(AL_PLANE_MODE_SEMIPLANAR == m_tPicFormat.ePlaneMode)
  {
    WritePix(pC1, uPitchChroma, m_uHeightInTileCFile, m_uPitchCFile);
    WriteMap(pMapC1, uPitchMap, m_uHeightInMapTileC, ePicStruct);
  }
}

/****************************************************************************/
static const uint8_t* AlignMap(const uint8_t* pMap, uint32_t uPitchInMap, uint16_t uHeightInMap)
{
  const uint32_t uReqAlignment = 256;

  uint32_t uCurAlignment = (uHeightInMap * uPitchInMap) % uReqAlignment;

  if(uCurAlignment)
    pMap += uReqAlignment - uCurAlignment;

  return pMap;
}

/****************************************************************************/
static bool IsInterlacedFrame(AL_EPicStruct ePicStruct)
{
  switch(ePicStruct)
  {
  case AL_PS_TOP_BOT:
  case AL_PS_BOT_TOP:
  case AL_PS_TOP_BOT_TOP:
  case AL_PS_BOT_TOP_BOT:
  case AL_PS_TOP_FLD_WITH_PREV_BOT:
  case AL_PS_BOT_FLD_WITH_PREV_TOP:
  case AL_PS_TOP_FLD_WITH_NEXT_BOT:
  case AL_PS_BOT_FLD_WITH_NEXT_TOP:
    return true;
  default:
    break;
  }

  return false;
}

/****************************************************************************/
void CompFrameWriter::WriteMap(const uint8_t* pMap, uint32_t uPitchInMap, uint16_t uHeightInMap, AL_EPicStruct ePicStruct)
{
  CheckNotNull(pMap);

  int32_t iSplit = IsInterlacedFrame(ePicStruct) ? 2 : 1;

  uHeightInMap = (uHeightInMap + iSplit - 1) / iSplit;

  for(int32_t i = 0; i < iSplit; ++i)
  {
    for(int32_t r = 0; r < uHeightInMap; ++r)
    {
      WriteBuffer(m_mapFile, pMap, m_uPitchMapFile);
      pMap += uPitchInMap;
    }

    pMap = AlignMap(pMap, uPitchInMap, uHeightInMap);
  }
}
