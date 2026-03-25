// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "DecFramePool.h"
#include "lib_common_dec/DecBuffersInternal.h"
#include "lib_common/Round.h"

#define INVALID_POOL_ID 255

/*****************************************************************************/
static void PushBackInPool(AL_TDecFramePool* pCtx, uint8_t uFrameIdx)
{
  Rtos_Assert(uFrameIdx < pCtx->uFrameNum);

  AL_TDecFramePoolElem* pElem = &pCtx->tPoolElems[uFrameIdx];
  pElem->uNext = INVALID_POOL_ID;

  if(pCtx->uFreeTail == INVALID_POOL_ID)
  {
    pCtx->uFreeHead = uFrameIdx;
    pCtx->uFreeTail = uFrameIdx;
  }
  else
  {
    pCtx->tPoolElems[pCtx->uFreeTail].uNext = uFrameIdx;
    pCtx->uFreeTail = uFrameIdx;
  }
}

/*****************************************************************************/
static uint8_t GetBufferIndex(AL_TDecFramePool const* pCtx, AL_TBuffer const* pBuf)
{
  uint8_t uFrameIdx = 0;

  while(uFrameIdx < pCtx->uFrameNum && pCtx->tPoolElems[uFrameIdx].pFrameBuf != pBuf)
    uFrameIdx++;

  return uFrameIdx;
}

/*****************************************************************************/
static void OnReferenceCounterReachingZero(AL_TBuffer* pBuf)
{
  AL_TDecFramePool* pCtx = (AL_TDecFramePool*)AL_Buffer_GetUserData(pBuf);
  Rtos_Assert(pCtx != NULL);

  uint8_t uFrameIdx = GetBufferIndex(pCtx, pBuf);
  PushBackInPool(pCtx, uFrameIdx);
}

/*****************************************************************************/
static void ClearPool(AL_TDecFramePool* pCtx)
{
  pCtx->uFrameNum = 0;
  pCtx->uFreeHead = INVALID_POOL_ID;
  pCtx->uFreeTail = INVALID_POOL_ID;
}

/*****************************************************************************/
void AL_DecFramePool_Init(AL_TDecFramePool* pCtx)
{
  ClearPool(pCtx);
  pCtx->uNumInstances = 1;
}

/*****************************************************************************/
void AL_DecFramePool_SetNumInstances(AL_TDecFramePool* pCtx, uint8_t uNumInstances)
{
  pCtx->uNumInstances = uNumInstances;
}

/*****************************************************************************/
static uint32_t GetMapBufSize(AL_TDimension tDim, AL_TPicFormat tPicFormat)
{
  uint32_t uMapBufSize = 0;
  AL_EPlaneId usedPlanes[AL_MAX_BUFFER_PLANES];
  int32_t iNbPlanes = AL_Plane_GetBufferPlanes(tPicFormat, usedPlanes);

  for(int32_t iPlane = 0; iPlane < iNbPlanes; iPlane++)
  {
    if(AL_Plane_IsMapPlane(usedPlanes[iPlane]))
      uMapBufSize += AL_DecGetAllocSize_Frame_MapPlane(&tPicFormat, tDim, usedPlanes[iPlane]);
  }

  return uMapBufSize;
}

/**
 * @brief Get the buffer size extension, added after the pixel buffer
 *        This extension is used for the primary output and is split
 *        into multiple sub-buffers. Those sub-buffers are then used
 *        as map buffers for all instances. This computed size is
 *        oversized, but it is fine as the map buffer is a small buffer
 *        and unfortunately not much info is given in the prealloc
 *
 * @param pMultiInstanceSplit
 * @param tPicFormat
 * @return uint32_t size of the buffer extension
 */
static uint32_t GetBufSizeExtension(uint8_t const uNumInstances, AL_TPicFormat tPicFormat, AL_TDimension tDim)
{
  uint32_t uBufSizeExtension = 0;
  uint32_t uMapSize = GetMapBufSize(tDim, tPicFormat);
  uBufSizeExtension = uMapSize * uNumInstances;

  return uBufSizeExtension;
}

/*****************************************************************************/
bool AL_DecFramePool_Alloc(AL_TDecFramePool* pCtx, AL_TAllocator* pAllocator, AL_TDimension tDim, AL_TPicFormat tPicFormat, uint8_t uFrameNum)
{
  Rtos_Assert(uFrameNum <= MAX_FRAME_POOL_SIZE);
  Rtos_Assert(pCtx->uFrameNum == 0);

  AL_TDecFrameBufferParams tFrameBufferParams =
  {
    tDim,
    tPicFormat,
    GetBufSizeExtension(pCtx->uNumInstances, tPicFormat, tDim),
  };

  while(pCtx->uFrameNum < uFrameNum)
  {
    AL_TDecFramePoolElem* pElem = &pCtx->tPoolElems[pCtx->uFrameNum];
    pElem->pFrameBuf = AL_DecCreateFrameBuffer(&tFrameBufferParams, pAllocator, OnReferenceCounterReachingZero, pCtx);

    if(pElem->pFrameBuf == NULL)
      break;

    if(pCtx->uFrameNum == uFrameNum - 1)
      pElem->uNext = INVALID_POOL_ID;
    else
      pElem->uNext = pCtx->uFrameNum + 1;

    pCtx->uFrameNum++;
  }

  if(pCtx->uFrameNum != 0)
  {
    pCtx->uFreeHead = 0;
    pCtx->uFreeTail = pCtx->uFrameNum - 1;
  }

  return pCtx->uFrameNum == uFrameNum;
}

/*****************************************************************************/
void AL_DecFramePool_Deinit(AL_TDecFramePool* pCtx)
{
  uint8_t uDestroyCnt = 0;
  uint8_t uCurFrame = pCtx->uFreeHead;

  while(uCurFrame != INVALID_POOL_ID)
  {
    AL_Buffer_Destroy(pCtx->tPoolElems[uCurFrame].pFrameBuf);
    uCurFrame = pCtx->tPoolElems[uCurFrame].uNext;
    uDestroyCnt++;
  }

  Rtos_Assert(uDestroyCnt == pCtx->uFrameNum);

  ClearPool(pCtx);
}

/*****************************************************************************/
AL_TBuffer* AL_DecFramePool_Get(AL_TDecFramePool* pCtx)
{
  if(pCtx->uFreeHead == INVALID_POOL_ID)
    return NULL;

  AL_TDecFramePoolElem* pElem = &pCtx->tPoolElems[pCtx->uFreeHead];
  AL_Buffer_Ref(pElem->pFrameBuf);

  pCtx->uFreeHead = pElem->uNext;

  if(pCtx->uFreeHead == INVALID_POOL_ID)
    pCtx->uFreeTail = INVALID_POOL_ID;

  return pElem->pFrameBuf;
}
