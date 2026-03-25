// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#pragma once

#include "driver/al5r/al_ioctl.h"

#if   __SIZEOF_POINTER__ == 4
#define GET_DMA_FD GET_DMA32_FD
#define GET_DMA_MMAP GET_DMA32_MMAP
#define GET_DMA_PHY GET_DMA32_PHY
#define al5_dma_info al5_dma32_info
#else
#define GET_DMA_FD GET_DMA64_FD
#define GET_DMA_MMAP GET_DMA64_MMAP
#define GET_DMA_PHY GET_DMA64_PHY
#define al5_dma_info al5_dma64_info
#endif
