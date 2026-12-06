#include "main/code_020247a8.h"
#include "main/code_02007f70.h"
#include "code_02066e98.h"
#include "code_02063894.h"
#include "code_0204430c.h"
#include "registers.h"
#include "main/code_02025f50.h"
#include "main/code_02008a6c.h"

#pragma thumb on
const u8 data_02026cc8[12] = {0x8, 0x10, 0x20, 0x40, 0x10, 0x20, 0x20, 0x40, 0x8, 0x8, 0x10, 0x20};
const u8 data_02026cd4[12] = {0x8, 0x10, 0x20, 0x40, 0x8, 0x8, 0x10, 0x20, 0x10, 0x20, 0x20, 0x40};

void func_0202499c(void) {
    if (gOamBufferFirstScreen == 0) {
        gOamBufferFirstScreen = (Unk020247c8 *) func_02044a8c(0x400, 32);
    }
    if (gOamBufferSecondScreen == 0) {
        gOamBufferSecondScreen = (Unk020247c8 *) func_02044a8c(0x400, 32);
    }
    func_0202486c();
}

void UploadOam(void) {
    if (data_0208b5f8 != 0) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            GX_LoadOAM(gOamBufferFirstScreen, 0, 0x400);
            return;
        }
        GX_LoadOAM(gOamBufferSecondScreen, 0, 0x400);
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
        GX_LoadOAM(gOamBufferFirstScreen, 0, 0x400);
        GXS_LoadOAM(gOamBufferSecondScreen, 0, 0x400);
        return;
    }
    GX_LoadOAM(gOamBufferSecondScreen, 0, 0x400);
    GXS_LoadOAM(gOamBufferFirstScreen, 0, 0x400);
}

void func_020248dc(void) {
    FlushCacheRangeOrAll(gOamBufferFirstScreen, 0x400);
    FlushCacheRangeOrAll(gOamBufferSecondScreen, 0x400);
}

void func_0202486c(void) {
    Unk020247c8 *p = gOamBufferFirstScreen;
    p->mUnk_00 = 0xc0;
    p->mUnk_04 = 0;
    MIi_CpuCopy32(gOamBufferFirstScreen, gOamBufferFirstScreen + 1, 24);
    MIi_CpuCopyFast(gOamBufferFirstScreen, gOamBufferFirstScreen + 4, 0x3e0);
    MIi_CpuCopyFast(gOamBufferFirstScreen, gOamBufferSecondScreen, 0x400);
    data_0208b600 = 0;
    data_0208b610 = 0;
    data_0208b60c = 0;
    data_0208b5fc = 0;
}

static inline u32 func_020247c8_inline(s32 k, s32 j, u32 b) {
    return (b - (func_020247b8(j, k) >> 1) & 0x1ff) << 16;
}

void func_020247c8(u32 a, u32 b, u32 c, u32 d, u32 e, s32 f, u32 g) {
    s32 j;
    Unk020247c8 *i;
    s32 *h;
    s32 k;
    if (a == 0) {
        h = &data_0208b610;
        j = *h;
        if (j >= 128) {
            return;
        }
        i = gOamBufferFirstScreen + j;
    } else {
        h = &data_0208b600;
        j = *h;
        if (j >= 128) {
            return;
        }
        i = gOamBufferSecondScreen + j;
    }
    j = (f & 0xc000) >> 14;
    c = (u32) (c - (func_020247a8(j, (s32) (((u32) f & 0xc0000000) >> 30)) >> 1));
    c = (u32) c;
    k = func_020247c8_inline(((u32) f & 0xc0000000) >> 30, (s64) j, b);
    i->mUnk_00 = k | (f | c & 0xff);
    i->mUnk_04 = e << 12 | (d | g << 10);
    *h = *h + 1;
}

u8 func_020247b8(u32 a, u32 b) {
    return (data_02026cc8 + b)[a * 4];
}

u8 func_020247a8(u32 a, u32 b) {
    return (data_02026cd4 + b)[a * 4];
}
#pragma thumb off

u8 data_0208b5f8;
Unk020247c8 *gOamBufferFirstScreen;
Unk020247c8 *gOamBufferSecondScreen;
s32 data_0208b610;
s32 data_0208b5fc;
s32 data_0208b60c;
s32 data_0208b600;
