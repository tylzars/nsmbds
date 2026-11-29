#include "ov128/code_020cf3d4_ov128.h"

void UnkStruct_020ce2dc::func_ov128_020cf3d4() {
    if (mUnk_3144 == 5 && mUnk_3148 == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        u8 a = mUnk_2980[i].mUnk_14;
        s32 d = a == 2 ? 1 : 0;
        s32 b = mUnk_2980[i].mUnk_00 >> 12;
        s32 c = mUnk_2980[i].mUnk_04 >> 12;
        s32 e = mUnk_3144 == 5 ? 1 : 0;
        if (a == 2) {
            e = 1;
        }
        if (mUnk_3144 != 5) {
            if (mUnk_2980[i].mUnk_16 != 0) {
                func_ov127_0209a024(data_ov127_020b425c[d], b, c, -1, e);
            }
        } else if (mUnk_2980[i].mUnk_19 == 0 && mUnk_2980[i].mUnk_17 != 0) {
            func_ov128_020b8ecc(b, c, mUnk_2980[i].mUnk_17, 0, -1, 0, 0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf4f0(s32 a) {
    mUnk_2980[a].mUnk_15 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020cf504(s32 a) {
    mUnk_2980[a].mUnk_04 += mUnk_2980[a].mUnk_0c;
    mUnk_2980[a].mUnk_0c += 1024;
    if (mUnk_2980[a].mUnk_04 < mUnk_2980[a].mUnk_08) {
        return;
    }
    mUnk_2980[a].mUnk_04 = mUnk_2980[a].mUnk_08;
    mUnk_2980[a].mUnk_1a++;
    func_ov128_020ce9bc();
    if (mUnk_2980[a].mUnk_17 == mUnk_2980[a].mUnk_1a) {
        mUnk_2980[a].mUnk_14 = 2;
        mUnk_2980[a].mUnk_16 = 0;
        func_ov128_020ce398(a);
        func_ov128_020cefb4(a);
    } else {
        mUnk_2980[a].mUnk_0c = -0x3000;
        func_ov128_020cfa2c(a);
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf5e0(s32 a) {
    if (mUnk_2980[a].mUnk_1b != 0) {
        mUnk_2980[a].mUnk_10++;
        if (mUnk_2980[a].mUnk_10 >= 4) {
            mUnk_2980[a].mUnk_10 = 0;
            mUnk_2980[a].mUnk_1b++;
            if (mUnk_2980[a].mUnk_1b >= 6) {
                mUnk_2980[a].mUnk_1b = 0;
            }
            func_ov128_020ce444(a);
        }
    }
    if (mUnk_3144 != 2) {
        return;
    }
    s32 c = 0;
    u8 b = data_0208b4c4;
    if (data_0208b4c8[b].mUnk_00 != 0) {
        if (data_0208b4c8[b].mUnk_01 != 0) {
            c = 1;
        }
    }
    if (c == 0) {
        return;
    }
    s32 d = data_0208b4c8[b].mUnk_02 - (mUnk_2980[a].mUnk_00 >> 12);
    s32 e = data_0208b4c8[b].mUnk_03 - (mUnk_2980[a].mUnk_04 >> 12);
    if (d <= -16 || d >= 16 || e <= -16 || e >= 16) {
        return;
    }
    mUnk_2980[a].mUnk_19 = 1;
    if (mUnk_2980[a].mUnk_17 != 0) {
        mUnk_2980[a].mUnk_14 = 1;
        mUnk_2980[a].mUnk_08 = mUnk_2980[a].mUnk_04;
        mUnk_2980[a].mUnk_0c = -0x3000;
        mUnk_2980[a].mUnk_1a = 0;
        mUnk_2980[a].mUnk_16 = 1;
        func_ov128_020cfa2c(a);
    } else {
        func_ov128_020cf110(a);
        mUnk_2980[a].mUnk_16 = 0;
        mUnk_3144 = 3;
        mUnk_3148 = 64;
        s32 f = ((mUnk_2980[a].mUnk_00 >> 12) - 128) >> 1;
        if (f >= 60) {
            f = 60;
        }
        if (f <= -60) {
            f = -60;
        }
        func_ov130_021232d0(1, 115, 0xffff, f);
        func_ov130_021232a8(119);
        mUnk_2980[a].mUnk_14 = 2;
        s32 g = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
        if (g > mUnk_3150) {
            mUnk_315c = 1;
        } else {
            mUnk_315c = 0;
        }
    }
    mUnk_2980[a].mUnk_1b = 9;
    func_ov128_020ce444(a);
}

void UnkStruct_020ce2dc::func_ov128_020cf848() {
    for (s32 i = 0; i < 24; i++) {
        (this->*data_ov128_02105c5c[mUnk_2980[i].mUnk_14])(i);
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf8a0() {
    s32 a[3];
    s32 b[3];
    s32 i;
    for (i = 0; i < 3; i++) {
        a[i] = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15;
    }
    for (i = 0; i < 3; i++) {
        b[i] = (a[i] + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 6 >> 15) + 1) & 7;
    }
    s32 c;
    s32 d;
    for (d = 0, c = 0, i = 0; i < 24; i++) {
        mUnk_2980[i].mUnk_00 = (c * 32 + 16) << 12;
        mUnk_2980[i].mUnk_04 = data_ov128_020fb62c[d] << 12;
        mUnk_2980[i].mUnk_15 = 1;
        mUnk_2980[i].mUnk_16 = 0;
        mUnk_2980[i].mUnk_1b = 0;
        mUnk_2980[i].mUnk_10 = 0;
        func_ov128_020ce444(i);
        c++;
        if (c >= 8) {
            c = 0;
            d++;
        }
    }
    mUnk_2980[a[0]].mUnk_18 = 1;
    mUnk_2980[b[0]].mUnk_18 = 1;
    mUnk_2980[a[1] + 8].mUnk_18 = 1;
    mUnk_2980[b[1] + 8].mUnk_18 = 1;
    mUnk_2980[a[2] + 16].mUnk_18 = 1;
    mUnk_2980[b[2] + 16].mUnk_18 = 1;
}

void UnkStruct_020ce2dc::func_ov128_020cfa2c(s32 a) {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && mUnk_2520[i].mUnk_15 == 4 && a == mUnk_2520[i].mUnk_1b) {
            mUnk_2520[i].mUnk_04 = mUnk_2980[a].mUnk_04 - 0x20000;
            mUnk_2520[i].mUnk_16 = 1;
            mUnk_2520[i].mUnk_15 = 5;
            mUnk_2520[i].mUnk_0c = -0x4800;
            mUnk_2520[i].mUnk_10 = 0;
            s32 b = ((mUnk_2980[a].mUnk_00 >> 12) - 128) >> 1;
            if (b >= 60) {
                b = 60;
            }
            if (b <= -60) {
                b = -60;
            }
            func_ov130_021232d0(1, 116, 0xffff, b);
            return;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cfb04() {
    if (mUnk_3144 == 5 && mUnk_3148 == 0) {
        return;
    }
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_16 != 0) {
            u8 a = mUnk_2520[i].mUnk_15;
            s32 b = mUnk_2520[i].mUnk_00 >> 12;
            s32 c = mUnk_2520[i].mUnk_04 >> 12;
            func_ov127_0209a1a8(data_ov127_020b4244[mUnk_2520[i].mUnk_18], b, c, -1, a >= 3 ? 1 : 0, 0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cfbb0(s32 a) {
    s32 b = mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_04 += b;
    mUnk_2520[a].mUnk_0c += 1536;
    if (b <= 0 && mUnk_2520[a].mUnk_0c >= 0) {
        s32 c = ((mUnk_2520[a].mUnk_00 >> 12) - 128) >> 1;
        if (c >= 60) {
            c = 60;
        }
        if (c <= -60) {
            c = -60;
        }
        func_ov130_021232d0(1, 114, 0xffff, c);
    }
    s32 d = mUnk_2520[a].mUnk_04 >> 12;
    u8 e = mUnk_2520[a].mUnk_14;
    if (mUnk_2520[a].mUnk_0c < 0) {
        return;
    }
    if (d <= data_ov128_020fb6ac[e] - 32) {
        return;
    }
    mUnk_2520[a].mUnk_15 = 4;
    mUnk_2520[a].mUnk_16 = 0;
    mUnk_2520[a].mUnk_17 = 0;
    mUnk_2c88++;
    UnkStruct_020391e8 f(mUnk_2520[a].mUnk_00, mUnk_2520[a].mUnk_04);
    UnkStruct_020391e8 g(442368, -540672);
    func_ov127_0209cd2c(1, 32, (UnkStruct_020030d8 *) &f, (UnkStruct_020030d8 *) &f, (UnkStruct_020030d8 *) &g,
                        func_ov128_020cfd28);
}

void func_ov128_020cfd28(void) {
    func_ov128_020baf64(1);
}

void UnkStruct_020ce2dc::func_ov128_020cfd38(s32 a) {}

void UnkStruct_020ce2dc::func_ov128_020cfd3c(s32 a) {
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_0c += 1024;
    s32 b = data_ov128_020fb694[mUnk_2520[a].mUnk_14];
    if (mUnk_2520[a].mUnk_04 >> 12 <= b) {
        return;
    }
    mUnk_2520[a].mUnk_00 = mUnk_2980[mUnk_2520[a].mUnk_1b].mUnk_00;
    mUnk_2520[a].mUnk_04 = b << 12;
    mUnk_2520[a].mUnk_0c = 0;
    mUnk_2520[a].mUnk_08 = 0;
    mUnk_2520[a].mUnk_15 = 4;
    mUnk_2520[a].mUnk_16 = 0;
}

// non-matching: c is in r8, not r6, and the stores at +0xa8 and +0xb0 use r6 and r7, not r7 and r8; the final compare
// is lsl r1, r8, #12 then cmp r1, r0, not cmp r0, r6, lsl #12; mvn at +0x118 writes r8, not r7; size 0x1d0 vs 0x1cc
void UnkStruct_020ce2dc::func_ov128_020cfdf0(s32 a) {
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_0c += 1024;
    func_ov128_020d0210(a);
    s32 b = mUnk_2520[a].mUnk_14;
    s32 c = data_ov128_020fb70c[b] - data_ov128_020fb67c[b];
    if (mUnk_2520[a].mUnk_04 >> 12 > c) {
        mUnk_2520[a].mUnk_04 = c << 12;
        mUnk_2520[a].mUnk_0c = 0;
        if (mUnk_2520[a].mUnk_08 == 0) {
            s32 d = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) & 1;
            if (d != 0) {
                mUnk_2520[a].mUnk_08 = 3072;
            } else {
                mUnk_2520[a].mUnk_08 = -3072;
            }
        }
    }
    if (c << 12 != mUnk_2520[a].mUnk_04) {
        return;
    }
    s32 e = (b - 3) << 3;
    s32 i;
    s32 h = mUnk_2520[a].mUnk_00 >> 12;
    for (i = 0; i < 8; i++) {
        s32 f = e + i;
        if ((mUnk_2980[f].mUnk_00 >> 12) - h > -6 && (mUnk_2980[f].mUnk_00 >> 12) - h < 6 &&
            mUnk_2980[f].mUnk_18 == 0 && (s32) mUnk_2980[f].mUnk_17 <= 2) {
            mUnk_2980[f].mUnk_17++;
            mUnk_2520[a].mUnk_15 = 3;
            mUnk_2520[a].mUnk_0c = 512;
            mUnk_2520[a].mUnk_1b = f;
            return;
        }
    }
}

// non-matching: the first base add at +0x18 uses r8, not r7; c is in r9, not fp (sub at +0xb8); the stores at +0xf4,
// +0xf8 and +0x100 use fp, r8, r7, not r7, r9, r8; the ldr r6 and add r2 at +0x28 are in the other order; 18 words
// differ (first +0x18)
void UnkStruct_020ce2dc::func_ov128_020cffbc(s32 a) {
    s32 c;
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_0c += 1024;
    func_ov128_020d0210(a);
    u8 h = mUnk_2520[a].mUnk_19;
    s32 b = mUnk_2520[a].mUnk_04 >> 12;
    u8 i = mUnk_2520[a].mUnk_1a;
    if (h != 0) {
        c = data_ov128_020fb6dc[i] - data_ov128_020fb6f4[i];
        if (b < c) {
            return;
        }
        mUnk_2520[a].mUnk_08 = data_ov128_020fb650[(func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15];
        mUnk_2520[a].mUnk_0c = -11776;
        mUnk_2520[a].mUnk_04 = c << 12;
        mUnk_2520[a].mUnk_19--;
        s32 d = ((mUnk_2520[a].mUnk_00 >> 12) - 128) >> 1;
        if (d >= 60) {
            d = 60;
        }
        if (d <= -60) {
            d = -60;
        }
        func_ov130_021232d0(1, 0x135, 0xffff, d);
        if (mUnk_2520[a].mUnk_19 == 0) {
            mUnk_2520[a].mUnk_1a++;
        }
        if (mUnk_2520[a].mUnk_1a > mUnk_2520[a].mUnk_14) {
            mUnk_2520[a].mUnk_15 = 2;
        }
    } else {
        mUnk_2520[a].mUnk_19 = 1;
        s32 e = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15;
        if (e == 2 || e == 5) {
            mUnk_2520[a].mUnk_19++;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020d01b8(s32 a) {
    if (mUnk_2520[a].mUnk_10 != 0) {
        mUnk_2520[a].mUnk_10--;
        if ((s16) mUnk_2520[a].mUnk_10 < 0) {
            mUnk_2520[a].mUnk_10 = 0;
        }
        return;
    }
    mUnk_2520[a].mUnk_15 = 1;
    mUnk_2520[a].mUnk_19 = 1;
}

void UnkStruct_020ce2dc::func_ov128_020d0210(s32 a) {
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    if (b < 8) {
        mUnk_2520[a].mUnk_00 = 0x8000;
        mUnk_2520[a].mUnk_08 = -mUnk_2520[a].mUnk_08;
    } else if (b > 248) {
        mUnk_2520[a].mUnk_00 = 0xf8000;
        mUnk_2520[a].mUnk_08 = -mUnk_2520[a].mUnk_08;
    }
}

void UnkStruct_020ce2dc::func_ov128_020d0284() {
    s32 a = 0;
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            (this->*data_ov128_02105cec[mUnk_2520[i].mUnk_15])(i);
            if (mUnk_2520[i].mUnk_15 != 4) {
                a++;
            }
            func_ov128_020d0338(i);
        }
    }
    if (a != 0) {
        return;
    }
    mUnk_3144 = 2;
    mUnk_2c93 = 1;
    func_ov130_021232a8(0x115);
}

void UnkStruct_020ce2dc::func_ov128_020d0338(s32 a) {
    mUnk_2520[a].mUnk_12++;
    if (mUnk_2520[a].mUnk_12 < data_ov128_020fb66c[mUnk_2520[a].mUnk_18]) {
        return;
    }
    mUnk_2520[a].mUnk_18++;
    if (mUnk_2520[a].mUnk_18 >= 6) {
        mUnk_2520[a].mUnk_18 = 0;
    }
    mUnk_2520[a].mUnk_12 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020d03b4() {
    u8 a = 0;
    for (s32 i = 0; i < 40; i++) {
        mUnk_2520[i].mUnk_00 = (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 32 + 16) << 12;
        mUnk_2520[i].mUnk_04 = -0xf0000;
        mUnk_2520[i].mUnk_17 = 1;
        mUnk_2520[i].mUnk_16 = 1;
        mUnk_2520[i].mUnk_10 = (i & 15) * 8 + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) * 16;
        mUnk_2520[i].mUnk_14 = a + 3;
        a++;
        if (a >= 3) {
            a = 0;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020d0478() {
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    for (i = 0; i < 40; i++) {
        mUnk_2520[i].mUnk_00 = 0;
        mUnk_2520[i].mUnk_04 = 0;
        mUnk_2520[i].mUnk_08 = 0;
        mUnk_2520[i].mUnk_0c = 0;
        mUnk_2520[i].mUnk_10 = 0;
        mUnk_2520[i].mUnk_12 = 0;
        mUnk_2520[i].mUnk_14 = 0;
        mUnk_2520[i].mUnk_15 = 0;
        mUnk_2520[i].mUnk_16 = 0;
        mUnk_2520[i].mUnk_17 = 0;
        mUnk_2520[i].mUnk_18 = 0;
        mUnk_2520[i].mUnk_19 = 0;
        mUnk_2520[i].mUnk_1a = 0;
        mUnk_2520[i].mUnk_1b = 0;
    }
    for (j = 0; j < 24; j++) {
        mUnk_2980[j].mUnk_00 = 0;
        mUnk_2980[j].mUnk_04 = 0;
        mUnk_2980[j].mUnk_14 = 0;
        mUnk_2980[j].mUnk_15 = 0;
        mUnk_2980[j].mUnk_16 = 0;
        mUnk_2980[j].mUnk_17 = 0;
        mUnk_2980[j].mUnk_18 = 0;
        mUnk_2980[j].mUnk_19 = 0;
    }
    mUnk_2c80 = 0;
    mUnk_2c84 = 0;
    mUnk_2c88 = 0;
    mUnk_2c8a = 0;
    mUnk_2c8c = 0;
    mUnk_2c93 = 0;
    for (k = 0; k < 32; k++) {
        mUnk_2c94[k].mUnk_14 = 0;
        mUnk_2c94[k].mUnk_15 = 0;
    }
    for (l = 0; l < 24; l++) {
        mUnk_2f94[l].mUnk_0c = 0;
        mUnk_2f94[l].mUnk_0d = 0;
    }
    mUnk_3144 = 0;
    mUnk_3148 = 0;
    mUnk_315c = 0;
    mUnk_315e = 0;
    mUnk_314c = 0;
    mUnk_315f = 0;
    func_ov128_020cee68();
    func_ov128_020ce980();
    mUnk_3160 = 0;
    mUnk_3156 = 0;
    mUnk_3158 = 16;
    mUnk_315a = 0;
}

void UnkStruct_020ce2dc::func_ov128_020d05c8() {
    if (mUnk_3148 == 0) {
        return;
    }
    mUnk_3148--;
    s32 b = 0;
    u8 a = data_0208b4c4;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            b = 1;
        }
    }
    if (b != 0 && mUnk_3148 <= 128) {
        mUnk_3148 = 0;
        func_ov130_021232a8(30);
    } else if (mUnk_3148 < 128) {
        mUnk_3148 = 128;
    }
    if (mUnk_3148 > 0) {
        return;
    }
    mUnk_3148 = 0;
    for (s32 i = 0; i < 24; i++) {
        mUnk_2980[i].mUnk_1b = 9;
        func_ov128_020ce444(i);
    }
    if (mUnk_3160 != 0) {
        func_ov127_020996ac(6);
        func_ov127_02098ce0();
    }
    func_ov128_020ba26c(16);
    mUnk_b2 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020d06d4() {
    if (mUnk_3148 != 0) {
        mUnk_3148--;
        if (mUnk_3148 < 0) {
            mUnk_3148 = 0;
        }
        return;
    }
    s32 a = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
    if (a != 0) {
        mUnk_315f = 0;
        func_ov128_020ce9bc();
    }
    mUnk_3148 = 192;
    mUnk_3144 = 5;
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2980[i].mUnk_15 != 0) {
            mUnk_2980[i].mUnk_1b = 9;
            func_ov128_020ce444(i);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020d078c() {
    s32 a = 0;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            (this->*data_ov128_02105cec[mUnk_2520[i].mUnk_15])(i);
            if (mUnk_2520[i].mUnk_15 != 4) {
                a++;
            }
            if (mUnk_2520[i].mUnk_16 != 0) {
                func_ov128_020d0338(i);
            }
        }
    }
    for (i = 0; i < 24; i++) {
        if (mUnk_2980[i].mUnk_14 == 1 && mUnk_2980[i].mUnk_15 != 0) {
            a++;
        }
    }
    func_ov128_020cf848();
    func_ov128_020cf058();
    if (a != 0) {
        return;
    }
    if (mUnk_3148 != 0) {
        mUnk_3148--;
        if (mUnk_3148 == 32 && mUnk_3160 == 0) {
            func_ov128_020ce994();
        }
        if (mUnk_3148 == 32 && mUnk_3160 != 0) {
            func_ov127_0209987c(6, 128, -128, -1, -1, 16);
            func_ov127_02098d3c(0);
        }
        if (mUnk_3148 <= 0) {
            mUnk_3148 = 0;
        }
    } else {
        func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0);
        mUnk_3148 = 112;
        mUnk_3144 = 4;
    }
}
