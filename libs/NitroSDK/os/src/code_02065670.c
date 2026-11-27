#include "code_02065670.h"

s32 func_02064120(u16 lockID);
s32 func_02064140(u16 lockID);
OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
OSIntrMode OS_DisableInterrupts(void);
u16 func_02064080(OSLockWord *lockp);
s32 OS_GetLockID(void);

// Repeats, each pass between OS_DisableInterrupts and OS_RestoreInterrupts, until func_02064140 has been called
// (it is when func_02064120 returns 0). The result has bit 24 set when two words at fixed addresses are
// 0x544e494e and 0x4f444e45, else bit 25.
u32 OSi_GetDeviceType(void) {
    u32 deviceType;
    s32 isDone;
    u16 cartLockId;
    s32 lockResult;
    u32 savedInterrupts;

    isDone = 0;
    cartLockId = OS_GetLockID();
    deviceType = 0;
    do {
        lockResult = -1;
        savedInterrupts = OS_DisableInterrupts();
        if ((func_02064080(&SYSTEM_WORK->mLockCartridge) & 0x40) != 0 ||
            (lockResult = func_02064120(cartLockId)) == 0) {
            if (*(u32 *) 0x8000000 == 0x544e494e && *(u32 *) 0x8000004 == 0x4f444e45) {
                deviceType = 0x1000000;
            } else {
                deviceType = 0x2000000;
            }
            if (lockResult == 0) {
                func_02064140(cartLockId);
                isDone = 1;
            }
        }
        OS_RestoreInterrupts(savedInterrupts);
    } while (isDone == 0);
    return deviceType;
}

// 1 when a halfword is 1; which of two fixed addresses it is read from depends on whether another halfword is 0.
u32 OSi_IsRunOnDebugger(void) {
    u16 *address;

    if (*HW_CHECK_DEBUGGER_SW == 0) {
        address = HW_CHECK_DEBUGGER_BUF1;
    } else {
        address = HW_CHECK_DEBUGGER_BUF2;
    }
    return *address == 1;
}
