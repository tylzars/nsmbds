#include "ov082/code_021799c0_ov082.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_0205a094.h"
#include "ov082/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "autoload_2/code_0204c568.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov082_02179f7c_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov082_02179f7c_inline2(s32 a) {
    return a != 0;
}

UnkStruct_0201325c *func_ov082_0217a53c(void) {
    return new UnkStruct_0217b93c;
}

BOOL UnkStruct_0217b93c::SetCurrentFunc(Unk0217b93cFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_0217b93c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0217b93c::func_ov082_0217a0ac(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_4d0 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (mUnk_cc.x > 0) {
            mUnk_2bd = 0;
        } else {
            mUnk_2bd = 1;
        }
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v2 = mUnk_1d0.func_ov000_020a917c();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            s32 v3 = mUnk_cc.x;
            if (v3 < 0) {
                v3 = -v3;
            }
            mUnk_4d0 = mUnk_4d0 + v3;
            if (mUnk_4d0 >= 0x1000) {
                mUnk_4d0 = 0;
                if (mUnk_4cc < 0x4000) {
                    mUnk_4cc = mUnk_4cc + 0x24;
                    if (mUnk_4cc > 0x4000) {
                        mUnk_4cc = 0x4000;
                    }
                    s32 v5 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x400);
                    mScale.x = v5;
                    mScale.y = v5;
                    mScale.z = v5;
                    s32 v6 = MUL_FIXED12_ROUNDED(mUnk_4cc, -0x4000);
                    mUnk_48c.mUnk_04 = v6;
                    mUnk_49c.mUnk_04 = v6;
                    s32 v7 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x3000);
                    mUnk_48c.mUnk_08 = v7;
                    mUnk_49c.mUnk_08 = v7;
                    mUnk_48c.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x8000);
                    mUnk_4ac.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x6000);
                    mUnk_4ac.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    mUnk_4ac.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    mUnk_1d0.func_ov000_020ab010(this, (Unk0216c014 *) &mUnk_49c, (Unk0216c014 *) &mUnk_48c,
                                                 (Unk0216c014 *) &mUnk_4ac, 0);
                    s32 v4 = MUL_FIXED12_ROUNDED(mUnk_4cc, 0x7000);
                    mUnk_120.mUnk_14.mUnk_08 = v4;
                    mUnk_120.mUnk_14.mUnk_0c = v4;
                    mUnk_8c.y = v4;
                    mUnk_120.mUnk_14.mUnk_04 = v4;
                    mUnk_384.mUnk_08 = v4 >> 12;
                }
            }
            mUnk_cc.y = 0;
            mUnk_4d4 = func_02022890(mUnk_4d4, 0xf2, mUnk_5c, 0, 0, 0, 0);
            func_02012314(0xb7, &mUnk_5c);
        }
        if (mUnk_1d0.func_ov000_020aa990(v2) != 0) {
            mUnk_3b4 = mUnk_3b4 | 0x40;
            return TRUE;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            mUnk_3b4 = mUnk_3b4 | 0x40;
            return TRUE;
        }
        if (mUnk_cc.x > 0) {
            mUnk_9c.mUnk_08 -= 0x406;
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x406;
        }
    }
    return TRUE;
}

BOOL func_ov082_02179f7c(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v2;
    u8 v3;
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    v3 = v2->func_ov000_020a0444(v1);
    if (v1->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v2->mUnk_5c.y, a, v1->mUnk_11e) != 0) {
            return TRUE;
        }
        if (func_ov082_02179f7c_inline(((UnkStruct_021284e8 *) v1)->mPower, 3) != 0 ||
            func_ov082_02179f7c_inline2(data_0208b350[v1->mUnk_11e]) != 0 ||
            (((UnkStruct_021284e8 *) v1)->mUnk_778 & 0x400000) != 0) {
            v2->mUnk_3ee = v3 ^ 1;
            v2->mUnk_3b4 = v2->mUnk_3b4 | 0x40;
        } else {
            v1->func_v25(v2, 0, 0x4000, 0);
        }
    } else if (v1->mUnk_11c == 2) {
        if ((b->mUnk_14.mUnk_14 & 0x400) != 0 || v1->mUnk_0c == 0x9c) {
            v1->mUnk_3ee = v3;
            v1->mUnk_3b4 = v1->mUnk_3b4 | 0x40;
            func_02012398(0x70, &v2->mUnk_5c);
        }
    }
    return TRUE;
}

