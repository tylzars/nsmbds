#include "ov033/code_02141e80_ov033.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov033_02142714_inline(Unk021446e4Fn *a, Unk021446e4Fn b) {
    return *a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_021446e4::~UnkStruct_021446e4() {}

void UnkStruct_021446e4::func_ov000_0209d988() {
    if (mUnk_402 < 1) {
        mUnk_402 = mUnk_402 + 1;
        for (s32 i = 0; i < 5; i++) {
            *mUnk_12cc[i].mUnk_14 = 0x2000;
        }
    }
    mUnk_3f8 = 0x2000;
}

BOOL UnkStruct_021446e4::func_v21() {
    if (mUnk_340 == 0) {
        return ((UnkStruct_0209a0f4 *) this)->UnkStruct_0209a0f4::func_ov000_0209ad1c();
    }
    return mUnk_403 == 0x1f;
}

void UnkStruct_021446e4::func_ov000_0209ce08() {
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    s32 v2 = v1->mUnk_6bc->mUnk_20 + 0x480;
    if (mUnk_402 < 1) {
        mUnk_402 = mUnk_402 + 1;
        for (s32 i = 0; i < 5; i++) {
            *mUnk_12cc[i].mUnk_14 = 0x2000;
        }
        func_ov033_021441c0(data_ov033_02144640);
    }
    ((UnkStruct_0209a0f4 *) v1)->func_v20(v2, 0, 1, 1, 0);
    func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
    mUnk_3bc = 0x30;
    mUnk_3a8 = 0x1000;
    mUnk_404 = 1;
}

void UnkStruct_021446e4::func_ov000_0209d2a0() {
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    mUnk_2bd = mUnk_3ee;
    s32 v2 = ((UnkStruct_020986e0 *) v1)->mUnk_d0 - mUnk_d0 + (data_ov000_020c4ec4[mUnk_2bd] << 12);
    if (v2 > 0x6000) {
        v2 = 0x6000;
    } else if (v2 < -0x6000) {
        v2 = -0x6000;
    }
    func_ov000_0209c994(v2, 0x3000, -0x300);
}

