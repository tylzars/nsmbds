#include "ov054/code_02159664_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "ov010/code_020ced44.h"

Unk0216dd70Fn data_ov054_021717c8 = &UnkStruct_0216dd70::func_ov054_02159c94;
Unk0216dd70Fn data_ov054_021717c0 = &UnkStruct_0216dd70::func_ov054_02159ab8;
Unk0216dd70Fn data_ov054_021717b8 = &UnkStruct_0216dd70::func_ov054_021599a4;

Unk0204c9a4W data_ov054_0216dd40 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02159e6c, 0x56, 0x6d}, 0};

Unk020ab18cA data_ov054_0216dd4c = {
    -0x9000, 0x10000, 0x8000, 0, (void *) func_ov010_020cf384, (Unk020abcfcFn) func_ov010_020cf210, 0};

extern "C" const u8 data_ov054_0216c130[4] = {7, 6, 0, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0216dd70::~UnkStruct_0216dd70() {}

UnkStruct_0216dd70 *func_ov054_02159e6c(void) {
    return new UnkStruct_0216dd70;
}

BOOL UnkStruct_0216dd70::SetCurrentFunc(Unk0216dd70Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void UnkStruct_0216dd70::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_021717c8);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0216dd70::func_ov054_02159d0c() {
    if (mUnk_412 != 0 && mCurrentFuncEntry == &data_ov054_021717c8) {
        SetCurrentFunc(&data_ov054_021717c0);
        return 1;
    }
    u8 v1 = mUnk_413;
    if (v1 == 2 && mCurrentFuncEntry == &data_ov054_021717c8) {
        SetCurrentFunc(&data_ov054_021717b8);
        return 1;
    }
    if (v1 == 1) {
        ((UnkStruct_020cee6c *) this)->func_ov010_020cefd0();
    }
    return 0;
}

BOOL UnkStruct_0216dd70::func_ov054_02159c94() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        func_ov054_02159d0c();
        if ((mUnk_48c & data_0208af3c) != 0) {
            mUnk_4a6 = 1;
        } else {
            mUnk_4a6 = 0;
        }
    }
    return 1;
}

void UnkStruct_0216dd70::func_ov054_02159bc4() {
    mUnk_4aa = 0;
    mUnk_4a8 = 1;
    if ((mUnk_48c & data_0208af3c) != 0) {
        mUnk_4a6 = 1;
    } else {
        mUnk_4a6 = 0;
    }
    mUnk_4a6 = mUnk_4a6 ^ 1;
    if (mUnk_4a6 == 0) {
        if (mUnk_33c != 0) {
            func_ov000_020995a4(mUnk_4a4, 0, 0, 0, 0);
        }
    } else {
        if (mUnk_33c != 0) {
            func_ov000_020995a4(mUnk_4a4, 0, 1, 0, 0);
        }
    }
}

BOOL UnkStruct_0216dd70::func_ov054_02159ab8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        func_ov054_02159bc4();
        mUnk_cc.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_cc.y = mUnk_cc.y - 0x400;
        if (mUnk_cc.y <= -0x2000) {
            mUnk_cc.y = -0x2000;
        }
        if (mUnk_cc.y > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_400 >= mUnk_5c.y) {
            mUnk_5c.y = mUnk_400;
            mUnk_40b = 0;
            mUnk_40c = 0;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            SetCurrentFunc(&data_ov054_021717c8);
            mUnk_4a8 = 0;
        }
    }
    return 1;
}

BOOL UnkStruct_0216dd70::func_ov054_021599a4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        func_ov054_02159bc4();
        mUnk_cc.y = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_cc.y = mUnk_cc.y + 0x480;
        if (mUnk_cc.y >= 0x2000) {
            mUnk_cc.y = 0x2000;
        }
        if (mUnk_cc.y < 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_412 = 0;
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_400 <= mUnk_5c.y) {
            mUnk_5c.y = mUnk_400;
            mUnk_40b = 0;
            mUnk_40c = 0;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            SetCurrentFunc(&data_ov054_021717c8);
            mUnk_4a8 = 0;
        }
    }
    return 1;
}

s32 UnkStruct_0216dd70::TryInitOnCreate() {
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_494.x = mScale.x;
    mUnk_494.y = mScale.y;
    mUnk_494.z = mScale.z;
    mUnk_41c.func_ov000_020ab7b8(this, &data_ov054_0216dd4c, 0, 0, &mUnk_494);
    mUnk_41c.func_ov000_020ab3b4();
    mUnk_3dd = 1;
    mUnk_400 = mUnk_5c.y;
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    SetCurrentFunc(&data_ov054_021717c8);
    mUnk_48c = 0;
    u8 v1 = data_ov000_020ca2a4.mUnk_00b[0];
    if (v1 != 0) {
        mUnk_4a4 = v1 - 1;
        mUnk_48c = (u64) 1 << mUnk_4a4;
        if ((mUnk_48c & data_0208af3c) != 0) {
            mUnk_4a6 = 1;
        } else {
            mUnk_4a6 = 0;
        }
    } else {
        mUnk_4a6 = 0;
    }
    mUnk_4a8 = 0;
    UnkStruct_0216dd70::DrawObject();
    return 1;
}

s32 UnkStruct_0216dd70::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    mUnk_41c.func_ov000_020ab2cc();
    mUnk_412 = 0;
    mUnk_413 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    return 1;
}

s32 UnkStruct_0216dd70::DrawObject() {
    AddMainOamEntriesScrolled(data_ov011_0212f180[data_ov054_0216c130[mUnk_4a8 & 1]], mUnk_5c.x,
                              mUnk_5c.y + mUnk_3f4.mUnk_08 * 8, 0x20, 0, 0, &mUnk_3f4, 0, 0, 0);
    return 1;
}

s32 UnkStruct_0216dd70::Release() {
    mUnk_41c.func_ov000_020ab350();
    return 1;
}
