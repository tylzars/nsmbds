#include "ov013/code_02133c9c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov013_02133c9c_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_021343c8_inline(UnkStruct_020205ec *v, s32 a, s32 b, s32 c) {
    v->mUnk_5c.mUnk_04 = a;
    v->mUnk_5c.mUnk_08 = b;
    v->mUnk_5c.mUnk_0c = c;
}

static inline void func_ov013_02134054_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_04 = a;
    v->mUnk_08 = b;
    v->mUnk_0c = c;
}

static inline BOOL func_ov013_02135080_inline(s16 a) {
    return a == 0;
}

void UnkStruct_021388a8::func_ov013_021351c8(UnkStruct_02039208 *a) {
    s8 m = mUnk_a68;
    s32 v = 0x1400;
    func_ov000_020a0b64(0x4e, 0x1001 | (m << 28), a, 0, &v, 0);
}

void UnkStruct_021388a8::func_ov013_02135150(UnkStruct_02039208 *a) {
    s32 m = mUnk_a68 << 28;
    Unk0213b4c8 t = data_ov013_0213b4c8;
    s32 v = 0x1400;
    for (s32 i = 0; i < 3; i++) {
        u32 k = t.mUnk_00[i];
        func_ov000_020a0b64(0x4e, k | m, a, 0, &v, 0);
    }
}

void UnkStruct_021388a8::func_ov013_021350d4(UnkStruct_02039208 *a) {
    a->mUnk_04 += 0xc000;
    a->mUnk_08 += 0xa000;
    s16 e = mUnk_aea;
    s8 m = mUnk_a68;
    u32 f = ((data_ov013_0213b48c[e] << 4) & 0xffff0) | 3 | (m << 28);
    s32 v = 0x1400;
    func_ov000_020a0b64(0x4e, f, a, 0, &v, 0);
}

