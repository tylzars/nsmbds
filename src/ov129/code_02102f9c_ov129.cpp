#include "ov129/code_02107dfc_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021108.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02021d78.h"
#include "main/code_0201b518.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/code_020b9e04_ov129.h"
#include "main/code_02023f80.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov127/code_02099c38_ov127.h"
#include "code_020580c4.h"
#include "main/code_0200da60.h"
#include "autoload_2/data_02080304.h"
#include "code_02066e64.h"
#include "code_01ffc968.h"

static inline const Unk02105e3cFn &data_ov129_0211b484_inline();
static inline const Unk02105e3cFn &data_ov129_0211b48c_inline();
static inline const Unk02105e3cFn &data_ov129_0211b494_inline();
static inline const Unk02105e3cFn &data_ov129_0211b49c_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4a4_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4ac_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4b4_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4bc_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4c4_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4cc_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4d4_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4dc_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4e4_inline();
static inline const Unk02105e3cFn &data_ov129_0211b4ec_inline();

u8 gIsSwitchSoundStarted;
s32 data_ov129_0211b4f4[3] = {0x1f, 0x29, 0x2f};
Unk02118e0c data_ov129_0211b510 = {func_ov129_02108780, 0x1690169, 1, 9, data_ov129_0211b4f4};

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

static inline const Unk02105e3cFn &data_ov129_0211b4c4_inline() {
    return &UnkStruct_02105e3c::AdvanceVerticalRemainingThenLower;
}

static inline const Unk02105e3cFn &data_ov129_0211b48c_inline() {
    return &UnkStruct_02105e3c::AdvanceFastSteps;
}

static inline const Unk02105e3cFn &data_ov129_0211b4cc_inline() {
    return &UnkStruct_02105e3c::AdvanceSlowPauseThenRandomStep;
}

Unk02105e3cFn gMultiDrifterStateAdvanceFuncs[3] = {data_ov129_0211b4bc_inline(), data_ov129_0211b48c_inline(),
                                                   data_ov129_0211b484_inline()};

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

const s32 gMultiDrifterNextState[2] = {1, 2};

void UnkStruct_02105e3c::AdvanceToRandomState(s32 drifterIndex) {
    s32 randomValue = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
    s32 tableIndex = 0;
    if (randomValue == 5) {
        tableIndex = 1;
    }
    mDrifters[drifterIndex].mState = gMultiDrifterNextState[tableIndex];
    mDrifters[drifterIndex].mHorizontalStep = 0;
}

static inline const Unk02105e3cFn &data_ov129_0211b484_inline() {
    return &UnkStruct_02105e3c::AdvanceSlowAndVerticalSteps;
}

static inline const Unk02105e3cFn &data_ov129_0211b4ac_inline() {
    return &UnkStruct_02105e3c::AdvanceSlowRightThenBrake;
}

static inline const Unk02105e3cFn &data_ov129_0211b4ec_inline() {
    return &UnkStruct_02105e3c::AdvanceFastLeftThenBrake;
}

static inline const Unk02105e3cFn &data_ov129_0211b4e4_inline() {
    return &UnkStruct_02105e3c::AdvanceFastBrake;
}

Unk02105e3cFn gMultiDrifterFastStepAdvanceFuncs[4] = {data_ov129_0211b4d4_inline(), data_ov129_0211b4b4_inline(),
                                                      data_ov129_0211b4ec_inline(), data_ov129_0211b4e4_inline()};

void UnkStruct_02105e3c::AdvanceFastSteps(s32 drifterIndex) {
    (this->*gMultiDrifterFastStepAdvanceFuncs[mDrifters[drifterIndex].mHorizontalStep])(drifterIndex);
}

const u8 gMultiDrifterSlowNextStep[4] = {1, 2, 0, 0};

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

static inline const Unk02105e3cFn &data_ov129_0211b4d4_inline() {
    return &UnkStruct_02105e3c::AdvanceFastPauseThenRandomStep;
}

static inline const Unk02105e3cFn &data_ov129_0211b494_inline() {
    return &UnkStruct_02105e3c::AdvanceSlowBrake;
}

static inline const Unk02105e3cFn &data_ov129_0211b4b4_inline() {
    return &UnkStruct_02105e3c::AdvanceFastRightThenBrake;
}

static inline const Unk02105e3cFn &data_ov129_0211b4bc_inline() {
    return &UnkStruct_02105e3c::AdvanceToRandomState;
}

Unk02105e3cFn gMultiDrifterSlowStepAdvanceFuncs[4] = {data_ov129_0211b4cc_inline(), data_ov129_0211b4ac_inline(),
                                                      data_ov129_0211b49c_inline(), data_ov129_0211b494_inline()};

static inline const Unk02105e3cFn &data_ov129_0211b49c_inline() {
    return &UnkStruct_02105e3c::AdvanceSlowLeftThenBrake;
}

static inline const Unk02105e3cFn &data_ov129_0211b4a4_inline() {
    return &UnkStruct_02105e3c::AdvanceVerticalToRandomTarget;
}

static inline const Unk02105e3cFn &data_ov129_0211b4dc_inline() {
    return &UnkStruct_02105e3c::AdvanceVerticalToTarget;
}

Unk02105e3cFn gMultiDrifterVerticalAdvanceFuncs[3] = {data_ov129_0211b4a4_inline(), data_ov129_0211b4dc_inline(),
                                                      data_ov129_0211b4c4_inline()};

void UnkStruct_02105e3c::AdvanceSlowAndVerticalSteps(s32 drifterIndex) {
    (this->*gMultiDrifterSlowStepAdvanceFuncs[mDrifters[drifterIndex].mHorizontalStep])(drifterIndex);
    (this->*gMultiDrifterVerticalAdvanceFuncs[mDrifters[drifterIndex].mVerticalStep])(drifterIndex);
}

