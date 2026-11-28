#include "ov033/code_021433c4_ov033.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: ldrbeq r0, [sl, #1020] through streq r1, [r0, #1920] are predicated at +0x34..+0x48, not an
// unpredicated ldrb r0, [sl, #1020] after bne 0x40; mov r9, #1 and mov r8, #3 at +0x20 and +0x24, not after str r3,
// [r0, #1856]; size 0x100 vs 0x104
void UnkStruct_021446e4::func_ov033_021433c4() {
    s32 v1 = mUnk_f84[0].mUnk_a4;
    if (v1 != 2) {
        mUnk_1780[mUnk_3fc] = v1;
    } else {
        mUnk_1780[mUnk_3fc] = 0;
    }
    mUnk_1740[mUnk_3fc] = mUnk_f84[0].mUnk_90.mUnk_04;
    for (s32 i = 1, v2 = 3; i < 5; i++, v2 += 3) {
        u32 v3 = (mUnk_3fc - v2) & 15;
        if (mUnk_1780[v3] != mUnk_f84[i].mUnk_a4) {
            mUnk_f84[i].func_02019440(mUnk_1780[v3], 0, 0x1000, 0);
        }
        mUnk_f84[i].mUnk_90.mUnk_04 = mUnk_1740[v3];
    }
    mUnk_3fc = mUnk_3fc + 1;
    mUnk_3fc = mUnk_3fc & 15;
}

void UnkStruct_021446e4::func_ov033_021434c8() {
    mUnk_f44[mUnk_3fd] = mUnk_9c.mUnk_08;
    s32 i = 0;
    s32 v1 = 0;
    for (; i < 5; i++) {
        u8 v2 = mUnk_3fd - v1;
        if (v2 >= 0x1f) {
            v2 = v2 + 0x1f;
        }
        mUnk_13c6[i] = mUnk_f44[v2];
        v1 += 6;
    }
    mUnk_3fd = mUnk_3fd + 1;
    if (mUnk_3fd >= 0x1f) {
        mUnk_3fd = 0;
    }
}

