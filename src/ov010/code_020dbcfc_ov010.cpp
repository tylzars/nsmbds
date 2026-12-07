#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "ov012/unk_types.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

static inline BOOL func_ov010_020db664_inline(s32 value, s32 expected) {
    return value == expected;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02125a4c data_ov010_02125a4c = {func_ov010_020dc5e0, 0xc900a2, LoadFileAndResetNextZIndex};
Unk02125a4c data_ov010_02125a58 = {CreateHorizontalQuadMover, 0xca00a3, LoadFileAndResetNextZIndex};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

HorizontalQuadMover *func_ov010_020dc5e0(void) {
    return new HorizontalQuadMover();
}

HorizontalQuadMover *CreateHorizontalQuadMover(void) {
    return new HorizontalQuadMover();
}

BOOL HorizontalQuadMover::SetCurrentFunc(Unk02125a6cFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return 1;
}

void HorizontalQuadMover::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL HorizontalQuadMover::AdvanceHiddenState(s32 funcArgument) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        ((UnkStruct_02132378 *) this)->StartScaleShrink();
        mLine.RemoveFromList();
    } else if (step == -1) {
        mOffsetX = 0;
        mVelocityX = 0;
        mFacing = mStartLimitIndex;
        ((UnkStruct_02132378 *) this)->StartScaleWave();
    } else if ((gFlags & mUnk_334) != 0) {
        SetCurrentFunc(&HorizontalQuadMover::AdvanceMovingState, 0);
    }
    return 1;
}

BOOL HorizontalQuadMover::AdvanceMovingState(s32 funcArgument) {
    s32 step;
    s32 fromIndex;
    s32 maxSpeed;
    s32 fromLimit;
    s32 toLimit;
    s32 approachCap;
    s32 toIndex;
    s32 horizontalStep;
    s32 currentOffset;

    step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mLine.AddToList();
    } else if (step != -1) {
        fromIndex = mFacing & 1;
        currentOffset = mOffsetX;
        maxSpeed = mMaxSpeed;
        toIndex = (fromIndex + 1) & 1;
        fromLimit = mLimitOffsetXs[fromIndex];
        toLimit = mLimitOffsetXs[toIndex];
        if (fromIndex != 0) {
            currentOffset = -currentOffset;
            fromLimit = -fromLimit;
            toLimit = -toLimit;
        }
        horizontalStep = currentOffset - fromLimit;
        approachCap = ((toLimit - currentOffset) >> 4) + 0x200;
        horizontalStep = (horizontalStep >> 4) + 0x200;
        if (horizontalStep >= approachCap) {
            horizontalStep = approachCap;
        }
        if (horizontalStep > maxSpeed) {
            horizontalStep = maxSpeed;
        }
        currentOffset = currentOffset + horizontalStep;
        if (currentOffset >= toLimit) {
            horizontalStep = 0;
            currentOffset = toLimit;
            mFacing = toIndex;
        }
        if (fromIndex != 0) {
            horizontalStep = -horizontalStep;
            currentOffset = -currentOffset;
        }
        mVelocityX = horizontalStep;
        mOffsetX = currentOffset;
        if (mFlagGated != 0) {
            if ((gFlags & mUnk_334) == 0) {
                SetCurrentFunc(&HorizontalQuadMover::AdvanceHiddenState, 0);
            }
        }
    }
    return 1;
}

extern "C" const s16 gHorizontalQuadMoverMaxSpeeds[2] = {0x1000, 0x800};

s32 HorizontalQuadMover::TryInitOnCreate() {
    if (UnkStruct_021257d0::TryInitOnCreate() == 0) {
        return 0;
    }
    u32 params = mUnk_08;
    s32 lengthUnits = (params & 0xf) + 1;
    if (lengthUnits < 2) {
        lengthUnits = 2;
    }
    mLength = lengthUnits << 16;
    mDrawOffset.x = -lengthUnits << 15;
    mDrawOffset.y = 0x8000;
    mDrawOffset.z = 0;
    mThreePartQuad.SetupWithFlipBits(0);
    ((UnkStruct_02132378 *) this)->ResetScale();
    s32 halfLength = lengthUnits << 15;
    mHalfLength = halfLength;
    mOverlapBox.mUnk_00 = halfLength;
    mOverlapBox.mUnk_04 = 0;
    mOverlapBox.mUnk_08 = halfLength;
    mOverlapBox.mUnk_0c = 0x8000;
    mOffsetX = 0;
    mCenterOffset.x = halfLength;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mLine.SetupFromArgs(this, halfLength, 0, 0x8000, halfLength + 0x4000, -(halfLength + 0x4000), 0, 0, 0);
    mLine.AddToList();
    s32 limitUnits = (params & 0xf00) >> 8;
    u32 startLimitIndex = (params & 0x10000) >> 16;
    mStartLimitIndex = startLimitIndex;
    mFacing = startLimitIndex;
    if (startLimitIndex != 0) {
        mLimitOffsetXs[0] = -limitUnits << 16;
        mLimitOffsetXs[1] = 0;
    } else {
        mLimitOffsetXs[0] = 0;
        mLimitOffsetXs[1] = limitUnits << 16;
    }
    mMaxSpeed = gHorizontalQuadMoverMaxSpeeds[(params & 0x1000000) >> 24];
    mVelocityX = 0;
    mCurrentFunc = 0;
    u32 flagGated = params & 0x10000000;
    mFlagGated = flagGated;
    if (flagGated != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & gFlags) != 0) {
            ((UnkStruct_02132378 *) this)->SetScaleFull();
            SetCurrentFunc(&HorizontalQuadMover::AdvanceMovingState, 0);
        } else {
            SetCurrentFunc(&HorizontalQuadMover::AdvanceHiddenState, 0);
        }
    } else {
        ((UnkStruct_02132378 *) this)->SetScaleFull();
        SetCurrentFunc(&HorizontalQuadMover::AdvanceMovingState, 0);
    }
    return 1;
}

BOOL HorizontalQuadMover::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return 1;
    }
    AdvanceCurrentFunc(0);
    ((UnkStruct_02132378 *) this)->AdvanceScale();
    mLine.mUnk_58.mUnk_04 = mHalfLength + mOffsetX;
    mLine.mUnk_58.mUnk_08 = 0;
    mCenterOffset = UnkStruct_02039208(mHalfLength + mOffsetX, 0, 0);
    mLine.RefreshPointsFromOwner();
    return 1;
}

s32 HorizontalQuadMover::DrawObject() {
    if (func_ov010_020db664_inline(mScaleState, 0)) {
        return 1;
    }
    UnkStruct_02039208 drawPos(mPos);
    drawPos.x = drawPos.x + mHalfLength;
    drawPos.x = drawPos.x + mOffsetX;
    drawPos.x = drawPos.x & -0x1000;
    drawPos.y = drawPos.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mThreePartQuad.DrawQuadsOfLength(&drawPos, &mDrawOffset, mLength, 0);
    return 1;
}

s32 HorizontalQuadMover::Release() {
    mLine.RemoveFromList();
    return 1;
}

BOOL HorizontalQuadMover::IsOutsideView() {
    if (mAlwaysInView != 0) {
        return 0;
    }
    if (mBehaviorState == 5) {
        return 0;
    }
    UnkStruct_02039208 overlapPos(mPos);
    overlapPos.x = overlapPos.x + mOffsetX;
    if (func_0200ae9c((Unk0200ace4 *) &overlapPos, &mOverlapBox, (s8) gCurrentSlot) != 0) {
        return 1;
    }
    return 0;
}
