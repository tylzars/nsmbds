#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021108.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02045760.h"

Unk02105e3cFn gMultiDrifterStateAdvanceFuncs[3] = {&UnkStruct_02105e3c::AdvanceToRandomState,
                                                   &UnkStruct_02105e3c::AdvanceFastSteps,
                                                   &UnkStruct_02105e3c::AdvanceSlowAndVerticalSteps};

Unk02105e3cFn gMultiDrifterFastStepAdvanceFuncs[4] = {
    &UnkStruct_02105e3c::AdvanceFastPauseThenRandomStep, &UnkStruct_02105e3c::AdvanceFastRightThenBrake,
    &UnkStruct_02105e3c::AdvanceFastLeftThenBrake, &UnkStruct_02105e3c::AdvanceFastBrake};

Unk02105e3cFn gMultiDrifterSlowStepAdvanceFuncs[4] = {
    &UnkStruct_02105e3c::AdvanceSlowPauseThenRandomStep, &UnkStruct_02105e3c::AdvanceSlowRightThenBrake,
    &UnkStruct_02105e3c::AdvanceSlowLeftThenBrake, &UnkStruct_02105e3c::AdvanceSlowBrake};

Unk02105e3cFn gMultiDrifterVerticalAdvanceFuncs[3] = {&UnkStruct_02105e3c::AdvanceVerticalToRandomTarget,
                                                      &UnkStruct_02105e3c::AdvanceVerticalToTarget,
                                                      &UnkStruct_02105e3c::AdvanceVerticalRemainingThenLower};

UnkStruct_02124a5cD gBallModelFile(0xdf05);

static inline BOOL func_ov129_021071e0_inline(s32 a) {
    BOOL b = 0;
    if (data_0208b4c8[a].mDown != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        b = 1;
    }
    return b;
}

Unk02105e3cB::Unk02105e3cB(UnkStruct_02105e3c *a, s32 b) {
    mScene = a;
    mPlayerIndex = b;
    mUnk_17b = 1;
}

Unk02105e3cB::~Unk02105e3cB() {
    func_0204430c(&gBallModelFile);
}

void Unk02105e3cB::InitModel() {
    mModel.func_ov130_021255a4(func_ov130_02124a00(&gBallModelFile), 0, 0);
}

void Unk02105e3cB::ResetToStartPos() {
    s32 startColumn = mPlayerIndex * 32 + 80;
    s32 startRow = mScene->mStartY;
    mPos.mUnk_04 = startColumn << 12;
    mPos.mUnk_08 = startRow << 12;
    mLastSoundPos.mUnk_04 = mPos.mUnk_04;
    mLastSoundPos.mUnk_08 = mPos.mUnk_08;
    mPrevPos.mUnk_04 = mPos.mUnk_04;
    mPrevPos.mUnk_08 = mPos.mUnk_08;
    UnkStruct_020391e8 *startPosPtr = &mPrevPos;
    mStartPos.mUnk_04 = startPosPtr->mUnk_04;
    mStartPos.mUnk_08 = startPosPtr->mUnk_08;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = 0;
    mMaxSpeed = 0x8000;
    mRadius = 0x4000;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0;
    mRotation.mUnk_08 = 0;
    mPrevRotation.mUnk_04 = 0;
    mPrevRotation.mUnk_06 = 0;
    mPrevRotation.mUnk_08 = 0;
    for (s32 i = 0; i < 32; i++) {
        mPointContactNow[i] = 0;
        mPointContactAny[i] = 0;
        mPointBlocked[i] = 0;
    }
    mPieceContact = 0;
    mAllPointsBlocked = 0;
    mUpperPieceTouched = 0;
    mDownTravel = 0;
    mIsFinished = 0;
    mContactTimer = 0;
}

void Unk02105e3cB::DrawModel() {
    Vec3 modelScale;
    s32 scaledRadius = mRadius / 2 + mRadius * 4;
    modelScale.x = scaledRadius;
    modelScale.y = scaledRadius;
    modelScale.z = scaledRadius;
    if (mRadius > 0) {
        mModel.DrawWithScale(&modelScale);
    }
}

void Unk02105e3cB::SetPrevPosAndRotation() {
    mPrevRotation.mUnk_04 = mRotation.mUnk_04;
    mPrevRotation.mUnk_06 = mRotation.mUnk_06;
    mPrevRotation.mUnk_08 = mRotation.mUnk_08;
    mPrevPos.mUnk_04 = mPos.mUnk_04;
    mPrevPos.mUnk_08 = mPos.mUnk_08;
}

