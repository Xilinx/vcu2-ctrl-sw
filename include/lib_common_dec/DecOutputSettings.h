// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

/******************************************************************************
   \addtogroup Decoder_Settings
   !@{
   \file
 *****************************************************************************/
#pragma once

#include "lib_common/PicFormat.h"

/*****************************************************************************
   \brief Decoder frame output configuration
*****************************************************************************/
typedef struct AL_TDecOutputSettings
{
  bool bCustomFormat;   /*!< Should the frame buffers returned to the user be in a different format from the one used internally in the decoder */
  bool bDisableFilmGrain; /*!< True if AV1 film grain must be disabled, if any. */
  AL_TPicFormat tPicFormat; /*!< Output frame format parameters */
}AL_TDecOutputSettings;

void SetDefaultDecOutputSettings(AL_TDecOutputSettings* pDecOutputSettings);
/*!@}*/
