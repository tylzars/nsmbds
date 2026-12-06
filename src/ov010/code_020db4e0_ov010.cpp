#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "ov012/unk_types.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

static inline BOOL func_ov010_020db664_inline(s32 value, s32 expected) {
    return value == expected;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02125904 data_ov010_02125904 = {CreateVerticalQuadMover, 0xc800a1, LoadFileAndResetNextZIndex};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

VerticalQuadMover *CreateVerticalQuadMover(void) {
    return new VerticalQuadMover();
}

BOOL VerticalQuadMover::SetCurrentFunc(Unk02125918Fn newFunc, s32 funcArgument) {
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

void VerticalQuadMover::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL VerticalQuadMover::AdvanceHiddenState(s32 funcArgument) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        ((UnkStruct_02132378 *) this)->StartScaleShrink();
        mLine.func_0201c01c();
    } else if (step == -1) {
        mUnk_5c.x = mHomePos.x;
        mUnk_5c.y = mHomePos.y;
        mUnk_5c.z = mHomePos.z;
        mLimitIndex = mStartLimitIndex;
        ((UnkStruct_02132378 *) this)->StartScaleWave();
    } else if ((data_0208af3c & mUnk_334) != 0) {
        SetCurrentFunc(&VerticalQuadMover::AdvanceMovingState, 0);
    }
    return 1;
}

BOOL VerticalQuadMover::AdvanceMovingState(s32 funcArgument) {
    s32 approachCap;
    s32 fromLimit;
    s32 fromIndex;
    s32 toLimit;
    s32 toIndex;
    s32 verticalStep;
    s32 maxSpeed;
    s32 stepThenVerticalPosition = mCurrentFuncStep;
    if (stepThenVerticalPosition == 0) {
        mCurrentFuncStep = stepThenVerticalPosition + 1;
        mLine.func_0201c080();
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else if (stepThenVerticalPosition != -1) {
        fromIndex = mLimitIndex & 1;
        stepThenVerticalPosition = mUnk_5c.y;
        maxSpeed = mMaxSpeed;
        toIndex = (fromIndex + 1) & 1;
        fromLimit = mLimitYs[fromIndex];
        toLimit = mLimitYs[toIndex];
        if (fromIndex != 0) {
            stepThenVerticalPosition = -stepThenVerticalPosition;
            fromLimit = -fromLimit;
            toLimit = -toLimit;
        }
        verticalStep = stepThenVerticalPosition - fromLimit;
        approachCap = ((toLimit - stepThenVerticalPosition) >> 4) + 0x200;
        verticalStep = (verticalStep >> 4) + 0x200;
        if (verticalStep >= approachCap) {
            verticalStep = approachCap;
        }
        if (verticalStep > maxSpeed) {
            verticalStep = maxSpeed;
        }
        stepThenVerticalPosition = stepThenVerticalPosition + verticalStep;
        if (stepThenVerticalPosition >= toLimit) {
            stepThenVerticalPosition = toLimit;
            mLimitIndex = toIndex;
        }
        if (fromIndex != 0) {
            stepThenVerticalPosition = -stepThenVerticalPosition;
        }
        mUnk_5c.y = stepThenVerticalPosition;
        if (mFlagGated != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                SetCurrentFunc(&VerticalQuadMover::AdvanceHiddenState, 0);
            }
        }
    }
    return 1;
}

extern "C" const s16 gVerticalQuadMoverMaxSpeeds[2] = {0x1000, 0x800};

s32 VerticalQuadMover::TryInitOnCreate() {
    if (UnkStruct_021257d0::TryInitOnCreate() == 0) {
        return 0;
    }
    s32 lengthUnits = (mUnk_08 & 7) + 1;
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
    mUnk_8c.x = halfLength;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    s32 edgeOffset = halfLength + 0x4000;
    mLine.func_0201bd60(this, halfLength, 0, 0x8000, edgeOffset, -edgeOffset, 0, 0, 0);
    mLine.func_0201c080();
    mHomePos.x = mUnk_5c.x;
    mHomePos.y = mUnk_5c.y;
    mHomePos.z = mUnk_5c.z;
    u32 params = mUnk_08;
    s32 limitUnits = (params & 0xf00) >> 8;
    mUnk_384.mUnk_04 = 0x40;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = (limitUnits << 5) + 0x10;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = (limitUnits << 5) + 0x10;
    u32 startLimitIndex = (params & 0x10000) >> 16;
    mStartLimitIndex = startLimitIndex;
    mLimitIndex = startLimitIndex;
    if (startLimitIndex != 0) {
        mLimitYs[0] = -limitUnits << 16;
        mLimitYs[1] = 0;
    } else {
        mLimitYs[0] = 0;
        mLimitYs[1] = limitUnits << 16;
    }
    mLimitYs[0] = mLimitYs[0] + mUnk_5c.y;
    mLimitYs[1] = mLimitYs[1] + mUnk_5c.y;
    mMaxSpeed = gVerticalQuadMoverMaxSpeeds[(params & 0x1000000) >> 24];
    mCurrentFunc = 0;
    u32 flagGated = params & 0x10000000;
    mFlagGated = flagGated;
    if (flagGated != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            ((UnkStruct_02132378 *) this)->SetScaleFull();
            SetCurrentFunc(&VerticalQuadMover::AdvanceMovingState, 0);
        } else {
            SetCurrentFunc(&VerticalQuadMover::AdvanceHiddenState, 0);
        }
    } else {
        ((UnkStruct_02132378 *) this)->SetScaleFull();
        SetCurrentFunc(&VerticalQuadMover::AdvanceMovingState, 0);
    }
    return 1;
}

BOOL VerticalQuadMover::AdvanceNormalState() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    AdvanceCurrentFunc(0);
    ((UnkStruct_02132378 *) this)->AdvanceScale();
    mLine.RefreshPointsFromOwner();
    return 1;
}

s32 VerticalQuadMover::DrawObject() {
    if (func_ov010_020db664_inline(mScaleState, 0)) {
        return 1;
    }
    UnkStruct_02039208 drawPos(mUnk_5c);
    drawPos.x = drawPos.x - mDrawOffset.x;
    drawPos.x = drawPos.x & -0x1000;
    drawPos.y = drawPos.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mThreePartQuad.DrawQuadsOfLength(&drawPos, &mDrawOffset, mLength, 0);
    return 1;
}

s32 VerticalQuadMover::Release() {
    mLine.func_0201c01c();
    return 1;
}
