#include "code_02065670.h"
#include "code_01ffa438.h"
#include "code_02063ff8.h"
#include "code_0206f53c.h"

s32 OS_TryLockCartridge(u16 lockID);
s32 OS_UnlockCartridge(u16 lockID);
u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);

// Repeats, each pass between OS_DisableInterrupts and OS_RestoreInterrupts, until OS_UnlockCartridge has been called
// (it is when OS_TryLockCartridge returns 0). The result has bit 24 set when two words at fixed addresses are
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
        if ((OS_ReadOwnerOfLockWord(&SYSTEM_WORK->mLockCartridge) & 0x40) != 0 ||
            (lockResult = OS_TryLockCartridge(cartLockId)) == 0) {
            if (*(u32 *) 0x8000000 == 0x544e494e && *(u32 *) 0x8000004 == 0x4f444e45) {
                deviceType = 0x1000000;
            } else {
                deviceType = 0x2000000;
            }
            if (lockResult == 0) {
                OS_UnlockCartridge(cartLockId);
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
