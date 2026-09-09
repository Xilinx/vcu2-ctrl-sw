// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include <stdexcept>
#include <sstream>

#include "lib_app/CommonCmdParser.hpp"

/******************************************************************************/
AL_EFbStorageMode ParseFrameBufferFormat(const std::string& sBufFormat, bool& bBufComp)
{
  bBufComp = false;

  if(sBufFormat == "raster")
    return AL_FB_RASTER;

  if(sBufFormat == "raster-msb")
    return AL_FB_RASTER;

  AL_EFbStorageMode eDefaultTileStorageMode = AL_FB_TILE_32x4;

  if(sBufFormat == "tile")
    return eDefaultTileStorageMode;

  if(sBufFormat == "tile64")
    return AL_FB_TILE_64x4;

  bBufComp = true;

  if(sBufFormat == "fbc")
    return eDefaultTileStorageMode;

  if(sBufFormat == "fbc64")
    return AL_FB_TILE_64x4;

  throw std::runtime_error("Invalid buffer format");
}

/******************************************************************************/
std::string GetFrameBufferFormatOptDesc(bool bSecondOutput)
{
  std::string sFBufFormatOptDesc = "raster";

  if(!bSecondOutput)
  {
    sFBufFormatOptDesc += ", tile";
    sFBufFormatOptDesc += ", tile64 (64x4 tiling)";

    sFBufFormatOptDesc += ", fbc (compression)";
    sFBufFormatOptDesc += ", fbc64 (64x4 compression)";
  }
  else
  {
    sFBufFormatOptDesc += ", raster-msb (16-bit per sample, with MSB left-aligned)";
  }

  return sFBufFormatOptDesc;
}

/******************************************************************************/
AL_TPosition ParsePosition(std::string const& s, int32_t iMultiple)
{
  AL_TPosition tPos = { 0, 0 };

  size_t separatorPos = s.find('x');

  if(separatorPos == std::string::npos)
    throw std::runtime_error("wrong position format");

  tPos.iX = atoi(s.substr(0, separatorPos - 0).c_str());
  tPos.iY = atoi(s.substr(separatorPos + 1).c_str());

  if(((tPos.iX % iMultiple) != 0) || ((tPos.iY % iMultiple) != 0))
    throw std::runtime_error("Position incorrect");

  return tPos;
}

/******************************************************************************/
AL_TDimension ParseDimension(std::string const& s, int32_t multiple)
{
  std::stringstream ss(s);
  ss.unsetf(std::ios::oct);
  ss.unsetf(std::ios::hex);

  char sep = 0;

  AL_TDimension d = { 0, 0 };
  ss >> d.iWidth;
  ss >> sep;
  ss >> d.iHeight;

  if(sep != 'x' || ss.fail() || ss.tellg() != std::streampos(-1))
    throw std::runtime_error("Wrong dimension format");

  if(((d.iWidth % multiple) != 0) || ((d.iHeight % multiple) != 0))
    throw std::runtime_error("Incorrect dimension");
  return d;
}