void Unk02105e3cB::UpdateTouchDragAndMove() {
    s32 targetMaxSpeed = (mScene->GetRank(mPlayerIndex) + 8) << 12;
    if (targetMaxSpeed < mMaxSpeed) {
        mMaxSpeed -= 128;
        if (mMaxSpeed < targetMaxSpeed) {
            mMaxSpeed = targetMaxSpeed;
        }
    } else {
        mMaxSpeed += 128;
        if (mMaxSpeed > targetMaxSpeed) {
            mMaxSpeed = targetMaxSpeed;
        }
    }
    if (func_ov129_021071e0_inline(mPlayerIndex) != 0) {
        s32 touchRow = data_0208b4c8[mPlayerIndex].mY;
        mTouchPos.mUnk_04 = data_0208b4c8[mPlayerIndex].mX;
        touchRow = (u8) touchRow;
        mTouchPos.mUnk_08 = touchRow;
    } else if (data_0208b4c8[mPlayerIndex].mDown != 0) {
        UnkStruct_020391e8 touchVelocity;
        touchVelocity.mUnk_04 = ((data_0208b4c8[mPlayerIndex].mX - mTouchPos.mUnk_04) << 12) / 296;
        touchVelocity.mUnk_08 = ((data_0208b4c8[mPlayerIndex].mY - mTouchPos.mUnk_08) << 12) / 296;
        touchVelocity.func_02045f14(((mScene->GetRank(mPlayerIndex) + 8) << 12) / 8);
        s32 secondTouchRow = data_0208b4c8[mPlayerIndex].mY;
        mTouchPos.mUnk_04 = data_0208b4c8[mPlayerIndex].mX;
        secondTouchRow = (u8) secondTouchRow;
        mTouchPos.mUnk_08 = secondTouchRow;
        if (touchVelocity.func_02045e10() >= 0x400) {
            touchVelocity.mUnk_04 = 0;
            touchVelocity.mUnk_08 = 0;
        }
        s16 velocityAngle = func_02043b6c(mVelocity.mUnk_08, mVelocity.mUnk_04);
        touchVelocity.func_02045c28((s16) -velocityAngle);
        touchVelocity.mUnk_08 = touchVelocity.mUnk_08 * 4;
        touchVelocity.func_02045c28(velocityAngle);
        if (mIsFinished == 0) {
            if (mVelocity.mUnk_08 >= 0) {
                if (touchVelocity.mUnk_08 > 0) {
                    touchVelocity.mUnk_08 = 0;
                }
            }
            if (touchVelocity.mUnk_08 > 0) {
                if (touchVelocity.mUnk_08 >= -mVelocity.mUnk_08) {
                    mVelocity.mUnk_08 = 0;
                    touchVelocity.mUnk_08 = 0;
                }
            }
        }
        mVelocity.mUnk_04 += touchVelocity.mUnk_04;
        mVelocity.mUnk_08 += touchVelocity.mUnk_08;
    }
    if (mVelocity.mUnk_04 != 0 || mVelocity.mUnk_08 != 0) {
        s32 speed = mVelocity.func_02045e10();
        s32 maxSpeed = mMaxSpeed;
        if (speed >= maxSpeed) {
            if (mVelocity.func_02045cd0() != 0) {
                mVelocity.func_02045f14(maxSpeed);
            }
        }
    }
    ResolveContacts();
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 += mVelocity.mUnk_08;
    if (mPos.mUnk_08 >= mPrevPos.mUnk_08) {
        mDownTravel += mPos.mUnk_08 - mPrevPos.mUnk_08;
    } else if (mDownTravel > 0) {
        mDownTravel += mPos.mUnk_08 - mPrevPos.mUnk_08;
        if (mDownTravel < 0) {
            if (mRadius < 0x10000) {
                mRadius += -mDownTravel / 128;
            } else {
                mRadius += -mDownTravel / 256;
            }
            mDownTravel = 0;
        }
    } else {
        if (mRadius < 0x10000) {
            mRadius += (mPrevPos.mUnk_08 - mPos.mUnk_08) / 128;
        } else {
            mRadius += (mPrevPos.mUnk_08 - mPos.mUnk_08) / 256;
        }
    }
    if (mRadius >= 0x26000) {
        mRadius = 0x26000;
    }
    BOOL hasMovedFar;
    { hasMovedFar = (func_02045fb8(&mPos, &mLastSoundPos.mUnk_04)).func_02045e10() >= 0x30000; }
    if (hasMovedFar == 0) {
        return;
    }
    mLastSoundPos.mUnk_04 = mPos.mUnk_04;
    mLastSoundPos.mUnk_08 = mPos.mUnk_08;
    if (mPlayerIndex == data_020887f0) {
        if (mRadius < 0x10000) {
            func_ov130_02123270(0x11b, mPos.mUnk_04);
        } else if (mRadius < 0x20000) {
            func_ov130_02123270(0x11c, mPos.mUnk_04);
        } else {
            func_ov130_02123270(0x11d, mPos.mUnk_04);
        }
    } else {
        if (mRadius < 0x10000) {
            mScene->StartSoundByVerticalDistance(0xd4, &mPos.mUnk_04 - 1);
        } else if (mRadius < 0x20000) {
            mScene->StartSoundByVerticalDistance(0xd5, &mPos.mUnk_04 - 1);
        } else {
            mScene->StartSoundByVerticalDistance(0xd6, &mPos.mUnk_04 - 1);
        }
    }
}

void Unk02105e3cB::UpdateRotationFromVelocity() {
    if (mVelocity.func_02045e10() < 16) {
        return;
    }
    mRotation.mUnk_04 += (u16) (mVelocity.func_02045e10() * 10000 / mRadius);
    u16 headingAngle = func_02043b6c(mVelocity.mUnk_04, mVelocity.mUnk_08);
    func_020433f8(&mRotation.mUnk_08, headingAngle, mVelocity.func_02045e10() / 16);
}

void Unk02105e3cB::RefreshModelMatrix() {
    {
        UnkStruct_02039208 modelPos(mPos.mUnk_04 - 0x80000,
                                    mScene->mScrollPosByPlayer[data_020887f0].mUnk_08 - mPos.mUnk_08 + 0x110000, 0);
        func_02044814(&data_0208b6e8, modelPos.x, modelPos.y, modelPos.z);
    }
    func_0204485c(&data_0208b6e8, mRotation.mUnk_08);
    func_020448b4(&data_0208b6e8, mRotation.mUnk_04);
    func_02044888(&data_0208b6e8, mRotation.mUnk_06);
    mModel.mUnk_60 = data_0208b6e8;
}
