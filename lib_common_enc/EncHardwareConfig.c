// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "EncHardwareConfig.h"

AL_EChromaMode AL_HWConfig_Enc_GetSupportedChromaMode(AL_EProfile eProfile)
{
  (void)eProfile;
  return AL_CHROMA_4_4_4;
}

int32_t AL_HWConfig_Enc_GetSupportedBitDepth(AL_EProfile eProfile)
{
  (void)eProfile;
  return 12;
}