BOOL UnkStruct_021388a8::func_ov013_02135080() {
    mUnk_adc--;
    if (func_ov013_02135080_inline(mUnk_adc)) {
        if (func_ov000_0209acd4(this, &mUnk_5c) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 UnkStruct_021388a8::func_ov013_02135000() {
    s8 v = mUnk_ad4;
    if (v > 0) {
        mUnk_ad4 = -1;
        mUnk_a62 = v;
        return v;
    }
    BOOL r;
    if (((u32) mUnk_a64 >> 16) & 1) {
        s32 w = mUnk_abc;
        if (func_ov013_0212fd78() >= w) {
            r = 0;
        } else {
            r = 1;
        }
    } else {
        s32 w = mUnk_ab8;
        r = func_ov013_0212fdcc() <= w;
    }
    mUnk_ad4 = r;
    mUnk_a62 = r;
    return r;
}

BOOL UnkStruct_021388a8::func_ov013_02134dd4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_ad1 = 1;
        func_ov013_02130540();
        mUnk_2bd = 1;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        mUnk_3f4.func_02019138();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        (this->*mUnk_a30)();
        func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
        mUnk_a2 = mUnk_a2 + data_ov013_0213b354[mUnk_2bd];
        func_ov013_02130f08(this);
        s16 v = (&data_ov013_0213b358)[0];
        if (mUnk_a2 >= v) {
            mUnk_a2 = v;
            (this->*mUnk_a20)();
            func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
            (this->*mUnk_a28)();
            func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_b9c);
            func_ov013_0213775c(this, data_ov013_0213b900, 1);
        } else if (mUnk_a2 <= (&data_ov013_0213b358)[1]) {
            mUnk_a2 = (&data_ov013_0213b358)[1];
            (this->*mUnk_a20)();
            func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
            (this->*mUnk_a28)();
            func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_b9c);
            mUnk_a62 = 0;
            mUnk_a64 = 0;
            func_ov013_0213775c(this, data_ov013_0213b8f8, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02134be4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 1;
        func_ov013_021302a0();
        mUnk_2bd = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        mUnk_3f4.func_02019138();
        mUnk_d0 += 66;
        if (mUnk_d0 > 0x1080) {
            mUnk_d0 = 0x1080;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_c4c, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        (this->*mUnk_a30)();
        func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
        if (mUnk_5c.mUnk_04 > mUnk_abc - 0x20000) {
            mUnk_d0 = 0;
        }
        mUnk_a2 = mUnk_a2 + data_ov013_0213b354[0];
        func_ov013_02130e58(this);
        if (mUnk_a2 >= (&data_ov013_0213b358)[0]) {
            mUnk_a2 = (&data_ov013_0213b358)[0];
            (this->*mUnk_a20)();
            func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
            (this->*mUnk_a28)();
            func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_b9c);
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b780, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02134a44() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 1;
        func_ov013_02130240();
        mUnk_ad8 = 16;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_ov000_0209d9fc();
        (this->*mUnk_a50)();
        if (mUnk_5c.mUnk_04 > mUnk_abc - 0x12000) {
            mUnk_d0 = 0;
        } else {
            mUnk_d0 += 66;
            if (mUnk_d0 > 0x1080) {
                mUnk_d0 = 0x1080;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        }
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
            if (mUnk_ad8 == 0) {
                (this->*mUnk_a38)();
                func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
            }
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_c4c, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        func_ov013_02130f68(this);
        if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
            func_ov013_0213775c(this, data_ov013_0213b8e8, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02134938() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 1;
        func_ov013_021301dc();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        mUnk_3f4.func_02019138();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_c4c, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        if (mUnk_5c.mUnk_04 > mUnk_abc - 0x12000) {
            mUnk_d0 = 0;
        }
        func_ov013_02130e34();
        if (mUnk_d0 > 0) {
            mUnk_d0 -= 69;
        } else {
            mUnk_d0 = 0;
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b8e0, 1);
            }
        }
    }
    return 1;
}

// non-matching: from +0xb8 the zero is in r3 (mov r3, #0) and umull r8, r7, r0, r2 uses r0 and r2, not mov lr, #0 and umull r8, r7, r2, ip;
// k is loaded by ldrsb r5, [r1, #105] into r5 and add r0, sp, #8 is repeated at +0x170,
// not ldrsb r3, [r3, #105] with add r5, sp, #8 kept before the call; size 0x26c vs 0x270
BOOL UnkStruct_021388a8::func_ov013_021346c8() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_0212fe20();
        mUnk_ad1 = 0;
        func_ov000_020a4658(mUnk_aec);
        func_ov000_020a4658(mUnk_b9c);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ac8 = 0x1000;
        mUnk_acc = (UnkStruct_020205ec *) func_020205ec();
        mUnk_ab0 = mUnk_acc->mUnk_d0;
        mUnk_acc->func_v45(1);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_ov000_0209d9fc();
        Unk0213b40c t = data_ov013_0213b40c;
        s8 k = mUnk_a69;
        s32 x = MUL_FIXED12_ROUNDED(mUnk_ac8, 0xa00);
        s32 u = ((mUnk_ac8 - 0x1000) << 12) / 0x2400 + 0x1000;
        if (x < 0x1000) {
            x = 0x1000;
        }
        s32 w = data_ov013_0213b424[k];
        s32 z = t.mUnk_00[k];
        mUnk_f8 = MUL_FIXED12_ROUNDED(u, w);
        mUnk_f4 = (w << 12) / x;
        UnkStruct_02039208 v = mUnk_acc->mUnk_5c;
        s32 y = mUnk_a6c.mUnk_08 + z / x;
        v.mUnk_08 = y;
        func_ov013_021343c8_inline(mUnk_acc, v.mUnk_04, y, v.mUnk_0c);
        mUnk_ac8 += 0x5aa;
        if (mUnk_ac8 > 0x3200) {
            mUnk_ac8 = 0x3200;
            mUnk_acc->mUnk_b4 = mUnk_ab0;
            mUnk_acc->func_v46();
            mUnk_acc->func_v20(0x5000, 0, 1, 1, 0);
            func_ov013_021372c0(this);
            func_ov013_0213775c(this, data_ov013_0213b758, 1);
        }
    }
    return 1;
}

