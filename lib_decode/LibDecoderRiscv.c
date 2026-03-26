// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include <alloca.h>
#include <stdint.h>
#include <string.h>
#include <sys/ioctl.h>
#include <errno.h>

#include "lib_rtos/types.h"
#include "lib_rtos/lib_rtos.h"
#include "lib_decode/lib_decode.h"
#include "LibDecoderRiscvInternal.h"
#include "lib_decode/LibDecoderRiscv.h"
#include "lib_common/BufferAPIInternal.h"
#include "lib_common/PicFormat.h"
#include "lib_common_dec/DecBuffersInternal.h"
#include "lib_common_dec/DecOutputSettingsInternal.h"
#include "lib_common/RiscvDmaAllocator.h"
#include "lib_common/BufferStreamMeta.h"
#include "lib_common/DisplayInfoMeta.h"
#include "lib_common_dec/HDRMeta.h"
#include "lib_common/Utils.h"

#include "lib_decode/msg_interface_generated.h"
#include "codec_uapi.h"

#define CMD_MARSHALL(cmd, req, type_lower) do { \
    struct rd_wr_ctx ctx; \
\
    req.header.payload_len = lib_decode_ ## type_lower ## _req_get_size(); \
    cmd.req_size = lib_decode_ ## type_lower ## _req_full_get_size(); \
    cmd.reply_size = lib_decode_ ## type_lower ## _reply_get_size(); \
    cmd.req = alloca(cmd.req_size); \
    cmd.reply = alloca(cmd.reply_size); \
    ctx.pos = 0; \
    ctx.buffer = cmd.req; \
    lib_decode_ ## type_lower ## _req_full_marshall(&req, write_cb, &ctx); \
} while(0)

#define REPLY_UNMARSHALL(cmd, reply, type_lower) do { \
    struct rd_wr_ctx ctx; \
\
    ctx.pos = 0; \
    ctx.buffer = cmd.reply; \
    lib_decode_ ## type_lower ## _reply_unmarshall(&reply, read_cb, &ctx); \
} while(0)

#define EVENT_UNMARSHALL(event, buffer, type_lower) do { \
    struct rd_wr_ctx ctx; \
\
    ctx.pos = 0; \
    ctx.buffer = buffer; \
    lib_decode_ ## type_lower ## _unmarshall(&event, read_cb, &ctx); \
} while(0)

typedef struct
{
  int32_t fd;
  AL_THREAD poller;
  volatile bool is_shutdown;
}AL_RiscvDecoderCtx;

typedef struct
{
  uint64_t hDec;
  AL_TDecCallBacks CB;
  AL_RiscvDecoderCtx* pCtx;
  bool bPreallocationCalled;
  AL_EVENT resolutionFoundOnPreallocationEvent;
  AL_EVENT destroyEvent;
}AL_HDecoderWrapper;

typedef struct AL_TRiscvMetaData
{
  AL_TMetaData tMeta;
  uint32_t decodedError;
}AL_TRiscvMetaData;

struct rd_wr_ctx
{
  char* buffer;
  int32_t pos;
};

static void write_cb(int32_t len, void* in, void* args)
{
  struct rd_wr_ctx* ctx = args;

  memcpy(&ctx->buffer[ctx->pos], in, len);
  ctx->pos += len;
}

static void read_cb(int32_t len, void* out, void* args)
{
  struct rd_wr_ctx* ctx = args;

  memcpy(out, &ctx->buffer[ctx->pos], len);
  ctx->pos += len;
}

static bool RiscvMeta_Destroy(AL_TMetaData* pMeta)
{
  Rtos_Free(pMeta);

  return true;
}

static AL_TRiscvMetaData* AL_RiscvMetaData_Create(void);
static AL_TMetaData* RiscvMeta_Clone(AL_TMetaData const* pMeta)
{
  if(!pMeta)
    return NULL;

  AL_TRiscvMetaData* copy = AL_RiscvMetaData_Create();

  if(!copy)
    return NULL;

  AL_TRiscvMetaData const* original = (AL_TRiscvMetaData const*)pMeta;

  copy->decodedError = original->decodedError;

  return &copy->tMeta;
}

