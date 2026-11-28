#include "ov128/code_020ce2dc_ov128.h"

UnkStruct_020ce2dc::~UnkStruct_020ce2dc() {}

void UnkStruct_020ce2dc::func_ov128_020ce324() {
    if (mUnk_3156 == 0) {
        return;
    }
    mUnk_3156--;
    s32 a = mUnk_3156;
    s32 b;
    s32 c;
    if (a == 0) {
        b = 0;
    } else {
        if (a >= 48) {
            b = 2;
            c = 3;
        } else if (a >= 32) {
            b = 1;
            c = 3;
        } else {
            b = 1;
            c = 2;
        }
        if (((a >> c) & 1) == 0) {
            b = -b;
        }
    }
    func_02023b80(0, b);
}

// non-matching: sub sp, sp, #12 with str r0, [sp] and str r9, [sp, #4], not sub sp, sp, #4 with str r8, [sp]; e in r5
// steps by add r5, r5, #64, not r6 by add r6, r6, #32; c in fp, not r8; d in sl, not r5; size 0xbc vs 0xac
void UnkStruct_020ce2dc::func_ov128_020ce398(s32 a) {
    u16 b = (mUnk_2980[a].mUnk_00 >> 15) - 2 + (((mUnk_2980[a].mUnk_04 >> 15) - 2) << 5);
    u32 i = b * 2;
    s32 c;
    s32 d = 0xe310;
    s32 e = 0;
    for (c = 0; c < 4; c++) {
        u8 *f = (u8 *) ((u16 *) G2S_GetBG2ScrPtr() + e) + i;
        u16 g = d;
        s32 h;
        for (h = 0; h < 4; h++) {
            MIi_CpuClear16(g, f, 2);
            g++;
            f += 2;
        }
        e += 32;
        d += 32;
    }
}

// non-matching: f is kept in [sp] (ldr r0, [sp] / add r0, r0, #1 / str r0, [sp] at +0xc4), not in fp; g in fp, not r6;
// h in r9, not r5; add r5, r5, #64, not add r5, r5, #32; size 0xf0 vs 0xe0
void UnkStruct_020ce2dc::func_ov128_020ce444(s32 a) {
    u16 b = 0xe380 + mUnk_2980[a].mUnk_1b * 4;
    s32 c = mUnk_2980[a].mUnk_00 >> 12;
    s32 d = mUnk_2980[a].mUnk_04 >> 12;
    if (mUnk_2980[a].mUnk_1b == 9) {
        b = 512;
    }
    u16 e = ((c >> 3) - 2) + (((d >> 3) - 2) << 5);
    s32 f;
    s32 g = 0;
    s32 h = b;
    for (f = 0; f < 4; f++) {
        u32 i = G2S_GetBG2ScrPtr() + g * 2 + e * 2;
        u16 j = h;
        s32 k;
        for (k = 0; k < 4; k++) {
            if (b == 512) {
                j = b;
            }
            MIi_CpuClear16(j, (void *) i, 2);
            j++;
            i += 2;
        }
        g += 32;
        h += 32;
    }
}

// non-matching: ldr r2, [r3, #300] comes before the data_02080304 loads and ldr r0, [r3, #296] after them at +0x88, not
// ldr r1, [r3, #296] and ldr r2, [r3, #300] before them; ldrh [r0, #56] loads into r1, not r0; 39 words differ (first
// +0x20)
void UnkStruct_020ce2dc::func_ov128_020ce524() {
    if (mUnk_3128[0].mUnk_15 == 0) {
        return;
    }
    s32 a = (mUnk_3128[0].mUnk_10 >> 4) * 2;
    s32 b = mUnk_3128[0].mUnk_00 >> 12;
    s32 c = mUnk_3128[0].mUnk_04 >> 12;
    s32 d = (s32) (((s64) data_02080304[a + 1] * 0x1000 + 0x800) >> 12);
    s32 e = (s32) (((s64) data_02080304[a] * 0x1000 + 0x800) >> 12);
    s32 f[4];
    f[0] = d;
    f[1] = e;
    f[2] = -e;
    f[3] = d;
    func_ov127_0209a240(data_ov127_020b41fc[mUnk_3128[0].mUnk_16], b, c, -1, f);
}

