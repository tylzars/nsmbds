#include "code_02063b4c.h"
#include "code_02066a60.h"
#include "code_02066e98.h"
#include "code_01ff80e0.h"
#include "code_02060f04.h"

extern u8 gWordBase[];
#include "autoload_3/vram_bank_masks.h"
#include "autoload_3/thread_and_vram_state.h"

void OSi_EnterTimerCallback(s32 timerNo, u32 callback, s32 arg) {
    u32 m;
    Unk02063b4c *d;
    d = &data_027e0088[timerNo];
    d->mUnk_00 = callback;
    m = 1 << timerNo + 3;
    d = &data_027e0090[timerNo];
    d->mUnk_00 = arg;
    OS_EnableIrqMask(m);
    d = &data_027e008c[timerNo];
    d->mUnk_00 = 1;
}

extern void SDK_IRQ_STACKSIZE(void);

void OS_SetIrqStackChecker(void) {
    *(u32 *) ((u32) gWordBase + 0x3000 + 0xf7c) = 0xfddb597d;
    *(u32 *) ((u32) gWordBase + 0x3f80 - (u32) SDK_IRQ_STACKSIZE) = 0x7bf9dd5b;
}

s32 GetIrqStackErrorNumber(void) {
    u32 *p = (u32 *) ((u32) gWordBase + 0x3f80 - (u32) SDK_IRQ_STACKSIZE);

    if (*p != 0x7bf9dd5b) {
        return 1;
    }
    if (gIrqStackCheckOffset != 0 && *(u32 *) (gIrqStackCheckOffset + (u32) p) != 0x597dfbd9) {
        return 2;
    }
    if (*(u32 *) ((u32) gWordBase + 0x3000 + 0xf7c) != 0xfddb597d) {
        return 3;
    }
    return 0;
}
