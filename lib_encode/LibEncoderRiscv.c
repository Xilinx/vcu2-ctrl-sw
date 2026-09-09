// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include <alloca.h>
#include <errno.h>

#include "lib_rtos/lib_rtos.h"
#include "lib_encode/lib_encode.h"
#include "LibEncoderRiscvInternal.h"
#include "lib_encode/LibEncoderRiscv.h"
#include "lib_common/BufferAPIInternal.h"

#include "lib_common/Arithmetics.h"
#include "lib_encode/EncSchedulerCommon.h"
#include "lib_common/RiscvDmaAllocator.h"
#include "RiscvProxyAllocator.h"
#include "lib_common/BufferStreamMeta.h"
#include "lib_common/BufferPictureMeta.h"
#include "lib_common/BufferLookAheadMeta.h"
#include "lib_common_enc/RateCtrlMeta.h"
#include "lib_encode/msg_interface_generated.h"
#include "lib_encode/ITU_Section.h"
#include "driver/al_riscv/codec_uapi_ioctl.h"
#include "driver/al_riscv/codec_uapi_struct.h"

#define CMD_MARSHALL(cmd, req, type_lower) do { \
    struct rd_wr_ctx ctx; \
\
    req.header.payload_len = lib_encode_ ## type_lower ## _req_get_size(); \
    cmd.req_size = lib_encode_ ## type_lower ## _req_full_get_size(); \
    cmd.reply_size = lib_encode_ ## type_lower ## _reply_get_size(); \
    cmd.req = alloca(cmd.req_size); \
    cmd.reply = alloca(cmd.reply_size); \
    ctx.pos = 0; \
    ctx.buffer = cmd.req; \
    lib_encode_ ## type_lower ## _req_full_marshall(&req, write_cb, &ctx); \
} while(0)

#define CMD_MARSHALL_REF(cmd, req, type_lower) do { \
    struct rd_wr_ctx ctx; \
\
    req->header.payload_len = lib_encode_ ## type_lower ## _req_get_size(); \
    cmd.req_size = lib_encode_ ## type_lower ## _req_full_get_size(); \
    cmd.reply_size = lib_encode_ ## type_lower ## _reply_get_size(); \
    cmd.req = alloca(cmd.req_size); \
    cmd.reply = alloca(cmd.reply_size); \
    ctx.pos = 0; \
    ctx.buffer = cmd.req; \
    lib_encode_ ## type_lower ## _req_full_marshall(req, write_cb, &ctx); \
} while(0)

#define REPLY_UNMARSHALL(cmd, reply, type_lower) do { \
    struct rd_wr_ctx ctx; \
\
    ctx.pos = 0; \
    ctx.buffer = cmd.reply; \
    lib_encode_ ## type_lower ## _reply_unmarshall(&reply, read_cb, &ctx); \
} while(0)

#define EVENT_UNMARSHALL(event, buffer, type_lower) do { \
    struct rd_wr_ctx ctx; \
\
    ctx.pos = 0; \
    ctx.buffer = buffer; \
    lib_encode_ ## type_lower ## _unmarshall(&event, read_cb, &ctx); \
} while(0)

typedef struct AL_RiscvEncoderCtx
{
  AL_DRIVER driver;
  AL_THREAD poller;
  Rtos_AtomicVolatileType is_running;
  AL_TAllocator* proxyAllocator;
}AL_RiscvEncoderCtx;

typedef struct
{
  uint64_t hEnc;
  AL_CB_EndEncoding CB[MAX_ENC_NUM_LAYER];
  AL_EProfile eProfile;
  AL_EStartCodeBytesAlignedMode eStartCodeBytesAligned;
  AL_TCommonChannelInfo chanInfo[MAX_ENC_NUM_LAYER];
  AL_RiscvEncoderCtx* pCtx;
  AL_EVENT destroyEvent;
}AL_HEncoderWrapper;

struct rd_wr_ctx
{
  char* buffer;
  int32_t pos;
};

typedef struct AL_TRiscvMetaData
{
  AL_TMetaData tMeta;
  AL_PTR64 pRec;
  AL_TReconstructedInfo recInfo;
}AL_TRiscvMetaData;

static void write_cb(int32_t len, void* in, void* args)
{
  struct rd_wr_ctx* ctx = args;

  Rtos_Memcpy(&ctx->buffer[ctx->pos], in, len);
  ctx->pos += len;
}

static void read_cb(int32_t len, void* out, void* args)
{
  struct rd_wr_ctx* ctx = args;

  Rtos_Memcpy(out, &ctx->buffer[ctx->pos], len);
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
  if(pMeta == NULL)
    return NULL;

  AL_TRiscvMetaData* copy = AL_RiscvMetaData_Create();

  if(copy == NULL)
    return NULL;

  AL_TRiscvMetaData const* original = (AL_TRiscvMetaData const*)pMeta;
  copy->pRec = original->pRec;

  return &copy->tMeta;
}

static AL_TRiscvMetaData* AL_RiscvMetaData_Create(void)
{
  AL_TRiscvMetaData* pMeta = (AL_TRiscvMetaData*)Rtos_Malloc(sizeof(*pMeta));

  if(pMeta == NULL)
    return NULL;

  pMeta->tMeta.eType = AL_META_TYPE_RISCV;
  pMeta->tMeta.MetaDestroy = RiscvMeta_Destroy;
  pMeta->tMeta.MetaClone = RiscvMeta_Clone;
  pMeta->pRec = 0;

  return pMeta;
}

