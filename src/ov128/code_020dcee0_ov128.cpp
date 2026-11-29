#include "ov128/code_020dcee0_ov128.h"

void UnkStruct_020e1544::func_ov128_020dcee0(s32 a) {
    s32 v1;
    mUnk_3abc[a].mUnk_00 += mUnk_3abc[a].mUnk_08;
    if (mUnk_3abc[a].mUnk_08 <= -0x2000) {
        mUnk_3abc[a].mUnk_08 -= 0x100;
    }
    v1 = mUnk_3abc[a].mUnk_00 >> 12;
    func_02023b94(v1, mUnk_3abc[a].mUnk_04 >> 12);
    if (v1 > -144) {
        return;
    }
    mUnk_3abc[a].mUnk_0c = 0x800;
    mUnk_3abc[a].mUnk_13 = 3;
}

void UnkStruct_020e1544::func_ov128_020dcf80(s32 a) {
    s32 v1;
    s32 v2;
    mUnk_3abc[a].mUnk_00 += mUnk_3abc[a].mUnk_08;
    mUnk_3abc[a].mUnk_04 += mUnk_3abc[a].mUnk_0c;
    if (mUnk_3abc[a].mUnk_08 <= -0x2000) {
        mUnk_3abc[a].mUnk_08 -= 0x100;
    }
    if (mUnk_3abc[a].mUnk_0c <= -0xc00) {
        mUnk_3abc[a].mUnk_0c += 0x40;
    }
    v2 = mUnk_3abc[a].mUnk_00 >> 12;
    v1 = mUnk_3abc[a].mUnk_04 >> 12;
    if (v1 <= 0) {
        v1 = 0;
        mUnk_3abc[a].mUnk_04 = 0;
        mUnk_3abc[a].mUnk_0c = 0;
        mUnk_3abc[a].mUnk_13 = 2;
    }
    func_02023b94(v2, v1);
}

// non-matching: size, frame: the data_0208b594 byte is loaded and stored through lr, not r5; push {r4, lr}, not push
// {r4, r5, lr}, and no sub sp, sp, #4 or add sp, sp, #4; size 0xd0 vs 0xe0
void UnkStruct_020e1544::func_ov128_020dd054(s32 a) {
    s32 v1;
    s32 v2;
    if (mUnk_3ad0 == 2) {
        return;
    }
    if (mUnk_3abc[a].mUnk_10 != 0) {
        mUnk_3abc[a].mUnk_10--;
        return;
    }
    data_0208b594 |= 4;
    mUnk_3abc[a].mUnk_00 = 0x100000;
    mUnk_3abc[a].mUnk_04 = 0x40000;
    mUnk_3abc[a].mUnk_08 = -0x1000;
    mUnk_3abc[a].mUnk_0c = -0x1000;
    v1 = mUnk_3abc[a].mUnk_04 >> 12;
    v2 = mUnk_3abc[a].mUnk_00 >> 12;
    mUnk_3abc[a].mUnk_13 = 1;
    reg_G2_BG2OFS = (v2 & 0x1ff) | (v1 << 16 & 0x1ff0000);
    func_ov128_020dcd48();
}

void UnkStruct_020e1544::func_ov128_020dd134() {
    if (mUnk_3abc[0].mUnk_12 != 0) {
        (this->*data_ov128_0210616c[mUnk_3abc[0].mUnk_13])(0);
    }
    func_ov128_020dcc94();
}

void UnkStruct_020e1544::func_ov128_020dd18c() {
    mUnk_3abc[0].mUnk_12 = 1;
    mUnk_3abc[0].mUnk_00 = 0x100000;
    mUnk_3abc[0].mUnk_04 = 0x40000;
    mUnk_3abc[0].mUnk_08 = 0;
    mUnk_3abc[0].mUnk_0c = 0;
    mUnk_3abc[0].mUnk_13 = 0;
    mUnk_3abc[0].mUnk_10 = 0;
    reg_G2_BG2OFS = (mUnk_3abc[0].mUnk_00 >> 12 & 0x1ff) | ((mUnk_3abc[0].mUnk_04 >> 12) << 16 & 0x1ff0000);
}