// non-matching: k is loaded by ldrsb r4, [r7, #105] after cmp r1, #4096, not by ldrsb r6, [r3, #105] before the smull;
// the umull uses r3, r4 and the zero in lr (umull r8, r1, r3, r4), not r1, lr and the zero in r6 (umull r8, r7, r1, lr); 23 words differ
BOOL UnkStruct_021388a8::func_ov013_021345b0() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_a60 = s + 1;
    } else if (s != -1) {
        func_ov000_0209d9fc();
        s8 k = mUnk_a69;
        s32 x = MUL_FIXED12_ROUNDED(mUnk_ac8, 0xa00);
        s32 u = ((mUnk_ac8 - 0x1000) << 12) / 0x2400 + 0x1000;
        s32 w = data_ov013_0213b424[k];
        if (x < 0x1000) {
            x = 0x1000;
        }
        mUnk_f8 = MUL_FIXED12_ROUNDED(u, w);
        mUnk_f4 = (w << 12) / x;
        mUnk_ac8 -= 0x16a8;
        if (mUnk_ac8 < 0x1000) {
            mUnk_ac8 = 0x1000;
            mUnk_f0 = w;
            mUnk_f4 = w;
            mUnk_f8 = w;
            func_ov013_02137550(this, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021343c8() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_0212fe20();
        mUnk_ad1 = 0;
        func_ov000_020a4658(mUnk_aec);
        func_ov000_020a4658(mUnk_b9c);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ac8 = 0x1000;
        mUnk_acc = (UnkStruct_020205ec *) func_020205ec();
        mUnk_ab0 = mUnk_acc->mUnk_d0;
        mUnk_acc->func_v45(1);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_ov000_0209d9fc();
        s32 r = mUnk_ac8;
        mUnk_f8 = MUL_FIXED12_ROUNDED((r - 0x1000) / 12 + 0x1000, 0x1440);
        mUnk_f4 = 0x1440000 / r;
        UnkStruct_02039208 v = mUnk_acc->mUnk_5c;
        s32 y = mUnk_a6c.mUnk_08 + 0xc000 / r;
        v.mUnk_08 = y;
        func_ov013_021343c8_inline(mUnk_acc, v.mUnk_04, y, v.mUnk_0c);
        mUnk_ac8 += 0x680;
        if (mUnk_ac8 >= 0x7180) {
            mUnk_ac8 = 0x7800;
            func_ov013_021372c0(this);
            mUnk_acc->func_v46();
            func_ov013_0213775c(this, data_ov013_0213b8d0, 1);
        }
    }
    return 1;
}

// non-matching: the i loop is one straight-line body with no add r7, r7, #1, cmp r7, #1 and bcc, not a loop ending at bcc 0x260;
// this in r8, not r4; size 0x350 vs 0x374
BOOL UnkStruct_021388a8::func_ov013_02134054() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d04 = 0;
        mUnk_d08 = 0;
        mUnk_ad8 = 1;
        mUnk_a60 = 1;
    } else if (s == -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
    } else if (s == 1) {
        UnkStruct_02039208 p;
        func_ov013_02134054_inline(&p, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x18000, mUnk_5c.mUnk_0c);
        mUnk_d04 = func_02022824(mUnk_d04, 0, p, 0, 0, 0, (s32 *) func_02021cfc());
        mUnk_d08 = func_02022824(mUnk_d08, 1, p, 0, 0, 0, (s32 *) func_02021cfc());
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133c9c_inline(mUnk_ad8)) {
            UnkStruct_02039208 q;
            func_ov013_02134054_inline(&q, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x18000, mUnk_5c.mUnk_0c);
            func_ov013_02130718(&q, data_ov013_0213b43c, 8);
            mUnk_ad8 = 200;
            mUnk_9e8 = data_ov013_0213b940;
            mUnk_a60 = 2;
        }
    } else if (s == 2) {
        func_ov000_0209d9fc();
        UnkStruct_02039208 w;
        func_ov013_02134054_inline(&w, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x18000, mUnk_5c.mUnk_0c);
        mUnk_d04 = func_02022824(mUnk_d04, 0, w, 0, 0, 0, (s32 *) func_02021cfc());
        mUnk_d08 = func_02022824(mUnk_d08, 1, w, 0, 0, 0, (s32 *) func_02021cfc());
        UnkStruct_02039208 a1[1];
        UnkStruct_02039208 a2[7];
        func_ov013_0212fce8(a1, mUnk_d04, 1);
        func_ov013_0212fce8(a2, mUnk_d08, 7);
        UnkStruct_02039208 v;
        for (u32 i = 0; i < 1; i++) {
            v.mUnk_04 = a1[i].mUnk_04;
            v.mUnk_08 = a1[i].mUnk_08;
            v.mUnk_0c = 0x270000;
            mUnk_8c0[i].func_ov013_0212fc14(&v);
        }
        for (u32 j = 0; j < 7; j++) {
            v.mUnk_04 = a2[j].mUnk_04;
            v.mUnk_08 = a2[j].mUnk_08;
            v.mUnk_0c = 0x270000;
            mUnk_8c0[j + 1].func_ov013_0212fc14(&v);
        }
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133c9c_inline(mUnk_ad8)) {
            mUnk_9e8 = *(Unk021388a8Fn *) &data_020848dc;
            mUnk_a60 = -1;
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133fc4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_0212ffac();
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 0;
        mUnk_ab5 = 1;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_ov000_0209d9fc();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov013_02137550(this, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133f00() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_3f4.func_02018fb8(13, 2, 0x40000000, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 0;
        mUnk_ab5 = 1;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_ov000_0209d9fc();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov013_0213775c(this, data_ov013_0213b8b8, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133c9c() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        func_ov013_0212fee8();
        if (mUnk_ad0 != 0) {
            mUnk_aac = -57;
            mUnk_d0 = 0x1200;
            mUnk_d4 = 0x2000;
            mUnk_d8 = 0;
        } else {
            mUnk_aac = 57;
            mUnk_d0 = -0x1200;
            mUnk_d4 = 0x2000;
            mUnk_d8 = 0;
        }
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        mUnk_ad2 = 0;
    } else if (s == 1) {
        func_ov000_0209d9fc();
        mUnk_d0 += mUnk_aac;
        if (mUnk_aac < 0 && mUnk_d0 <= 0) {
            mUnk_d0 = 0;
        } else if (mUnk_aac > 0 && mUnk_d0 >= 0) {
            mUnk_d0 = 0;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        if (mUnk_a2 > 0) {
            if (mUnk_d0 > 0) {
                s32 w = mUnk_abc;
                if (func_ov013_0212fdcc() >= w + 0x10000) {
                    mUnk_d0 = 0;
                }
            } else if (mUnk_d0 < 0) {
                s32 w = mUnk_ab8;
                if (func_ov013_0212fd78() <= w) {
                    mUnk_d0 = 0;
                }
            }
        } else {
            if (mUnk_d0 > 0) {
                s32 w = mUnk_abc;
                if (func_ov013_0212fd78() >= w + 0x10000) {
                    mUnk_d0 = 0;
                }
            } else if (mUnk_d0 < 0) {
                s32 w = mUnk_ab8;
                if (func_ov013_0212fdcc() <= w) {
                    mUnk_d0 = 0;
                }
            }
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_c4c, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                func_ov013_0213775c(this, data_ov013_0213b948, 1);
            } else {
                func_ov013_0213775c(this, data_ov013_0213b770, 1);
            }
        }
    }
    return 1;
}
