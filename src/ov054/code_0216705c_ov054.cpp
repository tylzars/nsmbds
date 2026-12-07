#include "ov054/code_0216705c_ov054.h"
#include "ov054/unk_types.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "ov000/code_020b2408.h"

Unk020ab18cA data_ov054_02170544 = {-0x8000, 0x10000, 0x8000, 0x8000, (void *) UnkStruct_02170568::func_ov054_021674ec,
                                    0,       0};

Unk0204c9a4W data_ov054_02170538 = {{(Process * (*) (void) ) func_ov054_021675f8, 0x47, 0x53}, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02170568Fn data_ov054_0217261c = &UnkStruct_02170568::func_ov054_0216732c;

inline UnkStruct_02170568::~UnkStruct_02170568() {}

UnkStruct_02170568 *func_ov054_021675f8(void) {
    return new UnkStruct_02170568;
}

BOOL UnkStruct_02170568::SetCurrentFunc(Unk02170568Fn *a) {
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

void UnkStruct_02170568::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_0217261c);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02170568::func_ov054_021674ec(UnkStruct_02170568 *self, ReactiveObject *a) {
    BOOL v1 = a->mGroup == 1;
    if (v1 == 0) {
        return;
    }
    s8 v2 = a->mOwnerSlot;
    self->mUnk_47c[v2] = v2;
    self->mUnk_47a = 4;
}

void UnkStruct_02170568::func_ov054_02167414() {
    if (mUnk_47c[0] >= 0 || mUnk_47c[1] >= 0) {
        mUnk_47a = 4;
    }
    if (mUnk_47c[0] != -1) {
        return;
    }
    if (mUnk_47c[1] != -1) {
        return;
    }
    if (mVerticalAcceleration != 0) {
        return;
    }
    if (mUnk_47a != 0) {
        mUnk_47a -= 1;
        return;
    }
    data_ov000_020cad40->WriteTileValueFromTable(((mPos.x - 0x8000) >> 12), (-((mPos.y + 0x10000) >> 12)), 9, 0);
    this->RequestEnd();
}

BOOL UnkStruct_02170568::func_ov054_0216732c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_478 = 0x70;
        mOffsetX = 0;
    } else if (v1 != -1) {
        func_ov054_02167414();
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_478 < 0x50) {
            if (mUnk_478 == 0x40) {
                mVerticalAcceleration = -0x300;
                mOffsetX = 0;
            }
            if (mVerticalAcceleration == 0) {
                if ((data_02088bd8 & 2) != 0) {
                    mOffsetX ^= 0x1000;
                }
            } else {
                if (RefreshFallSlowdown(&mPos, -0x300) == 0) {
                    mTargetVelocity.y = -0x2000;
                }
                mPos.func_ov000_0209c590(&mPrevPos, mUnk_350, 1);
            }
        }
    }
    return 1;
}

s32 UnkStruct_02170568::TryInitOnCreate() {
    mPos.x += 0x8000;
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
    mUnk_3f8.func_ov000_020ab7b8(this, &data_ov054_02170544, 0, 0, &mUnk_464);
    mUnk_3f8.mUnk_6a = 0xd0;
    mUnk_3f8.func_ov000_020ab3b4();
    mUnk_47c[0] = -1;
    mUnk_47c[1] = -1;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x2000;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = 0;
    mUnk_47a = 4;
    mEndBoundsSize.mUnk_04 = 0x10;
    mEndBoundsSize.mUnk_08 = 0x10;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 8;
    mViewBoundsSize.mUnk_04 = 0x10;
    mViewBoundsSize.mUnk_08 = 0x10;
    SetCurrentFunc(&data_ov054_0217261c);
    UnkStruct_02170568::DrawObject();
    return 1;
}

BOOL UnkStruct_02170568::AdvanceNormalState() {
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

s32 UnkStruct_02170568::DrawObject() {
    AddMainOamEntriesScrolled(data_ov054_0216f71c, mPos.x + mOffsetX, mPos.y + 0x8000, 0x10, 0, 0, 0, 0, 0, 0);
    return 1;
}

void UnkStruct_02170568::AdvanceVisualsAfterMove() {}

s32 UnkStruct_02170568::Release() {
    mUnk_3f8.func_ov000_020ab350();
    return 1;
}
