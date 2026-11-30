#include "ov010/code_020f9900.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void func_ov010_020f9900(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (data_ov010_0212ad28[i][1] != 0) {
            s32 v1;
            s32 v2;
            s32 v4;
            u32 v3 = ((func_0200e6f4() & 0x7fff) << 3) >> 15;
            v1 = data_ov010_0212ad28[i][0];
            v2 = data_ov010_0212ad28[i][1];
            v4 = data_ov010_0212ad28[i][5];
            if (func_020437f4(&v2, v1, data_ov010_0212ad28[i][2], data_ov010_0212ad28[i][3],
                              data_ov010_0212ad28[i][4]) == 0 &&
                v1 == 0) {
                data_ov010_0212ad18[i] = 0;
                data_ov010_0212ad20[i] = 0;
            } else {
                data_ov010_0212ad18[i] = v2 * data_ov010_02127598[v3].mUnk_00;
                data_ov010_0212ad20[i] = v2 * data_ov010_02127598[v3].mUnk_04;
                if (v4 & 8) {
                    data_ov010_0212ad18[i] /= 2;
                }
            }
            data_ov010_0212ad28[i][1] = v2;
        }
    }
}

void func_ov010_020f99f4(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        data_ov010_0212ad28[i][0] = 0;
        data_ov010_0212ad28[i][1] = 0;
        data_ov010_0212ad18[i] = 0;
        data_ov010_0212ad20[i] = 0;
    }
}

void func_ov010_020f9a38(void) {
    func_ov010_020f99f4();
}

void UnkStruct_020f9a44::func_ov010_020f9a44() {
    mUnk_0c = mUnk_08 + func_ov010_020fa5c4(mUnk_04, mUnk_1b);
    mUnk_10 = func_ov010_020fa524(mUnk_04, mUnk_1b);
    Unk020fa118A *v1 = (Unk020fa118A *) data_0208b168[11] + mUnk_04->mUnk_02;
    Unk020fa118A *v2 = v1 + mUnk_1b;
    mUnk_18 = -func_02043b6c((-(v2[1].mUnk_02 - v2->mUnk_02)) << 12, (v2[1].mUnk_00 - v1[mUnk_1b].mUnk_00) << 12);
}

// non-matching: in the loop mUnk_1b is in r3, mUnk_04->mUnk_02 in r0, data_0208b168[11] in r2 and mUnk_00 in r1,
// not r2, r1, r3 and r0; ldr r2, [r1, #96] and ldr r3, [r0, #100] use r2 and r3, not r1 and r2; 15 words differ
// (first +0x130)
s32 UnkStruct_020f9a44::func_ov010_020f9acc(u8 a) {
    if (data_ov010_0212ad5c == 0) {
        return 0;
    }
    UnkStruct_020391e8 v1(0);
    s32 v3 = -1;
    Unk020fa118A *v6;
    Unk020fa118A *v7;
    if (mUnk_1a != a && a != 255) {
        mUnk_1a = a;
        u32 v4 = func_0201f0b4(a);
        if (v4 == 0) {
            mUnk_04 = 0;
        } else {
            mUnk_04 = func_ov010_020fa730(v4);
        }
        if (mUnk_04 != 0) {
            mUnk_08 = data_ov010_0212adc0[v4 - 1][0];
            mUnk_1b = func_ov010_020fa444(mUnk_04, &mUnk_00->mUnk_5c);
            mUnk_1c = mUnk_04->mUnk_04;
            if (mUnk_1c != 0) {
                v3 = func_01ffc9c0(mUnk_08 + func_ov010_020fa5c4(mUnk_04, mUnk_1b), data_ov010_0212ad5c);
            }
            if (mUnk_1c < 2) {
                mUnk_04 = 0;
            } else {
                if (mUnk_1b >= mUnk_1c - 1) {
                    mUnk_1b--;
                }
                func_ov010_020f9a44();
            }
        }
    }
    if (mUnk_04 != 0) {
        s32 v5 = 1;
        while (1) {
            v6 = (Unk020fa118A *) data_0208b168[11] + mUnk_04->mUnk_02;
            v7 = v6 + mUnk_1b;
            v1.mUnk_04 = (mUnk_00->mUnk_5c.mUnk_04 & data_02085aa4) - (v6[mUnk_1b].mUnk_00 << 12);
            v1.mUnk_08 = mUnk_00->mUnk_5c.mUnk_08 + (v7->mUnk_02 << 12);
            v1 = ((UnkStruct_020391e8(*)(s32, s32, s32)) func_0200b2ac)(v1.mUnk_04, v1.mUnk_08, mUnk_18);
            if (v1.mUnk_04 < 0) {
                v1.mUnk_04 = 0;
                if (mUnk_1b != 0 && v5 != 0) {
                    mUnk_1b--;
                    func_ov010_020f9a44();
                    v5 = 0;
                    continue;
                }
            } else if (v1.mUnk_04 > mUnk_10) {
                v1.mUnk_04 = mUnk_10;
                if (mUnk_1b < mUnk_1c - 2 && v5 != 0) {
                    mUnk_1b++;
                    func_ov010_020f9a44();
                    v5 = 0;
                    continue;
                }
            }
            break;
        }
        v3 = func_01ffc9c0(mUnk_0c + v1.mUnk_04, data_ov010_0212ad5c);
    }
    return v3;
}

