#include "ov087/code_0217eba4_ov087.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_02101cbc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_02013c00.h"
#include "main/code_02015590.h"
#include "autoload_2/code_02043380.h"
#include "code_0204430c.h"
#include "ov087/unk_types.h"
#include "ov010/code_02108bec.h"
#include "code_0205a094.h"
#include "ov011/code_0212b160.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020119e8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline UnkStruct_021284e8 *func_ov087_0217f388_inline2(UnkStruct_020a4820 *b) {
    return (UnkStruct_021284e8 *) b->mUnk_04;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

static inline BOOL func_ov087_0217f388_inline(s32 a, s32 b) {
    return a == b;
}

UnkStruct_0201325c *func_ov087_0217f4c0(void) {
    return new WaterlandUzu;
}

BOOL LoadWaterlandUzuFiles(void) {
    func_02009c64(0x611, 0);
    func_02009c64(0x610, 0);
    func_02009c64(0x612, 0);
    return TRUE;
}

void func_ov087_0217f388(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_021284e8 *v2 = (UnkStruct_021284e8 *) a->mUnk_04;
    UnkStruct_021284e8 *v1 = func_ov087_0217f388_inline2(b);
    if (!func_ov087_0217f388_inline(v1->mUnk_11c, 1)) {
        return;
    }
    if (func_ov087_0217f388_inline(v1->mPower, 3)) {
        a->mUnk_a0 = a->mUnk_a0 & ~1;
        return;
    }
    UnkStruct_02039208 *v9 = &v2->mUnk_5c;
    UnkStruct_02039208 *v8 = &v1->mUnk_5c;
    s32 v3 = v8->x - v9->x;
    s32 v4 = v8->y - v9->y;
    if (v3 < 0) {
        v3 = -v3;
    }
    s32 v5;
    if (v4 <= 0) {
        v5 = 0x18000;
    } else {
        v5 = (s32) ((s64) v4 * 0x500 + 0x800 >> 12) + 0x18000;
    }
    if (v3 > v5) {
        a->mUnk_a0 = a->mUnk_a0 & ~1;
        return;
    }
    s32 v6;
    s32 v7;
    if (v8->x < v9->x) {
        v6 = 0xe00;
    } else {
        v6 = -0xe00;
    }
    if (v4 < 0x10000) {
        v7 = -0x3000;
    } else {
        v7 = -0x1b00;
    }
    v1->mUnk_fc.x = v6;
    v1->mUnk_fc.y = v7;
    v1->mUnk_fc.z = 0;
}

WaterlandUzu::WaterlandUzu() {
    Unk0217f8b0Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
}

WaterlandUzu::~WaterlandUzu() {}

s32 WaterlandUzu::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x611);
    void *v2 = FindSlotFileData(0x610);
    if (mWaterlandUzuNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mWaterlandUzuNsbta.func_02018cf4(&mWaterlandUzuNsbmdAndNsbca.mUnk_04, FindSlotFileData(0x612), 0,
                                            mWaterlandUzuNsbmdAndNsbca.mUnk_5c) != 0;
}

s32 WaterlandUzu::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mUnk_5c.z = 0x100000;
    NNS_G3dMdlSetMdlPolygonID(mWaterlandUzuNsbmdAndNsbca.mUnk_58, 0, 5);
    NNS_G3dMdlSetMdlPolygonID(mWaterlandUzuNsbmdAndNsbca.mUnk_58, 1, 6);
    mWaterlandUzuNsbmdAndNsbca.func_02019440(0, 0, 0x800, 0);
    mWaterlandUzuNsbta.func_02018c74(0, 0, 0x800, 0);
    mUnk_4e5 = mUnk_08 & 1;
    mUnk_120.func_ov000_020a47a0(this, &data_ov087_0217f5e0, 0);
    mUnk_120.func_ov000_020a46bc();
    return TRUE;
}

