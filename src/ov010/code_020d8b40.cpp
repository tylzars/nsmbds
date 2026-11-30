#include "ov010/code_020d8b40.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02125228::UnkStruct_02125228() : mUnk_418(0), mUnk_424(0) {}

void UnkStruct_02125228::func_ov010_020d8b40() {
    mUnk_4d8 = 1;
    mUnk_4df = 1;
    mUnk_4dc = 1;
    mUnk_4dd = 0;
    mUnk_4b0 = 0;
    mUnk_418.mUnk_04 = 0x1000;
    mUnk_418.mUnk_08 = 0x1000;
    mUnk_424.mUnk_04 = 0x1000;
    mUnk_424.mUnk_08 = 0x1000;
    mUnk_4de = (((func_0200e6f4() & 0x7fff) << 1) >> 15) << 1;
}

BOOL UnkStruct_02125228::func_ov010_020d8b9c() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_e0 = 0x4000;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x280;
        mUnk_d0 = data_ov010_02121644[mUnk_2bd];
        mUnk_d4 = 0x3400;
        mUnk_d8 = 0;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_02121684,
                                  (Unk020abcfcB *) data_ov010_02121690, (Unk020abcfcB *) data_ov010_0212169c, 0);
        mUnk_4d0 = 0;
        mUnk_4d6 = 0;
        mUnk_4d4 = 6;
        mUnk_2c6 |= 4;
    } else if (v1 != -1) {
        if (func_ov010_020d9c78()) {
            return 1;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_4d6 == 0) {
            if (mUnk_4d4 != 0) {
                mUnk_4d4 -= 1;
            }
            if (mUnk_4d4 == 0) {
                mUnk_4d6 = 1;
            }
        }
        if (mUnk_4d6 != 0) {
            if (((UnkStruct_020986e0 *) this)->func_ov000_020990d4()) {
                mUnk_d4 = 0;
                if (mUnk_4d0 < 3) {
                    mUnk_4d0 += 1;
                    if (mUnk_4d0 == 1) {
                        func_02012398(0x170, (Unk02012038 *) &mUnk_5c);
                    }
                    mUnk_d4 = data_ov010_021216b4[mUnk_4d0];
                } else {
                    mUnk_d0 = 0;
                }
            }
            if (mUnk_1d0.func_ov000_020aa990(0)) {
                mUnk_d4 = -0x2000;
            }
            if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0)) {
                mUnk_d0 = -mUnk_d0;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x280);
        }
        func_ov010_020d9b84();
    }
    return 1;
}

BOOL UnkStruct_02125228::func_ov010_020d8d9c() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_4d2 = 28;
        mUnk_e0 = 0x1000;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
        mUnk_d4 = 0x3000;
        mUnk_4c0 = 9;
    } else if (v1 != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_4e1 != 0) {
            mUnk_4e1 -= 1;
        }
        if (mUnk_4e1 == 0) {
            mUnk_4e0 = (mUnk_4e0 + 1) & 3;
            mUnk_4e1 = 3;
        }
        if (mUnk_4d2 != 0) {
            mUnk_4d2 -= 1;
        } else {
            func_02020354(mUnk_4e3);
            if (func_020202a0() == 1) {
                ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(0, 0, 0, mUnk_4e3);
            } else {
                s32 v2 = func_0202040c(mUnk_4e3) - 1;
                if (v2 < 0) {
                    v2 = 7;
                }
                func_ov000_0209aad0((u32) &mUnk_5c, v2, mUnk_4e3);
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209e264(0, 0, 2);
            func_0204d08c((Unk0204ccec *) this);
        }
    }
    return 1;
}

