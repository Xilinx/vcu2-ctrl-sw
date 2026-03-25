// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#pragma once
#include <functional>
#include <set>
#include <string>
#include <vector>
#include "lib_app/utils.hpp"
#include "IpDeviceCommon.hpp"

extern "C"
{
#include "lib_decode/lib_decode.h"
#include "lib_common_dec/DecChanParam.h"
}

typedef struct AL_IDecScheduler AL_IDecScheduler;

/*****************************************************************************/
class CIpDevice : public I_IpDevice
{
public:
  CIpDevice(CIpDeviceParam const& param, AL_EDeviceType eDeviceType, std::set<std::string> tDevices);
  ~CIpDevice();

  AL_EDeviceType GetDeviceType();
  void* GetScheduler() override;
  AL_RiscV_Ctx GetCtx() override;
  AL_TAllocator* GetAllocator() override;
  AL_ITimer* GetTimer() override;

  CIpDevice(CIpDevice const &) = delete;
  CIpDevice & operator = (CIpDevice const &) = delete;

private:
  std::set<std::string> const m_tDevices;
  std::vector<std::string> m_tSelectedDevices;
  AL_EDeviceType m_eDeviceType;
  AL_IDecScheduler* m_pScheduler = nullptr;
  std::shared_ptr<AL_TAllocator> m_pAllocator = nullptr;
  AL_RiscV_Ctx m_ctx = nullptr;
  AL_ITimer* m_pTimer = nullptr;

  void ConfigureRiscv();
  void ConfigureMultiInstance(CIpDeviceParam const& param);
};

inline void* CIpDevice::GetScheduler(void)
{
  return m_pScheduler;
}

inline AL_RiscV_Ctx CIpDevice::GetCtx(void)
{
  return m_ctx;
}

inline AL_TAllocator* CIpDevice::GetAllocator(void)
{
  return m_pAllocator.get();
}

inline AL_ITimer* CIpDevice::GetTimer(void)
{
  return m_pTimer;
}

