// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include <errno.h>
#include "lib_rtos/lib_rtos.h"
#include "lib_common/I_Driver.h"

static int32_t Open(AL_IDriver* driver, char const* device)
{
  (void)driver;
  return (int32_t)(intptr_t)Rtos_DriverOpen(device);
}

static void Close(AL_IDriver* driver, int32_t fd)
{
  (void)driver;
  Rtos_DriverClose((void*)(intptr_t)fd);
}

static AL_EDriverError ErrnoToDriverError(int32_t err)
{
  if(err == ENOMEM)
    return DRIVER_ERROR_NO_MEMORY;

  if(err == EINVAL || err == EPERM)
    return DRIVER_ERROR_CHANNEL;

  return DRIVER_ERROR_UNKNOWN;
}

static AL_EDriverError PostMessage(AL_IDriver* driver, int32_t fd, uint32_t messageId, void* data, bool isBlocking)
{
  (void)driver;

  while(true)
  {
    int32_t iRet;

    if(messageId != AL_POLL_MSG)
      iRet = Rtos_DriverIoctl((void*)(intptr_t)fd, messageId, data);
    else
    {
      Rtos_PollCtx* ctx = (Rtos_PollCtx*)data;
      iRet = Rtos_DriverPoll((void*)(intptr_t)fd, ctx);

      if(iRet == 0)
        return DRIVER_TIMEOUT;
    }

    int32_t errdrv = errno;

    if(iRet < 0)
    {
      /* posix -> EAGAIN == EWOULDBLOCK */
      if(((errdrv == EAGAIN) && isBlocking) || (errdrv == EINTR))
        continue;
      return ErrnoToDriverError(errdrv);
    }

    return DRIVER_SUCCESS;
  }
}

static AL_TDriverVTable const hardwareDriverVtable =
{
  &Open,
  &Close,
  &PostMessage,
};

static AL_IDriver hardwareDriver =
{
  &hardwareDriverVtable
};

AL_IDriver* AL_GetHardwareDriver(void)
{
  return &hardwareDriver;
}