BOOL UnkStruct_02125228::func_ov010_020d8eec() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_11d = 1;
        mUnk_4c8 = 32;
    } else if (v1 != -1) {
        if (mUnk_444.mUnk_64 & 0x400000) {
            func_0204d08c((Unk0204ccec *) this);
            return 1;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        if (mUnk_4c8 != 0) {
            mUnk_4c8 -= 1;
        } else {
            mUnk_444.func_ov000_020ab3b4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        }
        if (mUnk_4c8 == 1) {
            mUnk_3be = 1;
            mUnk_3ea = 0;
        }
        func_ov010_020d9acc();
    }
    return 1;
}

BOOL UnkStruct_02125228::func_ov010_020d8fb0() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
    } else if (v1 != -1) {
        if (func_0204d6a8((s32) mUnk_3f4) == 0) {
            func_ov010_020d9dcc(&data_ov010_021293dc);
        }
    }
    return 1;
}

BOOL UnkStruct_02125228::func_ov010_020d9004() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_d0 = MUL_FIXED12_ROUNDED(data_02080304[((data_ov010_02121634[mUnk_4db] >> 4) * 2) + 1], 0x800);
        mUnk_d4 = -MUL_FIXED12_ROUNDED(data_02080304[(data_ov010_02121634[mUnk_4db] >> 4) * 2], 0x800);
        if (mUnk_2bd != 0) {
            mUnk_d0 = -mUnk_d0;
        }
        mUnk_3f8.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_3f8.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_3f8.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_3f8.mUnk_04 -= 0x8000;
        mUnk_3f8.mUnk_08 += 0x10000;
    } else if (v1 != -1) {
        func_ov010_020d9c78();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        func_ov010_020d9acc();
        if (mUnk_4da != 0) {
            UnkStruct_02039208 v2;
            s32 v3 = mUnk_3f8.mUnk_04;
            v2.mUnk_04 = v3;
            v2.mUnk_08 = mUnk_3f8.mUnk_08;
            v2.mUnk_0c = mUnk_3f8.mUnk_0c;
            if (mUnk_2bd != 0) {
                v2.mUnk_04 = v3 + data_ov010_0212166c[mUnk_4da];
            } else {
                v2.mUnk_04 = v3 - data_ov010_0212166c[mUnk_4da];
            }
            v2.mUnk_08 += data_ov010_02121678[mUnk_4da];
            func_ov000_020a0b64(0x42, ((mUnk_4da - 1) << 8) | 1, &v2, 0, 0, 0);
            mUnk_4da -= 1;
        }
    }
    return 1;
}

BOOL UnkStruct_02125228::func_ov010_020d91f4() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
    } else if (v1 != -1) {
        func_ov010_020d9c78();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        func_ov010_020d9acc();
    }
    return 1;
}

BOOL UnkStruct_02125228::func_ov010_020d923c() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_e0 = 0x4000;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x280;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_02121684, 0,
                                  (Unk020abcfcB *) data_ov010_0212169c, 0);
        mUnk_2c6 |= 4;
        mUnk_4d0 = 0;
    } else if (v1 != -1) {
        if (func_ov010_020d9c78()) {
            return 1;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (((UnkStruct_020986e0 *) this)->func_ov000_020990d4()) {
            mUnk_d4 = 0;
            if (mUnk_4d0 < 3) {
                mUnk_4d0 += 1;
                if (mUnk_4d0 == 1) {
                    func_02012398(0x170, (Unk02012038 *) &mUnk_5c);
                }
                mUnk_d4 = data_ov010_021216b4[mUnk_4d0];
                mUnk_d0 = mUnk_d0 >> 1;
            } else {
                mUnk_d0 = 0;
            }
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0)) {
            mUnk_d0 = -mUnk_d0;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x280);
        func_ov010_020d9b84();
    }
    return 1;
}

