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

void func_02063e34(void) {
    s32 r = func_02061204();

    data_02094288 = r;
    data_0209427c = data_02084418[r].mUnk_00 << 12;
    data_0209428c = data_0208441a[r].mUnk_00 << 12;
    data_02094290 = data_0208441c[r].mUnk_00 << 12;
}

void func_02063cd0(const void *a, u32 b, u32 c) {
    u32 e;
    u32 f;
    u8 *d = (u8 *) data_0209428c;

    if (d == 0) {
        f = data_0209427c + b;
    } else {
        e = data_02094290;
        if (b + c < e) {
            f = data_0209427c + b;
        } else if (b >= e) {
            f = (u32) d + b - e;
        } else {
            u32 n = e - b;

            f = data_0209427c + b;
            if (data_02085714 != -1 && n > 0x30) {
                MI_DmaCopy32(data_02085714, a, (void *) f, n);
            } else {
                MIi_CpuCopy32((const u32 *)a, (u32 *)((void *) f), n);
            }
            if (data_02085714 != -1) {
                MI_DmaCopy32Async(data_02085714, (u8 *) a + n, d, c - n, 0, 0);
            } else {
                MIi_CpuCopy32((const u32 *)((u8 *) a + n), (u32 *)d, c - n);
            }
            return;
        }
    }
    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, a, (void *) f, c, 0, 0);
    } else {
        MIi_CpuCopy32((const u32 *)a, (u32 *)((void *) f), c);
    }
}

void func_02063c60(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    func_02061588(data_02094288);
    data_02094290 = 0;
    data_0209428c = 0;
    data_0209427c = 0;
    data_02094288 = 0;
}

void func_02063c18(void) {
    s32 r = func_020611f0();

    data_02094284 = r;
    data_02094280 = data_02084408[r >> 4] << 12;
}

void func_02063ba4(const void *a, u32 b, u32 c) {
    u32 d = data_02094280 + b;

    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, a, (void *) d, c, 0, 0);
    } else {
        MIi_CpuCopy32((const u32 *)a, (u32 *)((void *) d), c);
    }
}

void func_02063b4c(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    func_02061494(data_02094284);
    data_02094284 = 0;
    data_02094280 = 0;
}