void UnkStruct_020f9a44::func_ov010_020f9d2c() {
    mUnk_14 = func_ov010_020f9acc(func_0201f000(&mUnk_00->mUnk_5c));
    data_02085ab8 = mUnk_14;
}

void func_ov010_020f9d64(void) {
    data_ov010_0212ad60 = 0;
    data_ov010_0212ad58 = 0;
}

void UnkStruct_020f9a44::func_ov010_020f9d84(s32 a) {
    if (a != 0) {
        mUnk_14 = func_ov010_020f9acc(func_0201f000(&mUnk_00->mUnk_5c));
    }
    data_ov010_0212ad60 = mUnk_14;
    data_ov010_0212ad58 = 1;
}

void UnkStruct_020f9a44::func_ov010_020f9dd4(s32 a) {
    if (a != 0) {
        mUnk_14 = func_ov010_020f9acc(func_0201f000(&mUnk_00->mUnk_5c));
    }
    s32 v1 = data_ov010_0212ad64;
    if (v1 < 19) {
        data_ov010_0212ad70[v1] = mUnk_14;
        data_ov010_0212ad64 = v1 + 1;
    }
}

void UnkStruct_020f9a44::func_ov010_020f9e2c() {
    mUnk_14 = func_ov010_020f9acc(mUnk_00->mUnk_2be);
    ((s32 *) &data_ov010_0212ad68)[mUnk_00->mUnk_11e] = mUnk_14;
}

void UnkStruct_020f9a44::func_ov010_020f9e64(UnkStruct_020986e0 *a) {
    mUnk_00 = a;
    mUnk_1a = 0xff;
    mUnk_14 = 0;
    if (mUnk_00->mUnk_11e < 0) {
        return;
    }
    func_ov010_020f9e2c();
}

void func_ov010_020f9ea4(void) {
    s32 v1 = 0;
    s32 i;
    for (i = 0; i < 16; i++) {
        data_ov010_0212adbc[i][1] = v1;
        v1 += data_ov010_0212adbc[i][0];
    }
    data_ov010_0212ad5c = v1;
}

void func_ov010_020f9ee0(void) {
    u8 v2;
    Unk020fa730A *v1 = (Unk020fa730A *) data_0208b168[9];
    u32 i;
    for (i = 0; i < data_0208b130[9]; i++, v1++) {
        v2 = v1->mUnk_00;
        if (v2 != 0 && v2 <= 16) {
            data_ov010_0212adbc[(u8) (v2 - 1)][0] = func_ov010_020fa67c(v1);
        }
    }
}

void func_ov010_020f9f50(void) {
    s32 i;
    data_ov010_0212ad5c = 0;
    data_ov010_0212ad68.mUnk_00 = -1;
    data_ov010_0212ad68.mUnk_04 = -1;
    for (i = 0; i < 16; i++) {
        data_ov010_0212adbc[i][0] = 0;
        data_ov010_0212adbc[i][1] = 0;
    }
    for (i = 0; i < 19; i++) {
        data_ov010_0212ad70[i] = 0;
    }
    data_ov010_0212ad64 = 0;
    data_ov010_0212ad60 = 0;
    data_ov010_0212ad58 = 0;
}

