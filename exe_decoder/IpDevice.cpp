// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "IpDevice.hpp"

#include <stdexcept>
#include <memory>
#include <set>
#include <cassert>
#include <iostream>
#include <string>

#include "IpDevice.hpp"
#include "IpDeviceCommon.hpp"
#include "lib_app/AllocatorHelper.hpp"
#include "lib_app/console.hpp"
#include "lib_app/utils.hpp"

extern "C"
{
#include "lib_common/Allocator.h"
#include "lib_rtos/utils.h"
#include "lib_fpga/DmaAlloc.h"
#include "lib_log/I_Logger.h"
#include "lib_log/TimerSoftware.h"
}

using namespace std;

extern "C"
{
#include "lib_decode/LibDecoderRiscv.h"
}

void CIpDevice::ConfigureRiscv(void)
{
  uint32_t const sw_version = (uint32_t)((AL_VERSION_MAJOR << 20) + (AL_VERSION_MINOR << 12) + (AL_VERSION_PATCH));
  uint32_t fw_version;

  m_pScheduler = nullptr;
  m_ctx = AL_Riscv_Decode_CreateCtx(this->m_tSelectedDevices.at(0).c_str());

  if(!m_ctx)
    throw std::runtime_error("Failed to create context (trying to use " + this->m_tSelectedDevices.at(0) + ")");

  fw_version = AL_Riscv_Decode_Get_FwVersion(m_ctx);

  if(!fw_version || (fw_version != sw_version))
    throw runtime_error("FW Version " + VersionToStr(fw_version) + ", it should be " + VersionToStr(sw_version));

  AL_TAllocator* pRiscvAllocator = AL_Riscv_Decode_DmaAlloc_Create(m_ctx);
  m_pTimer = nullptr;

  if(!pRiscvAllocator)
    throw runtime_error("Can't find dma allocator");

  m_pAllocator.reset(pRiscvAllocator, &AL_Allocator_Destroy);
}

CIpDevice::~CIpDevice(void)
{
  if(m_pScheduler)
    AL_IDecScheduler_Destroy(m_pScheduler);

  if(m_pTimer)
    AL_ITimer_Deinit(m_pTimer);

  if(m_ctx)
    AL_Riscv_Decode_DestroyCtx(m_ctx);

}

CIpDevice::CIpDevice(CIpDeviceParam const& param, AL_EDeviceType eDeviceType, std::set<std::string> tDevices) :
  m_tDevices(tDevices)
{
  (void)param;
  this->m_eDeviceType = eDeviceType;

  if(m_eDeviceType == AL_EDeviceType::AL_DEVICE_TYPE_EMBEDDED)
  {
    if(this->m_tDevices.size() != 1)
      throw runtime_error("Embedded device doesn't support multi devices");
    this->m_tSelectedDevices.push_back(*m_tDevices.begin());
    ConfigureRiscv();
    return;
  }

  throw runtime_error("No support for this scheduling type");
}

AL_EDeviceType CIpDevice::GetDeviceType(void)
{
  return this->m_eDeviceType;
}