// non-matching: r5 holds the counter (mov r5, r1; cmp r5, #5) and r4 the add r4, r7, r0, not r4 and r5; ldr fp, [ip,
// #884] and ldr sl, [r8, #4] use fp and sl, not sl and fp; 37 words differ (first +0x1d8)
BOOL UnkStruct_021446e4::func_ov033_02143544() {
    u32 v1 = mUnk_08 & 1;
    if (func_v13(0x1c0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_f0 = 0x1000 << v1;
    mUnk_f4 = 0x1000 << v1;
    mUnk_f8 = 0x1000 << v1;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov033_021444fc[mUnk_2bd];
    mUnk_401 = 0;
    if ((mUnk_08 & 0x10000000) != 0) {
        mUnk_36c.mUnk_04 = 0x1e0;
        mUnk_36c.mUnk_08 = 0xc0;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x10;
        mUnk_378.mUnk_04 = 0x70;
        mUnk_378.mUnk_08 = 0x20;
    } else {
        mUnk_36c.mUnk_04 = 0x70;
        mUnk_36c.mUnk_08 = 0xc0;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x10;
        mUnk_378.mUnk_04 = 0x70;
        mUnk_378.mUnk_08 = 0x20;
    }
    mUnk_e0 = 0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov033_02144510, 0,
                              (Unk020abcfcB *) data_ov033_02144568[v1], 0);
    mUnk_4e4 = data_ov033_0214451c;
    ((UnkStruct_020abcfc *) &mUnk_42c)->func_ov000_020ab010((s32) this, &mUnk_4e4, 0, 0, 0);
    for (s32 i = 0; i < 120; i++) {
        mUnk_4f4[i].mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_4f4[i].mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_4f4[i].mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_e54[i] = mUnk_9c.mUnk_06;
    }
    for (s32 i = 0; i < 31; i++) {
        mUnk_f44[i] = mUnk_9c.mUnk_08;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_1740[i] = 0;
        mUnk_1780[i] = 0;
    }
    s32 v6 = data_ov033_02144580.mUnk_00;
    s32 v7 = data_ov033_02144580.mUnk_04;
    s32 v8 = data_ov033_02144580.mUnk_08;
    s32 v9 = data_ov033_02144580.mUnk_0c;
    u8 v10 = data_ov033_02144580.mUnk_10;
    u8 v11 = data_ov033_02144580.mUnk_11;
    u16 v12 = data_ov033_02144580.mUnk_12;
    u16 v13 = data_ov033_02144580.mUnk_14;
    u16 v14 = data_ov033_02144580.mUnk_16;
    void (*v15)(UnkStruct_020a4820 *, UnkStruct_020a4820 *) = data_ov033_02144580.mUnk_18;
    for (s32 i = 0; i < 5; i++) {
        s32 v3 = data_ov033_0214459c[mUnk_402][i];
        if (v1 != 0) {
            v3 = v3 << 1;
        }
        u8 v4 = mUnk_17c0[0] - v3;
        if (v4 >= 0x78) {
            v4 = v4 + 0x78;
        }
        mUnk_17c0[i] = v4;
        mUnk_136c[i].mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_136c[i].mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_136c[i].mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_13bc[i] = mUnk_9c.mUnk_06;
        mUnk_13c6[i] = mUnk_9c.mUnk_08;
        mUnk_410.mUnk_00 = v6;
        mUnk_410.mUnk_04 = v7;
        mUnk_410.mUnk_08 = v8;
        mUnk_410.mUnk_0c = v9;
        mUnk_410.mUnk_10 = v10;
        mUnk_410.mUnk_11 = v11;
        mUnk_410.mUnk_12 = v12;
        mUnk_410.mUnk_14 = v13;
        mUnk_410.mUnk_16 = v14;
        mUnk_410.mUnk_18 = v15;
        s32 v5 = data_ov000_020c4ec4[mUnk_2bd];
        mUnk_410.mUnk_00 = mUnk_136c[i].mUnk_04 + ((v5 * data_ov033_021445c4[i].mUnk_00) << v1) - mUnk_136c[0].mUnk_04;
        mUnk_410.mUnk_04 = mUnk_136c[i].mUnk_08 + (data_ov033_021445c4[i].mUnk_04 << v1) - mUnk_136c[0].mUnk_08;
        mUnk_410.mUnk_08 = data_ov033_021445c4[i].mUnk_08 << v1;
        mUnk_410.mUnk_0c = data_ov033_021445c4[i].mUnk_0c << v1;
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_13d0[i], (Unk020ca8b8 *) this, &mUnk_410, 0);
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_13d0[i]);
    }
    mUnk_3f8 = 0x800;
    func_ov033_021441c0(data_ov033_02144690);
    return TRUE;
}

