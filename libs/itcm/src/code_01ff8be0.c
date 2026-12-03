#include "code_01ff8be0.h"
#include "code_01ff8720.h"
#include "code_02059220.h"
#include "code_02066e98.h"


void func_01ff8e44(Unk01ff8e44 *a) {
    Unk01ff8c50 b;

    if ((a->mUnk_00 & 0x10) == 0x10) {
        MIi_CpuClear32(0, (u32 *)a->mUnk_3c, 8);
        MIi_CpuClear32(0, (u32 *)a->mUnk_44, 8);
        MIi_CpuClear32(0, (u32 *)a->mUnk_4c, 8);
        if (a->mUnk_08 != 0) {
            func_020598e0((u32 *)a->mUnk_3c, (Unk020598e0 *)a->mUnk_08);
        }
        if (a->mUnk_10 != 0) {
            func_020598e0((u32 *)a->mUnk_44, (Unk020598e0 *)a->mUnk_10);
        }
        if (a->mUnk_18 != 0) {
            func_020598e0((u32 *)a->mUnk_4c, (Unk020598e0 *)a->mUnk_18);
        }
        a->mUnk_00 &= ~0x10;
    }
    if (data_0208feac != 0) {
        func_01ff8c50(data_0208feac, a);
        return;
    }
    data_0208feac = &b;
    func_01ff8c50(&b, a);
    data_0208feac = 0;
}

#pragma define_section ITCM_DATA ".text" ".bss" abs32 RWX
#pragma section ITCM_DATA begin

void (*data_01ff8e24[8])(Unk01ff8720 *a, Unk01ff8768 *b) = {
    func_01ff8acc, func_01ff87e4, func_01ff8768, func_01ff8720,
    func_01ff89e4, func_01ff8924, func_01ff88e0, (void (*)(Unk01ff8720 *, Unk01ff8768 *)) func_01ff88bc,
};

#pragma section ITCM_DATA end

void func_01ff8dd8(Unk01ff8c50 *a) {
    u8 b;

    do {
        a->mUnk_08 &= ~0x40;
        b = *a->mUnk_00;
        data_02085578[b & 0x1f](a, b & 0xe0);
    } while ((a->mUnk_08 & 0x20) == 0);
}

void func_01ff8c50(Unk01ff8c50 *a, Unk01ff8e44 *b) {
    MIi_CpuClearFast(0, (u32 *)a, 0x188);
    a->mUnk_c4 = 1;
    a->mUnk_08 = 1;
    if (b->mUnk_30 != 0) {
        a->mUnk_00 = b->mUnk_30;
    } else {
        a->mUnk_00 = (u8 *) b->mUnk_04 + b->mUnk_04->mUnk_04;
    }
    a->mUnk_04 = b;
    a->mUnk_d4 = (u8 *) b->mUnk_04 + 0x40;
    a->mUnk_d8 = (u8 *) b->mUnk_04 + b->mUnk_04->mUnk_08;
    a->mUnk_dc = (u8 *) b->mUnk_04 + b->mUnk_04->mUnk_0c;
    a->mUnk_e8 = data_0208545c[b->mUnk_04->mUnk_15];
    a->mUnk_ec = data_02085450[b->mUnk_04->mUnk_15];
    a->mUnk_f0 = data_02085468[b->mUnk_04->mUnk_16];
    a->mUnk_e0 = b->mUnk_04->mUnk_1c;
    a->mUnk_e4 = b->mUnk_04->mUnk_20;
    if (b->mUnk_20 != 0 && b->mUnk_24 < 32) {
        a->mUnk_0c[b->mUnk_24] = b->mUnk_20;
        a->mUnk_8c[b->mUnk_24] = b->mUnk_25;
    }
    if (b->mUnk_00 & 1) {
        a->mUnk_08 |= 0x80;
    }
    if (b->mUnk_00 & 2) {
        a->mUnk_08 |= 0x100;
    }
    if (b->mUnk_00 & 4) {
        a->mUnk_08 |= 0x200;
    }
    if (b->mUnk_00 & 8) {
        a->mUnk_08 |= 0x400;
    }
    if (b->mUnk_28 != 0) {
        b->mUnk_28(a);
    }
    func_01ff8dd8(a);
    b->mUnk_00 &= ~1;
}

void func_01ff8be0(u32 *a, Unk01ff8be0 *b) {
    s32 c;
    s32 d;

    if (b == 0) {
        return;
    }
    do {
        for (c = 0; c < b->mUnk_19; c++) {
            if (b->mUnk_1a[c] & 0x100) {
                d = c >> 5;
                a[d] |= 1 << (c & 31);
            }
        }
        b = b->mUnk_10;
    } while (b != 0);
}
