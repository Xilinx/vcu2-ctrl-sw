// SPDX-FileCopyrightText: © 2025 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "lib_common/FbcMapSize.h"
#include "Utils.h"

static AL_TDimension getTileDimension(AL_EFbStorageMode eFBStorageMode, uint8_t uBitdepth)
{
  (void)uBitdepth;
  switch(eFBStorageMode)
  {
  case AL_FB_TILE_32x4:
    return (AL_TDimension) {
             32, 4
    };
  case AL_FB_TILE_64x4:
    return (AL_TDimension) {
             64, 4
    };

  default:
    Rtos_Assert(false);
    return (AL_TDimension) {
             32, 4
    };
  }
}

uint16_t AL_GetFbcMapPitch(uint32_t uWidth, AL_EFbStorageMode eFBStorageMode, uint8_t uBitDepth, bool bIsLuma)
{
  (void)bIsLuma;
  uint8_t uTileVerticalAlignment = 1;

  int32_t const NumTilePerMapUnit = 2;

  int32_t MapSize = 1;

  AL_TDimension TileDimension = getTileDimension(eFBStorageMode, uBitDepth);

  uint16_t uMapPitch = MapSize * RoundUp(uWidth * uTileVerticalAlignment, 4096) / (NumTilePerMapUnit * TileDimension.iWidth);
  return uMapPitch;
}

static uint32_t GetFbcMapPlaneSize(AL_TDimension tDimension, AL_EFbStorageMode eFBStorageMode, uint8_t uBitDepth, bool bIsLuma)
{
  (void)bIsLuma;
  static const uint32_t HW_ENC_MAP_BURST = 16;

  AL_TDimension const TileDimension = getTileDimension(eFBStorageMode, uBitDepth);
  uint8_t uTileVerticalAlignment = 1;

  // Should have two map pitches if we really want to dissociate luma and chroma, so we default it to luma
  uint32_t uPitch = AL_GetFbcMapPitch(tDimension.iWidth, eFBStorageMode, uBitDepth, true);
  uint32_t uH = DivideRoundUp(tDimension.iHeight / uTileVerticalAlignment, TileDimension.iHeight); // Ensure that a HW reading burst is reading allocated memory
  uH = RoundUp(uH, HW_ENC_MAP_BURST);
  uint32_t uSize = uH * uPitch;
  return uSize;
}

static uint32_t GetFbcMapUVSize(AL_TDimension tDimension, AL_TPicFormat const* pPicFormat)
{
  if(pPicFormat->eChromaMode != AL_CHROMA_4_2_0 && pPicFormat->eChromaMode != AL_CHROMA_4_2_2)
    return 0;

  tDimension.iHeight = (AL_CHROMA_4_2_0 == pPicFormat->eChromaMode) ? tDimension.iHeight / 2 : tDimension.iHeight;

  return GetFbcMapPlaneSize(tDimension, pPicFormat->eStorageMode, pPicFormat->uBitDepth, false);
}

uint32_t AL_GetFbcMapSize(AL_TDimension tDimension, AL_TPicFormat const* pPicFormat, AL_EPlaneId ePlaneId)
{
  Rtos_Assert(ePlaneId >= AL_PLANE_MAP_Y || ePlaneId <= AL_PLANE_MAP_UV);

  if(AL_PLANE_MAP_Y == ePlaneId || pPicFormat->eChromaMode == AL_CHROMA_4_4_4)
    return GetFbcMapPlaneSize(tDimension, pPicFormat->eStorageMode, pPicFormat->uBitDepth, AL_Plane_IsLumaPlane(ePlaneId));

  if(pPicFormat->ePlaneMode == AL_PLANE_MODE_SEMIPLANAR)
  {
    Rtos_Assert(ePlaneId == AL_PLANE_MAP_UV);
    return GetFbcMapUVSize(tDimension, pPicFormat);
  }

  if(pPicFormat->ePlaneMode == AL_PLANE_MODE_PLANAR)
  {
    int32_t const iVerticalScale = (pPicFormat->eChromaMode == AL_CHROMA_4_2_0) ? 2 : 1;
    int32_t const iHorizontalScale = 2; /* 420 and 422 chroma modes */

    tDimension.iHeight = tDimension.iHeight / iVerticalScale;
    tDimension.iWidth = tDimension.iHeight / iHorizontalScale;

    return GetFbcMapPlaneSize(tDimension, pPicFormat->eStorageMode, pPicFormat->uBitDepth, false);
  }
  return 0;
}