BOOL UnkStruct_02125228::func_ov010_020d93b4() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_e0 = 0x4000;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x280;
        u32 v2 = func_ov000_0209a0e8();
        u32 v3 = mUnk_4b4 & (v2 >> 16);
        if (v3 >= mUnk_4bc) {
            v3 -= mUnk_4b8;
        }
        if ((v2 >> 16) & 1) {
            v3 = -v3;
        }
        mUnk_d0 = v3;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_c4 = 0;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_02121684, 0,
                                  (Unk020abcfcB *) data_ov010_0212169c, 0);
        mUnk_4d0 = 0;
        mUnk_2c6 |= 4;
    } else if (v1 != -1) {
        if (func_ov010_020d9c78()) {
            return 1;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        s32 v4 = ((UnkStruct_020986e0 *) this)->func_ov000_020990d4();
        if (v4) {
            mUnk_d4 = 0;
            u16 v5 = mUnk_4d0;
            if (v5 < 3) {
                mUnk_4d0 = v5 + 1;
                if (mUnk_4d0 == 1) {
                    func_02012398(0x170, (Unk02012038 *) &mUnk_5c);
                }
                mUnk_d4 = data_ov010_021216b4[mUnk_4d0];
                mUnk_d0 = mUnk_d0 >> 1;
            } else if (v5 == 3) {
                mUnk_4d0 = v5 + 1;
                mUnk_d0 = 0;
            } else {
                s16 v6;
                if (v4 & 0x400) {
                    v6 = *(s16 *) ((u8 *) this + 0x2b4);
                } else {
                    v6 = *(s16 *) ((u8 *) this + 0x25c);
                }
                u16 v7 = v6 < 0 ? (s16) -v6 : v6;
                if (v7 >= 0x2d16) {
                    v7 = 0;
                } else if (v7 >= 0x2000) {
                    v7 = 1;
                } else if (v7 >= 0x12ea) {
                    v7 = 2;
                } else if (v7 >= 0x9fb) {
                    v7 = 3;
                } else {
                    v7 = 4;
                }
                if (v6 < 0) {
                    mUnk_c4 = 0x100;
                    mUnk_e0 = data_ov010_021216d8[v7];
                } else {
                    mUnk_c4 = 0x100;
                    mUnk_e0 = -data_ov010_021216d8[v7];
                }
            }
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0)) {
            mUnk_d0 = -mUnk_d0;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x280);
        func_ov010_020d9b84();
    }
    return 1;
}

BOOL UnkStruct_02125228::func_ov010_020d9634() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_e0 = 0x4000;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x280;
        if (mUnk_4c0 == 5) {
            mUnk_d0 = 0;
            mUnk_d4 = 0x3000;
            mUnk_d8 = 0;
        } else {
            u32 v2 = func_ov000_0209a0e8();
            u32 v3 = mUnk_4b4 & (v2 >> 16);
            if (v3 >= mUnk_4bc) {
                v3 -= mUnk_4b8;
            }
            u32 v4 = v2 >> 16;
            if (v4 & 1) {
                v3 = -v3;
            }
            if (mUnk_4c0 == 11) {
                mUnk_d0 = v3;
                mUnk_d4 = data_ov010_02121700[(v4 >> 4) & 7] + 0x2000;
                mUnk_d8 = 0;
            } else {
                mUnk_d0 = v3;
                mUnk_d4 = data_ov010_02121700[(v4 >> 4) & 7] + 0x1000;
                mUnk_d8 = 0;
            }
        }
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_02121684,
                                  (Unk020abcfcB *) data_ov010_02121690, (Unk020abcfcB *) data_ov010_0212169c, 0);
        mUnk_4d0 = 0;
        mUnk_2c6 |= 4;
    } else if (v1 != -1) {
        BOOL v5 = 0;
        if (mUnk_4d0 == 0) {
            v5 = mUnk_d4 > 0;
        }
        if (v5 == 0) {
            if (func_ov010_020d9c78()) {
                return 1;
            }
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (((UnkStruct_020986e0 *) this)->func_ov000_020990d4()) {
            mUnk_d4 = 0;
            if (mUnk_4d0 < 3) {
                mUnk_4d0 += 1;
                if (mUnk_4d0 == 1) {
                    func_02012398(0x170, (Unk02012038 *) &mUnk_5c);
                }
                mUnk_d4 = data_ov010_021216b4[mUnk_4d0];
            } else {
                mUnk_d0 = 0;
            }
        }
        if (mUnk_1d0.func_ov000_020aa990(0)) {
            mUnk_d4 = -0x2000;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0)) {
            mUnk_d0 = -mUnk_d0;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x280);
        func_ov010_020d9b84();
    }
    return 1;
}