void UnkStruct_020e1544::func_ov128_020dd1f8() {
    data_0208b594 &= ~4;
    mUnk_3abc[0].mUnk_12 = 0;
}

void UnkStruct_020e1544::func_ov128_020dd21c() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        if (mUnk_3a8c[v1].mUnk_09 != 0) {
            func_ov127_0209a024(data_ov128_02102e74[mUnk_3a8c[v1].mUnk_0a], mUnk_3a8c[v1].mUnk_00 >> 12,
                                mUnk_3a8c[v1].mUnk_04 >> 12, -1, 1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dd288() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_3a8c[v1].mUnk_08 = 1;
        mUnk_3a8c[v1].mUnk_09 = 1;
        mUnk_3a8c[v1].mUnk_00 = data_ov128_020fb928[v1] << 12;
        mUnk_3a8c[v1].mUnk_04 = 0xa0000;
        mUnk_3a8c[v1].mUnk_0a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dd2e0() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_3a8c[v1].mUnk_08 = 0;
        mUnk_3a8c[v1].mUnk_09 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dd308() {
    if (mUnk_3a70[0].mUnk_17 == 0) {
        return;
    }
    func_ov127_0209a024(data_ov127_020b3f60[mUnk_3a70[0].mUnk_19], mUnk_3a70[0].mUnk_00 >> 12,
                        mUnk_3a70[0].mUnk_04 >> 12, -1, -1);
}

// non-matching: regs: this is in r9, not r5; a is in r8, not r4; the loop counter is in r7, not r9; the 0x38-step
// pointer is in r6, not r8; 41 words differ (first +0x8)
void UnkStruct_020e1544::func_ov128_020dd358(s32 a) {
    s32 v3;
    s32 v2;
    s32 v1;
    if (mUnk_3a70[a].mUnk_18 == 0) {
        return;
    }
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2d98[v1].mUnk_34 != 0 && mUnk_2d98[v1].mUnk_35 >= 2) {
            v2 = mUnk_3a70[a].mUnk_04 - mUnk_2d98[v1].mUnk_04 >> 12;
            v3 = mUnk_3a70[a].mUnk_00 - mUnk_2d98[v1].mUnk_00 >> 12;
            if (func_02046030(v3 * v3 + v2 * v2) <= 24) {
                mUnk_3aea = 0x20;
                mUnk_2d98[v1].mUnk_34 = 0;
                mUnk_2d98[v1].mUnk_36 = 0;
                func_ov128_020ddc64(mUnk_3a70[a].mUnk_00, mUnk_3a70[a].mUnk_04, 2, 0, 0);
                for (v2 = 0; v2 < 30; v2++) {
                    if (mUnk_2520[v2].mUnk_2c != 0 && mUnk_2520[v2].mUnk_2f != 0 && mUnk_2520[v2].mUnk_2f < 5) {
                        mUnk_2520[v2].mUnk_2f = 6;
                        mUnk_2520[v2].mUnk_28 = 16;
                    }
                }
                mUnk_3a70[a].mUnk_17 = 0;
                mUnk_3a70[a].mUnk_16 = 0;
                mUnk_3af4 = 0;
                func_ov130_021232a8(0x131);
                return;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dd4dc(s32 a) {
    s32 v1;
    mUnk_3a70[a].mUnk_10 =
        func_ov130_02123120(mUnk_3a70[a].mUnk_10, 1, 0x130, 4, 0, 0, func_ov130_02123200(mUnk_3a70[a].mUnk_00), 0);
    mUnk_3a70[a].mUnk_00 += mUnk_3a70[a].mUnk_08;
    v1 = mUnk_3a70[a].mUnk_00 >> 12;
    if (v1 < 0x110 && v1 > -16) {
        return;
    }
    mUnk_3a70[a].mUnk_16 = 0;
    mUnk_3a70[a].mUnk_17 = 0;
    mUnk_3af4 = 0;
}

void UnkStruct_020e1544::func_ov128_020dd590(s32 a) {
    if (mUnk_3a70[a].mUnk_14 != 0) {
        mUnk_3a70[a].mUnk_14--;
        if ((s16) mUnk_3a70[a].mUnk_14 < 0) {
            mUnk_3a70[a].mUnk_14 = 0;
        }
        return;
    }
    mUnk_3a70[a].mUnk_18 = 2;
    mUnk_3a70[a].mUnk_1a--;
}

// non-matching: order: in the last block, add r3, r4, r7 comes before ldr r1, [pc, #60] (the 0x7fff word), not after
// it; 7 words differ (first +0x1bc)
void UnkStruct_020e1544::func_ov128_020dd5fc(s32 a) {
    s32 v1;
    mUnk_3a70[a].mUnk_10 =
        func_ov130_02123120(mUnk_3a70[a].mUnk_10, 1, 0x130, 4, 0, 0, func_ov130_02123200(mUnk_3a70[a].mUnk_00), 0);
    mUnk_3a70[a].mUnk_00 += mUnk_3a70[a].mUnk_08;
    v1 = mUnk_3a70[a].mUnk_00 >> 12;
    if (mUnk_3a70[a].mUnk_19 != 0) {
        if (v1 >= 192) {
            mUnk_3a70[a].mUnk_08 -= 0x80;
        } else if (mUnk_3a70[a].mUnk_08 <= 0x3000) {
            mUnk_3a70[a].mUnk_08 += 0x200;
        }
        if (v1 < 240) {
            return;
        }
        if (mUnk_3a70[a].mUnk_1a == 0) {
            mUnk_3a70[a].mUnk_18 = 4;
            return;
        }
        mUnk_3a70[a].mUnk_00 = 0xf0000;
        mUnk_3a70[a].mUnk_08 = 0;
        mUnk_3a70[a].mUnk_19 ^= 1;
        mUnk_3a70[a].mUnk_14 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
        mUnk_3a70[a].mUnk_18 = 3;
    } else {
        if (v1 <= 64) {
            mUnk_3a70[a].mUnk_08 += 0x80;
        } else if (mUnk_3a70[a].mUnk_08 >= -0x3000) {
            mUnk_3a70[a].mUnk_08 -= 0x200;
        }
        if (v1 > 16) {
            return;
        }
        if (mUnk_3a70[a].mUnk_1a == 0) {
            mUnk_3a70[a].mUnk_18 = 4;
            return;
        }
        mUnk_3a70[a].mUnk_00 = 0x10000;
        mUnk_3a70[a].mUnk_08 = 0;
        mUnk_3a70[a].mUnk_19 ^= 1;
        mUnk_3a70[a].mUnk_14 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
        mUnk_3a70[a].mUnk_18 = 3;
    }
}

void UnkStruct_020e1544::func_ov128_020dd804(s32 a) {
    mUnk_3a70[a].mUnk_04 += mUnk_3a70[a].mUnk_0c;
    if (mUnk_3a70[a].mUnk_04 >> 12 >= -192) {
        mUnk_3a70[a].mUnk_04 = -0xc0000;
        mUnk_3a70[a].mUnk_0c = 0;
    } else {
        mUnk_3a70[a].mUnk_0c -= 0x60;
    }
    func_ov128_020dd5fc(a);
}

void UnkStruct_020e1544::func_ov128_020dd884(s32 a) {
    s32 v1;
    if (mUnk_3a70[a].mUnk_14 != 0) {
        mUnk_3a70[a].mUnk_14--;
        if ((s16) mUnk_3a70[a].mUnk_14 < 0) {
            mUnk_3a70[a].mUnk_14 = 0;
        }
        return;
    }
    func_ov130_021232a8(0x12f);
    mUnk_3a70[a].mUnk_18 = 1;
    v1 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
    mUnk_3a70[a].mUnk_19 = v1;
    if (v1 != 0) {
        mUnk_3a70[a].mUnk_17 = 1;
        mUnk_3a70[a].mUnk_00 = -0x10000;
        mUnk_3a70[a].mUnk_08 = 0x400;
    } else {
        mUnk_3a70[a].mUnk_17 = 1;
        mUnk_3a70[a].mUnk_00 = 0x110000;
        mUnk_3a70[a].mUnk_08 = -0x400;
    }
    mUnk_3a70[a].mUnk_04 = -0xf8000;
    mUnk_3a70[a].mUnk_1a = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15) + 2;
    mUnk_3a70[a].mUnk_0c = 0x2000;
}

void UnkStruct_020e1544::func_ov128_020dd9ac() {
    if (mUnk_3a70[0].mUnk_16 == 0) {
        return;
    }
    (this->*data_ov128_021061b4[mUnk_3a70[0].mUnk_18])(0);
    func_ov128_020dd358(0);
}

void UnkStruct_020e1544::func_ov128_020dda08() {
    s32 v1;
    s32 v2;
    if (mUnk_3af4 != 0) {
        return;
    }
    mUnk_3a70[0].mUnk_16 = 1;
    mUnk_3a70[0].mUnk_18 = 0;
    mUnk_3a70[0].mUnk_10 = 0;
    mUnk_3a70[0].mUnk_14 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) * 8 + 512;
    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (mUnk_3a8c[v2].mUnk_08 != 0) {
            v1++;
        }
    }
    if (v1 == 1) {
        mUnk_3a70[0].mUnk_14 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) * 4 + 512;
    }
    mUnk_3af4++;
}