static int32_t getMaxEventSize(void)
{
  int32_t max = 0;

  max = Max(max, lib_encode_msg_interface_evt_buffer_refcount_get_size());
  max = Max(max, lib_encode_msg_interface_evt_end_encoding_get_size());
  max = Max(max, lib_encode_msg_interface_evt_end_encoding_with_stat_get_size());
  max = Max(max, lib_encode_msg_interface_evt_destroy_marker_get_size());

  return max;
}

static void handleEvtBufferRefcount(void* buffer)
{
  struct msg_interface_evt_buffer_refcount event;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_buffer_refcount);

  AL_Buffer_Unref((AL_TBuffer*)(intptr_t)event.pBuf);
}

static void copyStreamSections(struct msg_interface_evt_end_encoding* event)
{
  AL_HEncoderWrapper* pWrapper = (AL_HEncoderWrapper*)(intptr_t)event->hWrapper;
  AL_TBuffer* pStream = (AL_TBuffer*)(intptr_t)event->pStream;
  AL_TStreamMetaData* pMeta = (AL_TStreamMetaData*)AL_Buffer_GetMetaData(pStream, AL_META_TYPE_STREAM);
  Rtos_Assert(pMeta);

  pMeta->uNumSection = event->uNumSection;

  int32_t i;

  for(i = 0; i < event->uNumSection; i++)
    pMeta->pSections[i] = event->sections[i];

  if(event->uNumSectionInBuffer == 0)
    return;

  /* copy sections info located in section buffer */
  // TODO: Pass driver instead of weird cast
  AL_TStreamSectionInBuffer* pSectionInBuffer = AL_RiscvCmaMap((int)(intptr_t)pWrapper->pCtx->driver, event->uSectionBufferSize, event->uSectionBufferOffset);

  if(pSectionInBuffer == NULL)
    return;

  pMeta->uNumSection += event->uNumSectionInBuffer;

  for(int j = 0; j < event->uNumSectionInBuffer; j++)
  {
    pMeta->pSections[i + j].uOffset = pSectionInBuffer[j].uOffset;
    pMeta->pSections[i + j].uLength = pSectionInBuffer[j].uLength;
    pMeta->pSections[i + j].eFlags = pSectionInBuffer[j].eFlags;
  }

  AL_RiscvCmaUnmap(pSectionInBuffer, event->uSectionBufferSize);
  // TODO: Pass driver instead of weird cast
  AL_RiscvCmaFree((int)(intptr_t)pWrapper->pCtx->driver, event->pSectionBufferAddr);
}

static void copyPictureType(struct msg_interface_evt_end_encoding* event)
{
  AL_TBuffer* pStream = (AL_TBuffer*)(intptr_t)event->pStream;
  AL_TPictureMetaData* pMeta = (AL_TPictureMetaData*)AL_Buffer_GetMetaData(pStream, AL_META_TYPE_PICTURE);

  if(pMeta == NULL)
    return;

  pMeta->eType = event->eType;
  pMeta->bSkipped = event->bSkipped;
}

static void copyLookAheadMeta(struct msg_interface_evt_end_encoding* event)
{
  AL_TBuffer* pSrc = (AL_TBuffer*)(intptr_t)event->pSrc;

  if(pSrc == NULL)
    return;

  AL_TLookAheadMetaData* pMeta = (AL_TLookAheadMetaData*)AL_Buffer_GetMetaData(pSrc, AL_META_TYPE_LOOKAHEAD);

  if(pMeta == NULL)
    return;

  pMeta->iPictureSize = event->iPictureSize;
  pMeta->eSceneChange = event->eSceneChange;
  pMeta->iIPRatio = event->iIPRatio;
  pMeta->iComplexity = event->iComplexity;
  pMeta->iTargetLevel = event->iTargetLevel;

  for(int32_t i = 0; i < 5; i++)
    pMeta->iPercentIntra[i] = event->iPercentIntra[i];
}

static void handleEvtEndEncodingCommon(struct msg_interface_evt_end_encoding* event)
{
  AL_TBuffer* pStream = (AL_TBuffer*)(intptr_t)event->pStream;

  if(pStream == NULL)
    return;

  copyStreamSections(event);
  copyPictureType(event);
  copyLookAheadMeta(event);
}

static void handleEvtEndEncodingHostCb(struct msg_interface_evt_end_encoding* event)
{
  AL_HEncoderWrapper* pWrapper = (AL_HEncoderWrapper*)(intptr_t)event->hWrapper;
  AL_TBuffer* pStream = (AL_TBuffer*)(intptr_t)event->pStream;
  AL_TBuffer* pSrc = (AL_TBuffer*)(intptr_t)event->pSrc;
  int32_t iLayerID = event->iLayerID;

  pWrapper->CB[iLayerID].func(pWrapper->CB[iLayerID].userParam, pStream, pSrc, iLayerID);
}

static void handleEvtEndEncoding(void* buffer)
{
  struct msg_interface_evt_end_encoding event;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_end_encoding);

  handleEvtEndEncodingCommon(&event);
  handleEvtEndEncodingHostCb(&event);
}

static void handleEvtEndEncodingCopyStats(struct msg_interface_evt_end_encoding_with_stat* event)
{
  AL_TBuffer* pStream = (AL_TBuffer*)(intptr_t)event->end_encoding.pStream;
  Rtos_Assert(pStream);

  AL_TRateCtrlMetaData* pMeta = (AL_TRateCtrlMetaData*)AL_Buffer_GetMetaData(pStream, AL_META_TYPE_RATECTRL);

  if(pMeta == NULL)
    return;

  pMeta->bFilled = event->bFilled;
  pMeta->tRateCtrlStats = event->stats;
}