static AL_TRiscvMetaData* AL_RiscvMetaData_Create(void)
{
  AL_TRiscvMetaData* pMeta = (AL_TRiscvMetaData*)Rtos_Malloc(sizeof(*pMeta));

  if(!pMeta)
    return NULL;

  pMeta->tMeta.eType = AL_META_TYPE_RISCV;
  pMeta->tMeta.MetaDestroy = RiscvMeta_Destroy;
  pMeta->tMeta.MetaClone = RiscvMeta_Clone;
  pMeta->decodedError = AL_SUCCESS;

  return pMeta;
}

static int32_t getMaxEventSize(void)
{
  int32_t max = 0;

  max = Max(max, lib_decode_msg_interface_evt_bitstream_buffer_refcount_get_size());
  max = Max(max, lib_decode_msg_interface_evt_display_picture_refcount_get_size());
  max = Max(max, lib_decode_msg_interface_evt_resolution_found_get_size());
  max = Max(max, lib_decode_msg_interface_evt_end_parsing_get_size());
  max = Max(max, lib_decode_msg_interface_evt_end_decoding_get_size());
  max = Max(max, lib_decode_msg_interface_evt_display_get_size());
  max = Max(max, lib_decode_msg_interface_evt_sei_buf_get_size());
  max = Max(max, lib_decode_msg_interface_evt_sei_msg_get_size());
  max = Max(max, lib_decode_msg_interface_evt_error_get_size());
  max = Max(max, lib_decode_msg_interface_evt_display_with_hdr_get_size());
  max = Max(max, lib_decode_msg_interface_evt_destroy_marker_get_size());

  return max;
}

static void handleEvtBitstreamBufferRefcount(void* buffer)
{
  struct msg_interface_evt_bitstream_buffer_refcount event;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_bitstream_buffer_refcount);

  AL_Buffer_Unref((AL_TBuffer*)(intptr_t)event.pBuf);
}

static void handleEvtDisplayPictureBufferRefcount(void* buffer)
{
  struct msg_interface_evt_display_picture_refcount event;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_display_picture_refcount);

  AL_Buffer_Unref((AL_TBuffer*)(intptr_t)event.pDisplay);
}

static void handleEvtResolutionFound(void* buffer)
{
  struct msg_interface_evt_resolution_found event;
  AL_HDecoderWrapper* pWrapper;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_resolution_found);

  pWrapper = (void*)(intptr_t)event.hWrapper;
  pWrapper->CB.resolutionFoundCB.func(event.BufferNumber, &event.settings, &event.cropInfo,
                                      pWrapper->CB.resolutionFoundCB.userParam);

  if(pWrapper->bPreallocationCalled)
    Rtos_SetEvent(pWrapper->resolutionFoundOnPreallocationEvent);
}

static void handleEvtEndParsing(void* buffer)
{
  struct msg_interface_evt_end_parsing event;
  AL_HDecoderWrapper* pWrapper;
  AL_TBuffer* pParsedFrame;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_end_parsing);

  pWrapper = (void*)(intptr_t)event.hWrapper;
  pParsedFrame = (AL_TBuffer*)(intptr_t)event.pParsedFrame;

  /* endParsingCB can be NULL */
  if(pWrapper->CB.endParsingCB.func)
    pWrapper->CB.endParsingCB.func(pParsedFrame, pWrapper->CB.endParsingCB.userParam,
                                   event.iParsingID);
}

static void handleEvtEndDecoding(void* buffer)
{
  struct msg_interface_evt_end_decoding event;
  AL_HDecoderWrapper* pWrapper;
  AL_TBuffer* pDecodedFrame;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_end_decoding);

  pWrapper = (void*)(intptr_t)event.hWrapper;
  pDecodedFrame = (AL_TBuffer*)(intptr_t)event.pDecodedFrame;

  pWrapper->CB.endDecodingCB.func(pDecodedFrame, pWrapper->CB.endDecodingCB.userParam);
}