void UnkStruct_020ce2dc::func_ov128_020ce5fc(s32 a) {
    mUnk_3128[a].mUnk_00 += mUnk_3128[a].mUnk_08;
    mUnk_3128[a].mUnk_04 += mUnk_3128[a].mUnk_0c;
    mUnk_3128[a].mUnk_0c += 1024;
    if (mUnk_3128[a].mUnk_08 > 0) {
        mUnk_3128[a].mUnk_10 += 1024;
    } else {
        mUnk_3128[a].mUnk_10 -= 1024;
    }
    s32 b = mUnk_3128[a].mUnk_04 >> 12;
    s32 d = mUnk_3128[a].mUnk_19;
    if (d >= 6) {
        if (b >= 208) {
            mUnk_3128[a].mUnk_15 = 0;
            mUnk_3128[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_3128[a].mUnk_18 != 0) {
        if (b < data_ov128_020fb6c4[d] - data_ov128_020fb724[d]) {
            return;
        }
        s32 c = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
        mUnk_3128[a].mUnk_08 = data_ov128_020fb624[c];
        mUnk_3128[a].mUnk_0c = -12288;
        mUnk_3128[a].mUnk_18--;
        func_ov130_02123270(116, mUnk_3128[a].mUnk_00);
        if (mUnk_3128[a].mUnk_18 == 0) {
            mUnk_3128[a].mUnk_19++;
        }
    } else {
        mUnk_3128[a].mUnk_18 = 1;
    }
}

void UnkStruct_020ce2dc::func_ov128_020ce7b8(s32 a) {
    if (mUnk_3128[a].mUnk_12 != 0) {
        mUnk_3128[a].mUnk_12--;
        return;
    }
    mUnk_3128[a].mUnk_17 = 3;
    mUnk_3128[a].mUnk_0c = 0;
    mUnk_3128[a].mUnk_18 = 1;
    mUnk_3128[a].mUnk_19 = 0;
    func_ov128_020d03b4();
}

void UnkStruct_020ce2dc::func_ov128_020ce820(s32 a) {
    mUnk_3128[a].mUnk_04 += mUnk_3128[a].mUnk_0c;
    mUnk_3128[a].mUnk_0c -= 256;
    mUnk_3128[a].mUnk_10 += 1024;
    if (mUnk_3128[a].mUnk_04 >> 12 > -240) {
        return;
    }
    mUnk_3128[a].mUnk_04 = -0xf0000;
    mUnk_3128[a].mUnk_17 = 2;
    mUnk_3128[a].mUnk_12 = 48;
    func_ov128_020d03b4();
}

void UnkStruct_020ce2dc::func_ov128_020ce8c0() {
    mUnk_3128[0].mUnk_17 = 1;
    mUnk_3128[0].mUnk_16 = 1;
    mUnk_3128[0].mUnk_08 = 0;
    mUnk_3128[0].mUnk_0c = -0x4000;
}

void UnkStruct_020ce2dc::func_ov128_020ce8e8() {}

void UnkStruct_020ce2dc::func_ov128_020ce8ec() {
    if (mUnk_3128[0].mUnk_14 == 0) {
        return;
    }
    (this->*data_ov128_02105c74[mUnk_3128[0].mUnk_17])(0);
}

void UnkStruct_020ce2dc::func_ov128_020ce944() {
    mUnk_3128[0].mUnk_14 = 1;
    mUnk_3128[0].mUnk_15 = 1;
    mUnk_3128[0].mUnk_16 = 0;
    mUnk_3128[0].mUnk_17 = 0;
    mUnk_3128[0].mUnk_10 = 0;
    mUnk_3128[0].mUnk_00 = 0x97000;
    mUnk_3128[0].mUnk_04 = -0x46000;
}

void UnkStruct_020ce2dc::func_ov128_020ce980() {
    mUnk_3128[0].mUnk_14 = 0;
    mUnk_3128[0].mUnk_15 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020ce994() {
    mUnk_3114[0].mUnk_0d = 4;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_0a = 0;
    mUnk_315f = 1;
}

void UnkStruct_020ce2dc::func_ov128_020ce9bc() {
    if (mUnk_315f != 0) {
        return;
    }
    if (mUnk_3114[0].mUnk_0d == 2) {
        mUnk_3114[0].mUnk_08 = 60;
        return;
    }
    mUnk_3114[0].mUnk_08 = 60;
    mUnk_3114[0].mUnk_0d = 2;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_0a = 0;
}

void UnkStruct_020ce2dc::func_ov128_020cea08() {
    if (mUnk_3114[0].mUnk_0e == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov127_020b44c8[mUnk_3114[0].mUnk_0f], mUnk_3114[0].mUnk_00 >> 12,
                        mUnk_3114[0].mUnk_04 >> 12, -1, -1);
}

void UnkStruct_020ce2dc::func_ov128_020cea58(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a < data_ov128_020fb638[mUnk_3114[a].mUnk_10]) {
        return;
    }
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_10++;
    if (mUnk_3114[a].mUnk_10 >= 12) {
        if (mUnk_3144 == 5) {
            mUnk_3114[a].mUnk_10 = 7;
            return;
        }
        mUnk_3114[a].mUnk_0d = 3;
        mUnk_3114[a].mUnk_10 = 0;
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3114[a].mUnk_08 = 0;
        mUnk_315f = 0;
    } else {
        mUnk_3114[a].mUnk_0f = data_ov128_020fb644[mUnk_3114[a].mUnk_10];
    }
}

void UnkStruct_020ce2dc::func_ov128_020ceb3c(s32 a) {
    mUnk_3114[a].mUnk_0f = 0;
}

void UnkStruct_020ce2dc::func_ov128_020ceb54(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a >= data_ov128_020fb614[mUnk_3114[a].mUnk_10]) {
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3114[a].mUnk_10++;
        mUnk_3114[a].mUnk_10 &= 3;
    }
    mUnk_3114[a].mUnk_0f = data_ov128_020fb618[mUnk_3114[a].mUnk_10];
    if (mUnk_3144 == 5) {
        return;
    }
    if (mUnk_3114[a].mUnk_08 != 0) {
        mUnk_3114[a].mUnk_08--;
        return;
    }
    mUnk_3114[a].mUnk_0d = 3;
    mUnk_3114[a].mUnk_10 = 0;
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_08 = 0;
}

// non-matching: the b < 14 test is bcs over an unpredicated ldr r1 / add r0 / ldrb r1, [r1, r2] / add r0 / add sp /
// strb / pop block, not ldrcc, addcc, ldrbcc, addcc, addcc, strbcc, popcc; size 0x114 vs 0x110
void UnkStruct_020ce2dc::func_ov128_020cec44(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a < data_ov128_020fb73c[mUnk_3114[a].mUnk_10]) {
        return;
    }
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_10++;
    if (mUnk_3114[a].mUnk_10 == 4) {
        mUnk_3156 = 64;
    }
    if (mUnk_3114[a].mUnk_10 == 5) {
        func_ov128_020ce8c0();
        func_ov130_021232a8(117);
    }
    u8 b = mUnk_3114[a].mUnk_10;
    if (b < 14) {
        mUnk_3114[a].mUnk_0f = data_ov128_020fb65c[b];
    } else {
        mUnk_3114[a].mUnk_08 = 180;
        mUnk_3114[a].mUnk_0d = 2;
        mUnk_3114[a].mUnk_10 = 0;
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3144++;
    }
}