s32 WaterlandUzu::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
    func_020448b4(&data_0208b6e8, mUnk_9c.mUnk_04 + 0x800);
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mWaterlandUzuNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mWaterlandUzuNsbmdAndNsbca.DrawWithScale(&mScale);
    return TRUE;
}

BOOL WaterlandUzu::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    mWaterlandUzuNsbmdAndNsbca.mUnk_90.func_0201feb8();
    mWaterlandUzuNsbta.func_02018c54();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

BOOL WaterlandUzu::SetCurrentFunc(Unk0217f8b0Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

BOOL WaterlandUzu::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&WaterlandUzu::func_ov087_0217ed44, 0);
    }
    return (this->*mCurrentFunc)(a);
}

void WaterlandUzu::func_ov087_0217ee2c() {
    UnkStruct_02039208 v1;
    s32 v2 = mUnk_5c.x;
    s32 v4 = mUnk_5c.z;
    s32 v3 = mUnk_5c.y + 0x60000;
    v1.x = v2;
    v1.y = v3;
    v1.z = v4;
    StartSoundIdUnlessRunning(0x9c, &v1);
}

BOOL WaterlandUzu::func_ov087_0217ed44(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        if (v1 == 0) {
            mCurrentFuncStep = v1 + 1;
            mUnk_4dc = 0xd2;
            mUnk_120.func_ov000_020a46bc();
        } else {
            if (v1 == 1) {
                s32 v2 = func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &data_ov087_0217f5d0, 0);
                s32 v3 = func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &data_ov087_0217f5d0, 1);
                if (v2 == 0 || v3 == 0) {
                    mCurrentFuncStep = mCurrentFuncStep + 1;
                }
            } else if (func_020433b0(&mUnk_4dc) == 0) {
                SetCurrentFunc(&WaterlandUzu::func_ov087_0217ec48, 0);
                return TRUE;
            }
            func_ov087_0217ee2c();
        }
    }
    return TRUE;
}

BOOL WaterlandUzu::func_ov087_0217ec48(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        if (v1 == 0) {
            mCurrentFuncStep = v1 + 1;
            mUnk_120.func_ov000_020a4658();
            mUnk_4dc = 0xf0;
        } else if (v1 == 1) {
            s32 v2 = ApproachTargetValueByFraction(&mScale.x, mUnk_4e5 != 0 ? 0 : 0x200, 0x200, 0x1000, 0x10);
            mScale.z = mScale.x;
            mScale.y = mScale.z;
            if (v2 == 0) {
                mCurrentFuncStep = mCurrentFuncStep + 1;
                if (mUnk_4e5 != 0) {
                    mUnk_11d = 0;
                }
            }
        } else if (func_020433b0(&mUnk_4dc) == 0) {
            SetCurrentFunc(&WaterlandUzu::func_ov087_0217eba4, 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL WaterlandUzu::func_ov087_0217eba4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        switch (v1) {
            case 0:
                mCurrentFuncStep = v1 + 1;
                mUnk_11d = 1;
                break;
            default:
                func_ov087_0217ee2c();
                s32 v2 = ApproachTargetValueByFraction(&mScale.x, 0x1200, 0x200, 0x1000, 0x10);
                mScale.z = mScale.x;
                mScale.y = mScale.z;
                if (v2 == 0) {
                    SetCurrentFunc(&WaterlandUzu::func_ov087_0217ed44, 0);
                    return TRUE;
                }
                break;
        }
    }
    return TRUE;
}

Unk0204c9a4W data_ov087_0217f89c = {{func_ov087_0217f4c0, 0xe2, 0xbd}, LoadWaterlandUzuFiles};
const Unk0200ace4 data_ov087_0217f5d0 = {0, 0x30000, 0x10000, 0x30000};
const Unk020a47a0 data_ov087_0217f5e0 = {0, 0x50000, 0x50000, 0x90000, 4, 0, 0x21, 0, 0, func_ov087_0217f388};
