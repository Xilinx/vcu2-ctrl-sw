// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "lib_common/BufferV4L2Meta.h"
#include "lib_rtos/lib_rtos.h"

static bool destroy(AL_TMetaData* pMeta)
{
  AL_TV4L2MetaData* pV4L2Meta = (AL_TV4L2MetaData*)pMeta;
  Rtos_Free(pV4L2Meta);
  return true;
}

AL_TV4L2MetaData* AL_V4L2MetaData_Clone(AL_TV4L2MetaData const* pMeta)
{
  if(!pMeta)
    return NULL;

  AL_TV4L2MetaData* pV4L2Meta = AL_V4L2MetaData_Create();

  if(!pV4L2Meta)
    return NULL;

  pV4L2Meta->timestamp = pMeta->timestamp;
  pV4L2Meta->last = pMeta->last;
  pV4L2Meta->timeCode = pMeta->timeCode;

  return pV4L2Meta;
}

static AL_TMetaData* clone(AL_TMetaData const* pMeta)
{
  return (AL_TMetaData*)AL_V4L2MetaData_Clone((AL_TV4L2MetaData const*)pMeta);
}

AL_TV4L2MetaData* AL_V4L2MetaData_Create(void)
{
  AL_TV4L2MetaData* pMeta = (AL_TV4L2MetaData*)Rtos_Malloc(sizeof(*pMeta));

  if(!pMeta)
    return NULL;

  pMeta->tMeta.eType = AL_META_TYPE_V4L2;
  pMeta->tMeta.MetaDestroy = destroy;
  pMeta->tMeta.MetaClone = clone;
  pMeta->timestamp = 0;
  pMeta->last = 0;

  Rtos_Memset(&pMeta->timeCode, 0, sizeof(AL_TV4L2TimeCode));

  return pMeta;
}