static void handleEvtEndEncodingWithStat(void* buffer)
{
  struct msg_interface_evt_end_encoding_with_stat event;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_end_encoding_with_stat);

  handleEvtEndEncodingCommon(&event.end_encoding);
  handleEvtEndEncodingCopyStats(&event);
  handleEvtEndEncodingHostCb(&event.end_encoding);
}

static void handleEvtDestroyMarker(void* buffer)
{
  struct msg_interface_evt_destroy_marker event;

  EVENT_UNMARSHALL(event, buffer, msg_interface_evt_destroy_marker);
  AL_HEncoderWrapper* pWrapper = (AL_HEncoderWrapper*)(intptr_t)event.hWrapper;
  Rtos_SetEvent(pWrapper->destroyEvent);
}

static void* pollerThread(void* arg)
{
  (void)arg;
  AL_RiscvEncoderCtx* pCtx = arg;
  struct codec_event event;
  event.event = alloca(getMaxEventSize());

  while(pCtx->is_running)
  {
    int ret = Rtos_DriverIoctl(pCtx->driver, CODEC_GET_EVENT, &event);

    /* This ioctl will timeout after 1 second to allow leaving this thread
     * properly.
     */
    if((ret < 0) && (errno == ETIMEDOUT))
      continue;

    if(ret < 0)
      break;
    switch(event.type)
    {
    case MSG_INTERFACE_TYPE_EVT_BUFFER_REFCOUNT:
      handleEvtBufferRefcount(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_END_ENCODING:
      handleEvtEndEncoding(event.event);
      break;
    case MSG_INTERFACE_TYPE_EVT_END_ENCODING_WITH_STAT:
      handleEvtEndEncodingWithStat(event.event);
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

static AL_ERR AL_Encoder_Create_Riscv(AL_HEncoder* hEnc, AL_IEncScheduler* pScheduler, AL_TAllocator* pAlloc, AL_TEncSettings const* pSettings, AL_CB_EndEncoding callback)
{
  (void)hEnc;
  (void)pScheduler;
  (void)pAlloc;
  (void)pSettings;
  (void)callback;

  return AL_ERROR;
}

static void convertHandleToPhysicalAddr(AL_TAllocator* pAllocator, AL_HANDLE* const pHandle)
{
  Rtos_Assert(pHandle);

  if(*pHandle)
    *pHandle = (AL_HANDLE)(intptr_t)AL_Allocator_GetPhysicalAddr(pAllocator, *pHandle);
}

static void convertHandlesToPhysicalAddr(AL_TAllocator* pAllocator, AL_TEncSettings* pSettings)
{
  (void)pAllocator;
  (void)pSettings;

  convertHandleToPhysicalAddr(pAllocator, &pSettings->hRcPluginDmaContext);

}

static AL_ERR AL_Encoder_CreateWithCtx_Riscv(AL_HEncoder* hEnc, AL_RiscV_Ctx ctx, AL_TAllocator* pAlloc, AL_TEncSettings const* pSettings, AL_CB_EndEncoding callback)
{
  struct msg_interface_create_encoder_req_full req;
  struct msg_interface_create_encoder_reply reply;

  (void)pAlloc;

  AL_HEncoderWrapper* pWrapper = Rtos_Malloc(sizeof(*pWrapper));

  if(pWrapper == NULL)
    return AL_ERR_NO_MEMORY;

  pWrapper->destroyEvent = Rtos_CreateEvent(false);

  if(pWrapper->destroyEvent == NULL)
  {
    Rtos_Free(pWrapper);
    return AL_ERR_NO_MEMORY;
  }

  req.header.type = MSG_INTERFACE_TYPE_CREATE_ENCODER_REQ;
  req.request.hWrapper = (intptr_t)pWrapper;
  req.request.settings = *pSettings;

  convertHandlesToPhysicalAddr(pAlloc, &req.request.settings);

  AL_RiscvEncoderCtx* pCtx = ctx;
  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_create_encoder);
  int ret = Rtos_DriverIoctl(pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_create_encoder);

  if((ret < 0) || AL_IS_ERROR_CODE(reply.eRet))
    goto error;

  pWrapper->pCtx = pCtx;
  pWrapper->hEnc = reply.hEnc;
  pWrapper->CB[0] = callback;
  pWrapper->eProfile = pSettings->tChParam[0].eProfile;
  pWrapper->eStartCodeBytesAligned = pSettings->tChParam[0].eStartCodeBytesAligned;
  SetChannelInfo(&pWrapper->chanInfo[0], &pSettings->tChParam[0]);

  *hEnc = pWrapper;

  return reply.eRet;

  error:
  Rtos_DeleteEvent(pWrapper->destroyEvent);
  Rtos_Free(pWrapper);

  return (ret < 0) ? AL_ERROR : reply.eRet;
}

static void AL_Encoder_Destroy_Riscv(AL_HEncoder hEnc)
{
  struct msg_interface_destroy_encoder_req_full req;
  AL_HEncoderWrapper* pWrapper = hEnc;
  struct codec_cmd_reply cmd_reply;

  req.header.type = MSG_INTERFACE_TYPE_DESTROY_ENCODER_REQ;
  req.request.hEnc = pWrapper->hEnc;

  CMD_MARSHALL(cmd_reply, req, msg_interface_destroy_encoder);
  /* We do not need to check Rtos_DriverIoctl return value since we cant to destroy the encoder */
  Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  Rtos_WaitEvent(pWrapper->destroyEvent, AL_WAIT_FOREVER);
  Rtos_DeleteEvent(pWrapper->destroyEvent);
  Rtos_Free(pWrapper);
}

static bool AL_Encoder_GetInfo_Riscv(AL_HEncoder hEnc, AL_TEncoderInfo* pEncInfo)
{
  (void)hEnc;

  AL_HEncoderWrapper* pWrapper = hEnc;
  struct msg_interface_get_info_req_full req;
  struct msg_interface_get_info_reply reply;
  struct codec_cmd_reply cmd_reply;

  req.header.type = MSG_INTERFACE_TYPE_GET_INFO_REQ;
  req.request.hEnc = pWrapper->hEnc;

  CMD_MARSHALL(cmd_reply, req, msg_interface_get_info);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_get_info);

  if(ret < 0)
    return false;

  *pEncInfo = reply.tEncInfo;
  return true;
}

static int32_t AL_Encoder_NotifyCommon(AL_HEncoder hEnc, struct msg_interface_notify_req_full* req)
{
  AL_HEncoderWrapper* pWrapper = hEnc;
  struct msg_interface_notify_reply reply;
  struct codec_cmd_reply cmd_reply;

  req->header.type = MSG_INTERFACE_TYPE_NOTIFY_REQ;
  req->request.hEnc = pWrapper->hEnc;

  CMD_MARSHALL_REF(cmd_reply, req, msg_interface_notify);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_notify);

  return (ret < 0) ? AL_ERROR : reply.res;
}

static void AL_Encoder_NotifySceneChange_Riscv(AL_HEncoder hEnc, int32_t iAhead)
{
  struct msg_interface_notify_req_full req;

  req.request.cmd = NOTIFY_CMD_SCENE_CHANGE;
  req.request.iAhead = iAhead;

  AL_Encoder_NotifyCommon(hEnc, &req);
}

static void AL_Encoder_NotifyIsLongTerm_Riscv(AL_HEncoder hEnc)
{
  struct msg_interface_notify_req_full req;

  req.request.cmd = NOTIFY_CMD_IS_LONG_TERM;

  AL_Encoder_NotifyCommon(hEnc, &req);
}

static void AL_Encoder_NotifyUseLongTerm_Riscv(AL_HEncoder hEnc)
{
  struct msg_interface_notify_req_full req;

  req.request.cmd = NOTIFY_CMD_USE_LONG_TERM;

  AL_Encoder_NotifyCommon(hEnc, &req);
}

static void AL_Encoder_NotifyIsSkip_Riscv(AL_HEncoder hEnc)
{
  struct msg_interface_notify_req_full req;

  req.request.cmd = NOTIFY_CMD_IS_SKIP;

  AL_Encoder_NotifyCommon(hEnc, &req);
}

static void AL_Encoder_NotifyGMV_Riscv(AL_HEncoder hEnc, AL_64S iNumFrame, int32_t iGMV_x, int32_t iGMV_y)
{
  struct msg_interface_notify_req_full req;

  req.request.cmd = NOTIFY_CMD_GMV;
  req.request.iNumFrame = iNumFrame;
  req.request.iGMV_x = iGMV_x;
  req.request.iGMV_y = iGMV_y;

  AL_Encoder_NotifyCommon(hEnc, &req);
}

static AL_TRiscvMetaData* getOrAllocRiscvMetaData(AL_TBuffer* pBuf)
{
  AL_TRiscvMetaData* pRiscvMeta = (AL_TRiscvMetaData*)AL_Buffer_GetMetaData(pBuf, AL_META_TYPE_RISCV);

  if(pRiscvMeta != NULL)
    return pRiscvMeta;

  pRiscvMeta = AL_RiscvMetaData_Create();

  if(pRiscvMeta == NULL)
    return NULL;

  if(AL_Buffer_AddMetaData(pBuf, &pRiscvMeta->tMeta))
    return pRiscvMeta;

  AL_MetaData_Destroy(&pRiscvMeta->tMeta);

  return NULL;
}

static void AL_Encoder_ReleaseRecPicture_Common(AL_HEncoderWrapper* pWrapper, uint64_t pRec, AL_TReconstructedInfo* pRecInfo, int32_t iLayerID)
{
  struct msg_interface_release_rec_req_full req;
  req.header.type = MSG_INTERFACE_TYPE_RELEASE_REC_REQ;
  req.request.hEnc = pWrapper->hEnc;
  req.request.pRec = pRec;
  req.request.recInfo = *pRecInfo;
  req.request.iLayerID = iLayerID;

  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_release_rec);
  Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  struct msg_interface_release_rec_reply reply;
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_release_rec);
}

