#include "ov107/code_021899e0_ov107.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02019c88::~UnkStruct_02019c88() {}

UnkStruct_0218a710::~UnkStruct_0218a710() {}

BOOL func_ov107_02189c08() {
    func_ov054_02160ca8(0x5c2);
    return TRUE;
}

void UnkStruct_0218a710::func_ov107_02189c28(s32 a) {
    s32 v1 = a + 0x4000;
    if (v1 > mUnk_720) {
        v1 = mUnk_720;
    }
    if (v1 < 0x20000) {
        v1 = 0x20000;
    }
    func_020437f4(&mUnk_724, v1, 0x100, 0x8000, 16);
    mUnk_728 = (mUnk_720 - mUnk_724) / 2;
    mUnk_72c = mUnk_720 - mUnk_724 - mUnk_728;
    mUnk_6b4.func_02019f04(mUnk_724, mUnk_728, mUnk_72c, NULL);
}

void UnkStruct_0218a710::func_ov107_02189cc8(s32 a) {
    s32 v1 = mUnk_73e;
    s32 v2 = 0x1000 - data_02080304[((v1 & 0x7fff) >> 4) * 2];
    s32 v3;
    if (a != 0) {
        if ((((s16) (v1 + 0x4000)) ^ a) < 0) {
            v3 = (v2 * mUnk_73a) >> 12;
        } else {
            v3 = (v2 * mUnk_738) >> 12;
        }
    } else {
        v3 = (v2 * mUnk_73c) >> 12;
    }
    mUnk_736 += v3;
}

// non-matching: order: smulbb r1, r2, r1 vs mul r1, r2, r1; 1 words differ (first +0x1c)
void UnkStruct_0218a710::func_ov107_02189d54() {
    s32 v1 = data_02080304[((u16) mUnk_73e >> 4) * 2];
    s32 v2 = v1 * mUnk_736;
    mUnk_9c.mUnk_08 = v2 >> 12;
}

// non-matching: regs: v1 in r0 vs r4 (ldr r0, [r7, #1732]), v5 in r3 vs r2 (ldrsb r3, [r2, #30]), v6 in r3 vs r2 (ldrh
// r3, [r4, r2]), ldr r4, [pc, #228] vs ldr r3, [pc, #228], ands r2, r3, #32 vs ands r0, r2, #32; 17 words differ (first
// +0xc)
s32 UnkStruct_0218a710::func_ov107_02189d84() {
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = 0;
    UnkStruct_0201a544 *v1 = mUnk_6b4.mUnk_10;
    s16 v7;
    if (v1 != NULL) {
        for (; v1 != NULL; v1 = v1->mUnk_04) {
            s32 v5 = ((Unk02189d84A *) v1->mUnk_00)->mUnk_11e;
            if ((u32) v5 < 2) {
                if (v1->mUnk_10 > v2) {
                    v2 = v1->mUnk_10;
                }
                u16 v6 = data_02087660[v5];
                if (v6 & 0x20) {
                    v3--;
                } else if (v6 & 0x10) {
                    v3++;
                }
                v4++;
            }
        }
    }
    func_ov107_02189c28(v2);
    if (v4 != 0 && mUnk_780 == 0) {
        func_ov107_02189ea0();
    }
    v7 = mUnk_734;
    mUnk_73e += v7;
    func_ov107_02189cc8(v3);
    if (mUnk_736 < 0x400) {
        mUnk_736 = 0x400;
        if (v3 != 0) {
            s16 v8 = v7 + (v7 >> 1);
            mUnk_73e += v8;
        }
    } else if (mUnk_736 > 0x3c00) {
        mUnk_736 = 0x3c00;
    }
    func_ov107_02189d54();
    return v4;
}