// non-matching: addne r0, r0, #4 comes before add r1, r1, #4, not after it; ldr r0, [r6, #28] before ldr r2, [r6, #16]
// and ldr r7, [r6, #12] before the first smull, not after them; smull r3, r2 and smlal r3, r2 use r3 and r2, not ip
// and r3; 14 words differ (first +0x78)
BOOL UnkStruct_020fa7c8::func_ov010_020f9fdc(s32 a) {
    BOOL v1 = 0;
    mUnk_2c = 0;
    if (mUnk_04 != 0) {
        if (!(mUnk_2a & 8)) {
            mUnk_2a &= ~4;
            if (mUnk_26 != 0) {
                mUnk_26--;
                mUnk_2a |= 4;
            } else {
                VEC_Add((Unk020f9fdcC *) mUnk_14, (Vec3 *) &mUnk_18->mUnk_04, (Unk020f9fdcC *) mUnk_14);
                s32 v2 = mUnk_08.mUnk_08 - mUnk_14->mUnk_08;
                s32 v3 = mUnk_08.mUnk_04 - mUnk_14->mUnk_04;
                if ((s64) v3 * v3 + (s64) v2 * v2 < (s64) *mUnk_1c * *mUnk_1c) {
                    mUnk_2c = mUnk_04[mUnk_24].mUnk_0e;
                    if (mUnk_2c & 1) {
                        mUnk_2a |= 0xc;
                    } else {
                        mUnk_26 = mUnk_04[mUnk_24].mUnk_0c;
                        mUnk_22 = mUnk_24;
                        func_ov010_020fa2c0();
                        func_ov010_020fa24c();
                    }
                    v1 = 1;
                }
                func_ov010_020fa118(a);
            }
        }
    }
    return v1;
}

void UnkStruct_020fa7c8::func_ov010_020fa118(s32 a) {
    if (mUnk_04 == 0) {
        return;
    }
    Unk020fa118A *v1 = &mUnk_04[mUnk_22];
    s32 v2 = v1->mUnk_08;
    s32 v3 = v1->mUnk_04;
    if (v2 == 0) {
        *mUnk_1c = v3;
    } else if (*mUnk_1c < v3) {
        s32 v4 = *mUnk_1c + v2;
        if (v4 <= v3) {
            v3 = v4;
        }
        *mUnk_1c = v3;
    } else {
        s32 v4 = *mUnk_1c - v2;
        if (v4 >= v3) {
            v3 = v4;
        }
        *mUnk_1c = v3;
    }
    if (mUnk_2f != 0) {
        mUnk_2f--;
    } else {
        mUnk_2f = 8;
        mUnk_28 = func_02043b6c(mUnk_08.mUnk_08 - mUnk_14->mUnk_08, mUnk_08.mUnk_04 - mUnk_14->mUnk_04);
    }
    mUnk_18->mUnk_04 = (s32) (((s64) *mUnk_1c * data_02080304[(mUnk_28 >> 4) * 2 + 1] + 0x800) >> 12);
    mUnk_18->mUnk_08 = (s32) (((s64) *mUnk_1c * data_02080304[(mUnk_28 >> 4) * 2] + 0x800) >> 12);
    mUnk_18->mUnk_0c = 0;
}

void UnkStruct_020fa7c8::func_ov010_020fa24c() {
    if (mUnk_04 == 0) {
        return;
    }
    mUnk_08.mUnk_04 = mUnk_04[mUnk_24].mUnk_00 << 12;
    mUnk_08.mUnk_08 = -(mUnk_04[mUnk_24].mUnk_02 << 12);
    mUnk_28 = func_02043b6c(mUnk_08.mUnk_08 - mUnk_14->mUnk_08, mUnk_08.mUnk_04 - mUnk_14->mUnk_04);
    mUnk_2f = 8;
}

void UnkStruct_020fa7c8::func_ov010_020fa2c0() {
    if (mUnk_2e != 0) {
        mUnk_24--;
        if (mUnk_24 >= 0) {
            return;
        }
        if (mUnk_2a & 2) {
            mUnk_24 = mUnk_20 - 1;
        } else {
            mUnk_24 = 1;
        }
    } else {
        mUnk_24++;
        if (mUnk_24 < mUnk_20) {
            return;
        }
        if (mUnk_2a & 2) {
            mUnk_24 = 0;
        } else {
            mUnk_24 = mUnk_20 - 2;
        }
    }
}