BOOL UnkStruct_021446e4::func_ov033_02143964() {
    if (mUnk_405 == 0) {
        mUnk_d0 = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_405 = mUnk_405 + 1;
    } else if (mUnk_405 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() == 0) {
            mUnk_401 = 0;
        } else {
            func_01fff93c((Unk01fff93c *) &mUnk_42c, 0);
            mUnk_d4 = 0;
            mUnk_401 = 1;
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov033_021444f8[mUnk_2bd];
        if (data_ov033_021444fc[0] <= mUnk_9c.mUnk_06 || mUnk_9c.mUnk_06 <= data_ov033_021444fc[1]) {
            mUnk_9c.mUnk_06 = data_ov033_021444fc[mUnk_2bd];
        }
        if (mUnk_9c.mUnk_06 == data_ov033_021444fc[mUnk_2bd]) {
            func_ov033_021441c0(data_ov033_02144688);
            return TRUE;
        }
        if (mUnk_402 != 0) {
            mUnk_3f8 = mUnk_3f8 + 0x40;
            if (mUnk_3f8 > 0x2000) {
                mUnk_3f8 = 0x2000;
            }
            mUnk_f84[0].mUnk_90.mUnk_08 = mUnk_3f8;
        }
        mUnk_f84[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021446e4::func_ov033_02143ad0() {
    if (mUnk_405 == 0) {
        mUnk_f84[0].func_02019440(1, 0, 0x800, 0);
        func_02022b64(0xae, &mUnk_5c);
        mUnk_3ff = 0;
        mUnk_d0 = 0;
        mUnk_405 = mUnk_405 + 1;
    } else if (mUnk_405 == -1) {
        mUnk_3f8 = 0x2000;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() == 0) {
            mUnk_401 = 0;
        } else {
            func_01fff93c((Unk01fff93c *) &mUnk_42c, 0);
            mUnk_d4 = 0;
            mUnk_401 = 1;
        }
        mUnk_3ff = mUnk_3ff + 1;
        s32 v1 = mUnk_3ff >> 1;
        if (v1 < 5) {
            *mUnk_12cc[v1].mUnk_14 = 0x2000;
        }
        if (mUnk_3ff > 0x60) {
            func_ov033_021441c0(data_ov033_02144648);
            return TRUE;
        }
        if (mUnk_3ff >= 0x4c && mUnk_3ff <= 0x5d) {
            UnkStruct_02039208 v2;
            v2.mUnk_04 = mUnk_5c.mUnk_04;
            v2.mUnk_08 = mUnk_5c.mUnk_08;
            v2.mUnk_0c = mUnk_5c.mUnk_0c;
            UnkStruct_02039208 v3;
            v3.mUnk_04 = 0;
            v3.mUnk_08 = 0;
            v3.mUnk_0c = 0xd000;
            func_02045760((Unk02039208 *) &v3, mUnk_9c.mUnk_06);
            Vec3 *v4 = (Vec3 *) ((u8 *) &v2 + 4);
            VEC_Add(v4, (Vec3 *) &v3.mUnk_04, v4);
            mUnk_3f4 = func_02022890(mUnk_3f4, 0xb5, v2, 0, 0, 0, 0);
        }
        mUnk_f84[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021446e4::func_ov033_02143ca4() {
    if (mUnk_405 == 0) {
        mUnk_3ff = 0x30;
        mUnk_405 = mUnk_405 + 1;
    } else if (mUnk_405 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() == 0) {
            mUnk_401 = 0;
        } else {
            func_01fff93c((Unk01fff93c *) &mUnk_42c, 0);
            mUnk_d4 = 0;
            mUnk_401 = 1;
        }
        if (mUnk_3ff != 0) {
            mUnk_3ff = mUnk_3ff - 1;
        } else {
            u16 v1 = *(u16 *) &mUnk_9c.mUnk_08 + 0x800;
            mUnk_9c.mUnk_08 = v1;
            if (v1 == 0) {
                func_ov033_021441c0(data_ov033_02144698);
                return TRUE;
            }
        }
        mUnk_3f8 = mUnk_3f8 + 0x40;
        if (mUnk_3f8 > 0x2000) {
            mUnk_3f8 = 0x2000;
        }
        mUnk_f84[0].mUnk_90.mUnk_08 = mUnk_3f8;
        mUnk_f84[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021446e4::func_ov033_02143db0() {
    if (mUnk_405 == 0) {
        mUnk_f84[0].func_02019440(1, 0, 0x800, 0);
        func_02022b64(0xae, &mUnk_5c);
        u32 v1 = mUnk_08 & 1;
        mUnk_3fe = mUnk_17c0[0];
        for (s32 i = 0; i < 120; i++) {
            mUnk_c74[i] = mUnk_4f4[i].mUnk_08;
        }
        mUnk_3ff = 0x20;
        mUnk_9c.mUnk_06 = data_ov033_021444fc[mUnk_2bd];
        mUnk_d0 = 0;
        mUnk_d4 = 0x3000 << v1;
        mUnk_d8 = 0;
        mUnk_405 = mUnk_405 + 1;
    } else if (mUnk_405 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() == 0) {
            mUnk_401 = 0;
        } else {
            func_01fff93c((Unk01fff93c *) &mUnk_42c, 0);
            mUnk_d4 = 0;
            mUnk_401 = 1;
        }
        u16 v2 = *(u16 *) &mUnk_9c.mUnk_08 + 0x800;
        if (v2 >= 0x8000) {
            v2 = 0x8000;
        }
        mUnk_9c.mUnk_08 = v2;
        if ((mUnk_24c & 0x1f40) != 0) {
            if (mUnk_3ff != 0) {
                mUnk_3ff = mUnk_3ff - 1;
            } else if (v2 == 0x8000) {
                func_ov033_021441c0(data_ov033_021446a0);
                return TRUE;
            }
        }
        mUnk_f84[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021446e4::func_ov033_02143f4c() {
    if (mUnk_405 == 0) {
        if (mUnk_402 != 0) {
            mUnk_f84[0].func_02019440(2, 0, 0x800, 0);
        }
        mUnk_9c.mUnk_06 = data_ov033_021444fc[mUnk_2bd];
        mUnk_d0 = data_ov033_02144500[mUnk_402][mUnk_2bd];
        mUnk_e0 = 0;
        mUnk_e4 = -0x4000;
        mUnk_e8 = 0;
        mUnk_400 = 0x28;
        mUnk_405 = mUnk_405 + 1;
    } else if (mUnk_405 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            func_01fff93c((Unk01fff93c *) &mUnk_42c, 0);
            mUnk_401 = 1;
            mUnk_d4 = 0;
        } else if (mUnk_401 != 0) {
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
            mUnk_5c.mUnk_08 = mUnk_6c.mUnk_08;
            mUnk_5c.mUnk_0c = mUnk_6c.mUnk_0c;
            mUnk_1d0.func_ov000_020a917c();
            func_ov033_021441c0(data_ov033_02144660);
            return TRUE;
        } else {
            mUnk_401 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            func_ov033_021441c0(data_ov033_021446b0);
            return TRUE;
        }
        if (mUnk_402 != 0) {
            u8 v1 = func_ov000_0209acd4(this, &mUnk_5c);
            if (v1 == mUnk_2bd) {
                mUnk_400 = 0x28;
            } else {
                mUnk_400 = mUnk_400 - 1;
                if (mUnk_400 == 0) {
                    func_ov033_021441c0(data_ov033_021446a8);
                    return TRUE;
                }
            }
            mUnk_3f8 = mUnk_3f8 + 0x40;
            if (mUnk_3f8 > 0x2000) {
                mUnk_3f8 = 0x2000;
            }
            mUnk_f84[0].mUnk_90.mUnk_08 = mUnk_3f8;
        }
        mUnk_f84[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_021446e4::func_ov033_02144184() {
    (this->*mUnk_408)();
}

BOOL UnkStruct_021446e4::func_ov033_021441c0(Unk021446e4Fn a) {
    if (mUnk_408 != 0) {
        mUnk_405 = -1;
        (this->*mUnk_408)();
    }
    mUnk_408 = a;
    mUnk_405 = 0;
    (this->*mUnk_408)();
    return TRUE;
}

BOOL func_ov033_0214425c(void) {
    for (s32 i = 0; i < 5; i++) {
        func_02009c64(data_ov033_0214452c[i], 0);
        func_02009c64(data_ov033_02144540[i], 0);
        func_02009c64(data_ov033_02144554[i], 0);
    }
    return TRUE;
}

// non-matching: this in fp, not sl; mov r0, #2048 with str r0, [sp, #16], not mov fp, #2048; sub sp, sp, #28, not sub
// sp, sp, #20; size 0x134 vs 0x11c
BOOL UnkStruct_021446e4::func_v15() {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0;
    for (s32 i = 0; i < 5; i++) {
        void *v4 = func_02009cb4(data_ov033_0214452c[i]);
        void *v5 = func_02009cb4(data_ov033_02144540[i]);
        if (mUnk_f84[i].func_02019530((NNSG3dResFileHeader *) v4, v5, 0, 0, 0) == 0) {
            return FALSE;
        }
        void *v6 = func_02009cb4(data_ov033_02144554[i]);
        if (((UnkStruct_02018c3c *) &mUnk_12cc[i])
                ->func_02018e74((Unk02018e74B *) &mUnk_f84[i].mUnk_04, v6, v1, (u32) mUnk_f84[i].mUnk_5c) == 0) {
            return FALSE;
        }
        mUnk_f84[i].func_02019440(v2, v2, 0x800, v2);
        *mUnk_12cc[i].mUnk_14 = v3;
    }
    return TRUE;
}

UnkStruct_021446e4 *func_ov033_021443dc(void) {
    return new UnkStruct_021446e4;
}
