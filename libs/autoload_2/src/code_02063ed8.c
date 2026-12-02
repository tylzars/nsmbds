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
extern Unk02084418 data_02084418[];
extern Unk02084418 data_0208441a[];
extern Unk02084418 data_0208441c[];
extern u32 data_0209427c;
extern u32 data_02094280;
extern u32 data_02094284;
extern u32 data_02094288;
extern u32 data_0209428c;
extern u32 data_02094290;
extern s32 data_02094294;

extern void MI_WaitDma(u32 a);
extern void MI_DmaCopy32(u32 a, const void *b, void *c, u32 d);

void func_02063f88(s32 a, u32 b, s32 c) {
    u32 m;
    Unk02063b4c *d;
    d = (Unk02063b4c *) (&data_027e0088[a]);
    d->mUnk_00 = b;
    m = 1 << a + 3;
    d = (Unk02063b4c *) (&data_027e0090[a]);
    d->mUnk_00 = c;
    OS_EnableIrqMask(m);
    d = &data_027e008c[a];
    d->mUnk_00 = 1;
}

// non-matching: str r2, [r0, #3964] and str r1, [r0, #2432] from one base in r0, not add r0, ip, #12288 and add r0, ip, #16256 with str r2, [r0, -r1]; size 0x24 vs 0x34
extern u8 data_00000600[];

void func_02063f54(void) {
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