static void handleEvtDisplay(struct msg_interface_evt_display* evt)
{
  AL_TRiscvMetaData* pRiscvMeta;
  AL_HDecoderWrapper* pWrapper;
  AL_TBuffer* pDisplayedFrame;
  AL_TPixMapMetaData* pMeta;
  AL_TDisplayInfoMetaData* pDispMeta;

  pWrapper = (void*)(intptr_t)evt->hWrapper;
  pDisplayedFrame = (AL_TBuffer*)(intptr_t)evt->pDisplayedFrame;

  if(pDisplayedFrame)
  {
    pMeta = (AL_TPixMapMetaData*)AL_Buffer_GetMetaData(pDisplayedFrame, AL_META_TYPE_PIXMAP);
    Rtos_Assert(pMeta);
    pMeta->tDim = evt->tDim;
    pMeta->tFourCC = evt->tFourCC;

    pRiscvMeta = (AL_TRiscvMetaData*)AL_Buffer_GetMetaData(pDisplayedFrame, AL_META_TYPE_RISCV);
    Rtos_Assert(pRiscvMeta);
    pRiscvMeta->decodedError = evt->decodedError;

    pDispMeta = (AL_TDisplayInfoMetaData*)AL_Buffer_GetMetaData(pDisplayedFrame, AL_META_TYPE_DISPLAY_INFO);

    if(pDispMeta)
    {
      pDispMeta->eOutputID = evt->info.eOutputID;
      pDispMeta->ePicStruct = evt->info.ePicStruct;
      pDispMeta->uCrc = evt->info.uCRC;
      pDispMeta->tPos = evt->info.tPos;
      pDispMeta->uStreamBitDepthC = evt->info.uBitDepthC;
      pDispMeta->uStreamBitDepthY = evt->info.uBitDepthY;
      pDispMeta->tCrop = evt->info.tCrop;
      pDispMeta->tPos = evt->info.tPos;
    }
  }

  pWrapper->CB.displayCB.func(pDisplayedFrame, evt->pInfo ? &evt->info : NULL,
                              pWrapper->CB.displayCB.userParam);
}

static void handleEvtDisplayWithoutHdr(void* buffer)
{
  struct msg_interface_evt_display event;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_display);

  handleEvtDisplay(&event);
}

static void handleEvtDisplayWithHdr(void* buffer)
{
  struct msg_interface_evt_display_with_hdr event;
  AL_TBuffer* pDisplayedFrame;
  AL_THDRMetaData* pMetaHdr;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_display_with_hdr);
  pDisplayedFrame = (AL_TBuffer*)(intptr_t)event.evt_display.pDisplayedFrame;

  pMetaHdr = pDisplayedFrame ? (AL_THDRMetaData*)AL_Buffer_GetMetaData(pDisplayedFrame, AL_META_TYPE_HDR) : NULL;

  if(pMetaHdr)
  {
    pMetaHdr->eColourDescription = event.eColourDescription;
    pMetaHdr->eTransferCharacteristics = event.eTransferCharacteristics;
    pMetaHdr->eColourMatrixCoeffs = event.eColourMatrixCoeffs;
    pMetaHdr->tHDRSEIs = event.tHDRSEIs;
  }

  handleEvtDisplay(&event.evt_display);
}

static void handleEvtSeiBuf(void* buffer)
{
  struct msg_interface_evt_sei_buf event;
  AL_HDecoderWrapper* pWrapper;
  void* pSeiBuffer = NULL;
  int32_t iPayloadSize;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_sei_buf);
  pWrapper = (void*)(intptr_t)event.hWrapper;
  pSeiBuffer = AL_RiscvCmaMap(pWrapper->pCtx->fd, event.iPayloadSize, event.uOffsetSei);
  iPayloadSize = pSeiBuffer ? event.iPayloadSize : 0;

  /* parsedSeiCB can be NULL */
  if(pWrapper->CB.parsedSeiCB.func)
    pWrapper->CB.parsedSeiCB.func(event.bIsPrefix, event.iPayloadType, pSeiBuffer,
                                  iPayloadSize, pWrapper->CB.parsedSeiCB.userParam);

  AL_RiscvCmaUnmap(pSeiBuffer, event.iPayloadSize);
  AL_RiscvCmaFree(pWrapper->pCtx->fd, event.pAddrSei);
}

static void handleEvtSeiMsg(void* buffer)
{
  struct msg_interface_evt_sei_msg event;
  AL_HDecoderWrapper* pWrapper;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_sei_msg);

  pWrapper = (void*)(intptr_t)event.hWrapper;
  pWrapper->CB.parsedSeiCB.func(event.bIsPrefix, event.iPayloadType, event.payload,
                                event.iPayloadSize, pWrapper->CB.parsedSeiCB.userParam);
}

