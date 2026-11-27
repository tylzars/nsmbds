#include "ov000/code_020b1d6c.h"

static inline Unk020b16a0A *func_020b1d6c_inline(UnkStruct_020b063c *a, s32 b) {
    return (Unk020b16a0A *) ((u8 *) a + b * 16 + 0x600);
}

// non-matching: the zero (mov lr, r5) and the l counter in lr and the product (mul ip, r5, r4) in ip, not ip and lr; 18 words differ
void UnkStruct_020b063c::func_ov000_020b1f6c() {
    u8 i;
    u8 j;
    u8 k;
    u8 l;
    u8 m;
    Unk020b063cD *d;

    for (i = 0; i < 4; i++) {
        for (k = 0; k < 16; k++) {
            for (j = 0; j < 16; j++) {
                d = &mUnk_19d8[k][i][j];
                d->mUnk_00 = 0;
                d->mUnk_02 = 0;
                d->mUnk_04 = 0;
                d->mUnk_06 = 0;
                d->mUnk_08 = 0;
                d->mUnk_0a = 0;
                d->mUnk_0c = 0;
                d->mUnk_0e = 0;
                d->mUnk_10 = 0;
                d->mUnk_12 = 0;
                d->mUnk_14 = 0;
            }
        }
    }
    for (l = 0; l < 16; l++) {
        for (m = 0; m < 4; m++) {
            mUnk_7294[l].mUnk_00[m][0] = 0x2000000;
            mUnk_7294[l].mUnk_00[m][1] = 0x2000000;
            mUnk_7294[l].mUnk_20[m][0] = 0;
            mUnk_7294[l].mUnk_20[m][1] = 0;
        }
        mUnk_7294[l].mUnk_40[0] = 0;
        mUnk_7294[l].mUnk_40[1] = 0;
        mUnk_7294[l].mUnk_40[2] = 0;
        mUnk_7294[l].mUnk_40[3] = 0;
    }
}

// non-matching: add ip, r5, r4, lsl #4 in ip and the zero (mov r3, #0) in r3, not r3 and ip; 6 words differ
void UnkStruct_020b063c::func_ov000_020b1e4c(s32 a, u16 b) {
    u16 i;

    data_ov000_020cad00[a] = 0;
    if (b == 0xffff) {
        return;
    }
    data_ov000_020cad00[a] = data_ov000_020c7d7c[b & 0xff];
    if (data_ov000_020cad00[a] == 0) {
        return;
    }
    if (data_ov000_020cad34 == 0) {
        data_ov000_020cad34 = (u16 *) func_0204c0c4(0x180);
    }
    if (data_ov000_020cad18 == 0) {
        data_ov000_020cad18 = (u16 *) func_0204c0c4(0x180);
    }
    func_020b1d6c_inline(this, a)->mUnk_42 = 0;
    if (data_ov000_020cad00[a] == 1) {
        func_020b1d6c_inline(this, a)->mUnk_38 = 0x100;
        func_020b1d6c_inline(this, a)->mUnk_3a = 0;
        func_020b1d6c_inline(this, a)->mUnk_3c = 0x2500;
        func_020b1d6c_inline(this, a)->mUnk_40 = 0x600;
        func_020b1d6c_inline(this, a)->mUnk_44 = 0x200;
    }
    for (i = 0; i < 4; i++) {
        mUnk_678[a][i] = 0;
    }
}

void UnkStruct_020b063c::func_ov000_020b1d6c(s32 a, u16 b) {
    u16 i;

    data_ov000_020cad50[a] = 0;
    if (b == 0xffff) {
        return;
    }
    data_ov000_020cad50[a] = data_ov000_020c7e14[b & 0xff];
    if (data_ov000_020cad50[a] == 0) {
        return;
    }
    if (data_ov000_020cad1c == 0) {
        data_ov000_020cad1c = (s32 *) func_0204c0c4(0x300);
    }
    if (data_ov000_020cad20 == 0) {
        data_ov000_020cad20 = (s32 *) func_0204c0c4(0x300);
    }
    func_020b1d6c_inline(this, a)->mUnk_62 = 0;
    for (i = 0; i < 4; i++) {
        mUnk_698[a][i] = 0;
    }
}
