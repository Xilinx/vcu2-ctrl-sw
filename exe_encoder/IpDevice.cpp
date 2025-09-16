// SPDX-FileCopyrightText: © 2025 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "IpDevice.hpp"

#include <stdexcept>
#include "lib_app/AllocatorHelper.hpp"
#include "lib_app/utils.hpp"
#include <algorithm>
#include <sstream>

extern "C"
{
#include "lib_fpga/DmaAlloc.h"
#include "lib_log/TimerSoftware.h"
#include "lib_rtos/utils.h"
}

using namespace std;

extern "C"
{
#include "lib_encode/LibEncoderRiscv.h"
}

void CIpDevice::ConfigureRiscv(CIpDeviceParam& param)
{
  int32_t iEncDevicePathscount;
  uint32_t const sw_version = (uint32_t)((AL_VERSION_MAJOR << 20) + (AL_VERSION_MINOR << 12) + (AL_VERSION_PATCH));
  uint32_t fw_version;

  m_pScheduler = nullptr;
  m_ctx = nullptr;

  iEncDevicePathscount = param.pCfgFile->RunInfo.encDevicePaths.size();

  for(int32_t i = (iEncDevicePathscount - 1); i >= 0; --i)
  {
    const char* sDevicePath = param.pCfgFile->RunInfo.encDevicePaths[i].c_str();
    m_ctx = AL_Riscv_Encode_CreateCtx(sDevicePath);

    if(m_ctx)
      break;
    Rtos_Log(AL_LOG_INFO, "Failed to open device '%s'", sDevicePath);
  }

  if(!m_ctx)
    throw std::runtime_error("Failed to create context");

  fw_version = AL_Riscv_Encode_Get_FwVersion(m_ctx);

  if(!fw_version || (fw_version != sw_version))
    throw runtime_error("FW Version " + VersionToStr(fw_version) + ", it should be " + VersionToStr(sw_version));

  AL_TAllocator* pRiscvAllocator = AL_Riscv_Encode_DmaAlloc_Create(m_ctx);
  m_pTimer = nullptr;

  if(!pRiscvAllocator)
    throw runtime_error("Can't find dma allocator");

  m_pAllocator.reset(pRiscvAllocator, &AL_Allocator_Destroy);
}

CIpDevice::~CIpDevice(void)
{
  if(m_pScheduler)
    AL_IEncScheduler_Destroy(m_pScheduler);

  if(m_pTimer)
    AL_ITimer_Deinit(m_pTimer);

  if(m_ctx)
    AL_Riscv_Encode_DestroyCtx(m_ctx);

}

void CIpDevice::Configure(CIpDeviceParam& param)
{

  if(param.eDeviceType == AL_EDeviceType::AL_DEVICE_TYPE_EMBEDDED)
  {
    ConfigureRiscv(param);
    return;
  }

  throw runtime_error("No support for this scheduling type");
}