static bool AL_Encoder_GetRecPicture_Layer(AL_HEncoder hEnc, AL_TRecPic* pRecPic, int32_t iLayerID)
{
  struct msg_interface_get_rec_req_full req;
  AL_HEncoderWrapper* pWrapper = hEnc;
  req.header.type = MSG_INTERFACE_TYPE_GET_REC_REQ;
  req.request.hEnc = pWrapper->hEnc;
  req.request.iLayerID = iLayerID;

  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_get_rec);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  struct msg_interface_get_rec_reply reply;
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_get_rec);

  bool res = (ret < 0) ? false : reply.res;

  if(!res)
    return false;

  AL_HANDLE hRecBuf = RiscvProxy_CreateByAddr(pWrapper->pCtx->proxyAllocator, reply.chunk.pAddr, reply.chunk.uSize);

  if(hRecBuf != NULL)
  {
    AL_Encoder_ReleaseRecPicture_Common(pWrapper, reply.pRec, &reply.recInfo, iLayerID);
    return false;
  }

  SetRecPic(pRecPic, pWrapper->pCtx->proxyAllocator, hRecBuf, &pWrapper->chanInfo[iLayerID], &reply.recInfo);

  AL_TRiscvMetaData* pMeta = getOrAllocRiscvMetaData(pRecPic->pBuf);

  if(pMeta == NULL)
  {
    AL_Allocator_Free(pWrapper->pCtx->proxyAllocator, hRecBuf);
    AL_Encoder_ReleaseRecPicture_Common(pWrapper, reply.pRec, &reply.recInfo, iLayerID);
    return false;
  }

  pMeta->pRec = reply.pRec;
  pMeta->recInfo = reply.recInfo;

  return true;
}

