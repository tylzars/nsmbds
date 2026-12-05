#include "code_0206cf30.h"

u32 PM_SendUtilityCommandAsync(u32 number, PMCallback callback, void *arg);
void PMi_DummyCallback(u32 result, void *arg);
void PMi_WaitBusy(void);
u32 PMi_WriteRegister(u16 registerAddr, u16 data);
u32 PMi_ReadRegister(u16 registerAddr, u16 *buffer);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, s32 err);

// Sends the power-off utility command (14) and returns.
u32 PM_ForceToPowerOffAsync(PMCallback callback, void *arg) {
    return PM_SendUtilityCommandAsync(0xe, callback, arg);
}

// Sends the power-off utility command (14) and waits for the reply.
u32 PM_ForceToPowerOff(void) {
    u32 replyCode;
    u32 sendStatus;

    sendStatus = PM_ForceToPowerOffAsync(PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}

// Writes register 2 and waits for the reply; start-up code passes 1 after initialising the microphone.
u32 PM_SetAmp(u32 status) {
    return PMi_WriteRegister(2, status);
}

// Writes register 3 and waits for the reply; the microphone set-up passes 3.
u32 PM_SetAmpGain(u32 gain) {
    return PMi_WriteRegister(3, gain);
}

// Reads register 0 and stores bit 0x8 through top and bit 0x4 through bottom as 0 or 1. Returns the read result.
u32 PM_GetBackLight(u32 *top, u32 *bottom) {
    u16 registerValue;
    u32 result;

    result = PMi_ReadRegister(0, &registerValue);
    if (result != 0) {
        return result;
    }
    if (top != 0) {
        *top = (registerValue & 8) != 0 ? 1 : 0;
    }
    if (bottom != 0) {
        *bottom = (registerValue & 4) != 0 ? 1 : 0;
    }
    return result;
}

// Sends one word on tag 8, retrying until the FIFO accepts it.
void PMi_SendPxiData(u32 data) {
    while (PXI_SendWordByFifo(8, data, 0) != 0) {
    }
}