// non-matching: size: no mov lr, #8192 and rsbs r1, r1, #8192 vs subs r1, lr, r1; add r1, r0, r1 then rsb r1, r1, #0 vs
// rsb r1, r0, #0 then sub r1, r1, r2; sub r1, r1, r0 vs rsb r1, r0, #0 then add r1, r1, r2; asrs r1, r2, #1 vs asrs r2,
// r2, #1 in the v1 < 0 path; size 0x13c vs 0x144
void UnkStruct_0218a710::func_ov107_02189ea0() {
    s32 v1 = mUnk_9c.mUnk_08;
    s32 v2 = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(mUnk_6b4.mUnk_18, data_02080304[((u16) v1 >> 4) * 2 + 1]), 0x500);
    s32 v3 = 0x2000 - mUnk_736;
    if (v3 < 0) {
        return;
    }
    s32 v4 = MUL_FIXED12_ROUNDED(v2, v3);
    if (v1 < 0) {
        v4 >>= 1;
        if (v4 < 0) {
            mUnk_736 = -v1 - v4;
            mUnk_73e = func_ov010_020f4984(v1, mUnk_736);
            mUnk_73e = 0x8000 - mUnk_73e;
        } else {
            mUnk_736 = -v1 + v4;
            mUnk_73e = func_ov010_020f4984(v1, mUnk_736);
        }
    } else {
        s32 v5 = v4 >> 1;
        if (v5 < 0) {
            mUnk_736 = v1 - v5;
            mUnk_73e = func_ov010_020f4984(v1, mUnk_736);
            mUnk_73e = 0x8000 - mUnk_73e;
        } else {
            mUnk_736 = v1 + v5;
            mUnk_73e = func_ov010_020f4984(v1, mUnk_736);
        }
    }
}

s32 UnkStruct_0218a710::func_ov107_02189fe4() {
    UnkStruct_0201a544 *v1 = mUnk_6b4.mUnk_10;
    s32 v2 = 0;
    s32 v3 = 0;
    if (v1 != NULL) {
        for (; v1 != NULL; v1 = v1->mUnk_04) {
            if ((u32) ((Unk02189d84A *) v1->mUnk_00)->mUnk_11e < 2) {
                v3++;
                if (v1->mUnk_10 > v2) {
                    v2 = v1->mUnk_10;
                }
            }
        }
    }
    func_ov107_02189c28(v2);
    mUnk_73e += mUnk_734;
    func_ov107_02189d54();
    return v3;
}