const u8 gMultiDrifterFastNextStep[4] = {1, 2, 0, 0};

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
    mModel.InitRenderObject(func_ov130_02124a00(&gBallModelFile), 0, 0);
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
        touchVelocity.MultiplyInPlace(((mScene->GetRank(mPlayerIndex) + 8) << 12) / 8);
        s32 secondTouchRow = data_0208b4c8[mPlayerIndex].mY;
        mTouchPos.mUnk_04 = data_0208b4c8[mPlayerIndex].mX;
        secondTouchRow = (u8) secondTouchRow;
        mTouchPos.mUnk_08 = secondTouchRow;
        if (touchVelocity.ComputeLength() >= 0x400) {
            touchVelocity.mUnk_04 = 0;
            touchVelocity.mUnk_08 = 0;
        }
        s16 velocityAngle = func_02043b6c(mVelocity.mUnk_08, mVelocity.mUnk_04);
        touchVelocity.Rotate((s16) -velocityAngle);
        touchVelocity.mUnk_08 = touchVelocity.mUnk_08 * 4;
        touchVelocity.Rotate(velocityAngle);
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
        s32 speed = mVelocity.ComputeLength();
        s32 maxSpeed = mMaxSpeed;
        if (speed >= maxSpeed) {
            if (mVelocity.TryNormalize() != 0) {
                mVelocity.MultiplyInPlace(maxSpeed);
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
    { hasMovedFar = (ComputePairDifference(&mPos, &mLastSoundPos.mUnk_04)).ComputeLength() >= 0x30000; }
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
    if (mVelocity.ComputeLength() < 16) {
        return;
    }
    mRotation.mUnk_04 += (u16) (mVelocity.ComputeLength() * 10000 / mRadius);
    u16 headingAngle = func_02043b6c(mVelocity.mUnk_04, mVelocity.mUnk_08);
    func_020433f8(&mRotation.mUnk_08, headingAngle, mVelocity.ComputeLength() / 16);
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

void Unk02105e3cB::ResolveContacts() {
    UnkStruct_020391e8 probePos;
    s32 hasFastBlock;
    for (s32 i = 0; i < 32; i++) {
        mPointContactNow[i] = 0;
        mPointContactAny[i] = 0;
        mPointBlocked[i] = 0;
    }
    mPieceContact = hasFastBlock = 0;
    s32 centerBlocked = IsPointBlocked(&mPos);
    UnkStruct_020391e8 contactPos;
    s32 passCount = 0;
    s32 anyContact;
    do {
        anyContact = 0;
        s16 probeAngle = 0;
        s32 i;
        for (i = 0; i < 32; i++) {
            mPointContactNow[i] = 0;
            probePos.mUnk_04 = 0;
            probePos.mUnk_08 = 0;
            probePos.mUnk_08 += mRadius;
            probePos.Rotate(probeAngle);
            probePos.mUnk_04 += mPos.mUnk_04;
            probePos.mUnk_08 += mPos.mUnk_08;
            if (IsPointSolid(&probePos)) {
                mPointContactNow[i] = 1;
                mPointContactAny[i] = 1;
                anyContact = 1;
                if (mVelocity.ComputeLength() >= 0x800) {
                    hasFastBlock = 1;
                }
                contactPos.mUnk_04 = probePos.mUnk_04;
                contactPos.mUnk_08 = probePos.mUnk_08;
            } else if (TryMarkPieceTouchedOrRemoved(&probePos)) {
                mPointContactNow[i] = 1;
                mPointContactAny[i] = 1;
                mPieceContact = 1;
                anyContact = 1;
                contactPos.mUnk_04 = probePos.mUnk_04;
                contactPos.mUnk_08 = probePos.mUnk_08;
            }
            if (IsPointBlocked(&probePos)) {
                mPointBlocked[i] = 1;
            } else {
                mPointBlocked[i] = 0;
            }
            probeAngle += 0x800;
        }
        s32 pointIndex;
        s32 blockedIndex;
        s16 pointAngle = 0;
        UnkStruct_020391e8 pushVector(0, 0);
        if (anyContact != 0) {
            for (pointIndex = 0; pointIndex < 32; pointIndex++) {
                if (mPointContactNow[pointIndex] == 1) {
                    UnkStruct_020391e8 m(0, 0x800);
                    m.Rotate(pointAngle);
                    pushVector.mUnk_04 += m.mUnk_04;
                    pushVector.mUnk_08 += m.mUnk_08;
                }
                pointAngle += 0x800;
            }
            pushVector.TryNormalize();
            if (mVelocity.ComputeLength() < 0x800) {
                pushVector.MultiplyInPlace(mVelocity.ComputeLength());
            } else {
                pushVector.MultiplyInPlace(0x800);
            }
            mPos.mUnk_04 -= pushVector.mUnk_04;
            mPos.mUnk_08 -= pushVector.mUnk_08;
        } else if (centerBlocked == 1) {
            s32 allPointsBlocked = 1;
            for (blockedIndex = 0; blockedIndex < 32; blockedIndex++) {
                if (mPointBlocked[blockedIndex] == 1) {
                    UnkStruct_020391e8 m(0, 0x1000);
                    m.Rotate(pointAngle);
                    pushVector.mUnk_04 += m.mUnk_04;
                    pushVector.mUnk_08 += m.mUnk_08;
                } else {
                    allPointsBlocked = 0;
                }
                pointAngle += 0x800;
            }
            pushVector.TryNormalize();
            mVelocity.mUnk_04 += pushVector.mUnk_04;
            mVelocity.mUnk_08 += pushVector.mUnk_08;
            if (allPointsBlocked == 1) {
                mAllPointsBlocked = 1;
            }
        }
        passCount++;
    } while (anyContact == 1 && passCount < 33);
    if (mPieceContact == 1) {
        ShrinkRadiusWithBurst(mVelocity.ComputeLength(), &contactPos);
    } else if (hasFastBlock == 1) {
        UnkStruct_02105e3c *scenePtr = mScene;
        if (scenePtr->mState == 1) {
            if (mPlayerIndex == data_020887f0) {
                func_ov130_02123270(0x11e, contactPos.mUnk_04);
            } else {
                scenePtr->StartSoundByVerticalDistance(0xd7, (s32 *) &contactPos);
            }
        }
    }
    mUpperPieceTouched = 0;
    UnkStruct_020391e8 normal;
    UnkStruct_020391e8 pointDirection;
    normal.mUnk_04 = 0;
    normal.mUnk_08 = 0;
    for (s32 i = 0; i < 32; i++) {
        if (mPointContactAny[i] == 1) {
            pointDirection.mUnk_04 = 0;
            pointDirection.mUnk_08 = 0x1000;
            pointDirection.Rotate((s16) ((i << 16) / 32));
            normal.mUnk_04 -= pointDirection.mUnk_04;
            normal.mUnk_08 -= pointDirection.mUnk_08;
        }
    }
    if (normal.mUnk_04 != 0 || normal.mUnk_08 != 0) {
        normal.TryNormalize();
        s32 speedIntoNormal = (s32) (((s64) mVelocity.mUnk_04 * normal.mUnk_04 + 0x800) >> 12) +
                              (s32) (((s64) mVelocity.mUnk_08 * normal.mUnk_08 + 0x800) >> 12);
        if (mPieceContact == 1) {
            s32 pieceReflectSpeed = (s32) (((s64) speedIntoNormal * 0x1800 + 0x800) >> 12);
            mVelocity.mUnk_04 -= (s32) (((s64) pieceReflectSpeed * normal.mUnk_04 + 0x800) >> 12);
            mVelocity.mUnk_08 -= (s32) (((s64) pieceReflectSpeed * normal.mUnk_08 + 0x800) >> 12);
            u16 velocityAngle = func_02043b6c(mVelocity.mUnk_08, mVelocity.mUnk_04);
            s32 angleTableValue = data_02080304[(velocityAngle >> 4) * 2];
            mVelocity.mUnk_04 =
                mVelocity.mUnk_04 / 8 + (s32) (((s64) mVelocity.mUnk_04 * angleTableValue + 0x800) >> 12) / 4;
            mVelocity.mUnk_08 =
                mVelocity.mUnk_08 / 8 + (s32) (((s64) mVelocity.mUnk_08 * angleTableValue + 0x800) >> 12) / 4;
        } else {
            s32 terrainReflectSpeed = (s32) (((s64) speedIntoNormal * 0x1200 + 0x800) >> 12);
            mVelocity.mUnk_04 -= (s32) (((s64) terrainReflectSpeed * normal.mUnk_04 + 0x800) >> 12);
            mVelocity.mUnk_08 -= (s32) (((s64) terrainReflectSpeed * normal.mUnk_08 + 0x800) >> 12);
        }
    }
}

void Unk02105e3cB::ShrinkRadiusWithBurst(s32 shrinkAmount, UnkStruct_020391e8 *contactPosPtr) {
    mRadius -= shrinkAmount;
    if (mRadius < 0x4000) {
        mRadius = 0x4000;
    }
    if (shrinkAmount < 0x800) {
        return;
    }
    s32 radius = mRadius;
    s32 burstRow = mScene->mScrollPosByPlayer[data_020887f0].mUnk_08 - contactPosPtr->mUnk_08 + 0x110000;
    s32 burstColumn = contactPosPtr->mUnk_04 - 0x80000;
    UnkStruct_02039208 burstPos(burstColumn, burstRow, radius);
    u32 firstBurstId;
    {
        UnkStruct_02039208 firstBurstPos(burstColumn, burstRow, radius);
        firstBurstId = func_02022890(0, 4, firstBurstPos, 0, 0, 0, 0);
    }
    u32 secondBurstId;
    {
        UnkStruct_02039208 secondBurstPos(burstPos);
        secondBurstId = func_02022890(0, 5, secondBurstPos, 0, 0, 0, 0);
    }
    Unk02021bf0 *firstBurstPtr = func_02022a04(firstBurstId);
    if (firstBurstPtr != 0) {
        firstBurstPtr->mUnk_5c = (s16) ((mRadius - 0x4000) * 11 / 60 + 0x3000);
        firstBurstPtr->mUnk_68 = (s16) ((mRadius - 0x4000) * 36 / 10 / 60 + 0x1333);
        firstBurstPtr->mUnk_6c = (s16) ((mRadius - 0x4000) * 26 / 10 / 60 + 0x1666);
        firstBurstPtr->mUnk_70 = (s16) ((mRadius - 0x4000) * 8 / 10 / 60 + 0x666);
    }
    Unk02021bf0 *secondBurstPtr = func_02022a04(secondBurstId);
    if (secondBurstPtr != 0) {
        secondBurstPtr->mUnk_68 = (s16) ((mRadius - 0x4000) * 62 / 10 / 60 + 0x1ccc);
        secondBurstPtr->mUnk_70 = (s16) ((mRadius - 0x4000) * 45 / 10 / 60 + 0x1800);
    }
    if (mScene->mState == 1) {
        if (mPlayerIndex == data_020887f0) {
            func_ov130_02123270(0x11f, contactPosPtr->mUnk_04);
        } else {
            mScene->StartSoundByVerticalDistance(0xd8, (s32 *) contactPosPtr);
        }
    }
}

void Unk02105e3cB::BrakeVelocityAfterFinish() {
    if (mVelocity.mUnk_04 == 0 && mVelocity.mUnk_08 == 0) {
        return;
    }
    s32 speed = mVelocity.ComputeLength();
    if (mPos.mUnk_08 < 0xc0000) {
        speed -= 0x80;
    }
    if (speed < 0) {
        mVelocity.mUnk_04 = 0;
        mVelocity.mUnk_08 = 0;
        return;
    }
    if (mVelocity.TryNormalize() == 0) {
        return;
    }
    mVelocity.MultiplyInPlace(speed);
}

void Unk02105e3cB::AccelerateVelocity() {
    if (mVelocity.mUnk_04 == 0 && mVelocity.mUnk_08 == 0) {
        return;
    }
    s32 speed = mVelocity.ComputeLength() + 0x100;
    if (speed >= 0x8000) {
        speed = 0x8000;
    }
    if (mVelocity.TryNormalize() == 0) {
        return;
    }
    mVelocity.MultiplyInPlace(speed);
}

BOOL Unk02105e3cB::IsPointSolid(UnkStruct_020391e8 *pointPtr) {
    s32 fixedRow = pointPtr->mUnk_08;
    if (fixedRow < 0) {
        return 1;
    }
    if (fixedRow >= mScene->mRowCount << 16) {
        return 1;
    }
    if (fixedRow >= mScene->mScrollPosByPlayer[mPlayerIndex].mUnk_08 + 0x1d0000) {
        return 1;
    }
    s32 fixedColumn = pointPtr->mUnk_04;
    if (fixedColumn < 0) {
        return 1;
    }
    if (fixedColumn >= 0x100000) {
        return 1;
    }
    s32 tileKind = (fixedRow < 0) ? (mScene->mTileKinds[(fixedColumn >> 12) / 16][0])
                                  : (mScene->mTileKinds[(fixedColumn >> (u32) 12) / 16][(fixedRow >> 12) / 16]);
    s32 pixelRow = fixedRow >> 12;
    s32 pixelColumn = fixedColumn >> 12;
    s32 localRow = pixelRow & 15;
    s32 localColumn = pixelColumn & 15;
    s32 inTileTotal = localColumn + localRow;
    s32 inTileDifference = localColumn - localRow;
    switch (tileKind) {
        case 0:
            return 0;

        case 13:
            return 0;

        case 1:
            return 1;

        case 2:

        case 14:
            return (fixedColumn >> 12 & 8) == 0;

        case 3:
            return inTileTotal < 24;

        case 4:
            return inTileTotal < 8;

        case 5:
            return inTileDifference < 8;

        case 6:
            return inTileDifference < -8;

        case 7:

        case 15:
            return (fixedColumn >> 12 & 8) != 0;

        case 8:
            return inTileDifference >= 8;

        case 9:
            return inTileDifference >= -8;

        case 10:
            return inTileTotal >= 24;

        case 11:
            return inTileTotal >= 8;

        case 12:
            return 0;

        default:
            return 0;
    }
}

BOOL Unk02105e3cB::TryMarkPieceTouchedOrRemoved(UnkStruct_020391e8 *pointPtr) {
    for (s32 i = 0; i < 128; i++) {
        if (mScene->mPieceActive[i] == 1 && mScene->mPieceIsRemoved[i] == 0) {
            s32 pieceColumn = mScene->mPiecePos[i].mUnk_04;
            s32 pointColumn = pointPtr->mUnk_04;
            if (pointColumn < pieceColumn + 0x10000 && pointColumn >= pieceColumn - 0x10000) {
                s32 pieceRow = mScene->mPiecePos[i].mUnk_08;
                s32 pointRow = pointPtr->mUnk_08;
                if (pointRow < pieceRow + 0x8000 && pointRow >= pieceRow - 0x8000) {
                    s32 rowDelta = pieceRow - pointRow;
                    s32 columnDelta = pieceColumn - pointColumn;
                    if ((s32) ((s64) columnDelta * columnDelta + 0x800 >> 12) +
                            (s32) ((s64) rowDelta * rowDelta + 0x800 >> 12) / 4 <=
                        0x100000) {
                        mScene->mPieceTouched[i] = 1;
                        if (mScene->mPieceKind[i] == 1) {
                            mUpperPieceTouched = 1;
                            UnkStruct_020030d8 *piecePtr = &mScene->mPiecePos[i];
                            mUpperPiecePos.mUnk_04 = piecePtr->mUnk_04;
                            mUpperPiecePos.mUnk_08 = piecePtr->mUnk_08;
                        } else if (mScene->mPieceKind[i] == 2) {
                            mScene->mPieceIsRemoved[i] = 1;
                            mScene->mPieceSequences[i].mUnk_31 = 1;
                        }
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

BOOL Unk02105e3cB::IsPointBlocked(UnkStruct_020391e8 *pointPtr) {
    s32 fixedColumn = pointPtr->mUnk_04;
    if (fixedColumn < 0) {
        return 1;
    }
    if (fixedColumn >= 0x100000) {
        return 1;
    }
    s32 fixedRow = pointPtr->mUnk_08;
    if (fixedRow < 0) {
        return 0;
    }
    if (fixedRow >= mScene->mRowCount << 16) {
        return 0;
    }
    if (fixedRow >= mScene->mScrollPosByPlayer[mPlayerIndex].mUnk_08 + 0x1d0000) {
        return 0;
    }
    s32 pixelColumn = fixedColumn >> 12;
    s32 pixelRow = fixedRow >> 12;
    s32 tileKind = mScene->mTileKinds[pixelColumn / 16][pixelRow / 16];
    s32 localRow = pixelRow & 15;
    s32 localColumn = pixelColumn & 15;
    s32 inTileTotal = localColumn + localRow;
    s32 inTileDifference = localColumn - localRow;
    switch (tileKind) {
        case 0:
        case 13:
            return 0;
        case 16:
            return 1;
        case 17:
        case 27:
            return (pixelColumn & 8) == 0;
        case 18:
            return inTileTotal < 24;
        case 19:
            return inTileTotal < 8;
        case 20:
            return inTileDifference < 8;
        case 21:
            return inTileDifference < -8;
        case 22:
        case 28:
            return (pixelColumn & 8) != 0;
        case 23:
            return inTileDifference >= 8;
        case 24:
            return inTileDifference >= -8;
        case 25:
            return inTileTotal >= 24;
        case 26:
            return inTileTotal >= 8;
        case 12:
            return 0;
        default:
            return 0;
    }
}

UnkStruct_02105e3c::UnkStruct_02105e3c() {}

UnkStruct_02105e3c::~UnkStruct_02105e3c() {}

s32 UnkStruct_02105e3c::TryInitOnCreate() {
    func_02006674(1);
    reg_GX_POWCNT &= ~0x8000;
    mMainOnBottom = 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5214;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1614;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    LoadCompressedFileInto(0xdf01, BG2_CHAR_U8() + 0x4000);
    LoadCompressedFileInto(0xdf00, G2_GetBG3ScrPtr());
    void *paletteData = LoadFileToHeapAndStoreCache(0xdf02);
    FlushCacheRangeOrAll(paletteData, 256);
    GX_LoadBGPltt(paletteData, 256, 256);
    FreeBlockIfNotNull(paletteData);
    paletteData = LoadFileToHeapAndStoreCache(0xe904);
    func_02067258(paletteData, OBJ_VRAM_PTR);
    FreeBlockIfNotNull(paletteData);
    paletteData = LoadFileToHeapAndStoreCache(0xe905);
    FlushCacheRangeOrAll(paletteData, 256);
    GX_LoadOBJPltt(paletteData, 0, 256);
    FreeBlockIfNotNull(paletteData);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    G3X_SetFog(0, 0, 2, 0x1000);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    for (s32 i = 0; i < 4; i++) {
        mPlayers[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mPlayers[i] = new Unk02105e3cB(this, i);
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            mPlayers[i]->InitModel();
        }
    }
    mRankRows.ResetAll();
    mRankRows.EnableTimeMode();
    ResetGame();
    ResetMapPiecesAndDecor();
    WriteVisibleTileRows();
    WriteScreenEntryBuffer();
    data_0208b594 |= 13;
    return 1;
}

void UnkStruct_02105e3c::ResetForStartCode(s32 a) {
    ResetGame();
}

s32 UnkStruct_02105e3c::Release() {
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            delete mPlayers[i];
            mPlayers[i] = 0;
        }
    }
    return 1;
}

s32 UnkStruct_02105e3c::TryContinueFrameStart() {
    return UnkStruct_020b9698::TryContinueFrameStart() != 0;
}

s32 UnkStruct_02105e3c::UpdateOnVBlank() {
    if (UnkStruct_020b9ce0::UpdateOnVBlank() == 0) {
        return 0;
    }
    WriteScreenEntryBuffer();
    return 1;
}

s32 UnkStruct_02105e3c::TryContinueVBlankWrite() {
    if (func_v28() == 0) {
        if (gCurrentCameraIndex == 0) {
            func_02023b94(256, (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272);
            func_02023b80(0, (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272);
            reg_G2_BG2OFS = (((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 0x100;
            reg_G2_BG3OFS = ((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
        } else {
            func_02023b94(0, mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12);
            func_02023b80(0, mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12);
            reg_G2_BG2OFS = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2_BG3OFS = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
        }
    }
    return UnkStruct_020b9ce0::TryContinueVBlankWrite() != 0;
}

s32 UnkStruct_02105e3c::AdvanceOnExecute() {
    for (s32 i = 0; i < 128; i++) {
        mPieceSequences[i].func_ov130_021259e8();
    }
    mRankRows.AdvanceHandlerFunc();
    s32 prevScrollPosByPlayer[4];
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            prevScrollPosByPlayer[i] = mScrollPosByPlayer[i].mUnk_08;
            mPlayers[i]->SetPrevPosAndRotation();
            if (mMarkerRemainingByPlayer[i] > 0) {
                mMarkerRemainingByPlayer[i] = mMarkerRemainingByPlayer[i] - 1;
            }
        }
    }
    s32 maxScrollPos = (mRowCount << 16) - 0x1d0000;
    switch (mState) {
        case 0:
            mCountdownRemaining--;
            if (mCountdownRemaining == 60) {
                mState = 1;
                OpenButton(13, 128, 96, 0, -1, 16);
                func_ov130_021232bc(21);
            } else if (mCountdownRemaining == 120 || mCountdownRemaining == 180 || mCountdownRemaining == 240) {
                func_ov130_021232bc(22);
            }
            break;

        case 1: {
            if (mCountdownRemaining > 0) {
                mCountdownRemaining--;
                if (mCountdownRemaining == 0) {
                    RemoveButtonsOfKind(13);
                }
            }
            mFramesRemaining--;
            if (mFramesRemaining <= 0) {
                mState = 4;
                func_ov130_02122d50();
            }
            s32 framesRemaining = mFramesRemaining;
            if (framesRemaining % 60 == 0 && framesRemaining >= 0) {
                if (framesRemaining == 0) {
                    func_ov130_021232bc(70);
                } else if (framesRemaining <= 180) {
                    func_ov130_021232bc(67);
                } else if (framesRemaining <= 360) {
                    func_ov130_021232bc(68);
                } else if (framesRemaining <= 600) {
                    func_ov130_021232bc(69);
                }
            }
            if (mTimerSlideRemaining > 0) {
                mTimerSlideRemaining--;
            }
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0) {
                    mPlayers[i]->UpdateTouchDragAndMove();
                    if (mIsFinishedByPlayer[i] != 1) {
                        mElapsedFramesByPlayer[i]++;
                        if (mPlayers[i]->mPos.mUnk_08 - mPlayers[i]->mRadius < (mFinishY << 12) + 0x10000) {
                            mPlayers[i]->mIsFinished = 1;
                            mIsFinishedByPlayer[i] = 1;
                            if (i == data_020887f0) {
                                OpenButton(4, 128, 96, 0, -1, 16);
                            }
                            func_ov130_021232a8(241);
                            mFinishedCount++;
                            if (mState != 4) {
                                if (mFinishedCount >= data_02088804) {
                                    func_ov130_02122d50();
                                    mState = 4;
                                }
                            }
                        }
                    }
                }
            }
            if (mPlayers[data_020887f0]->mPos.mUnk_08 < 0xe8000) {
                mMainOnBottom = 0;
            } else {
                mMainOnBottom = 1;
            }
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0) {
                    mScrollPosByPlayer[i].mUnk_08 = mPlayers[i]->mPos.mUnk_08 - 0x190000;
                    if (mScrollPosByPlayer[i].mUnk_08 > prevScrollPosByPlayer[i]) {
                        mScrollPosByPlayer[i].mUnk_08 = prevScrollPosByPlayer[i];
                    }
                    if (mScrollPosByPlayer[i].mUnk_08 < 0) {
                        mScrollPosByPlayer[i].mUnk_08 = 0;
                    }
                    if (mScrollPosByPlayer[i].mUnk_08 >= maxScrollPos) {
                        mScrollPosByPlayer[i].mUnk_08 = maxScrollPos;
                    }
                    mPlayers[i]->UpdateRotationFromVelocity();
                }
            }
            for (s32 i = 0; i < 4; i++) {
                if (i != data_020887f0 && mPlayers[i] != 0) {
                    Unk02105e3cB *localBallPtr = mPlayers[data_020887f0];
                    Unk02105e3cB *otherBallPtr = mPlayers[i];
                    if (localBallPtr->mPos.mUnk_08 > otherBallPtr->mPos.mUnk_08 &&
                        localBallPtr->mPrevPos.mUnk_08 <= otherBallPtr->mPrevPos.mUnk_08) {
                        if (mMarkerRemainingByPlayer[i] < 120) {
                            mMarkerRemainingByPlayer[i] = 120;
                        }
                    }
                }
            }
            break;
        }

        case 4: {
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0) {
                    if (mIsFinishedByPlayer[i] == 1) {
                        mPlayers[i]->ResolveContacts();
                        mPlayers[i]->BrakeVelocityAfterFinish();
                        UnkStruct_020391e8 *positionPtr = &mPlayers[i]->mPos;
                        s32 *velocityPtr = &mPlayers[i]->mVelocity.mUnk_04;
                        positionPtr->mUnk_04 += velocityPtr[0];
                        positionPtr->mUnk_08 += velocityPtr[1];
                        if (mPlayers[data_020887f0]->mPos.mUnk_08 < 0xe8000) {
                            mMainOnBottom = 0;
                        } else {
                            mMainOnBottom = 1;
                        }
                    } else if (mEndFrames < 60) {
                        mPlayers[i]->AccelerateVelocity();
                    } else if (mPlayers[i]->mRadius > 0) {
                        mPlayers[i]->mRadius -= 0x1000;
                        if (mPlayers[i]->mRadius <= 0) {
                            mPlayers[i]->mRadius = 0;
                            s32 burstRow =
                                mScrollPosByPlayer[data_020887f0].mUnk_08 - mPlayers[i]->mPos.mUnk_08 + 0x110000;
                            s32 burstColumn = mPlayers[i]->mPos.mUnk_04 - 0x80000;
                            UnkStruct_02039208 burstPos(burstColumn, burstRow, 0x20000);
                            u32 firstBurstId;
                            {
                                UnkStruct_02039208 firstBurstPos(burstColumn, burstRow, 0x20000);
                                firstBurstId = func_02022890(0, 4, firstBurstPos, 0, 0, 0, 0);
                            }
                            u32 secondBurstId;
                            {
                                UnkStruct_02039208 secondBurstPos(burstPos);
                                secondBurstId = func_02022890(0, 5, secondBurstPos, 0, 0, 0, 0);
                            }
                            Unk02021bf0 *firstBurstPtr = func_02022a04(firstBurstId);
                            if (firstBurstPtr != 0) {
                                firstBurstPtr->mUnk_5c = -32222;
                                firstBurstPtr->mUnk_68 = 0x2e14;
                                firstBurstPtr->mUnk_6c = 0x29cf;
                                firstBurstPtr->mUnk_70 = 0xc5f;
                            }
                            Unk02021bf0 *secondBurstPtr = func_02022a04(secondBurstId);
                            if (secondBurstPtr != 0) {
                                secondBurstPtr->mUnk_68 = 0x4b17;
                                secondBurstPtr->mUnk_70 = 0x3999;
                            }
                            func_ov130_02123270(0x121, mPlayers[i]->mPos.mUnk_04);
                        }
                    }
                    mPlayers[i]->UpdateRotationFromVelocity();
                }
            }
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0) {
                    mScrollPosByPlayer[i].mUnk_08 = mPlayers[i]->mPos.mUnk_08 - 0x190000;
                    if (mScrollPosByPlayer[i].mUnk_08 > prevScrollPosByPlayer[i]) {
                        mScrollPosByPlayer[i].mUnk_08 = prevScrollPosByPlayer[i];
                    }
                    if (mScrollPosByPlayer[i].mUnk_08 < 0) {
                        mScrollPosByPlayer[i].mUnk_08 = 0;
                    }
                    if (mScrollPosByPlayer[i].mUnk_08 >= maxScrollPos) {
                        mScrollPosByPlayer[i].mUnk_08 = maxScrollPos;
                    }
                }
            }
            s32 isAllShrunk = 1;
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0 && mIsFinishedByPlayer[i] == 0 && mPlayers[i]->mRadius > 0) {
                    isAllShrunk = 0;
                    break;
                }
            }
            if (mEndFrames < 60 || isAllShrunk == 1) {
                mEndFrames++;
            }
            if (mEndFrames >= 90) {
                for (s32 i = 0; i < 4; i++) {
                    if ((data_02088854[i] & 2) != 0) {
                        s32 rank = 0;
                        if (mPlayers[i]->mIsFinished != 0) {
                            for (s32 j = 0; j < 4; j++) {
                                if ((data_02088854[j] & 2) != 0 && mPlayers[j]->mIsFinished != 0) {
                                    if (mElapsedFramesByPlayer[j] < mElapsedFramesByPlayer[i]) {
                                        rank++;
                                    }
                                }
                            }
                        } else {
                            for (s32 j = 0; j < 4; j++) {
                                if ((data_02088854[j] & 2) != 0) {
                                    if (mPlayers[j]->mIsFinished != 0) {
                                        rank++;
                                    } else if (mPlayers[j]->mPos.mUnk_08 < mPlayers[i]->mPos.mUnk_08) {
                                        rank++;
                                    }
                                }
                            }
                        }
                        mRankByPlayer[i] = rank;
                    }
                }
                for (s32 i = 0; i < 4; i++) {
                    if ((data_02088854[i] & 2) != 0) {
                        if (mPlayers[i]->mIsFinished != 0) {
                            mRankRows.SetRowRank((s16) mRankByPlayer[i], i);
                            mRankRows.SetRowValue(i, (s16) mElapsedFramesByPlayer[i]);
                        } else {
                            s32 travelledDistance = (mStartY - (mPlayers[i]->mPos.mUnk_08 >> 12)) / 8;
                            if (travelledDistance < 0) {
                                travelledDistance = 0;
                            }
                            mRankRows.SetRowRank((s16) mRankByPlayer[i], i);
                            mRankRows.mRows[i].mSecondValue = travelledDistance;
                            mRankRows.mRows[i].mHasSecondValue = 1;
                        }
                    }
                }
                RemoveButtonsOfKind(4);
                mRankRows.StartRanking();
                mState = 5;
            }
            break;
        }

        case 5:
            if (mRankRows.mIsRevealDone != 0) {
                SetKindLayer(1);
                if (IsAllTied()) {
                    func_ov129_020b91cc(12);
                } else {
                    func_ov129_020b91cc(GetRank(data_020887f0) + 21);
                }
                mState = 6;
            }
            break;

        case 6:
            break;
    }
    ResolvePlayerContacts();
    AdvanceDrifters();
    RefreshCamerasAndModelMatrices();
    RefreshRanks();
    return 1;
}

BOOL UnkStruct_02105e3c::IsAllTied() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mRankByPlayer[i] > 0) {
                return 0;
            }
        }
    }
    return 1;
}

