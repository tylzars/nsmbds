#include "ov028/code_0213fde8_ov028.h"

static inline BOOL func_ov028_0213fee0_inline(Unk021413e4Fn *a, Unk021413e4Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021413e4::func_ov028_0213fde8(s32 a) {
    if (mUnk_582 != 0) {
        u8 v1 = 0;
        if (a == 0) {
            if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
                v1++;
            }
        } else {
            if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov028_02140e00) != 0) {
                v1++;
            }
        }
        if (v1 != 0) {
            mUnk_582 = 0;
            return TRUE;
        }
        s32 v2 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x800);
        mUnk_4d4 = MUL_FIXED12_ROUNDED(v2, mUnk_f4);
        mUnk_134 = mUnk_4d4;
        mUnk_138 = mUnk_4d8;
        mUnk_13c = mUnk_4dc;
        mUnk_140 = mUnk_4e0;
    }
    return FALSE;
}

void UnkStruct_021413e4::func_ov000_0209cac4() {}

void UnkStruct_021413e4::func_ov000_0209cbf8() {
    Unk021413e4Fn *v1 = mUnk_504;
    if (func_ov028_0213fee0_inline(v1, &data_ov028_02141588) != 0) {
        return;
    }
    if (func_ov028_0213fee0_inline(v1, &data_ov028_02141578) != 0) {
        return;
    }
    func_ov028_02140cac(&data_ov028_02141588);
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = data_ov028_02140e8c[func_ov000_0209acd4(this, &mUnk_5c)];
    v2.mUnk_08 = 0x2000;
    ((UnkStruct_0209a0f4 *) func_02020608(data_02085a7c))->func_v27((UnkStruct_020391e8 *) &v2);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
}

// non-matching: this in r5 and v2 in r4 from the mov at +0xc, not this in r4 and v2 in r5; ldrsb r4, [r0, #30] and str
// r4, [sp] at +0x14c and +0x160, not ldrsb ip and str ip; 30 words differ (first +0xc)
void UnkStruct_021413e4::func_ov000_0209ce08() {
    BOOL v1 = func_02020608(data_02085a7c)->mUnk_7ac == 3;
    if (v1 != 0) {
        func_020200d4(mUnk_11e, 10);
        mUnk_588 = 0x90;
        func_ov028_02140498();
        func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
        func_02012398(0x14e, (Unk02012038 *) &mUnk_5c);
        func_ov028_02140894();
        return;
    }
    u8 v2 = 0;
    func_ov028_02140c40();
    if (mUnk_570 == 0 || mUnk_570 == 3) {
        if (func_ov028_0213fee0_inline(mUnk_504, &data_ov028_02141578) != 0) {
            v2 = 1;
            if (mUnk_5ba != 0) {
                mUnk_588 = 0x90;
            } else {
                mUnk_588 = mUnk_588 + 0x48;
            }
        }
    } else {
        if (func_ov028_0213fee0_inline(mUnk_504, &data_ov028_02141598) != 0 || v2 != 0) {
        } else {
            v2 = 1;
            if (mUnk_5ba != 0) {
                mUnk_588 = 0x90;
            } else {
                mUnk_588 = mUnk_588 + 0x48;
            }
        }
    }
    if (v2 == 0) {
        return;
    }
    if (func_ov028_02140498() == 0) {
        func_ov000_0209ab90(5, 0, 0x18000, mUnk_11e);
    }
    func_ov028_02140894();
    mUnk_5b9 = mUnk_5b9 + 1;
}

void UnkStruct_021413e4::func_ov000_0209d43c() {}

void UnkStruct_021413e4::func_ov000_0209d920() {
    Unk021413e4Fn *v1 = mUnk_504;
    if (func_ov028_0213fee0_inline(v1, &data_ov028_02141588) != 0) {
        return;
    }
    if (func_ov028_0213fee0_inline(v1, &data_ov028_02141578) != 0) {
        return;
    }
    func_ov028_02140cac(&data_ov028_02141588);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
}

void UnkStruct_021413e4::func_ov000_0209d158() {}

void UnkStruct_021413e4::func_ov000_0209d2a0() {}

void UnkStruct_021413e4::func_ov000_0209d568() {}

void UnkStruct_021413e4::func_ov000_0209d84c() {
    Unk021413e4Fn *v1 = mUnk_504;
    BOOL v2 = func_ov028_0213fee0_inline(v1, &data_ov028_02141598);
    if (v2 == 0 && func_ov028_0213fee0_inline(v1, &data_ov028_02141568) == 0) {
        mUnk_588 = mUnk_588 + 0x10;
        func_ov028_02140970(1);
        mUnk_4b8 = 1;
        mUnk_59e = 5;
        mUnk_59c = 0;
        mUnk_59a = 1;
        func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
        if (mUnk_588 >= 0x90) {
            func_ov000_020a4658((u8 *) &mUnk_120);
            func_ov028_02140cac(&data_ov028_02141580);
            func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
        }
    } else if (v2 != 0) {
        func_02012398(0x125, (Unk02012038 *) &mUnk_5c);
    }
}

