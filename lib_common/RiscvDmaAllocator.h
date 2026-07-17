// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#pragma once

#include <lib_rtos/types.h>
#include <lib_rtos/lib_rtos.h>
#include <lib_common/Allocator.h>

AL_TAllocator* AL_RiscvGetDmaAllocator(AL_DRIVER driver);

void* AL_RiscvCmaMap(int fd, uint64_t uSize, ptrdiff_t zOffset);
void AL_RiscvCmaUnmap(void* addr, uint64_t uSize);
void AL_RiscvCmaFree(int fd, uint64_t phyAddr);
