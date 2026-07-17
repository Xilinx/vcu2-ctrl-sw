// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "JpegParser.h"

#include "lib_common_dec/DecBuffersInternal.h"

#define HUFFMAN_DC_OFFSET 0
#define HUFFMAN_DC_SIZE 16
#define HUFFMAN_AC_OFFSET 16
#define HUFFMAN_AC_SIZE 240

#define HUFFMAN_TABLE_SIZE (HUFFMAN_DC_SIZE + HUFFMAN_AC_SIZE)

#define VALPTR_OFFSET 256

/*****************************************************************************/
static bool IsSliceData(EJpeg_Marker eMarker)
{
  return eMarker == SOS_MARKER;
}

/*****************************************************************************/
static bool IsFrameHeader(EJpeg_Marker eMarker)
{
  return (eMarker >= SOF0_MARKER && eMarker <= SOF3_MARKER) || (eMarker >= SOF9_MARKER && eMarker <= SOF11_MARKER);
}

/*****************************************************************************/
static bool IsBitdepthSupported(AL_TDecJpegParam* pJP)
{
  if(pJP->bitdepth == 8)
    return true;

  if(pJP->bitdepth == 10 && pJP->tJpeg.lossless)
    return true;

  if(pJP->bitdepth == 12)
    return true;

  return false;
}

/*****************************************************************************/
static AL_EParseResult ParseFrameHeader(AL_TDecJpegParam* pJP, AL_TRbspParser* pRP)
{
  pJP->bitdepth = u(pRP, 8);

  if(!IsBitdepthSupported(pJP))
    return false;

  pJP->picture_height = u(pRP, 16);
  pJP->picture_width = u(pRP, 16);

  int32_t num_comp = u(pRP, 8);

  COMPLY(num_comp == 1 || num_comp == 3);

  pJP->tJpeg.iID[0] = u(pRP, 8); // skip component identifier
  pJP->tJpeg.luma_hi = u(pRP, 4);
  pJP->tJpeg.luma_vi = u(pRP, 4);
  pJP->tJpeg.quant_tab_selectY = u(pRP, 8);

  for(int32_t i = 1; i < num_comp; ++i)
  {
    pJP->tJpeg.iID[i] = u(pRP, 8); // skip component identifier
    pJP->tJpeg.chroma_hi = u(pRP, 4);
    pJP->tJpeg.chroma_vi = u(pRP, 4);
    pJP->tJpeg.quant_tab_selectC[i - 1] = u(pRP, 8);
  }

  if(num_comp == 1)
    pJP->chroma_mode = AL_CHROMA_MONO;
  else if((pJP->tJpeg.luma_vi == 2 * pJP->tJpeg.chroma_vi) && (pJP->tJpeg.luma_hi == 2 * pJP->tJpeg.chroma_hi))
    pJP->chroma_mode = AL_CHROMA_4_2_0;
  else if((pJP->tJpeg.luma_vi == pJP->tJpeg.chroma_vi) && (pJP->tJpeg.luma_hi == 2 * pJP->tJpeg.chroma_hi))
    pJP->chroma_mode = AL_CHROMA_4_2_2;
  else if((pJP->tJpeg.luma_vi == pJP->tJpeg.chroma_vi) && (pJP->tJpeg.luma_hi == pJP->tJpeg.chroma_hi))
    pJP->chroma_mode = AL_CHROMA_4_4_4;
  else
    return AL_PARSE_CONCEAL;

  pJP->tJpeg.loadTable = 1;
  return AL_PARSE_OK;
}

/*****************************************************************************/
static AL_EParseResult ParseScanHeader(AL_TDecJpegParam* pJP, AL_TRbspParser* pRP)
{
  int32_t num_comp = u(pRP, 8);

  for(int32_t i = 0; i < num_comp; ++i)
  {
    int32_t iID = u(pRP, 8);

    if(iID == pJP->tJpeg.iID[0])
    {
      pJP->tJpeg.huffman_tab_select_dc_Y = u(pRP, 4);
      pJP->tJpeg.huffman_tab_select_ac_Y = u(pRP, 4);
    }
    else if(iID == pJP->tJpeg.iID[1])
    {
      pJP->tJpeg.huffman_tab_select_dc_U = u(pRP, 4);
      pJP->tJpeg.huffman_tab_select_ac_U = u(pRP, 4);
    }
    else if(iID == pJP->tJpeg.iID[2])
    {
      pJP->tJpeg.huffman_tab_select_dc_V = u(pRP, 4);
      pJP->tJpeg.huffman_tab_select_ac_V = u(pRP, 4);
    }
    else
      return false;
  }

  skip(pRP, 24); // skip ss, se, ah, al
  return AL_PARSE_OK;
}

/*****************************************************************************/
static AL_EParseResult ParseQuantTable(AL_TRbspParser* pRP, TBuffer* pQuant, int32_t segment_length)
{
  int32_t iCurOffset = offset(pRP) >> 3;
  int32_t iEndOffset = iCurOffset + segment_length;

  while(iCurOffset < iEndOffset)
  {
    int32_t precision_flag = u(pRP, 4);

    COMPLY(precision_flag <= 1);

    quant_jpeg_t* pBuf = (quant_jpeg_t*)pQuant->tMD.pVirtualAddr;
    int32_t iID = u(pRP, 4);
    pBuf += iID * AL_JPEG_NUM_QUANT_COEFF;

    Rtos_Memset(pBuf, 0, AL_JPEG_NUM_QUANT_COEFF);

    for(int32_t i = 0; i < AL_JPEG_NUM_QUANT_COEFF; ++i)
      pBuf[i] = u(pRP, 8 << precision_flag);

    iCurOffset = offset(pRP) >> 3;
  }

  return AL_PARSE_OK;
}

