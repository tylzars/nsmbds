#include "ov059/code_02172d98.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0217472c::UnkStruct_0217472c() {}

static inline u16 func_ov059_02172d98_inline(s32 a, s32 b, s32 c) {
    s32 v1 = ((b - 31) * a) >> 16;
    s32 v2 = ((c - 31) * a) >> 16;
    return (v1 + 31) | ((v2 + 31) << 5) | ((v2 + 31) << 10);
}

// non-matching: size: mvn r0, #30 and one mul r0, r1, r0 vs mov r2, #31, mov r0, #0, sub ip, r2, #31, sub r2, r0, #31
// and two mul (r3, ip, r1 and r0, r2, r1); one add r1, r0, #31 vs add r1, r1, #31 and add r0, r0, #31; lsl r0, r1, #5
// and orr r0, r0, #31 vs orr r0, r0, r1, lsl #5; size 0x28 vs 0x3c
u16 Unk0217472cA::func_ov059_02172d98(s32 a) {
    return func_ov059_02172d98_inline(a, 31, 0);
}

UnkStruct_0217472c::~UnkStruct_0217472c() {}

BOOL UnkStruct_0217472c::func_v3() {
    mUnk_42c.func_ov000_020ab350();
    if (mUnk_4a0 != 0) {
        func_0204d08c((Unk0204ccec *) mUnk_4a0);
    }
    if (mUnk_4a4 != 0) {
        func_0204d08c((Unk0204ccec *) mUnk_4a4);
    }
    return TRUE;
}

BOOL UnkStruct_0217472c::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov059_021726c0(&mUnk_5c);
    return TRUE;
}

BOOL UnkStruct_0217472c::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov059_02173650(0);
    s32 v1 = mUnk_3f4.func_ov059_0217277c(mUnk_4b0);
    {
        UnkStruct_020391e8 *v6 = &mUnk_42c.mUnk_3c;
        UnkStruct_020391e8 v2 = *v6;
        UnkStruct_020391e8 *v7 = &mUnk_42c.mUnk_48;
        UnkStruct_020391e8 v3 = *v7;
        v2.mUnk_08 = v1 + 0x10000;
        UnkStruct_020391e8 v4 = v2;
        UnkStruct_020391e8 v5 = v3;
        mUnk_42c.func_ov000_020ab560(&v4, &v5, 0);
    }
    mUnk_42c.func_ov000_020ab2cc();
    return TRUE;
}

// non-matching: size, frame: ldr r0, [pc, #336] shared by str r0, [sp, #32] and str r0, [sp, #48] vs ldr r0 and ldr r1
// pool loads with str r1, [sp, #48] before lsr r0, r0, #4; ldr r2, [sp, #52] and ldr r1, [sp, #56] vs ldr r2, [r5, #96]
// and ldr r1, [r5, #100]; submi r3 and addpl r3 vs submi ip and addpl ip; size 0x228 vs 0x224
BOOL UnkStruct_0217472c::func_ov059_02173014() {
    mUnk_4a0 = 0;
    mUnk_4a4 = 0;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.mUnk_0c = 0;
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.mUnk_04 += 0x1000;
        v1.mUnk_08 += 0x30000;
        v1.mUnk_0c -= 0x10000;
        mUnk_4a0 = (UnkStruct_021749a4 *) func_ov000_020a0b64(0xcd, 0, &v1, 0, 0, 0);
        if (mUnk_4a0 == 0) {
            return FALSE;
        }
    }
    u32 v3 = mUnk_08;
    UnkStruct_02039208 v2 = mUnk_5c;
    s32 v4 = (s32) ((v3 & 0x1f0) >> 4) << 27 >> 11;
    v2.mUnk_04 += (v4 < 0 ? v4 - 0x20000 : v4 + 0x30000);
    v2.mUnk_08 += (s32) ((v3 & 0x1f000) >> 12) << 27 >> 11;
    mUnk_4a4 = (UnkStruct_0217487c *) func_ov000_020a0b64(0xcb, 0, &v2, 0, 0, 0);
    if (mUnk_4a4 == 0) {
        return FALSE;
    }
    mUnk_4b7 = v3 & 0xf;
    mUnk_4b8 = (v3 & 0xf00000) >> 20;
    mUnk_4b0 = 0;
    s32 v7 = mUnk_3f4.func_ov059_0217277c(mUnk_4b0);
    mUnk_42c.func_ov000_020ab81c(this, -0x10000, v7 + 0x10000, 0x10000, 0, 0, 0, 0, 0, 0, 0);
    mUnk_42c.func_ov000_020ab3b4();
    mUnk_498 = *(Unk0217472cFn *) &data_020848dc;
    func_ov059_0217368c(data_ov059_021746f0, 0);
    return TRUE;
}