void UnkStruct_021446e4::func_ov000_0209d568() {
    Unk02020608 *v2 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v1;
    Unk020986e0B *v3 = &mUnk_8c;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 = v1.mUnk_04 + v3->mUnk_04.x;
    v1.mUnk_08 = v1.mUnk_08 + v3->mUnk_04.y;
    if (v2->mUnk_7b9 < 10) {
        v2->mUnk_7b9 = v2->mUnk_7b9 + 1;
    }
    if (v2->mUnk_7b9 > 8) {
        v2->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(v2->mUnk_7b9, v3->mUnk_04.x, v3->mUnk_04.y, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &v1);
    func_ov000_0209c9d0(0, 0x5000, -0x300, 0);
}

void UnkStruct_021446e4::func_ov000_0209d84c() {
    mUnk_2bd = mUnk_3ee;
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_021446e4::func_ov000_0209d920() {
    mUnk_2bd = mUnk_3ee;
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(0, 0x5000, -0x300, 0);
}

BOOL UnkStruct_021446e4::func_v3() {
    for (s32 i = 0; i < 5; i++) {
        func_ov000_020a4658(mUnk_13d0[i].mUnk_00);
    }
    return TRUE;
}

void UnkStruct_021446e4::func_v12() {}

BOOL UnkStruct_021446e4::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    u32 v3 = mUnk_08 & 1;
    func_ov000_02099440();
    s32 v4 = 0x1000 << v3;
    s32 i = 0;
    s32 v7 = 0;
    s32 v5 = 0;
    s32 v6 = 0;
    for (; i < 5; i++) {
        if ((mUnk_403 & (1 << i)) == 0) {
            v1.mUnk_04 = mUnk_136c[i].mUnk_04;
            v1.mUnk_08 = mUnk_136c[i].mUnk_08;
            v1.mUnk_0c = mUnk_136c[i].mUnk_0c;
            v2.mUnk_04 = mUnk_9c.mUnk_04;
            v2.mUnk_06 = mUnk_13bc[i];
            v2.mUnk_08 = mUnk_13c6[i];
            v1.mUnk_08 = v1.mUnk_08 - 0x1000;
            v1.mUnk_0c = v1.mUnk_0c - v7;
            func_ov000_020a04c0(&v1, &v2, 1);
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_02044888(&data_0208b6e8, v2.mUnk_06);
            func_020448b4(&data_0208b6e8, v2.mUnk_04);
            s32 v8 = data_ov033_02144508[v3];
            func_02044a24(&data_0208b6e8, v5, v8, v5);
            func_0204485c(&data_0208b6e8, v2.mUnk_08);
            func_02044a24(&data_0208b6e8, v6, -v8, v6);
            mUnk_f84[i].mUnk_60 = data_0208b6e8;
            if (mUnk_404 != 0) {
                mUnk_35c.mUnk_04 = v4;
                mUnk_35c.mUnk_0c = v4;
            }
            mUnk_f84[i].func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        }
        v7 += 0x20000;
    }
    return TRUE;
}

void UnkStruct_021446e4::func_ov000_020994f8() {
    s32 i;
    for (i = 0; i < 5; i++) {
        if ((u16) (mUnk_13d0[i].mUnk_a0 & 0x80) != 0) {
            mUnk_3bc = 0x18;
            mUnk_3a8 = 0x1000;
            break;
        }
    }
    if (mUnk_3bc == 0) {
        mUnk_404 = 0;
        mUnk_3a8 = 0x1000;
        return;
    }
    mUnk_3bc = mUnk_3bc - 1;
    if ((mUnk_3bc & 4) != 0) {
        mUnk_3a8 = mUnk_3a8 + 0x100;
    } else {
        mUnk_3a8 = mUnk_3a8 - 0x100;
    }
}

void UnkStruct_021446e4::func_ov000_0209d9fc() {
    mUnk_f84[0].mUnk_90.func_0201feb8();
    func_ov033_02142e20();
}

void UnkStruct_021446e4::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v1 = *(s32 *) ((u8 *) a + 0x4c);
    if (!func_ov033_02142714_inline(&mUnk_408, data_ov033_02144630) &&
        !func_ov033_02142714_inline(&mUnk_408, data_ov033_02144628)) {
        return;
    }
    u8 v2 = mUnk_2bd;
    if (!(v2 == 1 && v1 > 0)) {
        if (v2 != 0) {
            return;
        }
        if (v1 >= 0) {
            return;
        }
    }
    func_ov033_021441c0(data_ov033_02144680);
}

void UnkStruct_021446e4::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    Unk02020608 *v1 = (Unk02020608 *) b;
    s32 v2 = v1->mUnk_6bc->mUnk_20 + 0x480;
    if (func_ov033_02142714_inline(&mUnk_408, data_ov033_021446c8) ||
        func_ov033_02142714_inline(&mUnk_408, data_ov033_021446c0)) {
        s32 v3 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 1);
        if (v3 != 0) {
            if (v3 == 1) {
                mUnk_3bc = 0x30;
                mUnk_3a8 = 0x1000;
                mUnk_404 = 1;
                if (mUnk_402 < 1) {
                    mUnk_402 = mUnk_402 + 1;
                    func_ov033_021441c0(data_ov033_02144658);
                }
            }
        } else if (func_ov011_0212bba4(b) == 1) {
            u8 v4 = ((u32) a->mUnk_30.mUnk_04.z & 0x80000000) >> 31;
            if (!func_ov033_02142714_inline(&mUnk_408, data_ov033_02144650) &&
                !func_ov033_02142714_inline(&mUnk_408, data_ov033_02144668)) {
                return;
            }
            if ((v4 == 0 && b->mUnk_b4 > 0) || (v4 != 0 && b->mUnk_b4 < 0)) {
                b->mUnk_b4 = 0;
            }
            if (mUnk_2bd == v4) {
                return;
            }
            func_ov033_021441c0(data_ov033_02144620);
        } else {
            b->func_v25(this, 0, 0x4000, 0);
        }
    } else if (func_ov033_02142714_inline(&mUnk_408, data_ov033_02144670)) {
        ((UnkStruct_0209a0f4 *) b)->func_v20(v2, 0, 1, 1, 0);
        func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
    } else {
        if (((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 1) != 0) {
            mUnk_3bc = 0x18;
            mUnk_3a8 = 0x1000;
            return;
        }
        if (func_ov011_0212bba4(b) == 1) {
            return;
        }
        b->func_v25(this, 0, 0x4000, 0);
    }
}