void UnkStruct_020e1544::func_ov128_020ddad4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_3818[v1].mUnk_0e != 0) {
            v2 = mUnk_3818[v1].mUnk_00 >> 12;
            v3 = mUnk_3818[v1].mUnk_04 >> 12;
            v4 = mUnk_3818[v1].mUnk_0d;
            if (mUnk_3818[v1].mUnk_0f != 2) {
                func_ov127_0209a024(data_ov128_02101268[v4], v2, v3, -1, -1);
            } else {
                func_ov127_0209a024(data_ov127_020b3160[v4], v2, v3, -1, -1);
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddb64() {
    s32 v1;
    s32 v2;
    s32 v3;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_3818[v1].mUnk_0c != 0) {
            mUnk_3818[v1].mUnk_08++;
            if (mUnk_3818[v1].mUnk_08 >= 6) {
                mUnk_3818[v1].mUnk_08 = 0;
                mUnk_3818[v1].mUnk_0d++;
                v2 = 3;
                if (mUnk_3818[v1].mUnk_0f == 2) {
                    v2 = 5;
                }
                v3 = mUnk_3818[v1].mUnk_10;
                if (v3 != 0 && v2 - 2 == mUnk_3818[v1].mUnk_0d) {
                    mUnk_3a8c[v3 - 1].mUnk_08 = 0;
                    mUnk_3a8c[v3 - 1].mUnk_0a = 1;
                }
                if (mUnk_3818[v1].mUnk_0d >= v2) {
                    mUnk_3818[v1].mUnk_0e = 0;
                    mUnk_3818[v1].mUnk_0c = 0;
                    if (mUnk_3818[v1].mUnk_0a != 0) {
                        func_ov128_020dde4c(v1, mUnk_3818[v1].mUnk_0a);
                    }
                }
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddc64(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_3818[v1].mUnk_0c == 0) {
            mUnk_3818[v1].mUnk_00 = a;
            mUnk_3818[v1].mUnk_04 = b;
            mUnk_3818[v1].mUnk_0c = 1;
            mUnk_3818[v1].mUnk_0e = 1;
            mUnk_3818[v1].mUnk_08 = 0;
            mUnk_3818[v1].mUnk_0d = 0;
            mUnk_3818[v1].mUnk_0f = c;
            mUnk_3818[v1].mUnk_0a = d;
            mUnk_3818[v1].mUnk_10 = e;
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddcdc() {
    s32 v1;
    s32 v2;
    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (mUnk_3a8c[v2].mUnk_08 != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_3ad0 = 2;
    mUnk_3ad8 = 0x40;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3af0 = 0;
    func_ov128_020e0384();
    func_ov128_020de458(1);
}

void UnkStruct_020e1544::func_ov128_020ddd6c() {
    func_ov128_020baeb4(func_ov128_020b952c(), 6);
}

void UnkStruct_020e1544::func_ov128_020ddd88() {
    func_ov128_020bae54(func_ov128_020b9588());
}

void UnkStruct_020e1544::func_ov128_020ddda0() {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_2bb0[v1].mUnk_0a != 0) {
            func_ov128_020b8ecc(mUnk_2bb0[v1].mUnk_00 >> 12, mUnk_2bb0[v1].mUnk_04 >> 12, mUnk_2bb0[v1].mUnk_08, -1, -1,
                                0, 0);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dde0c() {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_2bb0[v1].mUnk_0a != 0) {
            mUnk_2bb0[v1].mUnk_0a--;
            if ((s16) mUnk_2bb0[v1].mUnk_0a < 0) {
                mUnk_2bb0[v1].mUnk_0a = 0;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dde4c(s32 a, u16 b) {
    s32 v1;
    for (v1 = 29; v1 >= 0; v1--) {
        if (mUnk_2bb0[v1].mUnk_0a == 0) {
            mUnk_2bb0[v1].mUnk_00 = mUnk_3818[a].mUnk_00;
            mUnk_2bb0[v1].mUnk_04 = mUnk_3818[a].mUnk_04;
            mUnk_2bb0[v1].mUnk_0a = 48;
            mUnk_2bb0[v1].mUnk_08 = b;
            func_ov128_020b949c(mUnk_2bb0[v1].mUnk_08 + func_ov128_020b952c());
            if ((u32) func_ov128_020b952c() < 0xbb8) {
                return;
            }
            if (mUnk_b2 != 0) {
                mUnk_b2 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddefc() {
    s32 v1;
    s32 v2;
    if (mUnk_3aef == 0) {
        return;
    }
    v1 = 128 - (mUnk_2d98[mUnk_3aef - 1].mUnk_00 >> 12);
    v2 = 32 - (mUnk_2d98[mUnk_3aef - 1].mUnk_04 >> 12);
    if (v1 < -6 || v1 > 6 || v2 < -6 || v2 > 6) {
        return;
    }
    if (mUnk_2d98[mUnk_3aef - 1].mUnk_35 != 2) {
        return;
    }
    mUnk_3aef = 0;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
}

// non-matching: order: mov sl, r3 and the outer counter in r9, not mov sl, r1 and mov r9, r3 with the counter in r8;
// the sum of r5 and the inner counter is in r7, not sl; size 0x78 vs 0x7c
void UnkStruct_020e1544::func_ov128_020ddfa8(s32 a, s32 b, s32 c) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        v3 = b - 1 + v1;
        for (v2 = 0; v2 < 2; v2++) {
            v4 = a - 1 + v2;
            ((u32 *) (G2S_GetBG2CharPtr() + (((v3 >> 3 << 5) + (v4 >> 3)) << 5)))[v3 & 7] |= c << ((v4 & 7) * 4);
        }
    }
}

// non-matching: size, frame: 108, 148 and 34 are stored at [sp, #32], [sp, #40], [sp, #36], not 108, 34, 148; v6 is
// kept in [sp, #4] and v4 in r8, not v4 in [sp, #4] and v6 in [sp, #8]; v7 is in r7 and v8 in fp, not r8 and r7; size
// 0x3b8 vs 0x3c8
void UnkStruct_020e1544::func_ov128_020de024() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    if (mUnk_3aef == 0) {
        return;
    }
    v1 = mUnk_3aef - 1;
    if (mUnk_2d98[v1].mUnk_00 != mUnk_2d98[v1].mUnk_18 || mUnk_2d98[v1].mUnk_04 != mUnk_2d98[v1].mUnk_1c) {
        MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
        for (v2 = 0; v2 < 2; v2++) {
            if (v2 == 0) {
                v3 = 108;
                v5 = mUnk_2d98[v1].mUnk_04 >> 12;
                v4 = mUnk_2d98[v1].mUnk_00 >> 12;
                if (v5 >= 34) {
                    v6 = v5 + 4;
                } else {
                    v6 = v5 - 4;
                }
                v7 = 34;
                v4 -= 4;
            } else {
                v3 = 148;
                v5 = mUnk_2d98[v1].mUnk_04 >> 12;
                v4 = mUnk_2d98[v1].mUnk_00 >> 12;
                if (v5 >= 34) {
                    v6 = v5 + 4;
                } else {
                    v6 = v5 - 4;
                }
                v7 = 34;
                v4 += 4;
            }
            v8 = v4 - v3;
            v9 = v8;
            if (v8 < 0) {
                v9 = -v8;
            }
            v10 = v6 - v7;
            v11 = v10;
            if (v10 < 0) {
                v11 = -v10;
            }
            if (v9 >= v11) {
                mUnk_3ad4 = v9 / 2;
                if (v8 == 0) {
                    func_ov128_020ddfa8(v3, v7, 2);
                } else if (v8 > 0) {
                    do {
                        v3++;
                        mUnk_3ad4 += v11;
                        if (mUnk_3ad4 > v9) {
                            if (v10 >= 0) {
                                v7++;
                            } else {
                                v7--;
                            }
                            mUnk_3ad4 -= v9;
                        }
                        func_ov128_020ddfa8(v3, v7, 2);
                    } while (v3 != v4);
                } else {
                    do {
                        v3--;
                        mUnk_3ad4 += v11;
                        if (mUnk_3ad4 > v9) {
                            if (v10 >= 0) {
                                v7++;
                            } else {
                                v7--;
                            }
                            mUnk_3ad4 -= v9;
                        }
                        func_ov128_020ddfa8(v3, v7, 2);
                    } while (v3 != v4);
                }
            } else {
                mUnk_3ad4 = v11 / 2;
                if (v10 == 0) {
                    func_ov128_020ddfa8(v3, v7, 2);
                } else if (v10 > 0) {
                    do {
                        v7++;
                        mUnk_3ad4 += v9;
                        if (mUnk_3ad4 > v11) {
                            if (v8 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mUnk_3ad4 -= v11;
                        }
                        func_ov128_020ddfa8(v3, v7, 2);
                    } while (v7 != v6);
                } else {
                    do {
                        v7--;
                        mUnk_3ad4 += v9;
                        if (mUnk_3ad4 > v11) {
                            if (v8 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mUnk_3ad4 -= v11;
                        }
                        func_ov128_020ddfa8(v3, v7, 2);
                    } while (v7 != v6);
                }
            }
        }
    }
    mUnk_2d98[v1].mUnk_18 = mUnk_2d98[v1].mUnk_00;
    mUnk_2d98[v1].mUnk_1c = mUnk_2d98[v1].mUnk_04;
}

void UnkStruct_020e1544::func_ov128_020de3ec() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_2d60[v1].mUnk_18 != 0) {
            func_ov127_0209a024(data_ov127_020b3bf0[mUnk_2d60[v1].mUnk_15], mUnk_2d60[v1].mUnk_00 >> 12,
                                mUnk_2d60[v1].mUnk_04 >> 12, -1, 2);
        }
    }
}
