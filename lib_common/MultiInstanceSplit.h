// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#pragma once

#include "lib_rtos/types.h"

/*
  Multi-instance split describes how the stream has been split between instances on encoder
  side. The same split must be reproduced by the decoder when decoding in multi-instance
  mode because it ensures there are no decoding dependencies between instances.
*/
typedef struct AL_TMultiInstanceSplit
{
  uint8_t uNumInstanceColumn;
  uint8_t uNumInstanceRow;
  uint16_t uColumnWidth[2];
  uint16_t uRowHeight[2];
}AL_TMultiInstanceSplit;

static inline void AL_MultiInstanceSplit_Reset(AL_TMultiInstanceSplit* pSplit)
{
  pSplit->uNumInstanceColumn = 1;
  pSplit->uNumInstanceRow = 1;
  pSplit->uColumnWidth[0] = 0;
  pSplit->uRowHeight[0] = 0;
}

static inline void AL_MultiInstanceSplit_SetDefaultDimension(AL_TMultiInstanceSplit* pSplit, uint16_t uWidth, uint16_t uHeight)
{
  if(pSplit->uNumInstanceColumn == 1 && pSplit->uColumnWidth[0] == 0)
    pSplit->uColumnWidth[0] = uWidth;

  if(pSplit->uNumInstanceRow == 1 && pSplit->uRowHeight[0] == 0)
    pSplit->uRowHeight[0] = uHeight;
}

static inline bool AL_MultiInstanceSplit_IsMultiInstance(AL_TMultiInstanceSplit const* pSplit)
{
  return pSplit->uNumInstanceColumn != 1 || pSplit->uNumInstanceRow != 1;
}