BOOL UnkStruct_021446e4::func_v24() {
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209d9fc();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_021446e4::func_v23() {
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x600;
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209d9fc();
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_021446e4::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < 5; i++) {
        func_ov000_020a4658(mUnk_13d0[i].mUnk_00);
    }
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
}

void UnkStruct_021446e4::func_ov000_0209c994(s32 a, s32 b, s32 c) {
    for (s32 i = 0; i < 5; i++) {
        func_ov000_020a4658(mUnk_13d0[i].mUnk_00);
    }
    UnkStruct_020986e0::func_ov000_0209c994(a, b, c);
}

BOOL UnkStruct_021446e4::func_v20() {
    mUnk_4e4.mUnk_04 = 0;
    mUnk_4e4.mUnk_08 = mUnk_136c[4].mUnk_04 - mUnk_136c[0].mUnk_04;
    for (s32 i = 0; i < 5; i++) {
        s32 v1 = mUnk_136c[i].mUnk_04 - mUnk_136c[0].mUnk_04;
        if (v1 < mUnk_4e4.mUnk_04) {
            mUnk_4e4.mUnk_04 = v1;
        }
        s32 v2 = mUnk_136c[i].mUnk_04 - mUnk_136c[0].mUnk_04;
        if (v2 > mUnk_4e4.mUnk_08) {
            mUnk_4e4.mUnk_08 = v2;
        }
    }
    func_ov033_02144184();
    func_ov033_02142e20();
    func_ov000_0209adb0(0);
    for (s32 i = 0; i < 5; i++) {
        func_ov000_020a4714(mUnk_13d0[i].mUnk_00);
    }
    return TRUE;
}

void UnkStruct_021446e4::func_ov033_02142e20() {
    if (mUnk_340 != 0) {
        func_ov033_02143208();
        func_ov033_02142fd8();
        func_ov033_021433c4();
        return;
    }
    if (func_ov033_02142714_inline(&mUnk_408, data_ov033_02144638) ||
        func_ov033_02142714_inline(&mUnk_408, data_ov033_02144678)) {
        func_ov033_0214309c();
    } else if (func_ov033_02142714_inline(&mUnk_408, data_ov033_021446b8)) {
        if ((mUnk_24c & 0x1f40) == 0) {
            func_ov033_02143208();
            func_ov033_02142fd8();
        }
    } else {
        func_ov033_02143208();
        func_ov033_02142fd8();
    }
    func_ov033_021434c8();
    func_ov033_021433c4();
}

void UnkStruct_021446e4::func_ov033_02142fd8() {
    u32 v1 = mUnk_08 & 1;
    for (s32 i = 0; i < 5; i++) {
        s32 v2 = data_ov033_0214459c[mUnk_402][i];
        if (mUnk_340 != 0) {
            v2 = data_ov033_0214459c[1][i];
        }
        if (v1 != 0) {
            v2 = v2 << 1;
        }
        u8 v3 = mUnk_17c0[0] - v2;
        if (v3 >= 0x78) {
            v3 = v3 + 0x78;
        }
        u8 v4 = mUnk_17c0[i];
        if (v3 != v4) {
            mUnk_17c0[i] = v4 + 1;
            if (mUnk_17c0[i] >= 0x78) {
                mUnk_17c0[i] = mUnk_17c0[i] - 0x78;
            }
        }
        mUnk_17c0[i] = mUnk_17c0[i] + 1;
        if (mUnk_17c0[i] >= 0x78) {
            mUnk_17c0[i] = 0;
        }
    }
}

