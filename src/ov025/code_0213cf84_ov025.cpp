#include "ov025/code_0213cf84_ov025.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0213cf84::~UnkStruct_0213cf84() {}

BOOL UnkStruct_0213cf84::func_v3() {
    return TRUE;
}

void UnkStruct_0213cf84::func_v12() {}

void UnkStruct_0213cf84::func_ov010_020ceccc() {
    NNSG3dResMatData *v1 = mUnk_3f4.func_0201980c(0);
    u16 v2 = data_ov025_021413f8[mUnk_d3c];
    v1->mTexPlttBase = v2 + data_ov025_02141e30;
}

// non-matching: ldrsh r0, [r4, #160], ldrsh [r4, #162] and ldrsh [r4, #164], not ldrh r2, ldrh r1 and ldrh r1; str r0,
// [sp, #16] before them, not after the strh r1, [sp, #24]; ldr r1, [sp, #8] after the first ldrsh, not after the ldrb
// r0, [r4, #978]; 13 words differ (first +0x44)
BOOL UnkStruct_0213cf84::func_v9() {
    if (mUnk_d14 != 3) {
        UnkStruct_020cee34C::func_v9();
    } else {
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        UnkStruct_020391f8 v2;
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = mUnk_9c.mUnk_08;
        if (mUnk_3d2 != 0) {
            v2.mUnk_06 = mUnk_49e;
        }
        v1.mUnk_08 = v1.mUnk_08 + 0x8000;
        func_ov000_02099440();
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_02044a24(&data_0208b6e8, 0, mUnk_4a0.mUnk_08, 0);
        if (mUnk_2bd != 0) {
            func_020448b4(&data_0208b6e8, v2.mUnk_04);
        } else {
            func_020448b4(&data_0208b6e8, (s16) -v2.mUnk_04);
        }
        func_02044a24(&data_0208b6e8, 0, -mUnk_4a0.mUnk_08, 0);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_v20() {
    func_ov025_0213ec68();
    if (mUnk_d14 == 0 || mUnk_d14 - 4 <= 2) {
        if (mUnk_d40 != 0) {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x555;
            mUnk_d28 = mUnk_d28 + 0x555;
            if (mUnk_d28 >= 0x10000) {
                mUnk_9c.mUnk_08 = 0;
                mUnk_d28 = 0;
                mUnk_d40 = 0;
            }
        }
    }
    func_ov025_0213d2c4();
    if (func_ov000_0209adb0(0) != 0) {
        if (mUnk_d14 - 4 <= 1) {
            func_ov025_0213d280();
        }
    }
    mUnk_d3e = 0;
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

void UnkStruct_0213cf84::func_ov025_0213d280() {
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_4bc[i] != 0) {
            Unk0204d2ac *v1 = func_0204d6a8(mUnk_4bc[i]);
            if (v1 != 0) {
                func_0204d08c((Unk0204ccec *) v1);
            }
        }
    }
}

void UnkStruct_0213cf84::func_ov025_0213d2c4() {
    UnkStruct_02039208 v1;
    if (mUnk_d4a != 0) {
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        Unk0204ccec *v2 = func_ov000_020a0b64(0x42, 8, &v1, 0, 0, 0);
        if (v2 != 0) {
            mUnk_4bc[mUnk_d4a - 1] = ((Unk0204d2ac *) v2)->mUnk_04;
        }
        mUnk_d4a = mUnk_d4a - 1;
    }
    if (mUnk_d14 - 4 <= 1) {
        mUnk_4ec[mUnk_d2c] = mUnk_5c.mUnk_04;
        mUnk_8ec[mUnk_d2c] = mUnk_5c.mUnk_08;
        mUnk_d2c = mUnk_d2c + 1;
        if (mUnk_d2c >= 0x100) {
            mUnk_d2c = 0;
        }
        for (s32 i = 0; i < 5; i++) {
            if (mUnk_4bc[i] != 0) {
                Unk0204d2ac *v3 = func_0204d6a8(mUnk_4bc[i]);
                if (v3 == 0) {
                    mUnk_4bc[i] = 0;
                } else {
                    u16 v4 = mUnk_d2c - mUnk_d2e[i];
                    if ((s16) v4 < 0) {
                        v4 = v4 + 0x100;
                    }
                    v1.mUnk_04 = mUnk_4ec[v4];
                    v1.mUnk_08 = mUnk_8ec[v4] - 0x8000;
                    v1.mUnk_0c = mUnk_5c.mUnk_0c;
                    ((UnkStruct_020986e0 *) v3)->mUnk_5c.mUnk_04 = v1.mUnk_04;
                    ((UnkStruct_020986e0 *) v3)->mUnk_5c.mUnk_08 = v1.mUnk_08;
                    ((UnkStruct_020986e0 *) v3)->mUnk_5c.mUnk_0c = v1.mUnk_0c;
                }
            }
        }
        if (func_v21() == 0) {
            mUnk_3e4 = 1;
        }
    }
}

BOOL UnkStruct_0213cf84::func_ov025_0213d45c() {
    u32 v2 = mUnk_08;
    mUnk_d14 = v2 & 0xf;
    mUnk_d1c = (v2 >> 8) & 0xf;
    mUnk_d20 = (v2 >> 12) & 0xf;
    if (mUnk_0c == 0x1c) {
        mUnk_d18 = 0;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x2000;
        mUnk_8c.mUnk_04.z = 0;
    } else {
        mUnk_d18 = 0;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x2000;
        mUnk_8c.mUnk_04.z = 0;
        if (mUnk_d14 != 0) {
            mUnk_d14 = 5;
        } else {
            mUnk_d14 = 4;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, data_ov025_021414a0, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    u8 v1 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_4e4 = mUnk_5c.mUnk_08;
    mUnk_d4a = 0;
    mUnk_d2c = 0;
    mUnk_d24 = 0;
    mUnk_d40 = 0;
    mUnk_d28 = 0;
    for (s32 i = 0; i < 0x100; i++) {
        mUnk_4ec[i] = mUnk_5c.mUnk_04;
        mUnk_8ec[i] = mUnk_5c.mUnk_08;
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_4bc[i] = 0;
        mUnk_d2e[i] = data_ov025_02141458[i];
        mUnk_cec[i] = 0;
        mUnk_d44[i] = v1;
        if (v1 != 0) {
            mUnk_d00[i] = -0x400;
        } else {
            mUnk_d00[i] = 0x400;
        }
        v1 = v1 ^ 1;
    }
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x20;
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    if (mUnk_d14 == 6 || mUnk_d14 == 7 || mUnk_d14 - 3 <= 1) {
        mUnk_2bd = mUnk_08 >> 31;
    } else {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    }
    mUnk_9c.mUnk_06 = data_ov025_021413f4[mUnk_2bd];
    if (mUnk_d20 != 0) {
        mUnk_d0 = data_ov025_02141408[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else {
        mUnk_d0 = data_ov025_02141440[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    }
    mUnk_d4c = 0;
    mUnk_d4e = 0;
    mUnk_d43 = 0;
    mUnk_d4b = 0;
    mUnk_d3c = 0;
    mUnk_d3e = 0;
    if (mUnk_d14 == 0) {
        func_ov025_0213ecb0(&data_ov025_02141e54);
    } else if (mUnk_d14 == 3) {
        mUnk_36c.mUnk_04 = 0x20;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0;
        mUnk_378.mUnk_04 = 0x20;
        mUnk_378.mUnk_08 = 0x40;
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + data_ov025_02141490[mUnk_d1c];
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + data_ov025_02141470[mUnk_d1c];
        mUnk_4a0.mUnk_04 = 0;
        mUnk_4a0.mUnk_08 = -0x8000;
        mUnk_4ac.mUnk_04 = 0;
        mUnk_4ac.mUnk_08 = 0;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, data_ov025_02141480, data_ov025_02141480, data_ov025_02141480, 0);
        ((UnkStruct_020a94c8 *) &mUnk_1d0)->func_ov000_020a9030(data_ov025_021413f0[mUnk_d1c], mUnk_2bd);
        mUnk_9c.mUnk_04 = ((UnkStruct_020a94c8 *) &mUnk_1d0)->mUnk_8c;
        func_ov025_0213ecb0(&data_ov025_02141e4c);
    } else if (mUnk_d14 == 1) {
        mUnk_d3c = 1;
        mUnk_d20 = 0;
        mUnk_d0 = data_ov025_02141440[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov025_0213ecb0(&data_ov025_02141e44);
    } else if (mUnk_d14 == 4) {
        mUnk_d4a = 5;
        mUnk_d43 = 1;
        mUnk_d0 = data_ov025_02141440[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov025_0213ecb0(&data_ov025_02141e54);
    } else if (mUnk_d14 == 5) {
        mUnk_d43 = 1;
        mUnk_d4a = 5;
        func_ov025_0213ecb0(&data_ov025_02141e3c);
    } else if (mUnk_d14 == 2) {
        mUnk_d0 = data_ov025_02141428[mUnk_2bd];
        func_ov025_0213ecb0(&data_ov025_02141e34);
    } else if (mUnk_d14 == 7) {
        mUnk_d3c = 1;
        mUnk_d20 = 0;
        mUnk_d0 = data_ov025_02141440[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov025_0213ecb0(&data_ov025_02141e44);
    } else {
        func_ov025_0213ecb0(&data_ov025_02141e54);
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_v15() {
    void *v1 = func_02009cb4(0x5bc);
    void *v2 = func_02009cb4(0x5bb);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL UnkStruct_0213cf84::func_ov025_0213d98c() {
    if (mUnk_d49 == 0) {
        mUnk_d49 = mUnk_d49 + 1;
        mUnk_d38 = 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e0 = data_ov025_02141430[mUnk_2bd];
        mUnk_c4 = 0x80;
    } else if (mUnk_d49 != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 v1 = mUnk_d4c & 1;
            mUnk_d4 = mUnk_d4 + data_ov025_02141400[v1];
            if (v1 == 0) {
                if (mUnk_d4 <= data_ov025_02141420[v1]) {
                    mUnk_d4 = data_ov025_02141420[v1];
                    mUnk_d4c = mUnk_d4c + 1;
                }
            } else {
                if (mUnk_d4 >= data_ov025_02141420[v1]) {
                    mUnk_d4 = data_ov025_02141420[v1];
                    mUnk_d4c = mUnk_d4c + 1;
                }
            }
        }
        UnkStruct_02039208 v2;
        v2.mUnk_04 = mUnk_d0;
        v2.mUnk_08 = mUnk_d4;
        v2.mUnk_0c = mUnk_d8;
        v2.mUnk_0c = 0;
        {
            UnkStruct_02039208 v3 = func_ov000_02098814(v2);
            v2.mUnk_04 = v3.mUnk_04;
            v2.mUnk_08 = v3.mUnk_08;
            v2.mUnk_0c = v3.mUnk_0c;
        }
        s16 v4;
        if (mUnk_2bd != 0) {
            v4 = func_02043b6c(v2.mUnk_04, -v2.mUnk_08) + 0x4000;
        } else {
            v4 = func_02043b6c(v2.mUnk_04, v2.mUnk_08) - 0x4000;
        }
        if (mUnk_d18 == 0) {
            func_020433f8(&mUnk_9c.mUnk_04, v4, 0x100);
        } else {
            func_020433f8(&mUnk_9c.mUnk_04, v4, 0x40);
        }
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        func_ov025_0213e62c();
        func_ov025_0213ec24();
        func_ov025_0213e604();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213db80() {
    if (mUnk_d49 == 0) {
        mUnk_d49 = mUnk_d49 + 1;
        mUnk_9c.mUnk_06 = 0;
        mUnk_d38 = 0;
    } else if (mUnk_d49 != -1) {
        s32 v1;
        s32 v2;
        func_ov000_020a069c(&v1, &v2);
        s32 v3 = v1 < 0 ? -v1 : v1;
        if (v3 <= 0x58) {
            s32 v4 = v2;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 <= 0x60) {
                if (v1 < 0) {
                    mUnk_2bd = 0;
                } else {
                    mUnk_2bd = 1;
                }
                func_ov025_0213ecb0(&data_ov025_02141e5c);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213dc38() {
    if (mUnk_d49 == 0) {
        mUnk_d49 = mUnk_d49 + 1;
        mUnk_bc = -0x300;
        mUnk_d0 = data_ov025_02141440[mUnk_2bd];
        mUnk_d4 = 0x3000;
        mUnk_d8 = 0;
        mUnk_e4 = -0x4000;
    } else if (mUnk_d49 != -1) {
        s32 v1;
        s32 v2;
        UnkStruct_02039208 v3;
        v3.mUnk_04 = mUnk_d0;
        v3.mUnk_08 = mUnk_d4;
        v3.mUnk_0c = mUnk_d8;
        v3.mUnk_0c = 0;
        {
            UnkStruct_02039208 v4 = func_ov000_02098814(v3);
            v3.mUnk_04 = v4.mUnk_04;
            v3.mUnk_08 = v4.mUnk_08;
            v3.mUnk_0c = v4.mUnk_0c;
        }
        s16 v5;
        if (mUnk_2bd != 0) {
            v5 = func_02043b6c(v3.mUnk_04, -v3.mUnk_08) + 0x4000;
        } else {
            v5 = func_02043b6c(v3.mUnk_04, v3.mUnk_08) - 0x4000;
        }
        if (mUnk_d18 == 0) {
            func_020433f8(&mUnk_9c.mUnk_04, v5, 0x100);
        } else {
            func_020433f8(&mUnk_9c.mUnk_04, v5, 0x40);
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        s32 v6 = data_ov000_020cae0c[data_02085a7c];
        if (mUnk_5c.mUnk_08 <= v6) {
            mUnk_5c.mUnk_08 = v6;
            func_ov000_020a069c(&v1, &v2);
            s32 v7 = v1;
            if (v7 < 0) {
                v7 = -v7;
            }
            if (v7 + 0x40 < 0x80) {
                mUnk_d4 = 0x6000;
            } else {
                mUnk_d4 = 0x3000;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213ddf0() {
    if (mUnk_d49 == 0) {
        mUnk_d49 = mUnk_d49 + 1;
        mUnk_4e8 = data_ov000_020c4ec4[mUnk_2bd] << 11;
        mUnk_d3a = 0;
    } else if (mUnk_d49 != -1) {
        if (mUnk_d3a == 0) {
            u16 v1 = ((UnkStruct_020a94c8 *) &mUnk_1d0)->mUnk_8c;
            mUnk_d0 = MUL_FIXED12_ROUNDED(mUnk_4e8, data_02080304[(v1 >> 4) * 2 + 1]);
            mUnk_d4 = MUL_FIXED12_ROUNDED(mUnk_4e8, data_02080304[(v1 >> 4) * 2]);
            mUnk_d8 = 0;
            func_ov000_020a0a70();
            mUnk_d42 = (((u16) mUnk_9c.mUnk_04 + 0x2000) & 0xc000) >> 14;
            if (((UnkStruct_020a94c8 *) &mUnk_1d0)->func_ov000_020a8d20() == 0) {
                mUnk_d3a = 1;
            }
            func_02043674(&mUnk_9c.mUnk_04, (s16) v1, 8, 0x2000, 0x100);
            func_ov000_020a4758((UnkStruct_020a4820 *) &mUnk_120, mUnk_9c.mUnk_04, 0, 0x8000);
        } else {
            if (((UnkStruct_020a94c8 *) &mUnk_1d0)->func_ov000_020a8d20() != 0) {
                mUnk_d3a = 0;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

// non-matching: after the func_ov000_02098814 call ldr r1, [sp, #116] then ldr r4, [sp, #120] and str r1, [sp, #72]
// before str r4, [sp, #76], not ldr r4 then ldr r1 and str r1, [sp, #76] before str r4, [sp, #72]; ldr r2, [sp, #76]
// after ldr r1, [sp, #72], not before it; 11 words differ (first +0x2d0)
BOOL UnkStruct_0213cf84::func_ov025_0213df5c() {
    if (mUnk_d49 == 0) {
        mUnk_d49 = mUnk_d49 + 1;
        mUnk_d4d = 0;
    } else if (mUnk_d49 != -1) {
        Unk02020608 *v1 = func_ov000_020a069c(0, 0);
        if (mUnk_d4b == 0 || mUnk_d4b == 2) {
            if (mUnk_d4d != 0) {
                mUnk_d4d = mUnk_d4d - 1;
            }
            if (mUnk_d4b == 2) {
                UnkStruct_02039208 v2;
                v2.mUnk_04 = mUnk_d0;
                v2.mUnk_08 = mUnk_d4;
                v2.mUnk_0c = mUnk_d8;
                v2.mUnk_0c = 0;
                v2 = func_ov000_02098814(v2);
                s16 v4;
                if (mUnk_2bd != 0) {
                    v4 = func_02043b6c(v2.mUnk_04, -v2.mUnk_08) + 0x4000;
                } else {
                    v4 = func_02043b6c(v2.mUnk_04, v2.mUnk_08) - 0x4000;
                }
                if (func_020433f8(&mUnk_9c.mUnk_04, v4, 0x100) != 0) {
                    mUnk_d4b = 0;
                }
            }
            UnkStruct_02039208 v5(0, mUnk_5c.mUnk_08 - 0x60000, 0);
            UnkStruct_02039208 v6(0, mUnk_5c.mUnk_08 + 0x60000, 0);
            UnkStruct_02039208 *v7 = &v1->mUnk_5c;
            if (mUnk_2bd == 0) {
                v5.mUnk_04 = mUnk_5c.mUnk_04 + data_ov025_02141418[mUnk_2bd];
                v6.mUnk_04 = mUnk_5c.mUnk_04 + 0xd000;
            } else {
                v6.mUnk_04 = mUnk_5c.mUnk_04 + data_ov025_02141418[mUnk_2bd];
                v5.mUnk_04 = mUnk_5c.mUnk_04 - 0xd000;
            }
            if (v5.mUnk_04 >= v7->mUnk_04 && v6.mUnk_04 <= v7->mUnk_04 && v5.mUnk_08 <= v7->mUnk_08 &&
                v6.mUnk_08 >= v7->mUnk_08 && mUnk_d4d == 0) {
                mUnk_d4b = 1;
                mUnk_3f4.func_02019440(0, 0, 0x2000, 0);
            }
            func_ov025_0213e398();
            func_ov025_0213ec24();
        } else {
            UnkStruct_02039208 v8;
            UnkStruct_02039208 *v13 = &v1->mUnk_5c;
            v8.mUnk_04 = v13->mUnk_04;
            v8.mUnk_08 = v13->mUnk_08;
            v8.mUnk_0c = v13->mUnk_0c;
            UnkStruct_02039208 v9 =
                ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&v8, (Vec3 *) &mUnk_5c.mUnk_04);
            s16 v10;
            if (mUnk_2bd != 0) {
                v10 = func_02043b6c(v9.mUnk_04, -v9.mUnk_08) + 0x4000;
            } else {
                v10 = func_02043b6c(v9.mUnk_04, v9.mUnk_08) - 0x4000;
            }
            func_020433f8(&mUnk_9c.mUnk_04, v10, 0x100);
            v9.mUnk_0c = 0;
            v9 = func_ov000_02098814(v9);
            func_02045abc((Unk02039208 *) &v9, 0xc00);
            mUnk_d0 = v9.mUnk_04;
            mUnk_d4 = v9.mUnk_08;
            mUnk_d8 = 0;
            func_ov000_020a0a70();
            UnkStruct_020391e8 v12(0);
            s32 v14 = v8.mUnk_04 - mUnk_5c.mUnk_04;
            if (v14 < 0) {
                v14 = -v14;
            }
            v12.mUnk_04 = v14;
            s32 v15 = v8.mUnk_08 - mUnk_5c.mUnk_08;
            if (v15 < 0) {
                v15 = -v15;
            }
            v12.mUnk_08 = v15;
            if (v12.mUnk_04 < 0x2000 && v12.mUnk_08 < 0x2000) {
                mUnk_d4d = 8;
                mUnk_d4b = 2;
            }
            func_ov025_0213ec24();
            if (mUnk_2bd == 0) {
                if (mUnk_5c.mUnk_04 + 0xd000 >= v8.mUnk_04) {
                    mUnk_d4b = 2;
                }
            } else {
                if (mUnk_5c.mUnk_04 - 0xd000 < v8.mUnk_04) {
                    mUnk_d4b = 2;
                }
            }
            if (mUnk_d4b == 2) {
                mUnk_d0 = data_ov025_02141440[mUnk_2bd];
                mUnk_d4 = 0;
                mUnk_d8 = 0;
                mUnk_d4c = 0;
                mUnk_3f4.func_02019440(0, 0, 0x800, 0);
            }
            func_ov025_0213e670();
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213e398() {
    if (mUnk_d49 == 0) {
        mUnk_d49 = mUnk_d49 + 1;
    } else if (mUnk_d49 != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 v1 = mUnk_d4c & 1;
            if (mUnk_d43 != 0) {
                mUnk_d4 = mUnk_d4 + data_ov025_02141400[v1];
                if (v1 == 0) {
                    if (mUnk_d4 <= data_ov025_02141420[v1]) {
                        mUnk_d4 = data_ov025_02141420[v1];
                        mUnk_d4c = mUnk_d4c + 1;
                    }
                } else {
                    if (mUnk_d4 >= data_ov025_02141420[v1]) {
                        mUnk_d4 = data_ov025_02141420[v1];
                        mUnk_d4c = mUnk_d4c + 1;
                    }
                }
            } else if (mUnk_d20 != 0) {
                mUnk_d4 = mUnk_d4 + data_ov025_02141438[v1];
                if (mUnk_d4 == data_ov025_02141448[v1]) {
                    mUnk_d4c = mUnk_d4c + 1;
                }
            } else {
                mUnk_d4 = mUnk_d4 + data_ov025_02141410[v1];
                if (mUnk_d4 == data_ov025_02141450[v1]) {
                    mUnk_d4c = mUnk_d4c + 1;
                }
            }
        }
        if (mUnk_d3c == 0) {
            if (mUnk_d43 == 0) {
                mUnk_d4 = 0;
            }
        }
        if (mUnk_d4b == 0) {
            UnkStruct_02039208 v2;
            v2.mUnk_04 = mUnk_d0;
            v2.mUnk_08 = mUnk_d4;
            v2.mUnk_0c = mUnk_d8;
            v2.mUnk_0c = 0;
            {
                UnkStruct_02039208 v3 = func_ov000_02098814(v2);
                v2.mUnk_04 = v3.mUnk_04;
                v2.mUnk_08 = v3.mUnk_08;
                v2.mUnk_0c = v3.mUnk_0c;
            }
            s16 v4;
            if (mUnk_2bd != 0) {
                v4 = func_02043b6c(v2.mUnk_04, -v2.mUnk_08) + 0x4000;
            } else {
                v4 = func_02043b6c(v2.mUnk_04, v2.mUnk_08) - 0x4000;
            }
            if (mUnk_d18 == 0) {
                func_020433f8(&mUnk_9c.mUnk_04, v4, 0x100);
            } else {
                func_020433f8(&mUnk_9c.mUnk_04, v4, 0x40);
            }
            func_ov025_0213e604();
        }
        func_ov000_020a0a70();
        func_ov025_0213e670();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0213cf84::func_ov025_0213e604() {
    if ((s32) data_02088b94[2] > 0) {
        mUnk_d40 = 1;
        mUnk_d28 = 0;
    }
}

BOOL UnkStruct_0213cf84::func_ov025_0213e62c() {
    if (mUnk_d38 != 0) {
        if (func_ov000_020993ec(data_ov025_021413f4, data_ov025_021413fc) != 0) {
            mUnk_d38 = 0;
        }
    }
    return FALSE;
}

void UnkStruct_0213cf84::func_ov025_0213e670() {
    if (mUnk_d4b != 1) {
        if (mUnk_d3e != 0) {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x2000;
        } else {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
        }
    }
}

BOOL UnkStruct_0213cf84::func_v23() {
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        if (mUnk_5c.mUnk_08 <= data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[mUnk_d18]) {
            if (mUnk_d4e == 0) {
                mUnk_e4 = -0x1000;
                mUnk_d4 = 0x1800;
                mUnk_bc = -0x100;
                mUnk_d4e = 1;
            }
        }
    }
    func_ov000_020a0304();
    return TRUE;
}

void UnkStruct_0213cf84::func_ov000_0209d84c() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        func_ov000_0209d694();
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
        mUnk_e4 = -0x4000;
        func_ov000_0209c9d0(data_ov025_02141440[mUnk_2bd], 0x3000, -0x300, 0);
    } else {
        func_ov000_0209d694();
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
        mUnk_e4 = -0x1000;
        func_ov000_0209c9d0(data_ov025_02141440[mUnk_2bd], 0x1800, -0x100, 0);
    }
}

void UnkStruct_0213cf84::func_ov000_0209d920() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        mUnk_e4 = -0x4000;
        func_ov000_0209c9d0(data_ov025_02141440[mUnk_2bd], 0x3000, -0x300, 0);
    } else {
        mUnk_e4 = -0x1000;
        func_ov000_0209c9d0(data_ov025_02141440[mUnk_2bd], 0x1800, -0x100, 0);
    }
}

void UnkStruct_0213cf84::func_ov000_0209d568() {
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    UnkStruct_020986e0::func_ov000_0209d568();
    if (mUnk_d14 == 2) {
        mUnk_e4 = -0x4000;
        mUnk_d4 = 0x3000;
        mUnk_bc = -0x300;
    } else {
        mUnk_e4 = -0x1000;
        mUnk_d4 = 0x1800;
        mUnk_bc = -0x100;
    }
}

Unk0213cf84Fn data_ov025_02141e54 = &UnkStruct_0213cf84::func_ov025_0213e398;
Unk0213cf84Fn data_ov025_02141e44 = &UnkStruct_0213cf84::func_ov025_0213df5c;
Unk0213cf84Fn data_ov025_02141e4c = &UnkStruct_0213cf84::func_ov025_0213ddf0;
Unk0213cf84Fn data_ov025_02141e34 = &UnkStruct_0213cf84::func_ov025_0213dc38;
Unk0213cf84Fn data_ov025_02141e3c = &UnkStruct_0213cf84::func_ov025_0213db80;
Unk0213cf84Fn data_ov025_02141e5c = &UnkStruct_0213cf84::func_ov025_0213d98c;