static bool AL_Encoder_GetRecPicture_Riscv(AL_HEncoder hEnc, AL_TRecPic* pRecPic)
{
  return AL_Encoder_GetRecPicture_Layer(hEnc, pRecPic, 0);
}

static void AL_Encoder_ReleaseRecPicture_Layer(AL_HEncoder hEnc, AL_TRecPic* pRecPic, int32_t iLayerID)
{
  AL_HEncoderWrapper* pWrapper = hEnc;
  AL_TRiscvMetaData* pMeta = (AL_TRiscvMetaData*)AL_Buffer_GetMetaData(pRecPic->pBuf, AL_META_TYPE_RISCV);
  Rtos_Assert(pMeta);

  AL_Encoder_ReleaseRecPicture_Common(pWrapper, pMeta->pRec, &pMeta->recInfo, iLayerID);
}

static void AL_Encoder_ReleaseRecPicture_Riscv(AL_HEncoder hEnc, AL_TRecPic* pRecPic)
{
  AL_Encoder_ReleaseRecPicture_Layer(hEnc, pRecPic, 0);
}

static bool AL_Encoder_PutStreamBuffer_Layer(AL_HEncoder hEnc, AL_TBuffer* pStream, int32_t iLayerID)
{
  if(pStream == NULL)
    return false;

  struct msg_interface_push_stream_buffer_req_full req;
  req.header.type = MSG_INTERFACE_TYPE_PUSH_STREAM_BUFFER_REQ;

  AL_HEncoderWrapper* pWrapper = (AL_HEncoderWrapper*)hEnc;
  req.request.hEnc = pWrapper->hEnc;
  req.request.pStream = (intptr_t)pStream;
  req.request.pAddr = AL_Buffer_GetPhysicalAddress(pStream);
  req.request.uSize = AL_Buffer_GetSize(pStream);
  req.request.iLayerID = iLayerID;
  req.request.pAddrStats = 0;
  req.request.uSizeStats = 0;

  AL_TRateCtrlMetaData* pMeta = (AL_TRateCtrlMetaData*)AL_Buffer_GetMetaData(pStream, AL_META_TYPE_RATECTRL);

  if((pMeta != NULL) && (pMeta->pMVBuf != NULL))
  {
    req.request.pAddrStats = AL_Buffer_GetPhysicalAddress(pMeta->pMVBuf);
    req.request.uSizeStats = AL_Buffer_GetSize(pMeta->pMVBuf);
  }

  AL_Buffer_Ref(pStream);
  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_push_stream_buffer);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  struct msg_interface_push_stream_buffer_reply reply;
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_push_stream_buffer);

  bool res = (ret < 0) ? false : reply.res;

  if(!res)
    AL_Buffer_Unref(pStream);

  return res;
}

static bool AL_Encoder_PutStreamBuffer_Riscv(AL_HEncoder hEnc, AL_TBuffer* pStream)
{
  return AL_Encoder_PutStreamBuffer_Layer(hEnc, pStream, 0);
}

static bool AL_Encoder_Process_Frame_Layer(AL_HEncoder hEnc, AL_TBuffer* pFrame, AL_TBuffer* pQpTable, int32_t iLayerID)
{
  AL_TPixMapMetaData* pPixMapMeta = (AL_TPixMapMetaData*)AL_Buffer_GetMetaData(pFrame, AL_META_TYPE_PIXMAP);

  if(pPixMapMeta == NULL)
    return false;

  struct msg_interface_process_req_full req;
  req.header.type = MSG_INTERFACE_TYPE_PROCESS_REQ;
  AL_HEncoderWrapper* pWrapper = hEnc;
  req.request.hEnc = pWrapper->hEnc;
  req.request.pFrame = (intptr_t)pFrame;
  req.request.tDim = pPixMapMeta->tDim;
  req.request.tFourCC = pPixMapMeta->tFourCC;
  req.request.pQpTable = (intptr_t)pQpTable;
  req.request.pAddr = 0;
  req.request.uSize = 0;
  req.request.iLayerID = iLayerID;

  for(int32_t i = 0; i < AL_BUFFER_MAX_CHUNK; i++)
  {
    req.request.chunks[i].pAddr = AL_Buffer_GetPhysicalAddressChunk(pFrame, i);
    req.request.chunks[i].uSize = AL_Buffer_GetSizeChunk(pFrame, i);
  }

  for(int32_t i = 0; i < AL_PLANE_MAX_ENUM; i++)
    req.request.tPlanes[i] = pPixMapMeta->tPlanes[i];

  AL_TLookAheadMetaData* pLookAheadMeta = (AL_TLookAheadMetaData*)AL_Buffer_GetMetaData(pFrame, AL_META_TYPE_LOOKAHEAD);

  if(pLookAheadMeta != NULL)
  {
    req.request.iPictureSize = pLookAheadMeta->iPictureSize;
    req.request.eSceneChange = pLookAheadMeta->eSceneChange;
    req.request.iIPRatio = pLookAheadMeta->iIPRatio;
    req.request.iComplexity = pLookAheadMeta->iComplexity;
    req.request.iTargetLevel = pLookAheadMeta->iTargetLevel;

    for(int32_t i = 0; i < 5; i++)
      req.request.iPercentIntra[i] = pLookAheadMeta->iPercentIntra[i];
  }

  AL_Buffer_Ref(pFrame);

  if(req.request.pQpTable)
  {
    req.request.pAddr = AL_Buffer_GetPhysicalAddress(pQpTable);
    req.request.uSize = AL_Buffer_GetSize(pQpTable);
    AL_Buffer_Ref(pQpTable);
  }

  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_process);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  struct msg_interface_process_reply reply;
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_process);

  bool res = (ret < 0) ? false : reply.res;

  if(!res)
  {
    if(pQpTable)
      AL_Buffer_Unref(pQpTable);
    AL_Buffer_Unref(pFrame);
  }

  return res;
}