BOOL UnkStruct_020fa7c8::func_ov010_020fa33c(u8 a, UnkStruct_020391e8 *b, UnkStruct_02039208 *c, s32 *d, u32 e, u8 f) {
    mUnk_20 = 0;
    mUnk_04 = 0;
    Unk020fa730A *v1 = (Unk020fa730A *) func_ov010_020fa77c(a);
    if (v1 == 0) {
        return 0;
    }
    u16 v3 = v1->mUnk_04;
    Unk020fa118A *v2 = (Unk020fa118A *) data_0208b168[11] + v1->mUnk_02;
    mUnk_20 = v3;
    mUnk_14 = b;
    if (v3 <= e) {
        e = 0;
    }
    mUnk_14->mUnk_04 = v2[e].mUnk_00 << 12;
    mUnk_14->mUnk_08 = -(v2[e].mUnk_02 << 12);
    mUnk_18 = c;
    mUnk_1c = d;
    mUnk_04 = v2;
    mUnk_22 = (s16) e;
    mUnk_24 = (s16) e;
    mUnk_26 = v2->mUnk_0c;
    mUnk_2e = f;
    mUnk_2a = v1->mUnk_06;
    mUnk_2c = mUnk_04[e].mUnk_0e;
    func_ov010_020fa2c0();
    func_ov010_020fa24c();
    func_ov010_020fa118(0);
    return 1;
}

s32 func_ov010_020fa444(Unk020fa730A *a, UnkStruct_02039208 *b) {
    UnkStruct_020391e8 v1(0);
    UnkStruct_020391e8 v2(0);
    s32 v4 = 0x7fffffff;
    s32 i;
    s32 v3 = -1;
    s32 v5;
    u16 v6;
    Unk020fa118A *v7;
    if (a != 0) {
        v5 = a->mUnk_04;
        if (v5 != 0) {
            v6 = a->mUnk_02;
            v7 = (Unk020fa118A *) data_0208b168[11] + v6;
            v2.mUnk_04 = b->mUnk_04 & data_02085aa4;
            v2.mUnk_08 = -b->mUnk_08;
            for (i = 0; i < v5; i++, v7++) {
                v1.mUnk_04 = (v7->mUnk_00 << 12) - v2.mUnk_04;
                v1.mUnk_08 = (v7->mUnk_02 << 12) - v2.mUnk_08;
                s32 v8 = func_02045e10((Unk020391e8 *) &v1);
                if (v8 < v4) {
                    v3 = i;
                    v4 = v8;
                }
            }
        }
    }
    return v3;
}

s32 func_ov010_020fa524(Unk020fa730A *a, s32 b) {
    UnkStruct_020391e8 v1(0);
    UnkStruct_020391e8 v2(0);
    s32 v3 = 0;
    if (a != 0 && a->mUnk_04 > 1) {
        Unk020fa118A *v4 = (Unk020fa118A *) data_0208b168[11] + a->mUnk_02;
        Unk020fa118A *v5 = v4 + b;
        v2.mUnk_04 = v4[b].mUnk_00;
        v2.mUnk_08 = v5->mUnk_02;
        v1.mUnk_04 = (v5[1].mUnk_00 - v2.mUnk_04) << 12;
        v1.mUnk_08 = (v5[1].mUnk_02 - v2.mUnk_08) << 12;
        v3 += func_02045e10((Unk020391e8 *) &v1);
    }
    return v3;
}

s32 func_ov010_020fa5c4(Unk020fa730A *a, s32 b) {
    UnkStruct_020391e8 v1(0);
    UnkStruct_020391e8 v2(0);
    s32 v3 = 0;
    if (a != 0 && a->mUnk_04 > 1) {
        s32 i;
        Unk020fa118A *v4 = (Unk020fa118A *) data_0208b168[11] + a->mUnk_02;
        for (i = 1; i <= b; i++) {
            v2.mUnk_04 = v4->mUnk_00;
            v2.mUnk_08 = v4->mUnk_02;
            v4++;
            v1.mUnk_04 = (v4->mUnk_00 - v2.mUnk_04) << 12;
            v1.mUnk_08 = (v4->mUnk_02 - v2.mUnk_08) << 12;
            v3 += func_02045e10((Unk020391e8 *) &v1);
        }
    }
    return v3;
}

