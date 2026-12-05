#include "code_02063b4c.h"
#include "code_02066a60.h"
#include "code_02066e98.h"
#include "code_01ff80e0.h"
#include "code_02060f04.h"

extern u8 data_027e0000[];
extern Unk02063b4c data_027e0088[];
extern Unk02063b4c data_027e008c[];
extern Unk02063b4c data_027e0090[];
extern u32 data_02085714;
extern u16 data_02084408[];
extern Unk02084418 data_02084418[16];
#include "autoload_3/data_02094248.h"
#include "autoload_3/data_02094264.h"

extern void MI_WaitDma(u32 a);
extern void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);

void OSi_EnterTimerCallback(s32 timerNo, u32 callback, s32 arg) {
    u32 m;
    Unk02063b4c *d;
    d = (Unk02063b4c *) (&data_027e0088[timerNo]);
    d->mUnk_00 = callback;
    m = 1 << timerNo + 3;
    d = (Unk02063b4c *) (&data_027e0090[timerNo]);
    d->mUnk_00 = arg;
    OS_EnableIrqMask(m);
    d = &data_027e008c[timerNo];
    d->mUnk_00 = 1;
}

extern u8 data_00000600[];

void OS_SetIrqStackChecker(void) {
    *(u32 *) ((u32) data_027e0000 + 0x3000 + 0xf7c) = 0xfddb597d;
    *(u32 *) ((u32) data_027e0000 + 0x3f80 - (u32) data_00000600) = 0x7bf9dd5b;
}

s32 func_02063ed8(void) {
    u32 *p = (u32 *) ((u32) data_027e0000 + 0x3f80 - (u32) data_00000600);

    if (*p != 0x7bf9dd5b) {
        return 1;
    }
    if (data_02094294 != 0 && *(u32 *) (data_02094294 + (u32) p) != 0x597dfbd9) {
        return 2;
    }
    if (*(u32 *) ((u32) data_027e0000 + 0x3000 + 0xf7c) != 0xfddb597d) {
        return 3;
    }
    return 0;
}
