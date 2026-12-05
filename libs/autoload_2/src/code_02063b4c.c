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

void GX_BeginLoadTex(void) {
    s32 r = GX_ResetBankForTex();

    data_02094288 = r;
    data_0209427c = data_02084418[r].mUnk_00 << 12;
    data_0209428c = data_02084418[r].mUnk_02 << 12;
    data_02094290 = data_02084418[r].mUnk_04 << 12;
}

void GX_LoadTex(const void *src, u32 offset, u32 size) {
    u32 e;
    u32 f;
    u8 *d = (u8 *) data_0209428c;

    if (d == 0) {
        f = data_0209427c + offset;
    } else {
        e = data_02094290;
        if (offset + size < e) {
            f = data_0209427c + offset;
        } else if (offset >= e) {
            f = (u32) d + offset - e;
        } else {
            u32 n = e - offset;

            f = data_0209427c + offset;
            if (data_02085714 != -1 && n > 0x30) {
                MI_DmaCopy32(data_02085714, src, (void *) f, n);
            } else {
                MIi_CpuCopy32((const u32 *)src, (u32 *)((void *) f), n);
            }
            if (data_02085714 != -1) {
                MI_DmaCopy32Async(data_02085714, (u8 *) src + n, d, size - n, 0, 0);
            } else {
                MIi_CpuCopy32((const u32 *)((u8 *) src + n), (u32 *)d, size - n);
            }
            return;
        }
    }
    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, src, (void *) f, size, 0, 0);
    } else {
        MIi_CpuCopy32((const u32 *)src, (u32 *)((void *) f), size);
    }
}

void GX_EndLoadTex(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    GX_SetBankForTex(data_02094288);
    data_02094290 = 0;
    data_0209428c = 0;
    data_0209427c = 0;
    data_02094288 = 0;
}

void GX_BeginLoadTexPltt(void) {
    s32 r = GX_ResetBankForTexPltt();

    data_02094284 = r;
    data_02094280 = data_02084408[r >> 4] << 12;
}

void GX_LoadTexPltt(const void *a, u32 b, u32 c) {
    u32 d = data_02094280 + b;

    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, a, (void *) d, c, 0, 0);
    } else {
        MIi_CpuCopy32((const u32 *)a, (u32 *)((void *) d), c);
    }
}

void GX_EndLoadTexPltt(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    GX_SetBankForTexPltt(data_02094284);
    data_02094284 = 0;
    data_02094280 = 0;
}