// non-matching: i in ip, v2 in r3 and v1 in lr, not r9, r8 and sl (cmp ip, #0 vs cmp r9, #0; add r3, r3, #6 vs add r8,
// r8, #6; and lr, r1, #1 vs and sl, r3, #1); 61 words differ (first +0xc)
void UnkStruct_021446e4::func_ov033_0214309c() {
    mUnk_c74[mUnk_3fe] = mUnk_5c.mUnk_08;
    u32 v1 = mUnk_08 & 1;
    s32 i = 0;
    s32 v2 = 0;
    for (; i < 5; i++) {
        u8 v3 = mUnk_3fe - v2;
        if (v3 >= 0x78) {
            v3 = v3 + 0x78;
        }
        mUnk_136c[i].mUnk_08 = mUnk_c74[v3];
        if (i == 0) {
            s32 v4 = data_02080304[(((u16) (mUnk_13bc[0] - 0x4000)) >> 4) * 2 + 1];
            s32 v5 = MUL_FIXED12_ROUNDED(data_ov033_021445c4[i].mUnk_00, v4);
            mUnk_13d0[i].mUnk_14.mUnk_00 = v5 << v1;
            mUnk_13d0[i].mUnk_14.mUnk_04 = data_ov033_021445c4[i].mUnk_04 << v1;
        } else {
            s32 v6 = data_ov000_020c4ec4[mUnk_2bd];
            mUnk_13d0[i].mUnk_14.mUnk_00 =
                mUnk_136c[i].mUnk_04 + ((v6 * data_ov033_021445c4[i].mUnk_00) << v1) - mUnk_136c[0].mUnk_04;
            mUnk_13d0[i].mUnk_14.mUnk_04 =
                mUnk_136c[i].mUnk_08 + (data_ov033_021445c4[i].mUnk_04 << v1) - mUnk_136c[0].mUnk_08;
        }
        v2 += 6;
    }
    mUnk_3fe = mUnk_3fe + 1;
    if (mUnk_3fe >= 0x78) {
        mUnk_3fe = 0;
    }
}

// non-matching: ldrb r2, [r1, #1984] at +0xc and ldr r5, [r0, #8] at +0x10 come before ldr r1, [pc, #400] and ldrb r3,
// [r2, #1984], and v1 is in ip not r3 (and ip, r5, #1 vs and r3, r6, #1); size 0x1b8 vs 0x1bc
void UnkStruct_021446e4::func_ov033_02143208() {
    u32 v1 = mUnk_08 & 1;
    mUnk_4f4[mUnk_17c0[0]].mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_4f4[mUnk_17c0[0]].mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_4f4[mUnk_17c0[0]].mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_e54[mUnk_17c0[0]] = mUnk_9c.mUnk_06;
    for (s32 i = 0; i < 5; i++) {
        u8 v2 = mUnk_17c0[i];
        mUnk_136c[i].mUnk_04 = mUnk_4f4[v2].mUnk_04;
        mUnk_136c[i].mUnk_08 = mUnk_4f4[v2].mUnk_08;
        mUnk_136c[i].mUnk_0c = mUnk_4f4[v2].mUnk_0c;
        mUnk_13bc[i] = mUnk_e54[mUnk_17c0[i]];
        if (mUnk_340 == 0) {
            if (i == 0) {
                s32 v4 = data_02080304[(((u16) (mUnk_13bc[0] - 0x4000)) >> 4) * 2 + 1];
                s32 v5 = MUL_FIXED12_ROUNDED(data_ov033_021445c4[i].mUnk_00, v4);
                mUnk_13d0[i].mUnk_14.mUnk_00 = v5 << v1;
                mUnk_13d0[i].mUnk_14.mUnk_04 = data_ov033_021445c4[i].mUnk_04 << v1;
            } else {
                s32 v6 = data_ov000_020c4ec4[mUnk_2bd];
                mUnk_13d0[i].mUnk_14.mUnk_00 =
                    mUnk_136c[i].mUnk_04 + ((v6 * data_ov033_021445c4[i].mUnk_00) << v1) - mUnk_136c[0].mUnk_04;
                mUnk_13d0[i].mUnk_14.mUnk_04 =
                    mUnk_136c[i].mUnk_08 + (data_ov033_021445c4[i].mUnk_04 << v1) - mUnk_136c[0].mUnk_08;
            }
        }
    }
}