void UnkStruct_021413e4::func_ov000_0209cfc0() {
    u8 v1 = mUnk_5b7;
    if (v1 == 1) {
        func_020200d4(mUnk_11e, 10);
        mUnk_588 = 0x90;
        func_ov028_02140498();
        func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
        func_ov028_02140894();
        return;
    }
    if (v1 == 2) {
        Unk021413e4Fn *v2 = mUnk_504;
        if (func_ov028_0213fee0_inline(v2, &data_ov028_02141588) != 0) {
            return;
        }
        if (func_ov028_0213fee0_inline(v2, &data_ov028_02141578) != 0) {
            return;
        }
        func_ov028_02140cac(&data_ov028_02141588);
        func_02012398(0x151, (Unk02012038 *) &mUnk_5c);
        u8 v3 = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_02039208 v4;
        s32 v6 = mUnk_5c.mUnk_08 + 0x10000;
        v4.mUnk_04 = mUnk_5c.mUnk_04 + data_ov028_02140e94[v3];
        v4.mUnk_08 = v6;
        v4.mUnk_0c = 0x200000;
        func_02022b64(0x55, &v4);
        func_02022b64(0x56, &v4);
        func_02022b64(0x57, &v4);
        return;
    }
    u32 v5 = func_ov028_02140c40();
    mUnk_5b7 = 0;
    if (mUnk_5b9 != 0) {
        mUnk_588 = 0x90;
    }
    mUnk_588 = mUnk_588 + 0x30;
    if (func_ov028_02140498() == 0) {
        func_ov000_0209ab90(data_ov028_02140f14[v5], 0, 0x18000, mUnk_11e);
    } else {
        func_02012398(0x3c, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_5ba = mUnk_5ba + 1;
}

BOOL UnkStruct_021413e4::func_ov028_02140498() {
    func_ov028_02140970(0);
    if (mUnk_588 >= 0x90) {
        return TRUE;
    }
    func_02012398(0x3c, (Unk02012038 *) &mUnk_5c);
    return FALSE;
}

void UnkStruct_021413e4::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = ((Unk02020608 *) b)->mUnk_7ac == 3;
    if (v1 != 0) {
        mUnk_11e = ((Unk02020608 *) b)->mUnk_11e;
        func_ov000_0209cfc4(b);
        if (((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x580, 0, 1) != 0) {
            mUnk_5b7 = 1;
        } else {
            mUnk_5b7 = 2;
        }
        return;
    }
    mUnk_34c = 0x6e;
    if (mUnk_570 == 0 || mUnk_570 == 3) {
        func_ov028_0214069c(a, b);
    } else {
        func_ov028_02140590(a, b);
    }
}

void UnkStruct_021413e4::func_ov028_02140590(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    Unk021413e4Fn *v1 = mUnk_504;
    s32 v2 = 1;
    BOOL v3 = func_ov028_0213fee0_inline(v1, &data_ov028_02141598);
    if (v3 != 0 || func_ov028_0213fee0_inline(v1, &data_ov028_02141590) != 0) {
        if (mUnk_54c > 0x5000) {
            v2 = 0;
        }
    }
    if (v2 != 0) {
        BOOL v5 = ((Unk02020608 *) b)->mUnk_7ac == 4;
        if (v5 != 0) {
            mUnk_34c = -1;
        }
        s32 v4 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x580, 0, 1);
        if (v4 != 0) {
            if (v4 != 2) {
                mUnk_11e = ((Unk02020608 *) b)->mUnk_11e;
                func_ov000_0209cfc4(b);
                return;
            }
            func_02012398(0x149, (Unk02012038 *) &mUnk_5c);
            return;
        }
        func_ov028_02140a90(b);
        return;
    }
    func_ov028_02140a90(b);
}

void UnkStruct_021413e4::func_ov028_0214069c(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v3 = 0;
    Unk021413e4Fn *v1 = mUnk_504;
    s32 v2 = 1;
    s32 v4 = 0;
    BOOL v5 = func_ov028_0213fee0_inline(v1, &data_ov028_02141598);
    if (v5 != 0 || func_ov028_0213fee0_inline(v1, &data_ov028_02141590) != 0) {
        if (mUnk_54c <= 0x5000) {
            v3 = 1;
        }
    }
    BOOL v6 = func_ov028_0213fee0_inline(v1, &data_ov028_02141578);
    if (v6 != 0 || func_ov028_0213fee0_inline(v1, &data_ov028_02141540) != 0 ||
        func_ov028_0213fee0_inline(v1, &data_ov028_02141520) != 0 ||
        func_ov028_0213fee0_inline(v1, &data_ov028_021415c8) != 0 ||
        func_ov028_0213fee0_inline(v1, &data_ov028_021415b8) != 0) {
        v3 = 1;
        v4 = 1;
    }
    if (func_ov028_0213fee0_inline(v1, &data_ov028_02141588) != 0 || v6 != 0) {
        v2 = 0;
        if (v6 != 0) {
            v4 = v2;
        }
    }
    if (v3 != 0) {
        BOOL v8 = ((Unk02020608 *) b)->mUnk_7ac == 4;
        if (v8 != 0) {
            mUnk_34c = -1;
        }
        s32 v7 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x580, 0, 1);
        if (v7 != 0) {
            if (v7 != 2) {
                mUnk_11e = ((Unk02020608 *) b)->mUnk_11e;
                func_ov000_0209cfc4(b);
            } else {
                func_02012398(0x149, (Unk02012038 *) &mUnk_5c);
            }
            v2 = 0;
        } else if (v4 == 0) {
            func_ov011_0212bdb8((UnkStruct_0209a0f4 *) b, -*(s32 *) ((u8 *) a + 0x3c) << 1);
            v2 = 0;
            ((Unk02020608 *) b)->mUnk_b4 = v2;
        }
    }
    if (v2 == 0) {
        return;
    }
    func_ov028_02140a90(b);
}

