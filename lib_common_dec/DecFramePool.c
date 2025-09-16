// SPDX-FileCopyrightText: © 2025 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "DecFramePool.h"
#include "lib_common_dec/DecBuffersInternal.h"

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
static AL_TBuffer* CreateBuffer(AL_TDecFramePool* pCtx, AL_TAllocator* pAllocator, AL_TMetaData* pMeta, size_t zSize, char const* pDebugName)
{
  AL_TBuffer* pBuf = AL_Buffer_Create_And_AllocateNamed(pAllocator, zSize, OnReferenceCounterReachingZero, pDebugName);

  if(!pBuf)
    return NULL;

  if(!AL_Buffer_AddMetaData(pBuf, pMeta))
  {
    AL_Buffer_Destroy(pBuf);
    return NULL;
  }

  AL_Buffer_SetUserData(pBuf, (void*)pCtx);

  return pBuf;
}

/*****************************************************************************/
void AL_DecFramePool_Init(AL_TDecFramePool* pCtx)
{
  ClearPool(pCtx);
}

/*****************************************************************************/
bool AL_DecFramePool_Alloc(AL_TDecFramePool* pCtx, AL_TAllocator* pAllocator, AL_TDimension tDim, AL_TPicFormat tPicFormat, uint8_t uFrameNum)
{
  Rtos_Assert(uFrameNum <= MAX_FRAME_POOL_SIZE);
  Rtos_Assert(pCtx->uFrameNum == 0);

  TFourCC tFourCC = AL_GetFourCC(tPicFormat);
  int32_t iMinPitch = AL_DecGetLumaPixPlanePitch(tDim.iWidth, &tPicFormat);
  int32_t iSizeYuv = AL_DecGetAllocSize_Frame(tDim, iMinPitch, tPicFormat);

  while(pCtx->uFrameNum < uFrameNum)
  {
    AL_TMetaData* pMeta = AL_CreateRecBufMetaData(tDim, iMinPitch, tFourCC);

    if(!pMeta)
      break;

    AL_TDecFramePoolElem* pElem = &pCtx->tPoolElems[pCtx->uFrameNum];
    pElem->pFrameBuf = CreateBuffer(pCtx, pAllocator, pMeta, iSizeYuv, "yuv-itl");

    if(pElem->pFrameBuf == NULL)
    {
      AL_MetaData_Destroy(pMeta);
      break;
    }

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