/*****************************************************************************/
static AL_EParseResult ParseHuffmanTable(AL_TDecJpegParam* pJP, AL_TRbspParser* pRP, TBuffer* pHuff, int32_t segment_length)
{
  int32_t iCurOffset = offset(pRP) >> 3;
  int32_t iEndOffset = iCurOffset + segment_length;

  while(iCurOffset < iEndOffset)
  {
    int32_t IsACTable = u(pRP, 4);
    uint8_t* pBuf = pHuff->tMD.pVirtualAddr + (IsACTable ? HUFFMAN_AC_OFFSET : HUFFMAN_DC_OFFSET);

    int32_t iID = u(pRP, 4);
    pBuf += iID * HUFFMAN_TABLE_SIZE;

    Rtos_Memset(pBuf, 0, IsACTable ? HUFFMAN_AC_SIZE : HUFFMAN_DC_SIZE);
    int32_t iNumOffset = iID * 2 + IsACTable;

    for(int32_t i = 0; i < 16; ++i)
      pJP->tJpeg.iNumHuff[iNumOffset][i] = u(pRP, 8);

    for(int32_t i = 0; i < 16; ++i)
    {
      for(int32_t j = 0; j < pJP->tJpeg.iNumHuff[iNumOffset][i]; ++j)
        *pBuf++ = u(pRP, 8);
    }

    iCurOffset = offset(pRP) >> 3;
  }

  return AL_PARSE_OK;
}

/*****************************************************************************/
static void BuildMinMaxTable(AL_TDecJpegParam* pJP, TBuffer* pMinMaxVal)
{
  uint16_t* pBufOutCode = (uint16_t*)pMinMaxVal->tMD.pVirtualAddr;
  uint8_t* pBufOutValPtr = pMinMaxVal->tMD.pVirtualAddr + VALPTR_OFFSET;

  for(int32_t iTab = 0; iTab < 2; ++iTab)
  {
    for(int32_t IsAC = 0; IsAC < 2; ++IsAC)
    {
      int32_t iNumOffset = iTab * 2 + IsAC;
      int32_t* pBITS = pJP->tJpeg.iNumHuff[iNumOffset];

      /* Figure C.1: make table of Huffman code length for each symbol */
      int32_t p = 0;
      char huffsize[257];
      unsigned int huffcode[257];
      unsigned int code;

      for(int32_t l = 1; l <= 16; l++)
      {
        int32_t i = (int)pBITS[l - 1];

        while(i--)
          huffsize[p++] = (char)l;
      }

      huffsize[p] = 0;

      /* Figure C.2: generate the codes themselves */
      code = 0;
      int32_t si = huffsize[0];
      p = 0;

      while(huffsize[p])
      {
        while(((int)huffsize[p]) == si)
        {
          huffcode[p++] = code;
          code++;
        }

        code <<= 1;
        si++;
      }

      int32_t j = 0;

      for(int32_t i = 0; i < 16; ++i)
      {
        if(pBITS[i] > 0)
        {
          *pBufOutValPtr++ = j;
          *pBufOutCode++ = huffcode[j];
          j += pBITS[i];
          *pBufOutCode++ = huffcode[j - 1];
        }
        else
        {
          *pBufOutValPtr++ = 0;
          *pBufOutCode++ = 0;
          *pBufOutCode++ = 0xFFFF;
        }
      }
    }
  }
}

static void ResetQuantTable(uint8_t* pBuf)
{
  uint32_t* pTmp = (uint32_t*)pBuf;
  uint32_t uSize = AL_JPEG_QUANT_BUF_SIZE / sizeof(uint32_t);

  while(uSize--)
    *pTmp++ = 0xBAADF00D;
}

/*****************************************************************************/
AL_EParseResult AL_JPEG_ParseHeaders(AL_TDecJpegParam* pJP, AL_TRbspParser* pRP, TBuffer* pQuant, TBuffer* pHuff, TBuffer* pMinMaxVal)
{
  EJpeg_Marker eMarker = UNKNOWN_MARKER;
  (void)pQuant;
  (void)pHuff;
  (void)pMinMaxVal;
  ResetQuantTable(pQuant->tMD.pVirtualAddr);

  while(!IsSliceData(eMarker) && get_avail_size(pRP) >= 32)
  {
    eMarker = u(pRP, 16);

    while(eMarker == 0xFFFF)
      eMarker = ((eMarker & 0xFF) << 8) | u(pRP, 8);

    int32_t segment_length = u(pRP, 16) - 2;

    if(IsFrameHeader(eMarker))
    {
      if(eMarker == SOF3_MARKER)
        pJP->tJpeg.lossless = true;

      COMPLY(ParseFrameHeader(pJP, pRP) == AL_PARSE_OK);
    }
    else if(eMarker == DNL_MARKER)
      pJP->picture_height = u(pRP, 16);
    else if(eMarker == SOS_MARKER)
      COMPLY(ParseScanHeader(pJP, pRP) == AL_PARSE_OK);
    else if(eMarker == DQT_MARKER)
      COMPLY(ParseQuantTable(pRP, pQuant, segment_length) == AL_PARSE_OK);
    else if(eMarker == DHT_MARKER)
      COMPLY(ParseHuffmanTable(pJP, pRP, pHuff, segment_length) == AL_PARSE_OK);
    else if(eMarker == DRI_MARKER)
      pJP->tJpeg.restart_interval = u(pRP, 16);
    else
      skip(pRP, segment_length * 8);
  }

  BuildMinMaxTable(pJP, pMinMaxVal);
  return AL_PARSE_OK;
}