void UnkStruct_020ce2dc::func_ov128_020ced54(s32 a) {
    if (mUnk_3114[a].mUnk_08 != 0) {
        mUnk_3114[a].mUnk_08--;
        if (mUnk_3114[a].mUnk_08 == 24) {
            func_ov130_021232a8(118);
        }
    } else {
        mUnk_3114[a].mUnk_0d = 1;
        mUnk_3114[a].mUnk_0a = 0;
    }
}

void UnkStruct_020ce2dc::func_ov128_020cedcc() {
    if (mUnk_3114[0].mUnk_0c == 0) {
        return;
    }
    (this->*data_ov128_02105c94[mUnk_3114[0].mUnk_0d])(0);
}

void UnkStruct_020ce2dc::func_ov128_020cee24() {
    mUnk_3114[0].mUnk_0c = 1;
    mUnk_3114[0].mUnk_0d = 0;
    mUnk_3114[0].mUnk_0e = 1;
    mUnk_3114[0].mUnk_08 = 40;
    mUnk_3114[0].mUnk_0a = 0;
    mUnk_3114[0].mUnk_0f = 0;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_00 = 0x70000;
    mUnk_3114[0].mUnk_04 = 0x8e000;
}

void UnkStruct_020ce2dc::func_ov128_020cee68() {
    mUnk_3114[0].mUnk_0c = 0;
    mUnk_3114[0].mUnk_0e = 1;
}

void UnkStruct_020ce2dc::func_ov128_020cee80() {
    if (mUnk_3144 != 5) {
        return;
    }
    if (mUnk_3148 > 128) {
        return;
    }
    if (mUnk_3148 == 0) {
        return;
    }
    func_ov128_020b8ff0(224, 160);
}