s32 UnkStruct_02105e3c::GetRank(s32 playerIndex) {
    return mRankByPlayer[playerIndex];
}

void UnkStruct_02105e3c::RefreshRanks() {
    s32 finishedCount = 0;
    s32 maxRank = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0 && mPlayers[i]->mIsFinished != 0) {
            s32 rank = 0;
            finishedCount++;
            for (s32 j = 0; j < 4; j++) {
                if (mPlayers[j] != 0 && mPlayers[j]->mIsFinished != 0) {
                    if (mElapsedFramesByPlayer[i] > mElapsedFramesByPlayer[j]) {
                        rank++;
                    }
                }
            }
            mRankByPlayer[i] = rank;
            if (maxRank < rank) {
                maxRank = rank;
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0 && mPlayers[i]->mIsFinished == 0) {
            s32 unfinishedRank = finishedCount;
            for (s32 j = 0; j < 4; j++) {
                if (mPlayers[j] != 0 && mPlayers[j]->mIsFinished == 0) {
                    if (mPlayers[i]->mPos.mUnk_08 > mPlayers[j]->mPos.mUnk_08) {
                        unfinishedRank++;
                    }
                }
            }
            mRankByPlayer[i] = unfinishedRank;
            if (maxRank < unfinishedRank) {
                maxRank = unfinishedRank;
            }
        }
    }
}