// non-matching: str r3, [sp, #32] at +0x34 and str r3, [sp, #48] at +0x4c before the two func_02045bdc calls, not one
// str lr, [sp, #48] after them; str r0, [sp, #48] at +0xc8 as well; size 0xe4 vs 0xdc
void UnkStruct_021413e4::func_ov028_02140894() {
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v2;
    UnkStruct_02039208 v3;
    UnkStruct_02039208 v4;
    func_02045bdc((Unk02039208 *) &v4, (Unk02039208 *) &mUnk_5c, (Vec3 *) &mUnk_8c.mUnk_04);
    UnkStruct_02039208 v5;
    func_02045bdc((Unk02039208 *) &v5, (Unk02039208 *) &v1->mUnk_5c, (Vec3 *) &v1->mUnk_8c.mUnk_04);
    v3.mUnk_04 = v5.mUnk_04;
    v3.mUnk_08 = v5.mUnk_08;
    v3.mUnk_0c = v5.mUnk_0c;
    v2.mUnk_04 = (v5.mUnk_04 + v4.mUnk_04) >> 1;
    v2.mUnk_08 = (v5.mUnk_08 + v4.mUnk_08) >> 1;
    v2.mUnk_0c = 0x200000;
    func_02022b64(0xb6, &v2);
    func_02022b64(0xb7, &v2);
    func_02022b64(0xb8, &v2);
    func_02022b64(0xb9, &v2);
}

BOOL UnkStruct_021413e4::func_ov028_02140970(s32 a) {
    mUnk_4b8 = 1;
    mUnk_59a = 0;
    mUnk_59c = 0;
    mUnk_59e = 0x40;
    if (mUnk_588 >= 0x90) {
        mUnk_3e9 = 0;
        func_02012398(0x35, (Unk02012038 *) &mUnk_5c);
        func_ov028_02140cac(&data_ov028_02141580);
        func_ov000_020a4658((u8 *) &mUnk_120);
        mUnk_d0 = 0;
        mUnk_59e = 0x10;
        func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        return TRUE;
    }
    func_02012398(0x34, (Unk02012038 *) &mUnk_5c);
    if (a == 0) {
        func_ov000_020a4658((u8 *) &mUnk_120);
        Unk02020608 *v1 = func_02020608(mUnk_11e);
        mUnk_5bf = mUnk_11e;
        mUnk_540 = v1->mUnk_b4;
        ((UnkStruct_0209a0f4 *) v1)->func_v45(1);
        func_ov028_02140cac(&data_ov028_02141570);
        mUnk_5b6 = 1;
        mUnk_d0 = 0;
        mUnk_5a2 = 0;
    }
    return FALSE;
}