s32 func_ov010_020fa67c(Unk020fa730A *a) {
    UnkStruct_020391e8 v1(0);
    UnkStruct_020391e8 v2(0);
    s32 v3 = 0;
    if (a != 0 && a->mUnk_04 > 1) {
        s32 i;
        s32 v5 = a->mUnk_04;
        Unk020fa118A *v4 = (Unk020fa118A *) data_0208b168[11] + a->mUnk_02;
        for (i = 1; i < v5; i++) {
            v2.mUnk_04 = v4->mUnk_00;
            v2.mUnk_08 = v4->mUnk_02;
            v4++;
            v1.mUnk_04 = (v4->mUnk_00 - v2.mUnk_04) << 12;
            v1.mUnk_08 = (v4->mUnk_02 - v2.mUnk_08) << 12;
            v3 += func_02045e10((Unk020391e8 *) &v1);
        }
    }
    return v3;
}

Unk020fa730A *func_ov010_020fa730(u32 a) {
    Unk020fa730A *v2 = (Unk020fa730A *) data_0208b168[9];
    u32 v1 = data_0208b130[9];
    u32 i;
    for (i = 0; i < v1; i++, v2++) {
        if (v2->mUnk_00 == a) {
            return v2;
        }
    }
    return 0;
}

BOOL func_ov010_020fa77c(u8 a) {
    Unk020fa730A *v2 = (Unk020fa730A *) data_0208b168[10];
    u32 v1 = data_0208b130[10];
    u32 i;
    for (i = 0; i < v1; i++, v2++) {
        if (v2->mUnk_00 == a) {
            return (BOOL) v2;
        }
    }
    return 0;
}

UnkStruct_020fa7c8::UnkStruct_020fa7c8() : mUnk_08(0) {}

UnkStruct_020fa7c8::UnkStruct_020fa7c8(s32 a) : mUnk_08(0) {}

void func_ov010_020fa838(s32 a) {
    s32 i;
    data_ov000_020cae24[0] = 0x1800;
    for (i = 0; i < 2; i++) {
        if (data_ov010_0212ae9c[i] == 0) {
            data_ov010_0212ae9c[i] = a;
            data_ov010_0212ae58 = 1;
            return;
        }
    }
}

// non-matching: v4 in r6, not r5; the data_ov010_0212ae44[i] address in r5, not r6; v10 in r5, not r6; the [sp, #68]
// reload is in r5 after add r0, sl, sl, lsr #31 with its asr in r3, not in fp before it with its asr in r6; the umull,
// mla and adc chain uses fp, not r3; 19 words differ (first +0x68)
void func_ov010_020fa888(UnkStruct_02039208 *a, u32 b, u8 c) {
    s32 v6;
    u32 v1 = b & 3;
    u32 v2 = b & 0x80000000;
    u32 v3 = b & 9;
    s32 v8;
    UnkStruct_020986e0 *v5;
    u8 i;
    s32 v7;
    u32 v4 = b & 8;
    for (i = 0; i < 2; i++) {
        v5 = (UnkStruct_020986e0 *) func_02020608(i);
        if (v5 == 0) {
            continue;
        }
        if (c != v5->mUnk_2be) {
            if (data_ov010_0212ae44[i] != 0) {
                func_ov010_020fac88(0x1000, i);
                data_ov010_0212ae44[i] = 0;
            }
        } else {
            data_ov010_0212ae44[i] = 1;
            v6 = v5->mUnk_5c.mUnk_04;
            v7 = a->mUnk_04 - v6;
            v8 = v7 < 0 ? -v7 : v7;
            s32 v9 = data_ov000_020cadb4[i];
            if (v4 == 0 && v1 == 0) {
                if (v2 != 0) {
                    func_ov010_020facfc(0x1200, 16, i, 1);
                } else if (v9 >= 0x1000) {
                    s32 v10 = v8;
                    s32 v11;
                    if (v8 < 0x80000) {
                        v10 = 0x80000;
                    } else if (v8 > 0x100000) {
                        v10 = 0x100000;
                    }
                    v11 = (func_01ffc9c0(v10 - 0x80000, 0x80000) << 4) / 4096;
                    if (v11 == 0) {
                        v11 = 1;
                    }
                    func_020437f4(&v9, (v10 - 0x80000) / 256 + 0x1000, 0x800, 0x1000, 0x100);
                    func_ov010_020facfc(v9, v11, i, 1);
                }
            }
            v8 /= 2;
            s32 v13 = (s32) (((s64) v9 * 0x68000 + 0x800) >> 12);
            if (v8 > v13) {
                v8 = v13;
            }
            if (v7 < 0) {
                v8 = -v8;
            }
            s32 v14 = v6 + v8;
            UnkStruct_02039208 *v16 = &v5->mUnk_5c;
            UnkStruct_02039208 v15(*v16);
            if (v3 != 0) {
                func_02043464(&data_ov010_0212ae64[i], v4 == 0 ? v14 : v15.mUnk_04, 0x3000);
                v15.mUnk_04 = data_ov010_0212ae64[i];
            } else {
                data_ov010_0212ae64[i] = v14;
                v15.mUnk_04 = data_ov010_0212ae64[i];
            }
            data_ov000_020caeb8[i].mUnk_04 = v15.mUnk_04;
            data_ov000_020caeb8[i].mUnk_08 = v15.mUnk_08;
            data_ov000_020caeb8[i].mUnk_0c = v15.mUnk_0c;
            data_ov000_020caed8[i].mUnk_04 = 0;
            data_ov000_020caed8[i].mUnk_08 = 0;
            data_ov000_020caed8[i].mUnk_0c = 0;
        }
    }
}

