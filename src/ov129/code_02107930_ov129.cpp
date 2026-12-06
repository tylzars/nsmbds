#include "ov129/code_0210378c_ov129.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"

void UnkStruct_02105e3c::AdvanceSlowLeftThenBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    s32 b = 0x300;
    if (mDrifters[drifterIndex].mVelocityX > -b) {
        mDrifters[drifterIndex].mVelocityX -= 8;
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
    mDrifters[drifterIndex].mRunRemaining =
        (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_02105e3c::AdvanceSlowBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX > 0) {
        mDrifters[drifterIndex].mVelocityX -= 8;
        if ((s16) mDrifters[drifterIndex].mVelocityX < 0) {
            mDrifters[drifterIndex].mVelocityX = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX < 0) {
        mDrifters[drifterIndex].mVelocityX += 8;
        if (mDrifters[drifterIndex].mVelocityX > 0) {
            mDrifters[drifterIndex].mVelocityX = 0;
        }
        return;
    }
    mDrifters[drifterIndex].mHorizontalStep = 0;
}

void UnkStruct_02105e3c::AdvanceVerticalToRandomTarget(s32 drifterIndex) {
    mDrifters[drifterIndex].mVelocityY = 0;
    mDrifters[drifterIndex].mTargetVelocityY =
        ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15 << 4) + 0x300;
    mDrifters[drifterIndex].mVerticalStep = 1;
    mDrifters[drifterIndex].mVerticalRemaining =
        (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_02105e3c::AdvanceVerticalToTarget(s32 drifterIndex) {
    if (mDrifters[drifterIndex].mTargetVelocityY > mDrifters[drifterIndex].mVelocityY) {
        mDrifters[drifterIndex].mVelocityY += 16;
        if (mDrifters[drifterIndex].mTargetVelocityY > mDrifters[drifterIndex].mVelocityY) {
            mDrifters[drifterIndex].mVelocityY = mDrifters[drifterIndex].mTargetVelocityY;
        }
    }
    if (mDrifters[drifterIndex].mVerticalRemaining != 0) {
        mDrifters[drifterIndex].mVerticalRemaining--;
        if ((s16) mDrifters[drifterIndex].mVerticalRemaining < 0) {
            mDrifters[drifterIndex].mVerticalRemaining = 0;
        }
        return;
    }
    mDrifters[drifterIndex].mVerticalStep = 2;
    mDrifters[drifterIndex].mVerticalRemaining =
        (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_02105e3c::AdvanceVerticalRemainingThenLower(s32 drifterIndex) {
    if (mDrifters[drifterIndex].mVerticalRemaining != 0) {
        mDrifters[drifterIndex].mVerticalRemaining--;
        if ((s16) mDrifters[drifterIndex].mVerticalRemaining < 0) {
            mDrifters[drifterIndex].mVerticalRemaining = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityY > 256) {
        mDrifters[drifterIndex].mVelocityY -= 16;
        if ((s16) mDrifters[drifterIndex].mVelocityY < 256) {
            mDrifters[drifterIndex].mVelocityY = 256;
        }
        return;
    }
    mDrifters[drifterIndex].mVerticalStep = 0;
}

void UnkStruct_02105e3c::DrawDrifters() {
    for (s32 i = 0; i < 50; i++) {
        if (mDrifters[i].mIsVisible != 0) {
            s32 screenColumn = mDrifters[i].mPosX >> 12;
            s32 screenRow = (mDrifters[i].mPosY - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12;
            DrawMatrixEntryOnLowerAsIs(data_ov129_0211e5a0[mDrifters[i].mFirstImage], screenColumn, screenRow, 0);
            DrawMatrixEntryOnUpperAsIs(data_ov129_0211e5a0[mDrifters[i].mSecondImage], screenColumn, screenRow, 0);
        }
    }
}
