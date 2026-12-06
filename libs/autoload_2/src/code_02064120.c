#include "code_02064120.h"
#include "registers.h"
#include "code_02066e98.h"
#include "code_01ffa438.h"

#include "autoload_3/data_02094248.h"
#include "autoload_3/data_02094264.h"
#include "code_0206f53c.h"

extern void OSi_AllocateCartridgeBus(void);
extern void OSi_FreeCartridgeBus(void);
extern void WaitByLoop(s32 a);
extern u32 OS_DisableInterrupts_IrqAndFiq(void);
extern u32 OS_RestoreInterrupts_IrqAndFiq(u32 a);
extern s32 MI_SwapWord(u16 a, OSLockWord *b);

void OS_InitLock(void) {
    OSLockWord *p;

    if (data_02094298 != 0) {
        return;
    }
    data_02094298 = 1;
    ((OSSystemWork *) 0x027ffc00)->mLockInit.mLockFlag = 0;
    OS_LockByWord(0x7e, &((OSSystemWork *) 0x027ffc00)->mLockInit, 0);
    p = &((OSSystemWork *) 0x027ffc00)->mLockInit;
    if (p->mExtension != 0) {
        do {
            WaitByLoop(0x400);
        } while (p->mExtension != 0);
    }
    ((OSSystemWork *) 0x027ffc00)->mLockIdFlagMain[0] = -1;
    ((OSSystemWork *) 0x027ffc00)->mLockIdFlagMain[1] = -0x10000;
    MIi_CpuClear32(0, (u32 *)(&((OSSystemWork *) 0x027ffc00)->mLockVramC), 0x28);
    reg_MI_EXMEMCNT |= 0x800;
    reg_MI_EXMEMCNT |= 0x80;
    OS_UnlockByWord(0x7e, &((OSSystemWork *) 0x027ffc00)->mLockInit, 0);
    OS_LockByWord(0x7f, &((OSSystemWork *) 0x027ffc00)->mLockInit, 0);
}

s32 OSi_DoLockByWord(u16 a, OSLockWord *b, void (*c)(void), s32 d) {
    s32 r = OSi_DoTryLockByWord(a, b, c, d);

    if (r > 0) {
        do {
            WaitByLoop(0x400);
            r = OSi_DoTryLockByWord(a, b, c, d);
        } while (r > 0);
    }
    return r;
}

s32 OS_LockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void)) {
    return OSi_DoLockByWord(lockID, lockp, ctrlFuncp, 0);
}

s32 OSi_DoUnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), s32 disableFiq) {
    u32 e;

    if (lockID != lockp->mOwnerID) {
        return -2;
    }
    if (disableFiq != 0) {
        e = OS_DisableInterrupts_IrqAndFiq();
    } else {
        e = OS_DisableInterrupts();
    }
    lockp->mOwnerID = 0;
    if (ctrlFuncp != 0) {
        ctrlFuncp();
    }
    lockp->mLockFlag = 0;
    if (disableFiq != 0) {
        OS_RestoreInterrupts_IrqAndFiq(e);
    } else {
        OS_RestoreInterrupts(e);
    }
    return 0;
}

s32 OS_UnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void)) {
    return OSi_DoUnlockByWord(lockID, lockp, ctrlFuncp, 0);
}

s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), s32 disableFiq) {
    u32 e;
    s32 r;

    if (disableFiq != 0) {
        e = OS_DisableInterrupts_IrqAndFiq();
    } else {
        e = OS_DisableInterrupts();
    }
    r = MI_SwapWord(lockID, lockp);
    if (r == 0) {
        if (ctrlFuncp != 0) {
            ctrlFuncp();
        }
        lockp->mOwnerID = lockID;
    }
    if (disableFiq != 0) {
        OS_RestoreInterrupts_IrqAndFiq(e);
    } else {
        OS_RestoreInterrupts(e);
    }
    return r;
}

s32 OS_UnlockCartridge(u16 lockID) {
    return OSi_DoUnlockByWord(lockID, &((OSSystemWork *) 0x027ffc00)->mLockCartridge, OSi_FreeCartridgeBus, 1);
}

s32 OS_TryLockCartridge(u16 lockID) {
    return OSi_DoTryLockByWord(lockID, &((OSSystemWork *) 0x027ffc00)->mLockCartridge, OSi_AllocateCartridgeBus, 1);
}