void UnkStruct_020ce2dc::func_ov128_020ceecc() {
    if (mUnk_3144 == 5) {
        if (mUnk_3148 == 0) {
            return;
        }
    }
    s32 a;
    for (a = 0; a < 24; a++) {
        if (mUnk_2f94[a].mUnk_0d != 0) {
            func_ov128_020b8ecc(mUnk_2f94[a].mUnk_00 >> 12, mUnk_2f94[a].mUnk_04 >> 12, mUnk_2f94[a].mUnk_0a, 0, -1, 0,
                                0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cef58() {
    s32 a;
    for (a = 0; a < 24; a++) {
        if (mUnk_2f94[a].mUnk_0c != 0) {
            if (mUnk_2f94[a].mUnk_08 != 0) {
                mUnk_2f94[a].mUnk_08--;
                if ((s16) mUnk_2f94[a].mUnk_08 <= 0) {
                    mUnk_2f94[a].mUnk_0d = 1;
                }
            }
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cefb4(s32 a) {
    mUnk_2f94[a].mUnk_00 = mUnk_2980[a].mUnk_00;
    mUnk_2f94[a].mUnk_04 = mUnk_2980[a].mUnk_04;
    mUnk_2f94[a].mUnk_0a = mUnk_2980[a].mUnk_17;
    mUnk_2f94[a].mUnk_0c = 1;
    mUnk_2f94[a].mUnk_08 = 24;
}

void UnkStruct_020ce2dc::func_ov128_020ceff4() {
    s32 a;
    for (a = 0; a < 32; a++) {
        if (mUnk_2c94[a].mUnk_15 != 0) {
            func_ov127_0209a2d8(data_ov127_020b3fa4[mUnk_2c94[a].mUnk_16], mUnk_2c94[a].mUnk_00 >> 12,
                                mUnk_2c94[a].mUnk_04 >> 12, 0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf058() {
    s32 a;
    for (a = 0; a < 32; a++) {
        if (mUnk_2c94[a].mUnk_14 != 0) {
            if (mUnk_2c94[a].mUnk_10 != 0) {
                mUnk_2c94[a].mUnk_10--;
            } else {
                mUnk_2c94[a].mUnk_14 = 0;
                mUnk_2c94[a].mUnk_15 = 0;
                return;
            }
            mUnk_2c94[a].mUnk_00 += mUnk_2c94[a].mUnk_08;
            mUnk_2c94[a].mUnk_04 += mUnk_2c94[a].mUnk_0c;
            mUnk_2c94[a].mUnk_0c += 384;
            if (mUnk_2c94[a].mUnk_08 > 768) {
                mUnk_2c94[a].mUnk_08 -= 384;
            } else if (mUnk_2c94[a].mUnk_08 < -768) {
                mUnk_2c94[a].mUnk_08 += 384;
            }
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf110(s32 a) {
    s32 b;
    for (b = 0; b < 4; b++) {
        if (mUnk_2c94[b].mUnk_14 == 0) {
            mUnk_2c94[b].mUnk_14 = 1;
            mUnk_2c94[b].mUnk_15 = 1;
            mUnk_2c94[b].mUnk_00 = mUnk_2980[a].mUnk_00 + (data_ov128_020fb758[b * 2] << 12);
            mUnk_2c94[b].mUnk_04 = mUnk_2980[a].mUnk_04 + (data_ov128_020fb758[b * 2 + 1] << 12);
            s32 c = (data_ov128_020fb61c[b] >> 4) * 2;
            mUnk_2c94[b].mUnk_08 = (s32) (((s64) data_02080304[c + 1] * 0x2000 + 0x800) >> 12);
            mUnk_2c94[b].mUnk_0c = (s32) (((s64) data_02080304[c] * 0x2000 + 0x800) >> 12);
            mUnk_2c94[b].mUnk_10 = 24;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf230() {
    if (mUnk_3144 < 2) {
        return;
    }
    func_ov127_02099ea8(data_ov128_02100dec[8], 128, 12, -1, -1);
    func_ov128_020b907c(104, 28, 1, -1);
    func_ov127_02099fd0(data_ov128_02100dec[1], 122, 28, 0);
    func_ov128_020b8ecc(140, 28, mUnk_3150, 1, -1, 2, 0);
}

void UnkStruct_020ce2dc::func_ov128_020cf2d4() {
    if (mUnk_3144 < 2) {
        return;
    }
    func_ov127_02099ea8(data_ov128_02100dec[4], 128, 76, -1, -1);
    func_ov128_020b907c(108, 92, 1, -1);
    func_ov127_02099fd0(data_ov128_02100dec[1], 126, 92, 0);
    s32 a = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a0 : 0;
    func_ov128_020b8ecc(144, 92, a, 1, -1, 2, 0);
}

void UnkStruct_020ce2dc::func_ov128_020cf384() {
    if (mUnk_2c93 == 0) {
        return;
    }
    if (mUnk_2c88 == mUnk_2c8a) {
        return;
    }
    mUnk_2c8c++;
    if (mUnk_2c8c >= 8) {
        mUnk_2c8c = 0;
        mUnk_2c8a++;
    }
}
