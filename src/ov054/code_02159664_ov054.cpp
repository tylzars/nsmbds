#include "ov054/code_02159664_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "ov010/code_020ced44.h"

Unk0216dd70Fn gFlagToggleBlockTrackFlagFuncEntry = &FlagToggleBlock::AdvanceTrackFlag;
Unk0216dd70Fn gFlagToggleBlockBumpUpFuncEntry = &FlagToggleBlock::AdvanceBumpUp;
Unk0216dd70Fn gFlagToggleBlockBumpDownFuncEntry = &FlagToggleBlock::AdvanceBumpDown;

ProcessKindRecord gFlagToggleBlockRecord = {{CreateFlagToggleBlock, 0x56, 0x6d}, 0};

BoundsRecord gFlagToggleBlockBoundsRecord = {
    -0x9000, 0x10000, 0x8000, 0, RecordContactSlotAndStrikeObject, (Unk020abcfcFn) RecordStrikerSlotAndStartBump, 0};

extern "C" const u8 gFlagToggleBlockImageIndices[4] = {7, 6, 0, 0};

inline Vector::Vector() {}

inline FlagToggleBlock::~FlagToggleBlock() {}

Process *CreateFlagToggleBlock(void) {
    return new FlagToggleBlock;
}

BOOL FlagToggleBlock::SetCurrentFunc(Unk0216dd70Fn *a) {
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

void FlagToggleBlock::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gFlagToggleBlockTrackFlagFuncEntry);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL FlagToggleBlock::TryStartBump() {
    if (mUnk_412 != 0 && mCurrentFuncEntry == &gFlagToggleBlockTrackFlagFuncEntry) {
        SetCurrentFunc(&gFlagToggleBlockBumpUpFuncEntry);
        return 1;
    }
    u8 v1 = mUnk_413;
    if (v1 == 2 && mCurrentFuncEntry == &gFlagToggleBlockTrackFlagFuncEntry) {
        SetCurrentFunc(&gFlagToggleBlockBumpDownFuncEntry);
        return 1;
    }
    if (v1 == 1) {
        ((BumpingBlock *) this)->KnockBackContactSlots();
    }
    return 0;
}

BOOL FlagToggleBlock::AdvanceTrackFlag() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        TryStartBump();
        if ((mFlagMask & gFlags) != 0) {
            mIsFlagSet = 1;
        } else {
            mIsFlagSet = 0;
        }
    }
    return 1;
}

void FlagToggleBlock::ToggleFlag() {
    mUnk_4aa = 0;
    mSequenceIndex = 1;
    if ((mFlagMask & gFlags) != 0) {
        mIsFlagSet = 1;
    } else {
        mIsFlagSet = 0;
    }
    mIsFlagSet = mIsFlagSet ^ 1;
    if (mIsFlagSet == 0) {
        if (mFirstFlagHandle != 0) {
            WriteFlagAndFlagTimer(mFlagIndex, 0, 0, 0, 0);
        }
    } else {
        if (mFirstFlagHandle != 0) {
            WriteFlagAndFlagTimer(mFlagIndex, 0, 1, 0, 0);
        }
    }
}

BOOL FlagToggleBlock::AdvanceBumpUp() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        ToggleFlag();
        mVelocity.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mVelocity.y = mVelocity.y - 0x400;
        if (mVelocity.y <= -0x2000) {
            mVelocity.y = -0x2000;
        }
        if (mVelocity.y > 0) {
            mUnk_3f4.mX = mUnk_3f4.mX + 0x80;
            if (mUnk_3f4.mX >= 0x1480) {
                mUnk_3f4.mX = 0x1480;
            }
        } else {
            mUnk_3f4.mX = mUnk_3f4.mX - 0x80;
            if (mUnk_3f4.mX <= 0x1000) {
                mUnk_3f4.mX = 0x1000;
            }
        }
        mUnk_3f4.mY = mUnk_3f4.mX;
        AdvancePosByVelocity();
        if (mHomeY >= mPos.y) {
            mPos.y = mHomeY;
            mUnk_40b[0] = 0;
            mUnk_40b[1] = 0;
            mUnk_3f4.mX = 0x1000;
            mUnk_3f4.mY = 0x1000;
            SetCurrentFunc(&gFlagToggleBlockTrackFlagFuncEntry);
            mSequenceIndex = 0;
        }
    }
    return 1;
}

BOOL FlagToggleBlock::AdvanceBumpDown() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        ToggleFlag();
        mVelocity.y = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mVelocity.y = mVelocity.y + 0x480;
        if (mVelocity.y >= 0x2000) {
            mVelocity.y = 0x2000;
        }
        if (mVelocity.y < 0) {
            mUnk_3f4.mX = mUnk_3f4.mX + 0xe0;
            if (mUnk_3f4.mX >= 0x1480) {
                mUnk_3f4.mX = 0x1480;
            }
        } else {
            mUnk_412 = 0;
            mUnk_3f4.mX = mUnk_3f4.mX - 0xe0;
            if (mUnk_3f4.mX <= 0x1000) {
                mUnk_3f4.mX = 0x1000;
            }
        }
        mUnk_3f4.mY = mUnk_3f4.mX;
        AdvancePosByVelocity();
        if (mHomeY <= mPos.y) {
            mPos.y = mHomeY;
            mUnk_40b[0] = 0;
            mUnk_40b[1] = 0;
            mUnk_3f4.mX = 0x1000;
            mUnk_3f4.mY = 0x1000;
            SetCurrentFunc(&gFlagToggleBlockTrackFlagFuncEntry);
            mSequenceIndex = 0;
        }
    }
    return 1;
}

s32 FlagToggleBlock::TryInitOnCreate() {
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mBoundsScale.x = mScale.x;
    mBoundsScale.y = mScale.y;
    mBoundsScale.z = mScale.z;
    mBounds.InitFromRecord(this, &gFlagToggleBlockBoundsRecord, 0, 0, &mBoundsScale);
    mBounds.AddToList();
    mChainCount = 1;
    mHomeY = mPos.y;
    ((BumpingBlock *) this)->ResetBumpState();
    SetCurrentFunc(&gFlagToggleBlockTrackFlagFuncEntry);
    mFlagMask = 0;
    u8 v1 = data_ov000_020ca2a4.mUnk_00b[0];
    if (v1 != 0) {
        mFlagIndex = v1 - 1;
        mFlagMask = (u64) 1 << mFlagIndex;
        if ((mFlagMask & gFlags) != 0) {
            mIsFlagSet = 1;
        } else {
            mIsFlagSet = 0;
        }
    } else {
        mIsFlagSet = 0;
    }
    mSequenceIndex = 0;
    FlagToggleBlock::DrawObject();
    return 1;
}

s32 FlagToggleBlock::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    mBounds.RefreshBounds();
    mUnk_412 = 0;
    mUnk_413 = 0;
    mUnk_405[0] = -1;
    mUnk_405[1] = -1;
    mUnk_407[0] = -1;
    mUnk_407[1] = -1;
    return 1;
}

s32 FlagToggleBlock::DrawObject() {
    AddMainOamEntriesScrolled(data_ov011_0212f180[gFlagToggleBlockImageIndices[mSequenceIndex & 1]], mPos.x,
                              mPos.y + mUnk_3f4.mY * 8, 0x20, 0, 0, &mUnk_3f4, 0, 0, 0);
    return 1;
}

s32 FlagToggleBlock::Release() {
    mBounds.RemoveFromList();
    return 1;
}