static void handleErrorMsg(void* buffer)
{
  struct msg_interface_evt_error event;
  AL_HDecoderWrapper* pWrapper;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_error);

  pWrapper = (void*)(intptr_t)event.hWrapper;
  pWrapper->CB.errorCB.func(event.uError, pWrapper->CB.errorCB.userParam);
}

static void handleEvtDestroyMarker(void* buffer)
{
  struct msg_interface_evt_destroy_marker event;
  AL_HDecoderWrapper* pWrapper;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_destroy_marker);
  pWrapper = (void*)(intptr_t)event.hWrapper;
  Rtos_SetEvent(pWrapper->destroyEvent);
}

static void* pollerThread(void* arg)
{
  (void)arg;
  AL_RiscvDecoderCtx* pCtx = arg;

  struct codec_event event;
  event.event = alloca(getMaxEventSize());

  while(!pCtx->is_shutdown)
  {
    int ret = ioctl(pCtx->fd, CODEC_GET_EVENT, &event);

    /* This ioctl will timeout after 1 second to allow leaving this thread
     * properly.
     */
    if((ret < 0) && (errno == ETIMEDOUT))
      continue;

    if(ret < 0)
      break;
    switch(event.type)
    {
    case MSG_INTERFACE_TYPE_EVT_BITSTREAM_BUFFER_REFCOUNT:
      handleEvtBitstreamBufferRefcount(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_DISPLAY_PICTURE_REFCOUNT:
      handleEvtDisplayPictureBufferRefcount(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_RESOLUTION_FOUND:
      handleEvtResolutionFound(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_END_PARSING:
      handleEvtEndParsing(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_END_DECODING:
      handleEvtEndDecoding(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_DISPLAY:
      handleEvtDisplayWithoutHdr(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_DISPLAY_WITH_HDR:
      handleEvtDisplayWithHdr(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_SEI_BUF:
      handleEvtSeiBuf(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_SEI_MSG:
      handleEvtSeiMsg(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_ERROR:
      handleErrorMsg(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_DESTROY_MARKER:
      handleEvtDestroyMarker(event.event);
      break;
    default:
      Rtos_Assert(false);
    }
  }

  return NULL;
}

/*****************************************************************************/
static AL_ERR AL_Decoder_Create_Riscv(AL_HDecoder* hDec, void* pScheduler, AL_TAllocator* pAllocator, void* pSettings, void* pCB)
{
  (void)hDec;
  (void)pScheduler;
  (void)pAllocator;
  (void)pSettings;
  (void)pCB;

  return AL_ERROR;
}

/*****************************************************************************/
static AL_ERR AL_Decoder_CreateWithCtx_Riscv(AL_HDecoder* hDec, AL_RiscV_Ctx ctx, AL_TAllocator* pAllocator, void* pSet, void* pCallBacks)
{
  (void)pAllocator;

  struct msg_interface_create_decoder_req_full req;
  struct msg_interface_create_decoder_reply reply;

  AL_HDecoderWrapper* pWrapper = Rtos_Malloc(sizeof(*pWrapper));

  if(!pWrapper)
    return AL_ERR_NO_MEMORY;

  pWrapper->destroyEvent = Rtos_CreateEvent(false);

  if(!pWrapper->destroyEvent)
  {
    Rtos_Free(pWrapper);
    return AL_ERR_NO_MEMORY;
  }


  pWrapper->resolutionFoundOnPreallocationEvent = Rtos_CreateEvent(false);

  if(pWrapper->resolutionFoundOnPreallocationEvent == NULL)
  {
    Rtos_DeleteEvent(pWrapper->destroyEvent);
    Rtos_Free(pWrapper);
    return AL_ERR_NO_MEMORY;
  }

  AL_TDecSettings* pSettings = (AL_TDecSettings*)pSet;
  req.header.type = MSG_INTERFACE_TYPE_CREATE_DECODER_REQ;
  req.request.hWrapper = (intptr_t)pWrapper;
  req.request.settings = *pSettings;

  AL_RiscvDecoderCtx* pCtx = ctx;
  struct codec_cmd_reply cmd_reply;

  CMD_MARSHALL(cmd_reply, req, msg_interface_create_decoder);
  int ret = ioctl(pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_create_decoder);

  if((ret < 0) || AL_IS_ERROR_CODE(reply.eRet))
    goto error;

  AL_TDecCallBacks* pCB = (AL_TDecCallBacks*)pCallBacks;

  pWrapper->pCtx = ctx;
  pWrapper->hDec = reply.hDec;
  pWrapper->CB = *pCB;
  pWrapper->bPreallocationCalled = false;
  *hDec = pWrapper;

  return reply.eRet;

  error:
  Rtos_DeleteEvent(pWrapper->destroyEvent);
  Rtos_Free(pWrapper);

  return (ret < 0) ? AL_ERROR : reply.eRet;
}

/*****************************************************************************/
static void AL_Decoder_Destroy_Riscv(AL_HDecoder hDec)
{
  struct msg_interface_destroy_decoder_req_full req;
  AL_HDecoderWrapper* pWrapper = hDec;
  struct codec_cmd_reply cmd_reply;

  req.header.type = MSG_INTERFACE_TYPE_DESTROY_DECODER_REQ;
  req.request.hDec = pWrapper->hDec;

  CMD_MARSHALL(cmd_reply, req, msg_interface_destroy_decoder);
  ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  Rtos_WaitEvent(pWrapper->destroyEvent, AL_WAIT_FOREVER);
  Rtos_DeleteEvent(pWrapper->destroyEvent);
  Rtos_Free(pWrapper);
}

/*****************************************************************************/
static void AL_Decoder_SetParam_Riscv(AL_HDecoder hDec, const char* sPrefix, int32_t iFrmID, int32_t iNumFrm, bool bShouldPrintFrameDelimiter)
{
  struct msg_interface_setparam_req_full req;
  AL_HDecoderWrapper* pWrapper = hDec;
  struct codec_cmd_reply cmd_reply;

  (void)sPrefix;
  (void)iFrmID;
  (void)iNumFrm;
  (void)bShouldPrintFrameDelimiter;

  req.header.type = MSG_INTERFACE_TYPE_SETPARAM_REQ;
  req.request.hDec = pWrapper->hDec;
  req.request.bForceCleanBuffers = AL_CLEAN_BUFFERS;

  CMD_MARSHALL(cmd_reply, req, msg_interface_setparam);
  ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
}

/*****************************************************************************/

/*****************************************************************************/
static void AL_Decoder_SetInternalFrameBuffersAllocator_Riscv(AL_HDecoder hDec, AL_TAllocator* pAllocator)
{
  /* nothing to do */
  (void)hDec;
  (void)pAllocator;
}

/*****************************************************************************/
static bool AL_Decoder_PushStreamBuffer_Riscv(AL_HDecoder hDec, AL_TBuffer* pBuf, size_t uSize, uint8_t uFlags)
{
  struct msg_interface_push_bitstream_buffer_req_full req;
  struct msg_interface_push_bitstream_buffer_reply reply;
  AL_HDecoderWrapper* pWrapper = hDec;

  req.header.type = MSG_INTERFACE_TYPE_PUSH_BITSTREAM_BUFFER_REQ;
  req.request.hDec = pWrapper->hDec;
  req.request.pBuf = (intptr_t)pBuf;
  req.request.pAddr = AL_Buffer_GetPhysicalAddress(pBuf);
  req.request.uSize = uSize;
  req.request.uBufferSize = AL_Buffer_GetSize(pBuf);
  req.request.uFlags = uFlags;

  AL_Buffer_Ref(pBuf);
  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_push_bitstream_buffer);
  int ret = ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_push_bitstream_buffer);

  bool res = (ret < 0) ? false : reply.res;

  if(!res)
    AL_Buffer_Unref(pBuf);

  return res;
}

/*****************************************************************************/
static bool AL_Decoder_PushBuffer_Riscv(AL_HDecoder hDec, AL_TBuffer* pBuf, size_t uSize)
{
  uint8_t uFlags = AL_STREAM_BUF_FLAG_UNKNOWN;

  AL_TStreamMetaData* pStreamMeta = (AL_TStreamMetaData*)AL_Buffer_GetMetaData(pBuf, AL_META_TYPE_STREAM);

  if(pStreamMeta != NULL)
  {
    uFlags = AL_STREAM_BUF_FLAG_ENDOFSLICE;

    if((pStreamMeta->uNumSection != 0) && (pStreamMeta->pSections[0].eFlags & AL_SECTION_END_FRAME_FLAG))
      uFlags |= AL_STREAM_BUF_FLAG_ENDOFFRAME;
  }

  return AL_Decoder_PushStreamBuffer_Riscv(hDec, pBuf, uSize, uFlags);
}

/*****************************************************************************/
static void AL_Decoder_Flush_Riscv(AL_HDecoder hDec)
{
  AL_HDecoderWrapper* pWrapper = hDec;
  struct msg_interface_flush_req_full req;
  struct codec_cmd_reply cmd_reply;

  req.header.type = MSG_INTERFACE_TYPE_FLUSH_REQ;
  req.request.hDec = pWrapper->hDec;

  CMD_MARSHALL(cmd_reply, req, msg_interface_flush);
  ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
}

/*****************************************************************************/
static AL_TRiscvMetaData* getOrAllocRiscvMetaData(AL_TBuffer* pDisplay)
{
  AL_TRiscvMetaData* pRiscvMeta;

  pRiscvMeta = (AL_TRiscvMetaData*)AL_Buffer_GetMetaData(pDisplay, AL_META_TYPE_RISCV);

  if(pRiscvMeta)
    return pRiscvMeta;

  pRiscvMeta = AL_RiscvMetaData_Create();

  if(!pRiscvMeta)
    return NULL;

  if(AL_Buffer_AddMetaData(pDisplay, &pRiscvMeta->tMeta))
    return pRiscvMeta;

  AL_MetaData_Destroy(&pRiscvMeta->tMeta);

  return NULL;
}

/*****************************************************************************/
static bool AL_Decoder_PutDisplayPicture_Riscv(AL_HDecoder hDec, AL_TBuffer* pDisplay)
{
  struct msg_interface_put_display_picture_req_full req;
  struct msg_interface_put_display_picture_reply reply;
  AL_TPixMapMetaData* pMeta = (AL_TPixMapMetaData*)AL_Buffer_GetMetaData(pDisplay, AL_META_TYPE_PIXMAP);

  if(!pMeta)
    return false;

  if(!getOrAllocRiscvMetaData(pDisplay))
    return false;

  AL_HDecoderWrapper* pWrapper = hDec;
  req.header.type = MSG_INTERFACE_TYPE_PUT_DISPLAY_PICTURE_REQ;
  req.request.hDec = pWrapper->hDec;
  req.request.pDisplay = (intptr_t)pDisplay;
  req.request.tDim = pMeta->tDim;
  req.request.tFourCC = pMeta->tFourCC;
  req.request.hasHdrMeta = AL_Buffer_GetMetaData(pDisplay, AL_META_TYPE_HDR) != NULL;

  for(int i = 0; i < AL_BUFFER_MAX_CHUNK; i++)
  {
    req.request.chunks[i].pAddr = AL_Buffer_GetPhysicalAddressChunk(pDisplay, i);
    req.request.chunks[i].uSize = AL_Buffer_GetSizeChunk(pDisplay, i);
  }

  for(int i = 0; i < AL_PLANE_MAX_ENUM; i++)
    req.request.tPlanes[i] = pMeta->tPlanes[i];

  AL_Buffer_Ref(pDisplay);
  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_put_display_picture);
  int ret = ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_put_display_picture);

  bool res = (ret < 0) ? false : reply.res;

  if(!res)
    AL_Buffer_Unref(pDisplay);

  return res;
}

/*****************************************************************************/
static bool AL_Decoder_SetDecOutputSettings_Riscv(AL_HDecoder hDec, AL_TDecOutputSettings const* pDecOutputSettings)
{
  struct msg_interface_configure_output_settings_req_full req;
  struct msg_interface_configure_output_settings_reply reply;
  AL_HDecoderWrapper* pWrapper = hDec;
  struct codec_cmd_reply cmd_reply;

  req.header.type = MSG_INTERFACE_TYPE_CONFIGURE_OUTPUT_SETTINGS_REQ;
  req.request.hDec = pWrapper->hDec;

  req.request.bCustomFormat = pDecOutputSettings->bCustomFormat;

  req.request.tPicFormat = pDecOutputSettings->tPicFormat;

  CMD_MARSHALL(cmd_reply, req, msg_interface_configure_output_settings);
  int ret = ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_configure_output_settings);

  return (ret < 0) ? false : reply.res;
}

/*****************************************************************************/
static int32_t AL_Decoder_GetMaxBD_Riscv(AL_HDecoder hDec)
{
  AL_HDecoderWrapper* pWrapper = hDec;
  struct msg_interface_get_maxdepth_req_full req;
  struct msg_interface_get_maxdepth_reply reply;

  req.header.type = MSG_INTERFACE_TYPE_GET_MAXDEPTH_REQ;
  req.request.hDec = pWrapper->hDec;

  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_get_maxdepth);
  int ret = ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_get_maxdepth);

  return (ret < 0) ? 0 : reply.iMaxDepth;
}

/*****************************************************************************/
static AL_ECodec AL_Decoder_GetCodec_Riscv(AL_HDecoder hDec)
{
  AL_HDecoderWrapper* pWrapper = hDec;
  struct msg_interface_get_codec_req_full req;
  struct msg_interface_get_codec_reply reply;
  struct codec_cmd_reply cmd_reply;

  req.header.type = MSG_INTERFACE_TYPE_GET_CODEC_REQ;
  req.request.hDec = pWrapper->hDec;

  CMD_MARSHALL(cmd_reply, req, msg_interface_get_codec);
  int ret = ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_get_codec);

  return (ret < 0) ? AL_CODEC_INVALID : reply.eCodec;
}

/*****************************************************************************/
static AL_ERR AL_Decoder_GetLastError_Riscv(AL_HDecoder hDec)
{
  AL_HDecoderWrapper* pWrapper = hDec;
  struct msg_interface_get_last_error_req_full req;
  struct msg_interface_get_last_error_reply reply;
  struct codec_cmd_reply cmd_reply;

  req.header.type = MSG_INTERFACE_TYPE_GET_LAST_ERROR_REQ;
  req.request.hDec = pWrapper->hDec;

  CMD_MARSHALL(cmd_reply, req, msg_interface_get_last_error);
  int ret = ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_get_last_error);

  return (ret < 0) ? AL_ERROR : reply.eLastError;
}

/*****************************************************************************/
static AL_ERR AL_Decoder_GetFrameError_Riscv(AL_HDecoder hDec, const AL_TBuffer* pBuf)
{
  AL_TRiscvMetaData* pRiscvMeta = NULL;

  if(!pBuf)
    return AL_Decoder_GetLastError_Riscv(hDec);

  pRiscvMeta = (AL_TRiscvMetaData*)AL_Buffer_GetMetaData(pBuf, AL_META_TYPE_RISCV);
  Rtos_Assert(pRiscvMeta);

  return pRiscvMeta->decodedError;
}

/*****************************************************************************/
static bool AL_Decoder_PreallocateBuffers_Riscv(AL_HDecoder hDec)
{
  AL_HDecoderWrapper* pWrapper = hDec;
  struct msg_interface_preallocate_buffers_req_full req;
  struct msg_interface_preallocate_buffers_reply reply;
  struct codec_cmd_reply cmd_reply;

  req.header.type = MSG_INTERFACE_TYPE_PREALLOCATE_BUFFERS_REQ;
  req.request.hDec = pWrapper->hDec;

  pWrapper->bPreallocationCalled = true;

  CMD_MARSHALL(cmd_reply, req, msg_interface_preallocate_buffers);
  int ret = ioctl(pWrapper->pCtx->fd, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_preallocate_buffers);

  Rtos_WaitEvent(pWrapper->resolutionFoundOnPreallocationEvent, AL_WAIT_FOREVER);

  return (ret < 0) ? false : reply.res;
}

static int32_t AL_Decoder_GetMinPitch_Riscv(int32_t iWidth, AL_TPicFormat const* pPicFormat)
{
  return AL_DecGetLumaPixPlanePitch(iWidth, pPicFormat);
}

static int32_t AL_Decoder_GetMinStrideHeight_Riscv(int32_t iHeight, AL_TPicFormat const* pPicFormat)
{
  return AL_DecGetPixPlaneHeight(iHeight, pPicFormat);
}

static void AL_Deinit_Riscv(void)
{
  ;
}

static AL_IDecArchVtable vtable =
{
  .Deinit = AL_Deinit_Riscv,
  .DecoderCreate = AL_Decoder_Create_Riscv,
  .DecoderCreateWithCtx = AL_Decoder_CreateWithCtx_Riscv,
  .DecoderDestroy = AL_Decoder_Destroy_Riscv,
  .DecoderSetParam = AL_Decoder_SetParam_Riscv,
  .DecoderSetInternalFrameBuffersAllocator = AL_Decoder_SetInternalFrameBuffersAllocator_Riscv,
  .DecoderPushStreamBuffer = AL_Decoder_PushStreamBuffer_Riscv,
  .DecoderPushBuffer = AL_Decoder_PushBuffer_Riscv,
  .DecoderFlush = AL_Decoder_Flush_Riscv,
  .DecoderPutDisplayPicture = AL_Decoder_PutDisplayPicture_Riscv,
  .DecoderGetCodec = AL_Decoder_GetCodec_Riscv,
  .DecoderGetMaxBD = AL_Decoder_GetMaxBD_Riscv,
  .DecoderGetLastError = AL_Decoder_GetLastError_Riscv,
  .DecoderGetFrameError = AL_Decoder_GetFrameError_Riscv,
  .DecoderPreallocateBuffers = AL_Decoder_PreallocateBuffers_Riscv,
  .DecoderGetMinPitch = AL_Decoder_GetMinPitch_Riscv,
  .DecoderGetMinStrideHeight = AL_Decoder_GetMinStrideHeight_Riscv,
  .DecoderSetDecOutputSettings = AL_Decoder_SetDecOutputSettings_Riscv,
};

AL_IDecArch decRiscv =
{
  .vtable = &vtable
};

/*****************************************************************************/
AL_IDecArch* LibDecodeRiscvGet(void)
{
  return &decRiscv;
}

/*****************************************************************************/
AL_RiscV_Ctx AL_Riscv_Decode_CreateCtx(char const* deviceName)
{
  if(deviceName == NULL)
    return NULL;

  AL_RiscvDecoderCtx* pCtx = Rtos_Malloc(sizeof(*pCtx));

  if(pCtx == NULL)
    return NULL;

  pCtx->fd = (int32_t)(intptr_t)Rtos_DriverOpen(deviceName);

  if(pCtx->fd < 0)
    goto fail_open;

  pCtx->poller = Rtos_CreateThread(pollerThread, pCtx);

  if(pCtx->poller == NULL)
    goto fail_thread;

  pCtx->is_shutdown = false;

  return pCtx;

  fail_thread:
  Rtos_DriverClose((void*)(intptr_t)pCtx->fd);
  fail_open:
  Rtos_Free(pCtx);

  return NULL;
}

/*****************************************************************************/
void AL_Riscv_Decode_DestroyCtx(AL_RiscV_Ctx ctx)
{
  AL_RiscvDecoderCtx* pCtx = ctx;

  pCtx->is_shutdown = true;
  Rtos_JoinThread(pCtx->poller);
  Rtos_DeleteThread(pCtx->poller);
  Rtos_DriverClose((void*)(intptr_t)pCtx->fd);
  Rtos_Free(pCtx);
}

/*****************************************************************************/
AL_TAllocator* AL_Riscv_Decode_DmaAlloc_Create(AL_RiscV_Ctx ctx)
{
  AL_RiscvDecoderCtx* pCtx = ctx;

  return AL_RiscvGetDmaAllocator(pCtx->fd);
}

/*****************************************************************************/
uint32_t AL_Riscv_Decode_Get_FwVersion(AL_RiscV_Ctx ctx)
{
  AL_RiscvDecoderCtx* pCtx = ctx;
  struct codec_fw_info fwInfo;

  /* Check RISCV FW info  */
  if(ioctl(pCtx->fd, CODEC_GET_FW_INFO, &fwInfo) < 0)
    return 0;

  return fwInfo.version;
}