BOOL UnkStruct_0218a710::func_v20() {
    if (mUnk_6b4.mUnk_10 == NULL) {
        if (func_ov000_0209adb0(0)) {
            return TRUE;
        }
    }
    mUnk_780 = (this->*data_ov107_0218a9a0[mUnk_783])();
    mUnk_740[mUnk_781] = mUnk_9c.mUnk_08;
    mUnk_781++;
    mUnk_781 &= 0x1f;
    mUnk_6b4.mUnk_1e = mUnk_73e;
    mUnk_6b4.func_02019ef4(mUnk_9c.mUnk_08, mUnk_740[(mUnk_781 - 12) & 0x1f], mUnk_740[(mUnk_781 - 24) & 0x1f]);
    mUnk_6b4.func_02019e18();
    BOOL v1 = FALSE;
    s32 v2 = mUnk_73e;
    if (v2 > 0) {
        if (mUnk_782 == 0) {
            if (v2 >= 0x4000) {
                v1 = TRUE;
                mUnk_782 = v1;
            }
        }
    } else if (mUnk_782 != 0) {
        if (v2 >= -0x4000) {
            mUnk_782 = v1;
            v1 = TRUE;
        }
    }
    UnkStruct_020030d8 v3;
    s32 v4;
    for (v4 = 0; v4 < 3; v4++) {
        v3 = ((UnkStruct_020030d8(*)(UnkStruct_020030d8 *, s32 *)) func_02045fb8)(&mUnk_6b4.mUnk_28[v4 + 1],
                                                                                  &mUnk_6b4.mUnk_28[0].mUnk_04);
        func_v68(&v3, v4 + 1);
        func_v69(mUnk_6b4.mUnk_58[v4], v4);
    }
    if (v1) {
        s32 v6 = mUnk_736;
        if (v6 < 0x800) {
            v6 = 0x800;
        }
        if (v6 > 0x2800) {
            v6 = 0x2800;
        }
        s16 v7 = v6 - 0x800;
        s16 v8 = (v7 << 7) / 0x2000;
        if (v8 > 127) {
            v8 = 127;
        }
        if (v8 > 0) {
            UnkStruct_02039208 v9;
            v9.mUnk_04 = mUnk_6b4.mUnk_28[1].mUnk_04;
            v9.mUnk_08 = mUnk_6b4.mUnk_28[1].mUnk_08;
            v9.mUnk_0c = 0;
            func_02012354(3, &v9, (u8) v8);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218a710::func_v9() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_v70(&v1, 4);
    return TRUE;
}

void UnkStruct_0218a710::func_v12() {}

BOOL UnkStruct_0218a710::func_v3() {
    mUnk_6b4.func_0201a3e4();
    return TRUE;
}

BOOL UnkStruct_0218a710::func_v15() {
    return mUnk_3f4.func_ov054_02160c7c(0x5c2);
}

// non-matching: regs: v9 in r2 vs r3 (mul r2, r3, r2 vs mul r3, r2, r0), ldrsh r3, [r1, #52] vs ldrsh r2, [r1, #52],
// ldr r0, [sp, #32] vs ldr r4, [sp, #32]; 6 words differ (first +0x174)
BOOL UnkStruct_0218a710::func_ov107_0218a3b0() {
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    Unk0218a3b0A v1 = *(Unk0218a3b0A *) &mUnk_08;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_780 = 0;
    s32 v2 = (u8) v1.mUnk_00;
    if (v2 > 4) {
        v2 = 4;
    }
    s32 v3 = v2 + 4;
    mUnk_720 = v3 << 16;
    mUnk_724 = 0x20000;
    mUnk_72c = (mUnk_720 - 0x20000) / 2;
    mUnk_728 = mUnk_72c;
    s32 v4 = v3 << 12;
    mUnk_734 = v2 * 0xffe0 + 0x200;
    mUnk_738 = func_01ffc9c0(0x400000, v4) >> 12;
    mUnk_73a = func_01ffc9c0(-0x400000, v4) >> 12;
    mUnk_73c = func_01ffc9c0(-0x200000, v4) >> 12;
    s32 v5;
    for (v5 = 0; v5 < 32; v5++) {
        mUnk_740[v5] = 0;
    }
    mUnk_781 = 0;
    mUnk_782 = 0;
    mUnk_783 = 0;
    if ((u8) v1.mUnk_18 != 0) {
        mUnk_783 = 1;
    }
    if (mUnk_783 == 0) {
        mUnk_736 = v1.mUnk_04 << 10;
        s32 v9 = mUnk_734 * data_02088bd8;
        mUnk_73e = v9 + (((s32) (v1.mUnk_08 << 28)) >> 16);
        func_ov107_02189d54();
        for (v5 = 0; v5 < 32; v5++) {
            mUnk_740[v5] = mUnk_9c.mUnk_08;
        }
    }
    u8 v6 = 1;
    if (mUnk_783 == 0) {
        if ((((s32) (v1.mUnk_04 << 26)) >> 16) == 0) {
            v6 = 0;
        }
    }
    mUnk_6b4.func_02019fb0((Unk02019d20 *) this, mUnk_724, mUnk_728, mUnk_72c, 0, 0, 0, 0, NULL, 1, v6);
    mUnk_6b4.func_0201a448();
    mUnk_730 = 0;
    UnkStruct_020030d8 v7;
    func_v67();
    s32 v8;
    for (v8 = 0; v8 < 3; v8++) {
        v7 = ((UnkStruct_020030d8(*)(UnkStruct_020030d8 *, s32 *)) func_02045fb8)(&mUnk_6b4.mUnk_28[v8 + 1],
                                                                                  &mUnk_6b4.mUnk_28[0].mUnk_04);
        func_v68(&v7, v8 + 1);
        func_v69(mUnk_6b4.mUnk_58[v8], v8);
    }
    mUnk_3b4 = 1;
    return TRUE;
}

void UnkStruct_0218a710::func_v67() {
    mUnk_3f4.func_ov054_0216160c(4, 0x8000);
}

void UnkStruct_0218a710::func_v68(UnkStruct_020030d8 *a, s32 b) {
    mUnk_3f4.mUnk_238[b].mUnk_04 = a->mUnk_04;
    mUnk_3f4.mUnk_238[b].mUnk_08 = a->mUnk_08;
}

void UnkStruct_0218a710::func_v69(s32 a, s32 b) {
    mUnk_698[b] = a;
}

void UnkStruct_0218a710::func_v70(UnkStruct_02039208 *a, s32 b) {
    mUnk_3f4.func_ov054_0216159c(a, b);
}

UnkStruct_0218a710 *func_ov107_0218a710() {
    return new UnkStruct_0218a710();
}

Unk021899e0Fn data_ov107_0218a9a0[2] = {&UnkStruct_0218a710::func_ov107_02189fe4,
                                        &UnkStruct_0218a710::func_ov107_02189d84};
