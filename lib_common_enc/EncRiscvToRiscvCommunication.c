// SPDX-FileCopyrightText: © 2026 Allegro DVT <github-ip@allegrodvt.com>
// SPDX-License-Identifier: MIT

#include "lib_common/I_Communication.h"
#include "lib_rtos/lib_rtos.h"
#include "lib_rtos/types.h"

typedef struct AL_TEncRiscvToRiscvCommunication
{
  AL_ICommunication tICommunication;
}AL_TEncRiscvToRiscvCommunication;

static AL_HANDLE Open(AL_ICommunication* pICommunication, AL_ECommunicationError* pError)
{
  if(pError == NULL)
    return NULL;

  AL_TEncRiscvToRiscvCommunication* pCommunication = (AL_TEncRiscvToRiscvCommunication*)pICommunication;
  (void)pCommunication;

  *pError = AL_COMMUNICATION_SUCCESS;

  return NULL;
}

static void Close(AL_ICommunication* pICommunication, AL_HANDLE hCommunicationLine)
{
  (void)hCommunicationLine;
  AL_TEncRiscvToRiscvCommunication* pCommunication = (AL_TEncRiscvToRiscvCommunication*)pICommunication;
  (void)pCommunication;
}

static AL_ECommunicationError PostMessage(AL_ICommunication* pICommunication, AL_HANDLE hCommunicationLine, uint32_t messageId, void* data, bool isBlocking)
{
  (void)hCommunicationLine;
  (void)messageId;
  (void)data;
  (void)isBlocking;
  AL_TEncRiscvToRiscvCommunication* pCommunication = (AL_TEncRiscvToRiscvCommunication*)pICommunication;
  (void)pCommunication;

  // TODO: add risc implementation of message
  // TODO: reuse AL_MCU_<> in allegro_ioctl_mcu_dec -> message_id aren't directly link to ioctl
  // and can be re-use for other purposes

  return AL_COMMUNICATION_ERROR_UNKNOWN;
}

static void Destroy(AL_ICommunication* pICommunication)
{
  AL_TEncRiscvToRiscvCommunication* pCommunication = (AL_TEncRiscvToRiscvCommunication*)pICommunication;
  Rtos_Free(pCommunication);
}

static AL_TCommunicationVTable const s_RiscvToRiscvCommunicationVTable =
{
  .pfnOpen = &Open,
  .pfnClose = &Close,
  .pfnPostMessage = &PostMessage,
  .pfnDestroy = &Destroy
};

AL_ICommunication* AL_CreateEncRiscvToRiscvCommunication(void)
{
  AL_TEncRiscvToRiscvCommunication* pCommunication = Rtos_Malloc(sizeof(*pCommunication));

  if(pCommunication == NULL)
    return NULL;

  pCommunication->tICommunication.vtable = &s_RiscvToRiscvCommunicationVTable;

  return (AL_ICommunication*)pCommunication;
}