static bool AL_Encoder_Process_Flush_Layer(AL_HEncoder hEnc, int32_t iLayerID)
{
  struct msg_interface_process_req_full req;
  req.header.type = MSG_INTERFACE_TYPE_PROCESS_REQ;

  AL_HEncoderWrapper* pWrapper = hEnc;
  req.request.hEnc = pWrapper->hEnc;
  req.request.pFrame = 0;
  req.request.iLayerID = iLayerID;

  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_process);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  struct msg_interface_process_reply reply;
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_process);

  return (ret < 0) ? false : reply.res;
}

static bool AL_Encoder_Process_Layer(AL_HEncoder hEnc, AL_TBuffer* pFrame, AL_TBuffer* pQpTable, int32_t iLayerID)
{
  if(pFrame)
    return AL_Encoder_Process_Frame_Layer(hEnc, pFrame, pQpTable, iLayerID);
  return AL_Encoder_Process_Flush_Layer(hEnc, iLayerID);
}

static bool AL_Encoder_Process_Riscv(AL_HEncoder hEnc, AL_TBuffer* pFrame, AL_TBuffer* pQpTable)
{
  return AL_Encoder_Process_Layer(hEnc, pFrame, pQpTable, 0);
}

static int32_t AL_Encoder_AddSei_Riscv(AL_HEncoder hEnc, AL_TBuffer* pStream, bool isPrefix, int32_t iPayloadType, uint8_t* pPayload, int32_t iPayloadSize, int32_t iTempId)
{
  AL_HEncoderWrapper* pWrapper = hEnc;
  AL_TNuts nuts;
  bool exists = AL_CreateNuts(&nuts, pWrapper->eProfile);

  if(!exists)
    return -1;

  return AL_WriteSeiSection(AL_GET_CODEC(pWrapper->eProfile), nuts, pStream, isPrefix, iPayloadType, pPayload,
                            iPayloadSize, iTempId, pWrapper->eStartCodeBytesAligned);
}

static AL_ERR AL_Encoder_GetLastError_Riscv(AL_HEncoder hEnc)
{
  struct msg_interface_get_last_error_req_full req;
  req.header.type = MSG_INTERFACE_TYPE_GET_LAST_ERROR_REQ;

  AL_HEncoderWrapper* pWrapper = hEnc;
  req.request.hEnc = pWrapper->hEnc;

  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_get_last_error);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  struct msg_interface_get_last_error_reply reply;
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_get_last_error);

  return (ret < 0) ? AL_ERROR : reply.res;
}

static bool AL_Encoder_SmartCommon(AL_HEncoder hEnc, struct msg_interface_smart_req_full* req)
{
  req->header.type = MSG_INTERFACE_TYPE_SMART_REQ;

  AL_HEncoderWrapper* pWrapper = hEnc;
  req->request.hEnc = pWrapper->hEnc;

  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL_REF(cmd_reply, req, msg_interface_smart);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  struct msg_interface_smart_reply reply;
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_smart);

  return (ret < 0) ? false : reply.res;
}

static bool AL_Encoder_SetCostMode_Riscv(AL_HEncoder hEnc, bool costMode)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_COST_MODE;
  req.request.costMode = costMode;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

/****************************************************************************/
static bool AL_Encoder_SetMaxPictureSize_Riscv(AL_HEncoder hEnc, uint32_t uMaxPictureSize)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_MAX_PICTURE_SIZE;
  req.request.uMaxPictureSize = uMaxPictureSize;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