s32 UnkStruct_02105e3c::DrawObject() {
    s32 localPlayerIndex;
    s32 f;
    mRankRows.DrawRows();
    mPieceCycleFrames++;
    if (mPieceCycleFrames >= 32) {
        mPieceCycleFrames = 0;
    }
    mMarkerCycleFrames++;
    if (mMarkerCycleFrames >= 60) {
        mMarkerCycleFrames = 0;
    }
    if (mState == 1) {
        if (mPlayers[data_020887f0] != 0 && mPlayers[data_020887f0]->mIsFinished == 0) {
            DrawEntriesOnLower(data_ov129_02120714[mRankByPlayer[data_020887f0]], 32, 32, -1, 0);
        }
    }
    f = data_020887f0;
    if (mPlayers[f] != 0) {
        if ((mMarkerCycleFrames >= 30 && mState == 0) || mState == 1) {
            Unk02105e3cB *ballPtr = mPlayers[data_020887f0];
            DrawEntryByIndex(f, (ballPtr->mPos.mUnk_04 - mScrollPosByPlayer[f].mUnk_04) >> 12,
                             ((ballPtr->mPos.mUnk_08 + ballPtr->mRadius - mScrollPosByPlayer[f].mUnk_08) >> 12) - 248,
                             -1, -1);
            DrawEntriesOnBoth(
                data_ov129_0211ea68[f], (mPlayers[f]->mPos.mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                ((mPlayers[f]->mPos.mUnk_08 + mPlayers[f]->mRadius - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) -
                    256,
                -1, 0);
        }
        DrawEntriesOnBoth(data_ov129_0211e988.mUnk_00, 240,
                          ((mPlayers[data_020887f0]->mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY) + 34,
                          -1, 0);
        s32 localPlayerIndexCopy = data_020887f0;
        DrawEntriesOnBoth(
            data_ov129_0211ea38[localPlayerIndexCopy], 228,
            ((mPlayers[localPlayerIndexCopy]->mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY) + 34, -1, 0);
    }
    for (s32 i = 0; i < 4; i++) {
        localPlayerIndex = data_020887f0;
        if (i != localPlayerIndex && mPlayers[i] != 0) {
            if (mState == 0 || mMarkerRemainingByPlayer[i] > 0) {
                Unk02105e3cB *otherBallPtr = ((const UnkStruct_02105e3c *) this)->mPlayers[i];
                DrawEntryByIndex(i, (otherBallPtr->mPos.mUnk_04 - mScrollPosByPlayer[localPlayerIndex].mUnk_04) >> 12,
                                 ((otherBallPtr->mPos.mUnk_08 - otherBallPtr->mRadius -
                                   mScrollPosByPlayer[localPlayerIndex].mUnk_08) >>
                                  12) -
                                     280,
                                 -1, -1);
            }
            DrawEntriesOnBoth(data_ov129_0211e988.mUnk_00, 240,
                              ((mPlayers[i]->mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY) + 34, -1, 0);
            DrawEntriesOnBoth(data_ov129_0211ea38[i], 228,
                              ((mPlayers[i]->mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY) + 34, -1, 0);
        }
    }
    DrawEntriesOnBoth(data_ov129_0211e988.mUnk_04, 240, 96, -1, 0);
    UnkStruct_02039208 lightVector(0, 0, -4088);
    lightVector.RotateYZ(-8192);
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            mPlayers[i]->DrawModel();
        }
    }
    WriteVisibleTileRows();
    for (s32 i = 0; i < 128; i++) {
        if (mPieceActive[i] == 1) {
            localPlayerIndex = data_020887f0;
            f = mPiecePos[i].mUnk_08;
            if (f >= mScrollPosByPlayer[data_020887f0].mUnk_08 - 0x20000) {
                if (f < mScrollPosByPlayer[localPlayerIndex].mUnk_08 + 0x1a0000 + (GetScreenGap() << 12)) {
                    if (mPieceKind[i] == 1) {
                        s32 imageIndex = (mPieceCycleFrames / 4) & 7;
                        if (mPieceTouched[i] == 1) {
                            imageIndex += 8;
                        }
                        DrawEntriesOnBoth(data_ov129_0211d6ac[imageIndex],
                                          (mPiecePos[i].mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                                          ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, -1);
                    } else if (mPieceKind[i] == 2) {
                        mPieceSequences[i].func_ov130_021257a8(
                            (mPiecePos[i].mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                            ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272);
                    } else {
                        DrawEntriesOnBoth(data_ov129_02120700,
                                          (mPiecePos[i].mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                                          ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, 2);
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mDecorActive[i] == 1) {
            localPlayerIndex = data_020887f0;
            f = mDecorPos[i].mUnk_08;
            if (f >= mScrollPosByPlayer[data_020887f0].mUnk_08 - 0x40000) {
                if (f < mScrollPosByPlayer[localPlayerIndex].mUnk_08 + 0x1c0000 + (GetScreenGap() << 12)) {
                    switch (mDecorKind[i]) {
                        case 0:
                        case 1:
                        case 2:
                            DrawEntriesOnBoth(data_ov129_0211e64c,
                                              (mDecorPos[i].mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                                              ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, 1);
                            break;
                        case 3: {
                            s32 decorColumn = mDecorPos[i].mUnk_04;
                            DrawEntriesOnBoth(data_ov129_0211e5b4[decorColumn < 0x80000 ? 1 : 0],
                                              (decorColumn - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                                              ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, 1);
                            break;
                        }
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            DrawEntriesOnBoth(
                data_ov129_0211e56c, (mPlayers[i]->mStartPos.mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                ((mPlayers[i]->mStartPos.mUnk_08 - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, 2);
        }
    }
    s32 countdownFrames = mCountdownRemaining;
    if (countdownFrames <= 240 && countdownFrames > 60) {
        s32 countdownDigit = countdownFrames / 60;
        if (countdownDigit >= 4) {
            countdownDigit = 3;
        }
        DrawFourDigitNumberWithMatrix(128, 96, countdownDigit, -1, -1, 2048, 0, 0);
    } else if (mState == 1 || mState == 2 || (mState == 3 && mUnk_f38 > 0) || (mState == 4 && mEndFrames <= 60)) {
        s32 framesRemaining = mFramesRemaining;
        s32 secondsWhole = framesRemaining / 60;
        s32 hundredths = framesRemaining % 60 * 100 / 60;
        s32 digitRow;
        if (mTimerSlideRemaining < 600) {
            digitRow = 12;
        } else if (mTimerSlideRemaining >= 630) {
            digitRow = -260;
        } else {
            digitRow = (600 - mTimerSlideRemaining) * 272 / 30 + 12;
        }
        DrawNumberByDivision(132, digitRow, secondsWhole, -1, -1, 1, 0);
        DrawNumberByDivision(156, digitRow, hundredths / 10, -1, -1, 1, 0);
        s32 lastDigit = hundredths % 10;
        if (lastDigit == 5 || lastDigit == 0) {
            DrawNumberByDivision(172, digitRow, lastDigit, -1, -1, 1, 0);
        } else {
            DrawNumberByDivision(172, digitRow, lastDigit + 1, -1, -1, 1, 0);
        }
        DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[3], 92, digitRow, 0);
        DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[26], 144, digitRow, 0);
    }
    DrawDrifters();
    return 1;
}

void UnkStruct_02105e3c::ResetGame() {
    mStartY = 0x2fc0;
    mFinishY = 400;
    mRowCount = 768;
    reg_GX_POWCNT &= ~0x8000;
    mMainOnBottom = 1;
    SetScreenGap(80);
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            mPlayers[i]->ResetToStartPos();
            mIsFinishedByPlayer[i] = 0;
            mElapsedFramesByPlayer[i] = 0;
            s32 startRow = mPlayers[i]->mPos.mUnk_08;
            mScrollPosByPlayer[i].mUnk_04 = 0;
            mScrollPosByPlayer[i].mUnk_08 = startRow - 0x190000;
            mMarkerRemainingByPlayer[i] = 0;
        }
    }
    mFramesRemaining = 3600;
    if (gCurrentCameraIndex == 0) {
        func_02023b94(256, (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272);
        func_02023b80(0, (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272);
        reg_G2_BG2OFS = (((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 0x100;
        reg_G2_BG3OFS = ((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    } else {
        func_02023b94(0, mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12);
        func_02023b80(0, mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12);
        reg_G2_BG2OFS = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
        reg_G2_BG3OFS = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
    }
    RefreshCamerasAndModelMatrices();
    mTimerSlideRemaining = 3600;
    mState = 0;
    ResetDrifters();
    mCountdownRemaining = 241;
    mEndFrames = 0;
    mPieceCycleFrames = 0;
    mMarkerCycleFrames = 0;
    mUnk_f38 = 0;
    mFinishedCount = 0;
    for (s32 i = 0; i < 4; i++) {
        mRankByPlayer[i] = i;
    }
}

void UnkStruct_02105e3c::ResetMapPiecesAndDecor() {
    for (s32 i = 0; i < 128; i++) {
        mPieceActive[i] = 0;
        mPieceIsRemoved[i] = 0;
        mPieceKind[i] = 0;
        mPieceTouched[i] = 0;
        mPieceSequences[i].func_ov130_02125a7c(data_ov129_0211e678, 2, 1, 1, 1);
        mPieceSequences[i].mUnk_31 = 0;
        mPieceSequences[i].mUnk_28 = GetScreenGap();
        mPieceSequences[i].func_ov130_02125760(0);
    }
    for (s32 i = 0; i < 128; i++) {
        mDecorActive[i] = 0;
    }
    mFinishCenterX = 0;
    s32 leftWall = 2;
    s32 rightWall = 13;
    s32 leftSlope = 0;
    s32 rightSlope = 0;
    s32 row = mRowCount - 1;
    s32 prevLeftSlope;
    s32 prevRightSlope;
    s32 pieceCooldown = 18;
    for (; row >= 0; row--) {
        prevLeftSlope = leftSlope;
        prevRightSlope = rightSlope;
        leftSlope = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15;
        rightSlope = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15;
        if (row >= mRowCount - 8) {
            leftSlope = 0;
            rightSlope = 0;
        } else if (row <= mFinishY / 16) {
            leftSlope = 0;
            rightSlope = 0;
        } else {
            s32 gapWidth = rightWall - leftWall;
            if (gapWidth <= 11) {
                if (leftSlope == 1) {
                    leftSlope = 0;
                }
                if (rightSlope == 1) {
                    rightSlope = 0;
                }
            } else if (gapWidth == 12 && leftSlope == 1 && rightSlope == 1) {
                leftSlope = 0;
                rightSlope = 0;
            } else if (gapWidth >= 14) {
                if (leftSlope == 2) {
                    leftSlope = 0;
                }
                if (rightSlope == 2) {
                    rightSlope = 0;
                }
            } else if (gapWidth == 13 && leftSlope == 2 && rightSlope == 2) {
                leftSlope = 0;
                rightSlope = 0;
            }
        }
        switch (leftSlope) {
            case 0:
                break;
            case 1:
                if (prevLeftSlope == 2) {
                    leftSlope = 0;
                } else if (leftWall >= 6) {
                    if (prevLeftSlope == 0) {
                        leftSlope = 2;
                        leftWall--;
                    } else {
                        leftSlope = 0;
                    }
                }
                break;
            case 2:
                if (prevLeftSlope == 1) {
                    leftSlope = 0;
                } else if (leftWall < 1) {
                    if (prevLeftSlope == 0) {
                        leftSlope = 1;
                    } else {
                        leftSlope = 0;
                    }
                } else {
                    leftWall--;
                }
                break;
            default:
                leftSlope = 0;
                break;
        }
        switch (rightSlope) {
            case 0:
                break;
            case 1:
                if (prevRightSlope == 2) {
                    rightSlope = 0;
                } else if (rightWall <= 10) {
                    if (prevRightSlope == 0) {
                        rightSlope = 2;
                        rightWall++;
                    } else {
                        rightSlope = 0;
                    }
                }
                break;
            case 2:
                if (prevRightSlope == 1) {
                    rightSlope = 0;
                } else if (rightWall >= 15) {
                    if (prevRightSlope == 0) {
                        rightSlope = 1;
                    } else {
                        rightSlope = 0;
                    }
                } else {
                    rightWall++;
                }
                break;
            default:
                rightSlope = 0;
                break;
        }
        for (s32 i = 0; i < leftWall; i++) {
            mTileKinds[i][row] = 1;
        }
        switch (leftSlope) {
            case 0:
                mTileKinds[leftWall][row] = 2;
                mTileKinds[leftWall + 1][row] = 0;
                break;
            case 1:
                mTileKinds[leftWall][row] = 3;
                mTileKinds[leftWall + 1][row] = 4;
                break;
            case 2:
                mTileKinds[leftWall][row] = 5;
                mTileKinds[leftWall + 1][row] = 6;
                break;
        }
        for (s32 i = leftWall + 2; i < rightWall - 1; i++) {
            mTileKinds[i][row] = 0;
        }
        switch (rightSlope) {
            case 0:
                mTileKinds[rightWall - 1][row] = 0;
                mTileKinds[rightWall][row] = 7;
                break;
            case 1:
                mTileKinds[rightWall - 1][row] = 8;
                mTileKinds[rightWall][row] = 9;
                break;
            case 2:
                mTileKinds[rightWall - 1][row] = 10;
                mTileKinds[rightWall][row] = 11;
                break;
        }
        for (s32 i = rightWall + 1; i < 16; i++) {
            mTileKinds[i][row] = 1;
        }
        if (leftSlope == 1) {
            leftWall++;
        }
        if (rightSlope == 1) {
            rightWall--;
        }
        if (row == mFinishY / 16 - 1) {
            mFinishCenterX = ((rightWall + leftWall + 1) * 16 / 2) << 12;
        }
        if (row > mFinishY / 16 + 17) {
            if (pieceCooldown > 0) {
                pieceCooldown--;
            } else {
                if (rightWall - leftWall >= 13) {
                    if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15) == 0) {
                        s32 pieceColumn =
                            leftWall +
                            ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * (rightWall - leftWall - 3) >> 15) + 2;
                        mTileKinds[pieceColumn][row] = 12;
                        pieceCooldown = 16;
                        for (s32 i = 0; i < 128; i++) {
                            if (mPieceActive[i] == 0) {
                                mPiecePos[i].mUnk_04 = (pieceColumn * 16 + 8) << 12;
                                mPiecePos[i].mUnk_08 = (row * 16 + 8) << 12;
                                mPieceActive[i] = 1;
                                break;
                            }
                        }
                    }
                } else if (rightWall - leftWall >= 10) {
                    if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15) == 0) {
                        s32 sidePieceColumn;
                        if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) == 0) {
                            sidePieceColumn = leftWall + 2;
                        } else {
                            sidePieceColumn = rightWall - 2;
                        }
                        mTileKinds[sidePieceColumn][row] = 12;
                        pieceCooldown = 16;
                        for (s32 i = 0; i < 128; i++) {
                            if (mPieceActive[i] == 0) {
                                mPiecePos[i].mUnk_04 = (sidePieceColumn * 16 + 8) << 12;
                                mPiecePos[i].mUnk_08 = (row * 16 + 8) << 12;
                                mPieceActive[i] = 1;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mPieceActive[i] == 1) {
            if (mPiecePos[i].mUnk_08 < (mRowCount << 16) / 2) {
                s32 removableRoll = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15;
                if (removableRoll <= 1) {
                    mPieceKind[i] = 2;
                }
            } else if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) == 0) {
                mPieceKind[i] = 2;
            }
        }
    }
    for (s32 i = mFinishY / 16 - 1; i <= mFinishY / 16; i++) {
        for (s32 pieceColumn = 0; pieceColumn < 16; pieceColumn++) {
            u16 tileKind = mTileKinds[pieceColumn][i];
            if (tileKind == 0) {
                mTileKinds[pieceColumn][i] = 13;
            } else if (tileKind == 2) {
                mTileKinds[pieceColumn][i] = 14;
            } else if (tileKind == 7) {
                mTileKinds[pieceColumn][i] = 15;
            }
        }
    }
    s32 decorCount = 0;
    s32 i;
    for (i = mRowCount - 1; i >= 0; i--) {
        for (s32 pieceColumn = 0; pieceColumn < 16; pieceColumn++) {
            if (mTileKinds[pieceColumn][i] == 1) {
                s32 decorRoll = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15;
                if (decorRoll < 4) {
                    mTileKinds[pieceColumn][i] = decorRoll + 29;
                } else if (decorRoll == 4) {
                    if (decorCount < 128) {
                        mDecorPos[decorCount].mUnk_04 = (pieceColumn * 16 + 8) << 12;
                        mDecorPos[decorCount].mUnk_08 = (i * 16 + 8) << 12;
                        mDecorActive[decorCount] = 1;
                        mDecorKind[decorCount] = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15;
                        decorCount++;
                    }
                }
            }
        }
    }
}

const u16 gMultiTileEntries[33][4] = {
    0xf200, 0xf200, 0xf200, 0xf200, 0xf3c0, 0xf3c1, 0xf3e0, 0xf3e1, 0xf3c3, 0xf3c4, 0xf3e3, 0xf3e4, 0xf363, 0xf364,
    0xf383, 0xf384, 0xf366, 0xf367, 0xf386, 0xf387, 0xf303, 0xf304, 0xf323, 0xf324, 0xf306, 0xf307, 0xf326, 0xf327,
    0xf3cc, 0xf3cd, 0xf3ec, 0xf3ed, 0xf369, 0xf36a, 0xf389, 0xf38a, 0xf36c, 0xf36d, 0xf38c, 0xf38d, 0xf309, 0xf30a,
    0xf329, 0xf32a, 0xf30c, 0xf30d, 0xf32c, 0xf32d, 0xf3c6, 0xf3c7, 0xf3e6, 0xf3e7, 0xf38e, 0xf38f, 0xf3ae, 0xf3af,
    0xf30f, 0xf310, 0xf32f, 0xf330, 0xf312, 0xf313, 0xf332, 0xf333, 0xf3d2, 0xf3d3, 0xf3f2, 0xf3f3, 0xf3d5, 0xf3d6,
    0xf3f5, 0xf3f6, 0xf375, 0xf376, 0xf395, 0xf396, 0xf378, 0xf379, 0xf398, 0xf399, 0xf315, 0xf316, 0xf335, 0xf336,
    0xf318, 0xf319, 0xf338, 0xf339, 0xf3de, 0xf3df, 0xf3fe, 0xf3ff, 0xf37b, 0xf37c, 0xf39b, 0xf39c, 0xf37e, 0xf37f,
    0xf39e, 0xf39f, 0xf31b, 0xf31c, 0xf33b, 0xf33c, 0xf31e, 0xf31f, 0xf33e, 0xf33f, 0xf3d5, 0xf38f, 0xf3f5, 0xf3af,
    0xf38e, 0xf3df, 0xf3ae, 0xf3ff, 0xf240, 0xf241, 0xf260, 0xf261, 0xf243, 0xf244, 0xf263, 0xf264, 0xf2a0, 0xf2a1,
    0xf2c0, 0xf2c1, 0xf2a3, 0xf2a4, 0xf2c3, 0xf2c4};

static inline void func_ov129_0210302c_inline(Camera *p, s32 a, s32 b, s32 c) {
    p->mCamTarget.x = a;
    p->mCamTarget.y = b;
    p->mCamTarget.z = c;
}

static inline void func_ov129_0210302c_inline2(Camera *p, s32 a, s32 b, s32 c) {
    p->mCamPos.x = a;
    p->mCamPos.y = b;
    p->mCamPos.z = c;
}

static inline void func_ov129_021030ec_inline(UnkStruct_020391e8 &a, const UnkStruct_020391e8 &b) {
    a.mUnk_04 += b.mUnk_04;
    a.mUnk_08 += b.mUnk_08;
}

static inline void func_ov129_021030ec_inline2(UnkStruct_020391e8 &a, const UnkStruct_020391e8 &b) {
    a.mUnk_04 -= b.mUnk_04;
    a.mUnk_08 -= b.mUnk_08;
}

void UnkStruct_02105e3c::WriteTileRow(s32 row, s32 half) {
    if (half == 1) {
        s32 rowOffset = row & 15;
        rowOffset <<= 6;
        for (s32 i = 0; i < 16; i++) {
            u16 tileKind = mTileKinds[i][row];
            u16 *entryPtr = &mScreenEntryBuffer[rowOffset + i * 2];
            MIi_CpuClear16(gMultiTileEntries[tileKind][0], entryPtr, 2);
            MIi_CpuClear16(gMultiTileEntries[tileKind][1], entryPtr + 1, 2);
            MIi_CpuClear16(gMultiTileEntries[tileKind][2], entryPtr + 32, 2);
            MIi_CpuClear16(gMultiTileEntries[tileKind][3], entryPtr + 33, 2);
        }
    } else {
        s32 secondRowOffset = row & 15;
        secondRowOffset <<= 6;
        secondRowOffset += 0x400;
        for (s32 i = 0; i < 16; i++) {
            u16 secondTileKind = mTileKinds[i][row];
            u16 *secondEntryPtr = &mScreenEntryBuffer[secondRowOffset + i * 2];
            MIi_CpuClear16(gMultiTileEntries[secondTileKind][0], secondEntryPtr, 2);
            MIi_CpuClear16(gMultiTileEntries[secondTileKind][1], secondEntryPtr + 1, 2);
            MIi_CpuClear16(gMultiTileEntries[secondTileKind][2], secondEntryPtr + 32, 2);
            MIi_CpuClear16(gMultiTileEntries[secondTileKind][3], secondEntryPtr + 33, 2);
        }
    }
}

void UnkStruct_02105e3c::WriteVisibleTileRows() {
    s32 half = 1;
    s32 firstRow = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) / 16 - 2;
    if (firstRow < 0) {
        firstRow = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        WriteTileRow(firstRow, half);
        firstRow++;
    }
    s32 passCount = 0;
    s32 secondRow = ((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) / 16 - 2;
    s32 secondHalf = 0;
    for (; passCount < 16; passCount++) {
        if (secondRow >= mRowCount) {
            return;
        }
        WriteTileRow(secondRow, secondHalf);
        secondRow++;
    }
}

void UnkStruct_02105e3c::WriteScreenEntryBuffer() {
    MIi_CpuCopy16(mScreenEntryBuffer, G2_GetBG2ScrPtr(), 0x1000);
}

void UnkStruct_02105e3c::ResolvePlayerContacts() {
    for (s32 i = 0; i < 4; i++) {
        Unk02105e3cB *ballPtr = mPlayers[i];
        if (ballPtr != 0) {
            if (ballPtr->mContactTimer > 0) {
                ballPtr->mContactTimer--;
            }
        }
    }
    s32 b = 0;
    s32 c = 0;
    s32 d = 0x800;
    s32 collisionCooldown = 10;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Unk02105e3cB *pairFirstPtr = mPlayers[i];
            if (pairFirstPtr->mContactTimer <= 0 && pairFirstPtr->mIsFinished == 0) {
                s32 firstReach = pairFirstPtr->mRadius * 5 / 4;
                s32 firstReachSquared = (s32) (((s64) firstReach * firstReach + 0x800) >> 12);
                for (s32 otherIndex = i + 1; otherIndex < 4; otherIndex++) {
                    if ((data_02088854[otherIndex] & 2) != 0) {
                        if (mPlayers[otherIndex]->mContactTimer <= 0 && mPlayers[otherIndex]->mIsFinished == 0) {
                            s32 secondReach = mPlayers[otherIndex]->mRadius * 5 / 4;
                            s32 secondReachSquared = (s32) (((s64) secondReach * secondReach + 0x800) >> 12);
                            UnkStruct_020391e8 offset;
                            Unk02105e3cB *pairSecondPtr = mPlayers[otherIndex];
                            Unk02105e3cB *firstBallPtr = mPlayers[i];
                            offset.func_ov000_020a8de8_inline(firstBallPtr->mPos.mUnk_04 - pairSecondPtr->mPos.mUnk_04,
                                                              firstBallPtr->mPos.mUnk_08 - pairSecondPtr->mPos.mUnk_08);
                            if (offset.ComputeLengthSquared() < firstReachSquared + secondReachSquared) {
                                UnkStruct_020391e8 firstVelocity;
                                UnkStruct_020391e8 secondVelocity;
                                firstVelocity = mPlayers[i]->mVelocity;
                                secondVelocity = mPlayers[otherIndex]->mVelocity;
                                s32 firstSpeed = firstVelocity.ComputeLength();
                                s32 secondSpeed = secondVelocity.ComputeLength();
                                if (firstVelocity.TryNormalize() == 0) {
                                    firstVelocity.mUnk_04 = b;
                                    firstVelocity.mUnk_08 = b;
                                } else {
                                    firstVelocity.MultiplyInPlace(FX_Div(firstReachSquared, secondReachSquared));
                                    firstVelocity.MultiplyInPlace(firstSpeed);
                                }
                                if (secondVelocity.TryNormalize() == 0) {
                                    secondVelocity.mUnk_04 = c;
                                    secondVelocity.mUnk_08 = c;
                                } else {
                                    secondVelocity.MultiplyInPlace(FX_Div(secondReachSquared, firstReachSquared));
                                    secondVelocity.MultiplyInPlace(secondSpeed);
                                }
                                s16 angle = func_02043b6c(offset.mUnk_08, offset.mUnk_04);
                                s32 negatedAngle = -angle;
                                firstVelocity.Rotate(negatedAngle);
                                secondVelocity.Rotate(negatedAngle);
                                s32 pairSecondPtr = firstVelocity.mUnk_04;
                                firstVelocity.mUnk_04 = secondVelocity.mUnk_04;
                                secondVelocity.mUnk_04 = pairSecondPtr;
                                firstVelocity.Rotate(angle);
                                secondVelocity.Rotate(angle);
                                if (offset.TryNormalize() != 0) {
                                    offset.MultiplyInPlace(d);
                                    func_ov129_021030ec_inline(firstVelocity, offset);
                                    func_ov129_021030ec_inline2(secondVelocity, offset);
                                }
                                if (mPlayers[i]->mPos.mUnk_08 < mPlayers[otherIndex]->mPos.mUnk_08) {
                                    if (mPlayers[i]->mPos.mUnk_04 < mPlayers[otherIndex]->mPos.mUnk_04) {
                                        firstVelocity.mUnk_04 -= 0x1000;
                                    } else {
                                        firstVelocity.mUnk_04 += 0x1000;
                                    }
                                    secondVelocity.mUnk_08 -= 0x1000;
                                } else {
                                    if (mPlayers[otherIndex]->mPos.mUnk_04 < mPlayers[i]->mPos.mUnk_04) {
                                        secondVelocity.mUnk_04 -= 0x1000;
                                    } else {
                                        secondVelocity.mUnk_04 += 0x1000;
                                    }
                                    firstVelocity.mUnk_08 -= 0x1000;
                                }
                                Unk02105e3cB *ballToUpdate = mPlayers[i];
                                ballToUpdate->mVelocity.mUnk_04 = firstVelocity.mUnk_04;
                                ballToUpdate->mVelocity.mUnk_08 = firstVelocity.mUnk_08;
                                ballToUpdate->mContactTimer = collisionCooldown;
                                ballToUpdate = mPlayers[otherIndex];
                                ballToUpdate->mVelocity.mUnk_04 = secondVelocity.mUnk_04;
                                ballToUpdate->mVelocity.mUnk_08 = secondVelocity.mUnk_08;
                                ballToUpdate->mContactTimer = collisionCooldown;
                                mPlayers[i]->ShrinkRadiusWithBurst(secondSpeed, &mPlayers[i]->mPos);
                                mPlayers[otherIndex]->ShrinkRadiusWithBurst(firstSpeed, &mPlayers[otherIndex]->mPos);
                            }
                        }
                    }
                }
            }
        }
    }
}

void UnkStruct_02105e3c::RefreshCamerasAndModelMatrices() {
    s32 cameraDepth = FX_Div(0xc0000, data_02080304[0x80]);
    func_ov129_0210302c_inline(gFirstCamera, 0, -0x60000, 0);
    func_ov129_0210302c_inline2(gFirstCamera, 0, 0, cameraDepth);
    gFirstCamera->mFovAngle = 0x200;
    func_ov129_0210302c_inline(gSecondCamera, 0, 0xb0000, 0);
    func_ov129_0210302c_inline2(gSecondCamera, 0, 0, cameraDepth);
    gSecondCamera->mFovAngle = 0x200;
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            mPlayers[i]->RefreshModelMatrix();
        }
    }
}

void UnkStruct_02105e3c::StartSoundByVerticalDistance(s32 soundId, s32 *positionPtr) {
    UnkStruct_020391e8 offset = ComputePairDifference(&mPlayers[data_020887f0]->mPos, positionPtr + 1);
    offset.mUnk_04 = 0;
    s32 volume = 127 - offset.ComputeLength() / 16384;
    if (volume <= 0) {
        return;
    }
    func_ov130_02123230(soundId, positionPtr[1], volume);
}
