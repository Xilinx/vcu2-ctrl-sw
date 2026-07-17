// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "RiscvProxyAllocator.h"

#include "lib_rtos/types.h"
#include "lib_rtos/lib_rtos.h"
#include "lib_common/RiscvDmaAllocator.h"

#define container_of(ptr, type, member) \
  ((type*)((char*)ptr - offsetof(type, member)))

typedef struct
{
  AL_PADDR pAddr;
  AL_VADDR vAddr;
  size_t zSize;
  ptrdiff_t tOffset;
}proxyBuf;

typedef struct
{
  AL_TAllocator dmaAllocator;
  AL_DRIVER driver;
}AL_TRiscvProxyAllocator;

static AL_DRIVER RiscvProxyAllocToDriver(AL_TAllocator* pAllocator)
{
  AL_TRiscvProxyAllocator* pRiscvAllocator = container_of(pAllocator, AL_TRiscvProxyAllocator, dmaAllocator);

  if(pRiscvAllocator == NULL)
    return NULL;
  return pRiscvAllocator->driver;
}

static void RiscvProxyDestroy(AL_TAllocator* pAllocator)
{
  AL_TRiscvProxyAllocator* pRiscvAllocator = container_of(pAllocator, AL_TRiscvProxyAllocator, dmaAllocator);
  Rtos_Free(pRiscvAllocator);
}

static AL_HANDLE RiscvProxyAlloc(AL_TAllocator* pAllocator, size_t zSize)
{
  /* Should never be called */
  Rtos_Assert(false);

  (void)pAllocator;
  (void)zSize;

  return NULL;
}

static bool RiscvProxyFree(AL_TAllocator* pAllocator, AL_HANDLE hBuf)
{
  (void)pAllocator;
  proxyBuf* proxyBuf = hBuf;

  AL_RiscvCmaUnmap(proxyBuf->vAddr, proxyBuf->zSize);
  Rtos_Free(hBuf);

  return true;
}

static AL_VADDR RiscvProxyGetVirtualAddr(AL_TAllocator* pAllocator, AL_HANDLE hBuf)
{
  proxyBuf* proxyBuf = hBuf;

  if(proxyBuf->vAddr != NULL)
    return proxyBuf->vAddr;

  // TODO: remove weird cast, and use AL_DRIVER instead
  proxyBuf->vAddr = AL_RiscvCmaMap((int)(intptr_t)RiscvProxyAllocToDriver(pAllocator), proxyBuf->zSize, proxyBuf->tOffset);

  return proxyBuf->vAddr;
}

static AL_PADDR RiscvProxyGetPhysicalAddr(AL_TAllocator* pAllocator, AL_HANDLE hBuf)
{
  (void)pAllocator;
  proxyBuf const* proxyBuf = hBuf;

  return proxyBuf->pAddr;
}

static AL_HANDLE RiscvProxyAllocNamed(AL_TAllocator* pAllocator, size_t zSize, char const* pBufName)
{
  (void)pBufName;
  return RiscvProxyAlloc(pAllocator, zSize);
}

static AL_TAllocatorVTable const s_RiscvProxyAllocatorVtable =
{
  .pfnDestroy = RiscvProxyDestroy,
  .pfnAlloc = RiscvProxyAlloc,
  .pfnFree = RiscvProxyFree,
  .pfnGetVirtualAddr = RiscvProxyGetVirtualAddr,
  .pfnGetPhysicalAddr = RiscvProxyGetPhysicalAddr,
  .pfnAllocNamed = RiscvProxyAllocNamed,
};

AL_TAllocator* AL_RiscvGetProxyAllocator(AL_DRIVER driver)
{
  if(driver == NULL)
    return NULL;

  AL_TRiscvProxyAllocator* pAllocator = Rtos_Malloc(sizeof(*pAllocator));

  if(pAllocator == NULL)
    return NULL;

  pAllocator->dmaAllocator.vtable = &s_RiscvProxyAllocatorVtable;
  pAllocator->driver = driver;

  return &pAllocator->dmaAllocator;
}

AL_HANDLE RiscvProxy_CreateByAddr(AL_TAllocator* pAllocator, AL_PADDR phyAddr, size_t zSize)
{
  (void)pAllocator;
  proxyBuf* proxyBuf = Rtos_Malloc(sizeof(*proxyBuf));

  if(proxyBuf == NULL)
    return NULL;

  proxyBuf->pAddr = phyAddr;
  proxyBuf->zSize = zSize;
  proxyBuf->vAddr = NULL;
  proxyBuf->tOffset = phyAddr;

  return proxyBuf;
}