// non-matching: ldr r1, [r4, #96] and str r1, [sp, #4], not ldr r2 and str r2; add r0, r0, #4 before that str and
// add r1, r4, #140 after ldr r2, [r4, #100], not the two swapped; 4 words differ (first +0x90)
BOOL UnkStruct_02125228::func_ov010_020d9890() {
    s8 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
    } else if (v1 != -1) {
        func_ov010_020d9c78();
        if (mUnk_3be != 0) {
            func_ov010_020d9acc();
        }
        if (func_020202a0() != 2) {
            s32 v2 = data_02085a7c;
            if (data_ov000_020cace0[v2] == 2) {
                if (data_ov000_020cae0c[v2] >= mUnk_5c.mUnk_08) {
                    UnkStruct_02039208 v3;
                    Unk020986e0B *v5 = (Unk020986e0B *) &mUnk_8c;
                    v3.mUnk_04 = mUnk_5c.mUnk_04;
                    v3.mUnk_08 = mUnk_5c.mUnk_08;
                    v3.mUnk_0c = mUnk_5c.mUnk_0c;
                    Unk020986e0B *v4 = (Unk020986e0B *) &v3;
                    VEC_Add(&v4->mUnk_04, &v5->mUnk_04, &v4->mUnk_04);
                    v3.mUnk_08 += 0x8000;
                    mUnk_3e4 = 1;
                    func_02022220(v3);
                    mUnk_444.func_ov000_020ab350();
                    ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
                }
            }
        }
    }
    return 1;
}

void UnkStruct_02125228::func_ov010_020d99a8() {
    if (mUnk_4d8 == 0) {
        return;
    }
    mUnk_4b0 += 16;
    if (mUnk_4b0 >= 64) {
        mUnk_4b0 = 64;
    }
    if (mUnk_4de == 0) {
        mUnk_424.mUnk_08 += mUnk_4b0;
        if (mUnk_424.mUnk_08 >= 0x1200) {
            mUnk_4de = (mUnk_4de + 1) & 3;
            mUnk_4b0 = 0;
        }
    } else if (mUnk_4de == 1) {
        mUnk_424.mUnk_08 -= mUnk_4b0;
        if (mUnk_424.mUnk_08 <= 0x1000) {
            mUnk_4de = (mUnk_4de + 1) & 3;
            mUnk_4b0 = 0;
        }
    } else if (mUnk_4de == 2) {
        mUnk_424.mUnk_04 += mUnk_4b0;
        if (mUnk_424.mUnk_04 >= 0x1200) {
            mUnk_4de = (mUnk_4de + 1) & 3;
            mUnk_4b0 = 0;
        }
    } else {
        mUnk_424.mUnk_04 -= mUnk_4b0;
        if (mUnk_424.mUnk_04 <= 0x1000) {
            mUnk_4de = (mUnk_4de + 1) & 3;
            mUnk_4b0 = 0;
        }
    }
}

void UnkStruct_02125228::func_ov010_020d9acc() {
    if (mUnk_4dd == 0) {
        mUnk_418.mUnk_04 -= 0x80;
        if (mUnk_418.mUnk_04 <= 0xc00) {
            mUnk_418.mUnk_04 = 0xc00;
            mUnk_4dd ^= 1;
        }
        mUnk_418.mUnk_08 = mUnk_418.mUnk_04;
    } else {
        mUnk_418.mUnk_04 += 0x80;
        if (mUnk_418.mUnk_04 >= 0x1000) {
            mUnk_418.mUnk_04 = 0x1000;
            mUnk_4dd ^= 1;
        }
        mUnk_418.mUnk_08 = mUnk_418.mUnk_04;
    }
}