void UnkStruct_021413e4::func_ov028_02140a90(UnkStruct_020986e0 *a) {
    if (func_ov011_0212bba4(a) == 1) {
        if (mUnk_5b0 != 0) {
            return;
        }
        u8 v1 = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = data_ov028_02140e8c[v1];
        v2.mUnk_08 = 0x2000;
        ((UnkStruct_0209a0f4 *) a)->func_v27((UnkStruct_020391e8 *) &v2);
        UnkStruct_02039208 v3 = mUnk_5c;
        v3.mUnk_04 = v3.mUnk_04 + data_ov028_02140e9c[v1];
        v3.mUnk_08 = v3.mUnk_08 + 0x8000;
        v3.mUnk_0c = 0x200000;
        func_02022b64(0x56, &v3);
        func_02022b64(0x57, &v3);
        mUnk_5b0 = 10;
        return;
    }
    BOOL v4 = ((Unk02020608 *) a)->mUnk_79c != 0 || ((Unk02020608 *) a)->mUnk_7c1 != 0;
    if (v4 != 0) {
        return;
    }
    ((UnkStruct_0209a0f4 *) a)->func_v25((UnkStruct_0209a0f4 *) this, 0, 0x4000, 0);
}

void UnkStruct_021413e4::func_ov028_02140bec() {
    if (mUnk_59c != 0) {
        return;
    }
    if (mUnk_59e <= 1) {
        return;
    }
    mUnk_59a = (mUnk_59a + 1) & 1;
    if (mUnk_59a == 0) {
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mUnk_59c = 8;
}

u32 UnkStruct_021413e4::func_ov028_02140c40() {
    u16 v1 = mUnk_588;
    if (v1 < 0x30) {
        return 0;
    }
    if (v1 < 0x60) {
        return 1;
    }
    return 2;
}

void UnkStruct_021413e4::func_ov028_02140c64() {
    if (mUnk_504 == 0) {
        func_ov028_02140cac(&data_ov028_02141510);
    }
    (this->*(*mUnk_504))();
}

BOOL UnkStruct_021413e4::func_ov028_02140cac(Unk021413e4Fn *a) {
    if (mUnk_504 != a) {
        if (mUnk_504 != 0) {
            mUnk_5c1 = -1;
            (this->*(*mUnk_504))();
        }
        mUnk_504 = a;
        mUnk_5c1 = 0;
        (this->*(*mUnk_504))();
    }
    return TRUE;
}

BOOL func_ov028_02140d38(void) {
    func_02009c64(0x573, 0);
    func_02009c64(0x574, 0);
    func_02009c64(0x57c, 0);
    func_0200b83c(0x11);
    return TRUE;
}

UnkStruct_021413e4 *func_ov028_02140d84(void) {
    return new UnkStruct_021413e4;
}

Unk021413e4Fn data_ov028_02141518 = data_ov028_02141308;
Unk021413e4Fn data_ov028_021415b0 = data_ov028_02141380;
Unk021413e4Fn data_ov028_02141540 = data_ov028_02141368;
Unk021413e4Fn data_ov028_021415c0 = data_ov028_02141360;
Unk021413e4Fn data_ov028_02141510 = data_ov028_02141358;
Unk021413e4Fn data_ov028_02141500 = data_ov028_02141330;
Unk021413e4Fn data_ov028_02141520 = data_ov028_02141350;
Unk021413e4Fn data_ov028_021415c8 = data_ov028_021413c8;
Unk021413e4Fn data_ov028_021415b8 = data_ov028_02141348;
Unk021413e4Fn data_ov028_02141530 = data_ov028_021413c0;
Unk021413e4Fn data_ov028_021415a8 = data_ov028_02141338;
Unk021413e4Fn data_ov028_02141528 = data_ov028_021413b8;
Unk021413e4Fn data_ov028_02141598 = data_ov028_02141340;
Unk021413e4Fn data_ov028_02141590 = data_ov028_021413a8;
Unk021413e4Fn data_ov028_02141588 = data_ov028_02141370;
Unk021413e4Fn data_ov028_02141578 = data_ov028_02141378;
Unk021413e4Fn data_ov028_02141570 = data_ov028_02141398;
Unk021413e4Fn data_ov028_02141568 = data_ov028_02141388;
Unk021413e4Fn data_ov028_02141580 = data_ov028_02141390;
Unk021413e4Fn data_ov028_021415a0 = data_ov028_021413a0;
Unk021413e4Fn data_ov028_02141560 = data_ov028_021413b0;
Unk021413e4Fn data_ov028_02141558 = data_ov028_02141328;
Unk021413e4Fn data_ov028_02141550 = data_ov028_02141320;
Unk021413e4Fn data_ov028_02141508 = data_ov028_02141318;
Unk021413e4Fn data_ov028_02141548 = data_ov028_02141300;
Unk021413e4Fn data_ov028_02141538 = data_ov028_02141310;