BOOL func_ov082_02179f58(void) {
    func_02009c64(0x55c, 0);
    return TRUE;
}

s32 UnkStruct_0217b93c::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019948(func_02009cb4(0x55c), 0, 0) != 0;
}

s32 UnkStruct_0217b93c::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
    mUnk_36c.mUnk_04 = 0x40;
    mUnk_36c.mUnk_08 = 0x40;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 0x40;
    mUnk_378.mUnk_08 = 0x40;
    mScale.x = 0x400;
    mScale.y = 0x400;
    mScale.z = 0x400;
    mUnk_4cc = 0x1000;
    mUnk_4bc = 0;
    mUnk_4c0 = 0x8000;
    mUnk_4c4 = 0x7000;
    mUnk_4c8 = 0x7000;
    mUnk_120.func_ov000_020a47a0(this, &data_ov082_0217b888, 0);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4bc;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4c0;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4c4;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4c8;
    mUnk_120.mUnk_aa = 1;
    mUnk_120.func_ov000_020a46bc();
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_48c = data_ov082_0217b858;
    mUnk_49c = data_ov082_0217b868;
    mUnk_4ac = data_ov082_0217b878;
    mUnk_1d0.func_ov000_020ab010(this, (Unk0216c014 *) &mUnk_49c, (Unk0216c014 *) &mUnk_48c, (Unk0216c014 *) &mUnk_4ac,
                                 0);
    mUnk_bc = -0x300;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    SetCurrentFunc(&UnkStruct_0217b93c::func_ov082_0217a0ac, 0);
    return TRUE;
}

BOOL UnkStruct_0217b93c::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

Unk0204c9a4W data_ov082_0217b928 = {{func_ov082_0217a53c, 0x9c, 0xb5}, func_ov082_02179f58};
const Unk020abcfcB data_ov082_0217b868 = {1, -0x4000, 0x3000, 0};

s32 UnkStruct_0217b93c::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    v1.y = v1.y + mUnk_8c.y;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

void UnkStruct_0217b93c::NotifyEndRequested() {}

s32 UnkStruct_0217b93c::Release() {
    return TRUE;
}

s32 UnkStruct_0217b93c::ReactToHazard() {
    mUnk_2bd = mUnk_3e2;
    mUnk_cc.x = data_ov000_020c4ed4[mUnk_2bd];
    mUnk_cc.y = 0x3000;
    mUnk_cc.z = 0;
}

void UnkStruct_0217b93c::ReactToEnemyContact() {
    UnkStruct_02039208 v1;
    v1 = func_02045bdc(&mUnk_5c, &mUnk_8c);
    if (mScale.x < 0xc00) {
        func_02022220(v1);
    } else {
        func_02022244(v1);
    }
    func_ov000_02099884(1);
    func_02012398(0xb6, &v1);
}

BOOL UnkStruct_0217b93c::AdvanceDefeatedFlightState() {
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov000_0209c820(-0x300);
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_0217b93c::AdvanceSoundStartedFlightState() {
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

void UnkStruct_0217b93c::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    s16 v1 = mUnk_9c.mUnk_06;
    UnkStruct_020986e0::StartDefeatedFlight(a, b, c, d);
    mUnk_9c.mUnk_06 = v1;
}

const Unk020abcfcB data_ov082_0217b878 = {1, 0x6000, 0x7000, 0x7000};
const Unk020abcfcB data_ov082_0217b858 = {1, -0x4000, 0x3000, 0x8000};
const Unk020a47a0 data_ov082_0217b888 = {0,  0x8000, 0x7000, 0x7000, 4,
                                         10, 0x93,   0,      0,      (Unk020a4820Fn) func_ov082_02179f7c};