/****************************************************************************/
static bool AL_Encoder_SetMaxPictureSizePerFrameType_Riscv(AL_HEncoder hEnc, uint32_t uMaxPictureSize, AL_ESliceType sliceType)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_MAX_PICTURE_SIZE_PER_FRAME_TYPE;
  req.request.uMaxPictureSize = uMaxPictureSize;
  req.request.sliceType = sliceType;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetAutoQPThresholdAndDelta_Riscv(AL_HEncoder hEnc, bool bUserAutoQP, AL_TAutoQPCtrl* userAutoQPValues)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_AUTO_QP_THRESHOLD_AND_DELTA;
  req.request.bUserAutoQP = bUserAutoQP;
  req.request.userAutoQPValues = *userAutoQPValues;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_RestartGop_Riscv(AL_HEncoder hEnc)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_RESTART_GOP;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_RestartGopRecoveryPoint_Riscv(AL_HEncoder hEnc)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_RESTART_GOP_RECOVERY_POINT;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetGopLength_Riscv(AL_HEncoder hEnc, int32_t iGopLength)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_GOP_LENGTH;
  req.request.iGopLength = iGopLength;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetGopNumB_Riscv(AL_HEncoder hEnc, int32_t iNumB)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_GOP_NUMB;
  req.request.iNumB = iNumB;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetFreqIDR_Riscv(AL_HEncoder hEnc, int32_t iFreqIDR)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_FREQ_IDR;
  req.request.iFreqIDR = iFreqIDR;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetBitRate_Riscv(AL_HEncoder hEnc, int32_t iBitRate)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_BITRATE;
  req.request.iBitRate = iBitRate;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetMaxBitRate_Riscv(AL_HEncoder hEnc, int32_t iTargetBitRate, int32_t iMaxBitRate)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_MAXBITRATE;
  req.request.iTargetBitRate = iTargetBitRate;
  req.request.iMaxBitRate = iMaxBitRate;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetFrameRate_Riscv(AL_HEncoder hEnc, uint16_t uFrameRate, uint16_t uClkRatio)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_FRAMERATE;
  req.request.uFrameRate = uFrameRate;
  req.request.uClkRatio = uClkRatio;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetQP_Riscv(AL_HEncoder hEnc, int16_t iQP)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_QP;
  req.request.iQP = iQP;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetQPOffset_Riscv(AL_HEncoder hEnc, int16_t iQPOffset)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_QP_OFFSET;
  req.request.iQPOffset = iQPOffset;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetQPBounds_Riscv(AL_HEncoder hEnc, int16_t iMinQP, int16_t iMaxQP)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_QP_BOUNDS;
  req.request.iMinQP = iMinQP;
  req.request.iMaxQP = iMaxQP;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetQPBoundsPerFrameType_Riscv(AL_HEncoder hEnc, int16_t iMinQP, int16_t iMaxQP, AL_ESliceType sliceType)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_QP_BOUNDS_PER_FRAME_TYPE;
  req.request.iMinQP = iMinQP;
  req.request.iMaxQP = iMaxQP;
  req.request.sliceType = sliceType;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetQPIPDelta_Riscv(AL_HEncoder hEnc, int16_t iIPDelta)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_QPIP_DELTA;
  req.request.iIPDelta = iIPDelta;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetQPPBDelta_Riscv(AL_HEncoder hEnc, int16_t iPBDelta)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_QPPB_DELTA;
  req.request.iPBDelta = iPBDelta;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetInputResolution_Riscv(AL_HEncoder hEnc, AL_TDimension tDim)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_INPUT_RES;
  req.request.tDim = tDim;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetLoopFilterMode_Riscv(AL_HEncoder hEnc, uint8_t uMode)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_LOOP_FILTER_MODE;
  req.request.uLFMode = uMode;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetLoopFilterBetaOffset_Riscv(AL_HEncoder hEnc, int8_t iBetaOffset)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_LOOP_FILTER_BETA_OFFSET;
  req.request.iBetaOffset = iBetaOffset;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetLoopFilterTcOffset_Riscv(AL_HEncoder hEnc, int8_t iTcOffset)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_LOOP_FILTER_TC_OFFSET;
  req.request.iTcOffset = iTcOffset;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetQPChromaOffsets_Riscv(AL_HEncoder hEnc, int8_t iQp1Offset, int8_t iQp2Offset)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_QP_CHROMA_OFFSETS;
  req.request.iQp1Offset = iQp1Offset;
  req.request.iQp2Offset = iQp2Offset;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetAutoQP_Riscv(AL_HEncoder hEnc, bool useAutoQP)
{
  struct msg_interface_smart_req_full req;

  req.request.cmd = SMART_CMD_SET_AUTO_QP;
  req.request.useAutoQP = useAutoQP;

  return AL_Encoder_SmartCommon(hEnc, &req);
}

static bool AL_Encoder_SetHDRSEIs_Riscv(AL_HEncoder hEnc, AL_THDRSEIs* pHDRSEIs)
{
  if(pHDRSEIs == NULL)
    return false;

  struct msg_interface_hdr_req_full req;
  req.header.type = MSG_INTERFACE_TYPE_HDR_REQ;

  AL_HEncoderWrapper* pWrapper = hEnc;
  req.request.hEnc = pWrapper->hEnc;
  req.request.pHDRSEIs = *pHDRSEIs;

  struct codec_cmd_reply cmd_reply;
  CMD_MARSHALL(cmd_reply, req, msg_interface_hdr);
  int ret = Rtos_DriverIoctl(pWrapper->pCtx->driver, CODEC_FW_CMD_REPLY, &cmd_reply);
  struct msg_interface_hdr_reply reply;
  REPLY_UNMARSHALL(cmd_reply, reply, msg_interface_hdr);

  return (ret < 0) ? false : reply.res;
}

static void AL_Deinit_Riscv(void)
{
  ;
}

