// SPDX-FileCopyrightText: © 2025 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#pragma once

#include "lib_rtos/types.h"

#define JPEG_MAX_NUMBER_OF_COMPONENTS 3

#define JPEG_XS_MAX_NUMBER_OF_CAPABILITIES 10
#define JPEG_XS_MAX_NUMBER_OF_COMPONENTS 8
#define JPEG_XS_MAX_NUMBER_OF_BANDS 30

typedef struct AL_TDecJpegParseStruct
{
  int8_t luma_hi;
  int8_t luma_vi;
  int8_t chroma_hi;
  int8_t chroma_vi;
  int8_t quant_tab_selectY;
  int8_t quant_tab_selectC[2];
  int8_t huffman_tab_select_dc_Y;
  int8_t huffman_tab_select_ac_Y;
  int8_t huffman_tab_select_dc_U;
  int8_t huffman_tab_select_ac_U;
  int8_t huffman_tab_select_dc_V;
  int8_t huffman_tab_select_ac_V;
  int32_t iNumHuff[4][16];
  bool loadTable;
  int32_t restart_interval;
  bool lossless;
  int32_t iID[JPEG_MAX_NUMBER_OF_COMPONENTS];
}AL_TDecJpegParseStruct;

