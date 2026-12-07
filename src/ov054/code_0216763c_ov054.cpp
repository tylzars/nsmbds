#include "ov054/code_0216763c_ov054.h"
#include "ov054/unk_types.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"

Unk020ab18cA data_ov054_02170688 = {-0x10000, 0x10000, 0x10000, 0x8000, NULL, NULL, NULL};

Unk0204c9a4W data_ov054_0217067c = {{(Process * (*) (void) ) func_ov054_02167abc, 0x48, 0x54}, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk021706acFn data_ov054_02172624 = &UnkStruct_021706ac::func_ov054_02167900;

inline UnkStruct_021706ac::~UnkStruct_021706ac() {}

UnkStruct_021706ac *func_ov054_02167abc(void) {
    return new UnkStruct_021706ac;
}

BOOL UnkStruct_021706ac::SetCurrentFunc(Unk021706acFn *a) {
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

void UnkStruct_021706ac::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02172624);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_021706ac::func_ov054_02167900() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_474 = 0;
        mUnk_478 = 11;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u16 v2 = mUnk_478;
        if (v2 != 0) {
            if (v2 == 1) {
                mVerticalAcceleration = -0x300;
                mUnk_474 = 0;
            } else if (mVerticalAcceleration == 0) {
                if ((data_02088bd8 & 2) != 0) {
                    mUnk_474 ^= 0x1000;
                }
            }
        } else {
            if (RefreshFallSlowdown(&mPos, -0x300) == 0) {
                mTargetVelocity.y = -0x2000;
            }
            mPos.func_ov000_0209c590(&mPrevPos, mUnk_350, 1);
        }
    }
    return 1;
}

s32 UnkStruct_021706ac::TryInitOnCreate() {
    mPos.x += 0x10000;
    mPos.y -= 0x10000;
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_464.x = mScale.x;
    mUnk_464.y = mScale.y;
    mUnk_464.z = mScale.z;
    mUnk_3f8.func_ov000_020ab7b8(this, &data_ov054_02170688, 0, 0, &mUnk_464);
    mUnk_3f8.mUnk_6a = 0xc0;
    mUnk_3f8.func_ov000_020ab3b4();
    mEndBoundsSize.mUnk_04 = 0x20;
    mEndBoundsSize.mUnk_08 = 0x10;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 8;
    mViewBoundsSize.mUnk_04 = 0x20;
    mViewBoundsSize.mUnk_08 = 0x10;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x2000;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = 0;
    mUnk_47c[0] = -1;
    mUnk_47c[1] = -1;
    SetCurrentFunc(&data_ov054_02172624);
    UnkStruct_021706ac::DrawObject();
    return 1;
}

BOOL UnkStruct_021706ac::AdvanceNormalState() {
    if (mUnk_478 != 0) {
        mUnk_478 -= 1;
    }
    AdvanceCurrentFuncOrDefault();
    mUnk_3f8.func_ov000_020ab2cc();
    mUnk_47c[0] = -1;
    mUnk_47c[1] = -1;
    RequestEndIfOutOfBounds(0);
    return 1;
}

s32 UnkStruct_021706ac::DrawObject() {
    AddMainOamEntriesScrolled(data_ov054_0216f70c, mPos.x + mUnk_474, mPos.y + 0x10000, 0x10, 0, 0, 0, 0, 0, 0);
    return 1;
}

s32 UnkStruct_021706ac::Release() {
    mUnk_3f8.func_ov000_020ab350();
    return 1;
}