static AL_IEncArchVtable vtable =
{
  .Deinit = AL_Deinit_Riscv,
  .EncoderCreate = AL_Encoder_Create_Riscv,
  .EncoderCreateWithCtx = AL_Encoder_CreateWithCtx_Riscv,
  .EncoderDestroy = AL_Encoder_Destroy_Riscv,
  .EncoderGetInfo = AL_Encoder_GetInfo_Riscv,
  .EncoderNotifySceneChange = AL_Encoder_NotifySceneChange_Riscv,
  .EncoderNotifyIsLongTerm = AL_Encoder_NotifyIsLongTerm_Riscv,
  .EncoderNotifyUseLongTerm = AL_Encoder_NotifyUseLongTerm_Riscv,
  .EncoderNotifyIsSkip = AL_Encoder_NotifyIsSkip_Riscv,
  .EncoderNotifyGMV = AL_Encoder_NotifyGMV_Riscv,
  .EncoderGetRecPicture = AL_Encoder_GetRecPicture_Riscv,
  .EncoderReleaseRecPicture = AL_Encoder_ReleaseRecPicture_Riscv,
  .EncoderPutStreamBuffer = AL_Encoder_PutStreamBuffer_Riscv,
  .EncoderProcess = AL_Encoder_Process_Riscv,
  .EncoderAddSei = AL_Encoder_AddSei_Riscv,
  .EncoderGetLastError = AL_Encoder_GetLastError_Riscv,
  .EncoderSetCostMode = AL_Encoder_SetCostMode_Riscv,
  .EncoderSetMaxPictureSize = AL_Encoder_SetMaxPictureSize_Riscv,
  .EncoderSetMaxPictureSizePerFrameType = AL_Encoder_SetMaxPictureSizePerFrameType_Riscv,
  .EncoderSetAutoQPThresholdAndDelta = AL_Encoder_SetAutoQPThresholdAndDelta_Riscv,
  .EncoderRestartGop = AL_Encoder_RestartGop_Riscv,
  .EncoderRestartGopRecoveryPoint = AL_Encoder_RestartGopRecoveryPoint_Riscv,
  .EncoderSetGopLength = AL_Encoder_SetGopLength_Riscv,
  .EncoderSetGopNumB = AL_Encoder_SetGopNumB_Riscv,
  .EncoderSetFreqIDR = AL_Encoder_SetFreqIDR_Riscv,
  .EncoderSetBitRate = AL_Encoder_SetBitRate_Riscv,
  .EncoderSetMaxBitRate = AL_Encoder_SetMaxBitRate_Riscv,
  .EncoderSetFrameRate = AL_Encoder_SetFrameRate_Riscv,
  .EncoderSetQP = AL_Encoder_SetQP_Riscv,
  .EncoderSetQPOffset = AL_Encoder_SetQPOffset_Riscv,
  .EncoderSetQPBounds = AL_Encoder_SetQPBounds_Riscv,
  .EncoderSetQPBoundsPerFrameType = AL_Encoder_SetQPBoundsPerFrameType_Riscv,
  .EncoderSetQPIPDelta = AL_Encoder_SetQPIPDelta_Riscv,
  .EncoderSetQPPBDelta = AL_Encoder_SetQPPBDelta_Riscv,
  .EncoderSetInputResolution = AL_Encoder_SetInputResolution_Riscv,
  .EncoderSetLoopFilterMode = AL_Encoder_SetLoopFilterMode_Riscv,
  .EncoderSetLoopFilterBetaOffset = AL_Encoder_SetLoopFilterBetaOffset_Riscv,
  .EncoderSetLoopFilterTcOffset = AL_Encoder_SetLoopFilterTcOffset_Riscv,
  .EncoderSetQPChromaOffsets = AL_Encoder_SetQPChromaOffsets_Riscv,
  .EncoderSetAutoQP = AL_Encoder_SetAutoQP_Riscv,
  .EncoderSetHDRSEIs = AL_Encoder_SetHDRSEIs_Riscv,
};

AL_IEncArch encRiscv =
{
  .vtable = &vtable
};

/*****************************************************************************/
AL_IEncArch* LibEncodeRiscvGet(void)
{
  return &encRiscv;
}

/*****************************************************************************/
AL_RiscV_Ctx AL_Riscv_Encode_CreateCtx(const char* deviceName)
{
  AL_RiscvEncoderCtx* pCtx = Rtos_Calloc(1, sizeof(*pCtx));

  if(pCtx == NULL)
    return NULL;

  int iErrno = 0;
  pCtx->driver = Rtos_DriverOpen(deviceName, &iErrno);

  if(iErrno != 0)
    goto fail_open;

  Rtos_AtomicIncrement(&pCtx->is_running);
  pCtx->poller = Rtos_CreateThread(pollerThread, pCtx);

  if(pCtx->poller == NULL)
    goto fail_thread;

  pCtx->proxyAllocator = AL_RiscvGetProxyAllocator(pCtx->driver);

  if(pCtx->proxyAllocator == NULL)
    goto fail_proxy;

  return pCtx;

  fail_proxy:
  Rtos_DeleteThread(pCtx->poller);
  fail_thread:
  Rtos_AtomicDecrement(&pCtx->is_running);
  Rtos_DriverClose(pCtx->driver);
  fail_open:
  Rtos_Free(pCtx);

  return NULL;
}

/*****************************************************************************/
void AL_Riscv_Encode_DestroyCtx(AL_RiscV_Ctx ctx)
{
  AL_RiscvEncoderCtx* pCtx = ctx;

  Rtos_AtomicDecrement(&pCtx->is_running);
  Rtos_JoinThread(pCtx->poller);
  Rtos_DeleteThread(pCtx->poller);
  AL_Allocator_Destroy(pCtx->proxyAllocator);
  Rtos_DriverClose(pCtx->driver);
  Rtos_Free(pCtx);
}

/*****************************************************************************/
AL_TAllocator* AL_Riscv_Encode_DmaAlloc_Create(AL_RiscV_Ctx ctx)
{
  AL_RiscvEncoderCtx* pCtx = ctx;

  return AL_RiscvGetDmaAllocator(pCtx->driver);
}

/*****************************************************************************/
uint32_t AL_Riscv_Encode_Get_FwVersion(AL_RiscV_Ctx ctx)
{
  AL_RiscvEncoderCtx* pCtx = ctx;
  struct codec_fw_info fwInfo;

  /* Check RISCV FW info  */
  if(Rtos_DriverIoctl(pCtx->driver, CODEC_GET_FW_INFO, &fwInfo) < 0)
    return 0;

  return fwInfo.version;
}