void func_ov010_020fab64(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        Unk02020608 *v1 = func_02020608(i);
        if (v1 != 0) {
            data_ov010_0212ae64[i] = v1->mUnk_5c.mUnk_04;
        }
    }
    data_ov010_0212ae48 = 0;
}

// non-matching: strb r2, [r0], #1 comes before add r2, r2, #1 and cmp r2, #4 with the pointer in r0, not after the cmp
// as strb r0, [r1], #1 after mov r0, r2; size 0x24 vs 0x28
void func_ov010_020fabb0(s32 a) {
    s32 i;
    u8 *v1 = data_ov010_0212ae74[a];
    for (i = 0; i < 4; i++) {
        *v1 = i;
        v1++;
    }
}

void func_ov010_020fabd8(s32 a, s32 b) {
    if (a == 0) {
        return;
    }
    s32 v1 = func_ov000_020b05ac(a);
    data_ov010_0212ae7c[b] = v1;
    data_ov010_0212ae8c[b] = v1;
    data_ov000_020cadb4[b] = v1;
    data_ov010_0212ae6c[b] = v1;
    data_ov010_0212ae5c[b] = 1;
    data_ov010_0212ae84[b] = 0;
    data_ov010_0212ae40[b] = 0;
    data_ov010_0212ae94[b] = 0x1000;
    data_ov010_0212ae3c[b] = 1;
    data_ov010_0212ae44[b] = 0;
    func_ov010_020fabb0(b);
}

void func_ov010_020fac88(s32 a, s32 b) {
    if (a == 0) {
        return;
    }
    s32 v1 = func_ov000_020b05ac(a);
    data_ov010_0212ae7c[b] = v1;
    data_ov010_0212ae8c[b] = v1;
    data_ov010_0212ae5c[b] = 1;
    data_ov010_0212ae84[b] = 0;
    data_ov010_0212ae3c[b] = 1;
    data_ov000_020cadb4[b] = v1;
    data_ov010_0212ae6c[b] = v1;
}

void func_ov010_020facfc(s32 a, s32 b, u8 c, u8 d) {
    if (a == 0) {
        return;
    }
    if (d != 0) {
        a = func_ov000_020b05ac(a);
    }
    if (a == data_ov010_0212ae8c[c]) {
        return;
    }
    data_ov010_0212ae7c[c] = data_ov000_020cadb4[c];
    data_ov010_0212ae8c[c] = a;
    data_ov010_0212ae5c[c] = b;
    data_ov010_0212ae84[c] = (a - data_ov010_0212ae7c[c]) / b;
    data_ov010_0212ae3c[c] = d;
}
