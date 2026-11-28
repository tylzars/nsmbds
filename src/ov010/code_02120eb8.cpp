#include "ov010/code_02120eb8.h"

static inline BOOL func_ov010_021213a0_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

BOOL UnkStruct_021291d0::func_ov010_02120eb8(s32 a) {
    s8 v1 = mUnk_394;
    switch (v1) {
        case -1:
            break;
        case 0:
            mUnk_394 = v1 + 1;
            break;
        default:
            if (v1 == 1) {
                mUnk_394 = v1 + 1;
                func_02012398(0x4f, (Unk02012038 *) &mUnk_5c);
            }
            mUnk_390 = mUnk_390 + 0x1000;
            if (mUnk_390 > 0x30000) {
                mUnk_390 = 0x30000;
                func_ov010_02121024(data_ov010_0212919c, 0);
                func_020200c4(mUnk_11e, 2);
            }
            mUnk_120.mUnk_3c.mUnk_08 = mUnk_390;
            mUnk_18c.mUnk_1e4 = mUnk_390;
            break;
    }
    return 1;
}

BOOL UnkStruct_021291d0::func_ov010_02120f64(s32 a) {
    s8 v1 = mUnk_394;
    if (v1 == 0) {
        mUnk_394 = v1 + 1;
    } else if (v1 != -1) {
        if (func_020200b4(mUnk_11e) == 3) {
            func_ov010_02121024(data_ov010_021291a4, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_021291d0::func_ov010_02120fc4(s32 a) {
    if (mUnk_378 == 0) {
        func_ov010_02121024(data_ov010_021291ac, 0);
    }
    return (this->*mUnk_378)(a);
}

BOOL UnkStruct_021291d0::func_ov010_02121024(Unk021291d0Fn a, s32 b) {
    if (mUnk_378 != a) {
        if (mUnk_378 != 0) {
            mUnk_394 = -1;
            (this->*mUnk_378)(b);
        }
        mUnk_380 = mUnk_378;
        mUnk_378 = a;
        mUnk_394 = 0;
        (this->*mUnk_378)(b);
    }
    return 1;
}

BOOL UnkStruct_021291d0::func_v6() {
    func_ov010_02120fc4(0);
    mUnk_120.func_ov000_020ab2cc();
    mUnk_388 = 0;
    return 1;
}

// non-matching: str r0, [sp] and str r3, [sp, #12] before str r1, [sp, #4], and str r3, [sp, #16] after the third strh,
// not str r1, [sp] and str r0, [sp, #16] before str r3, [sp, #8]; ldrh into r2, r1, ip, not r2, r3, r3; 21 words differ
// (first +0xc)
BOOL UnkStruct_021291d0::func_v9() {
    if (mUnk_390 != 0) {
        UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + (mUnk_390 >> 1), mUnk_5c.mUnk_0c);
        UnkStruct_020391f8 v2;
        v2.mUnk_04 = *(u16 *) &mUnk_9c.mUnk_04;
        v2.mUnk_06 = *(u16 *) &mUnk_9c.mUnk_06;
        v2.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&v1, (s32) &v2, 1);
        func_01ff9010();
        G3_LoadMtx43(&data_02085b20);
        func_ov010_020f64ac(&mUnk_18c, &v1, 0);
    }
    return 1;
}

// non-matching: ldr r3, [r3, #60] at +0x10, not ldr r3, [r3, #52]; 1 word differs
BOOL UnkStruct_021291d0::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_390 = 0;
    mUnk_388 = 0;
    mUnk_120.func_ov000_020ab81c((UnkStruct_020986e0 *) this, -0x10000, mUnk_390, 0xf000, 0,
                                 (void *) func_ov010_021213a0, 0, 0, 0, 0, 0);
    mUnk_120.func_ov000_020ab3b4();
    mUnk_18c.func_ov010_020f6528(mUnk_390, 0, 0, 0, 1, 0);
    func_ov010_02121024(data_ov010_021291b4, 0);
    return 1;
}

void UnkStruct_021291d0::func_v15() {
    func_ov010_020f6640(mUnk_18c.mUnk_00);
}

UnkStruct_021291d0::~UnkStruct_021291d0() {}

UnkStruct_021291d0::UnkStruct_021291d0() {
    Unk021291d0Fn v1 = (Unk021291d0Fn &) data_020848dc;
    mUnk_378 = v1;
    mUnk_380 = v1;
}

BOOL func_ov010_02121388(void) {
    func_ov010_020f671c();
    return 1;
}

void func_ov010_021213a0(UnkStruct_021291d0 *a, UnkStruct_020986e0 *b) {
    if (b == 0) {
        return;
    }
    if (func_ov010_021213a0_inline(b) == 0) {
        return;
    }
    if (b->mUnk_11e == a->mUnk_11e) {
        a->mUnk_388 = 1;
    }
}

UnkStruct_021291d0 *func_ov010_021213e0(void) {
    return new UnkStruct_021291d0();
}
