// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#pragma once

#include <lib_rtos/types.h>
#include <lib_common/Allocator.h>
#include <lib_rtos/lib_rtos.h>

AL_TAllocator* AL_RiscvGetProxyAllocator(AL_DRIVER driver);
AL_HANDLE RiscvProxy_CreateByAddr(AL_TAllocator* pAllocator, AL_PADDR phyAddr, size_t zSize);
