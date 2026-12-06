#include "ov129/code_02107dfc_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov129/code_0210378c_ov129.h"

const u8 gMultiDrifterFastNextStep[4] = {1, 2, 0, 0};
const u8 gMultiDrifterSlowNextStep[4] = {1, 2, 0, 0};
const s32 gMultiDrifterNextState[2] = {1, 2};
s32 data_ov129_0211b4f4[3] = {0x1f, 0x29, 0x2f};
Unk02118e0c data_ov129_0211b510 = {(void *) func_ov129_02108780, 0x1690169, 1, 9, data_ov129_0211b4f4};

UnkStruct_02105e3c *func_ov129_02108780() {
    return new UnkStruct_02105e3c();
}

void UnkStruct_02105e3c::ResetDrifters() {
    for (s32 i = 0; i < 50; i++) {
        mDrifters[i].mPosX = 0;
        mDrifters[i].mPosY = 0;
        mDrifters[i].mVelocityX = 0;
        mDrifters[i].mVelocityY = 0;
        mDrifters[i].mPauseRemaining = 0;
        mDrifters[i].mRunRemaining = 0;
        mDrifters[i].mVerticalRemaining = 0;
        mDrifters[i].mIsActive = 0;
        mDrifters[i].mState = 0;
        mDrifters[i].mHorizontalStep = 0;
        mDrifters[i].mVerticalStep = 0;
        mDrifters[i].mIsVisible = 0;
        mDrifters[i].mFirstImage = 0;
        mDrifters[i].mSecondImage = 1;
    }
    for (s32 i = 0; i < 50; i++) {
        mDrifters[i].mPosX = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15 << 15;
        mDrifters[i].mPosY = mScrollPosByPlayer[data_020887f0].mUnk_08 - 0x8000 +
                             ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 24 >> 15 << 15);
        mDrifters[i].mIsActive = 1;
        mDrifters[i].mIsVisible = 1;
        mDrifters[i].mState = 0;
        mDrifters[i].mHorizontalStep = 0;
        mDrifters[i].mFirstImage = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15;
        u8 secondImage =
            mDrifters[i].mFirstImage + ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15) + 1;
        if (secondImage >= 5) {
            secondImage -= 5;
        }
        mDrifters[i].mSecondImage = secondImage;
        mDrifters[i].mPauseRemaining = 0;
    }
}

void UnkStruct_02105e3c::AdvanceDrifters() {
    for (s32 i = 0; i < 50; i++) {
        if (mDrifters[i].mIsActive != 0) {
            (this->*gMultiDrifterStateAdvanceFuncs[mDrifters[i].mState])(i);
            if (mDrifters[i].mPosY - mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12 >= 200) {
                mDrifters[i].mPosX = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15 << 15;
                mDrifters[i].mPosY = mScrollPosByPlayer[data_020887f0].mUnk_08 - 0x8000;
                mDrifters[i].mHorizontalStep = 0;
                mDrifters[i].mState = 0;
                mDrifters[i].mVerticalStep = 0;
            }
        }
    }
}

void UnkStruct_02105e3c::AdvanceToRandomState(s32 drifterIndex) {
    s32 randomValue = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
    s32 tableIndex = 0;
    if (randomValue == 5) {
        tableIndex = 1;
    }
    mDrifters[drifterIndex].mState = gMultiDrifterNextState[tableIndex];
    mDrifters[drifterIndex].mHorizontalStep = 0;
}

void UnkStruct_02105e3c::AdvanceFastSteps(s32 drifterIndex) {
    (this->*gMultiDrifterFastStepAdvanceFuncs[mDrifters[drifterIndex].mHorizontalStep])(drifterIndex);
}

void UnkStruct_02105e3c::AdvanceFastPauseThenRandomStep(s32 drifterIndex) {
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    mDrifters[drifterIndex].mVelocityX = 0;
    mDrifters[drifterIndex].mVelocityY =
        ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15 << 4) + 0x600;
    mDrifters[drifterIndex].mHorizontalStep =
        gMultiDrifterFastNextStep[(AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
    mDrifters[drifterIndex].mPauseRemaining =
        (u8) ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15);
    mDrifters[drifterIndex].mRunRemaining =
        (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 48 >> 15) + 48);
}

void UnkStruct_02105e3c::AdvanceFastRightThenBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX < 0x400) {
        mDrifters[drifterIndex].mVelocityX += 32;
        if (mDrifters[drifterIndex].mVelocityX >= 0x400) {
            mDrifters[drifterIndex].mVelocityX = 0x400;
        }
    }
    if (mDrifters[drifterIndex].mRunRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
        return;
    }
    mDrifters[drifterIndex].mHorizontalStep = 3;
}

void UnkStruct_02105e3c::AdvanceFastLeftThenBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    s32 b = 0x400;
    if (mDrifters[drifterIndex].mVelocityX > -b) {
        mDrifters[drifterIndex].mVelocityX -= 32;
        if (mDrifters[drifterIndex].mVelocityX <= -b) {
            mDrifters[drifterIndex].mVelocityX = b;
        }
    }
    if (mDrifters[drifterIndex].mRunRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
        return;
    }
    mDrifters[drifterIndex].mHorizontalStep = 3;
}

void UnkStruct_02105e3c::AdvanceFastBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mVelocityX > 0) {
        mDrifters[drifterIndex].mVelocityX -= 32;
        if ((s16) mDrifters[drifterIndex].mVelocityX < 0) {
            mDrifters[drifterIndex].mVelocityX = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX < 0) {
        mDrifters[drifterIndex].mVelocityX += 32;
        if (mDrifters[drifterIndex].mVelocityX > 0) {
            mDrifters[drifterIndex].mVelocityX = 0;
        }
        return;
    }
    mDrifters[drifterIndex].mHorizontalStep = 0;
}

void UnkStruct_02105e3c::AdvanceSlowAndVerticalSteps(s32 drifterIndex) {
    (this->*gMultiDrifterSlowStepAdvanceFuncs[mDrifters[drifterIndex].mHorizontalStep])(drifterIndex);
    (this->*gMultiDrifterVerticalAdvanceFuncs[mDrifters[drifterIndex].mVerticalStep])(drifterIndex);
}

void UnkStruct_02105e3c::AdvanceSlowPauseThenRandomStep(s32 drifterIndex) {
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    mDrifters[drifterIndex].mVelocityX = 0;
    mDrifters[drifterIndex].mHorizontalStep =
        gMultiDrifterSlowNextStep[(AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
    mDrifters[drifterIndex].mPauseRemaining =
        (u8) ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15);
    mDrifters[drifterIndex].mRunRemaining =
        (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 64 >> 15) + 96);
}

void UnkStruct_02105e3c::AdvanceSlowRightThenBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX < 0x300) {
        mDrifters[drifterIndex].mVelocityX += 8;
        if (mDrifters[drifterIndex].mVelocityX >= 0x300) {
            mDrifters[drifterIndex].mVelocityX = 0x300;
        }
    }
    if (mDrifters[drifterIndex].mRunRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
        return;
    }
    mDrifters[drifterIndex].mHorizontalStep = 3;
    mDrifters[drifterIndex].mRunRemaining =
        (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}