BOOL UnkStruct_0217472c::func_ov059_02173238(s32 a) {
    s8 v1 = mUnk_4b4;
    if (v1 == 0) {
        mUnk_4b4 = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov059_02173568() != 0) {
            UnkStruct_020986e0 *v2 = mUnk_4a8;
            UnkStruct_02039208 v3 = mUnk_5c;
            v3.mUnk_08 += 0x30000;
            v3.mUnk_0c = -0x80000;
            ((Unk0217472cB *) v2)->func_v62(&v3);
            func_0201e864(mUnk_4b7, mUnk_4b8);
            func_0201e35c(data_0208b084, v2->mUnk_11e);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217472c::func_ov059_021732fc(s32 a) {
    s8 v1 = mUnk_4b4;
    if (v1 == 0) {
        mUnk_4b4 = v1 + 1;
        func_0204d08c((Unk0204ccec *) mUnk_4a4);
        mUnk_4a4 = 0;
        mUnk_4a0->func_ov059_02174564(data_ov059_021746e0, 0);
        mUnk_4a0 = 0;
        UnkStruct_02039208 v2(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + mUnk_42c.mUnk_3c.mUnk_08, mUnk_5c.mUnk_0c + 0x1000);
        s16 v3[3];
        v3[0] = data_02081304[1];
        v3[1] = data_02081304[0];
        v3[2] = 0;
        func_02022a7c(0x98, &v2, v3);
        func_02022a7c(0x99, &v2, v3);
    } else if (v1 != -1) {
        mUnk_4b0 -= 0x2000;
        if (mUnk_4b0 <= 0) {
            mUnk_4b0 = 0;
            func_ov059_0217368c(data_ov059_021746e8, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217472c::func_ov059_0217340c(s32 a) {
    s8 v1 = mUnk_4b4;
    if (v1 == 0) {
        mUnk_4b4 = v1 + 1;
        mUnk_4b5 = 20;
    } else if (v1 != -1) {
        if (mUnk_4b5 <= 10) {
            UnkStruct_021749a4 *v2 = mUnk_4a0;
            v2->mUnk_5c.mUnk_08 = v2->mUnk_5c.mUnk_08 + (mUnk_4ac << 1);
        }
        mUnk_4b0 = mUnk_4b0 + mUnk_4ac;
        if (mUnk_4b0 >= 0xc800) {
            func_ov059_0217368c(data_ov059_021746f8, 0);
        } else {
            mUnk_4b5 = mUnk_4b5 - 1;
            if (mUnk_4b5 == 0) {
                func_ov059_0217368c(data_ov059_02174710, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217472c::func_ov059_021734c8(s32 a) {
    s8 v1 = mUnk_4b4;
    if (v1 == 0) {
        mUnk_4b4 = v1 + 1;
        mUnk_4a4->mUnk_500 = mUnk_4a4->mUnk_500 & ~3;
    } else if (v1 != -1) {
        u32 v2 = mUnk_4a4->mUnk_500;
        if ((v2 & 1) != 0) {
            mUnk_4ac = 0x200;
            func_ov059_0217368c(data_ov059_02174708, 0);
        } else if ((v2 & 2) != 0) {
            mUnk_4ac = 0x600;
            func_ov059_0217368c(data_ov059_02174700, 0);
        }
    }
    return TRUE;
}

static inline BOOL func_ov059_02173568_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

BOOL UnkStruct_0217472c::func_ov059_02173568() {
    UnkStruct_020a8140 *v1 = mUnk_42c.mUnk_0c;
    while (v1 != 0) {
        s32 v5;
        UnkStruct_020986e0 *v3 = v1->mUnk_04;
        if (v3 != 0 && func_ov059_02173568_inline(v3)) {
            s8 v4 = ((UnkStruct_020abcfc *) v1)->mUnk_8e;
            if ((u32) v4 < 2) {
                v5 = v3->mUnk_5c.mUnk_04;
                UnkStruct_02039208 v2;
                func_ov000_020aaf30(&v3->mUnk_1d0, &v2);
                s32 v6 = mUnk_5c.mUnk_04;
                if (v5 + v2.mUnk_04 > v6 - 0x10000 && v5 + v2.mUnk_08 < v6 + 0x10000) {
                    if (((Unk0217472cB *) v3)->func_v59() != 0) {
                        mUnk_4a8 = v3;
                        mUnk_4b6 = v4;
                        return TRUE;
                    }
                }
            }
        }
        v1 = v1->mUnk_28[0];
    }
    return FALSE;
}

void UnkStruct_0217472c::func_ov059_02173650(s32 a) {
    (this->*mUnk_498)(a);
}

BOOL UnkStruct_0217472c::func_ov059_0217368c(Unk0217472cFn a, s32 b) {
    if (mUnk_498 != a) {
        if (mUnk_498 != 0) {
            mUnk_4b4 = -1;
            (this->*mUnk_498)(b);
        }
        mUnk_498 = a;
        mUnk_4b4 = 0;
        (this->*mUnk_498)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0217472c::func_v15() {
    return func_ov010_020f63e0((Unk0212a86c *) &mUnk_3f4);
}

BOOL func_ov059_02173780(void) {
    func_ov059_021740f8();
    func_ov059_02174670();
    func_ov010_020f6488();
    return TRUE;
}

UnkStruct_0217472c *func_ov059_021737a0(void) {
    return new UnkStruct_0217472c;
}