void UnkStruct_02125228::func_ov010_020d9b40() {
    if (mUnk_4e1 != 0) {
        mUnk_4e1 -= 1;
    }
    if (mUnk_4e1 == 0) {
        mUnk_4e0 = (mUnk_4e0 + 1) & 3;
        mUnk_4e1 = 8;
    }
    mUnk_4d9 ^= 1;
}

void UnkStruct_02125228::func_ov010_020d9b84() {
    if (mUnk_4ca != 0) {
        mUnk_4ca -= 1;
    }
    if (mUnk_4ca >= 0x78) {
        return;
    }
    if (mUnk_4ca == 0) {
        func_0204d08c((Unk0204ccec *) this);
        return;
    }
    if (mUnk_4cc != 0) {
        mUnk_4cc -= 1;
    } else {
        mUnk_4cc = 4;
        mUnk_4ce ^= 1;
    }
}

void UnkStruct_02125228::func_ov010_020d9bf4() {
    s32 v1 = mUnk_11e;
    if (v1 >= 2) {
        v1 = ((UnkStruct_020986e0 *) func_020205ec())->mUnk_11e;
    }
    func_02020354(v1);
    if (func_020202a0() == 1) {
        func_02020300(v1, 100);
    } else {
        s32 v2 = func_0202040c(v1) - 1;
        if (v2 < 0) {
            v2 = 7;
        }
        func_ov000_0209aad0((u32) &mUnk_5c, v2, v1);
    }
    func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
    func_0204d08c((Unk0204ccec *) this);
}

// non-matching: lsl r1, r3, #20 before lsr r1, r1, #16, not lsl r1, r3, #4; 1 words differ (first +0x34)
BOOL UnkStruct_02125228::func_ov010_020d9c78() {
    if (mUnk_444.mUnk_64 & 0x400000) {
        if (mUnk_4c0 == 0) {
            func_ov000_020af844((Unk020af0cc *) data_ov000_020cad40, mUnk_408.mUnk_04 << 4, -(mUnk_408.mUnk_08 >> 12));
        }
        func_0204d08c((Unk0204ccec *) this);
        return 1;
    }
    mUnk_444.func_ov000_020ab3b4();
    return 0;
}

void UnkStruct_02125228::func_ov010_020d9cf0(UnkStruct_020986e0 *a) {
    BOOL v1 = a->mUnk_11c == 2;
    if (v1) {
        u16 v2 = a->mUnk_0c;
        if (v2 == 0xf0 || v2 == 0xf1 || v2 == 0xbc) {
            if (mUnk_4dc == 0) {
                s8 v3 = a->mUnk_11e;
                if (v3 >= 2) {
                    v3 = ((UnkStruct_020986e0 *) func_020205ec())->mUnk_11e;
                }
                mUnk_4e3 = v3;
                func_ov010_020d9dcc(&data_ov010_02129404);
                func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
                mUnk_444.mUnk_6a |= 4;
            }
        }
    }
}

void UnkStruct_02125228::func_ov010_020d9d84() {
    if (mUnk_430 == 0) {
        func_ov010_020d9dcc(&data_ov010_0212941c);
    }
    (this->*(*mUnk_430))();
}

BOOL UnkStruct_02125228::func_ov010_020d9dcc(Unk02125228Fn *a) {
    if (mUnk_430 != a) {
        if (mUnk_430 != 0) {
            mUnk_4e4 = -1;
            (this->*(*mUnk_430))();
        }
        mUnk_430 = a;
        mUnk_4e4 = 0;
        (this->*(*mUnk_430))();
    }
    return 1;
}

UnkStruct_02125228 *func_ov010_020d9e58(void) {
    return new UnkStruct_02125228();
}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020ce83c::~UnkStruct_020ce83c() {}

UnkStruct_02125368::~UnkStruct_02125368() {}
