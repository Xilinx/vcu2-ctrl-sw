// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

/**************************************************************************//*!
   \addtogroup Buffers
   @{
   \file
 *****************************************************************************/

#pragma once

#include "lib_common/BufferMeta.h"

/*************************************************************************//*!
   \brief V4L2 Metadata
*****************************************************************************/
typedef struct AL_t_V4L2TimeCode
{
  uint32_t type;
  uint32_t flags;
  uint8_t frames;
  uint8_t seconds;
  uint8_t minutes;
  uint8_t hours;
  uint8_t userbits[4];
}AL_TV4L2TimeCode;

typedef struct AL_t_V4L2MetaData
{
  AL_TMetaData tMeta;
  uint64_t timestamp;
  AL_TV4L2TimeCode timeCode;
  bool last;
}AL_TV4L2MetaData;

/*************************************************************************//*!
   \brief Create a v4l2 metadata.
*****************************************************************************/
AL_TV4L2MetaData* AL_V4L2MetaData_Create(void);
AL_TV4L2MetaData* AL_V4L2MetaData_Clone(AL_TV4L2MetaData const* pMeta);

/*@}*/
