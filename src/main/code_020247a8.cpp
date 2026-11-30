#include "main/code_020247a8.h"
#include "main/code_02007f70.h"
#include "code_02066e98.h"
#include "code_02063894.h"
#include "code_0204430c.h"
#include "registers.h"

#pragma thumb on
void func_0202499c(void) {
    if (data_0208b608 == 0) {
        data_0208b608 = (Unk020247c8 *) func_02044a8c(0x400, 32);
    }
    if (data_0208b604 == 0) {
        data_0208b604 = (Unk020247c8 *) func_02044a8c(0x400, 32);
    }
    func_0202486c();
}

void func_02024904(void) {
    if (data_0208b5f8 != 0) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            GX_LoadOAM(data_0208b608, 0, 0x400);
            return;
        }
        GX_LoadOAM(data_0208b604, 0, 0x400);
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
        GX_LoadOAM(data_0208b608, 0, 0x400);
        GXS_LoadOAM(data_0208b604, 0, 0x400);
        return;
    }
    GX_LoadOAM(data_0208b604, 0, 0x400);
    GXS_LoadOAM(data_0208b608, 0, 0x400);
}

void func_020248dc(void) {
    func_02007684(data_0208b608, 0x400);
    func_02007684(data_0208b604, 0x400);
}

void func_0202486c(void) {
    Unk020247c8 *p = data_0208b608;
    p->mUnk_00 = 0xc0;
    p->mUnk_04 = 0;
    MIi_CpuCopy32((u32 *) data_0208b608, (u32 *) (data_0208b608 + 1), 24);
    func_02066f28((u32 *) data_0208b608, (u32 *) (data_0208b608 + 4), 0x3e0);
    func_02066f28((u32 *) data_0208b608, (u32 *) data_0208b604, 0x400);
    data_0208b600 = 0;
    data_0208b610 = 0;
    data_0208b60c = 0;
    data_0208b5fc = 0;
}

// non-matching: regs, order: lsrs r1, r2, #30 stored to [sp, #4] and asrs r0, r0, #14 stored to [sp, #8] vs asrs r1,
// r2, #14 to [sp, #4] and lsrs r0, r0, #30 to [sp, #8]; c in r5 and i in r6 vs c in r6 and i in r5; 26 words differ
void func_020247c8(u32 a, u32 b, u32 c, u32 d, u32 e, s32 f, u32 g) {
    s32 *h;
    Unk020247c8 *i;
    s32 j;
    s32 k;
    s32 l;
    if (a == 0) {
        h = &data_0208b610;
        l = *h;
        if (l >= 128) {
            return;
        }
        i = data_0208b608 + l;
    } else {
        h = &data_0208b600;
        l = *h;
        if (l >= 128) {
            return;
        }
        i = data_0208b604 + l;
    }
    j = (f & 0xc000) >> 14;
    k = ((u32) f & 0xc0000000) >> 30;
    c -= func_020247a8(j, k) >> 1;
    i->mUnk_00 = ((b - (func_020247b8(j, k) >> 1)) & 0x1ff) << 16 | (f | (c & 0xff));
    i->mUnk_04 = (e << 12) | (d | (g << 10));
    *h = *h + 1;
}

u8 func_020247b8(u32 a, u32 b) {
    return (data_02026cc8 + b)[a * 4];
}

u8 func_020247a8(u32 a, u32 b) {
    return (data_02026cd4 + b)[a * 4];
}
#pragma thumb off
