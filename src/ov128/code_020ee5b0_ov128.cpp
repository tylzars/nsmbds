#include "autoload_2/data_02080304.h"
#include "ov128/code_020ee5b0_ov128.h"
#include "ov128/code_020eeeec_ov128.h"
#include "ov128/code_020f31d8_ov128.h"
#include "ov128/code_020f2db4_ov128.h"
#include "ov128/code_020f1c60_ov128.h"
#include "ov128/code_020f10ec_ov128.h"
#include "ov128/code_020f0a8c_ov128.h"
#include "ov128/code_020f075c_ov128.h"
#include "ov128/code_020efe70_ov128.h"
#include "ov128/code_020ef914_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02021d78.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_020580c4.h"
#include "code_02067258.h"
#include "code_01ffc968.h"

static inline void func_ov128_020efb20_inline(void *p, u16 v, u32 n) {
    MIi_CpuClear16(v, p, n);
}

UnkStruct_020ee5b0 *func_ov128_020f31ac(void) {
    return new UnkStruct_020ee5b0();
}

typedef struct Unk02100828 {
    /* 00 */ UnkStruct_020ee5b0 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk02100828;

s32 data_ov128_02100810[2] = {31, 47};

Unk02100828 data_ov128_02100828 = {func_ov128_020f31ac, 347, 347, 1, 9, data_ov128_02100810};

Unk020ee5b0Fn gDrifterStateAdvanceFuncs[3] = {&UnkStruct_020ee5b0::AdvanceToRandomState,
                                              &UnkStruct_020ee5b0::AdvanceFastSteps,
                                              &UnkStruct_020ee5b0::AdvanceSlowAndVerticalSteps};

const s32 gDrifterNextState[2] = {1, 2};

Unk020ee5b0Fn gDrifterFastStepAdvanceFuncs[4] = {
    &UnkStruct_020ee5b0::AdvanceFastPauseThenRandomStep, &UnkStruct_020ee5b0::AdvanceFastRightThenBrake,
    &UnkStruct_020ee5b0::AdvanceFastLeftThenBrake, &UnkStruct_020ee5b0::AdvanceFastBrake};

const u8 gDrifterSlowNextStep[4] = {1, 2, 0, 0};

Unk020ee5b0Fn gDrifterSlowStepAdvanceFuncs[4] = {
    &UnkStruct_020ee5b0::AdvanceSlowPauseThenRandomStep, &UnkStruct_020ee5b0::AdvanceSlowRightThenBrake,
    &UnkStruct_020ee5b0::AdvanceSlowLeftThenBrake, &UnkStruct_020ee5b0::AdvanceSlowBrake};

const u8 gDrifterFastNextStep[4] = {1, 2, 0, 0};

Unk020ee5b0Fn gDrifterVerticalStepAdvanceFuncs[3] = {&UnkStruct_020ee5b0::AdvanceVerticalToRandomTarget,
                                                     &UnkStruct_020ee5b0::AdvanceVerticalToTarget,
                                                     &UnkStruct_020ee5b0::AdvanceVerticalRemainingThenLower};

const Unk020fbc28 gTileEntries[33] = {
    {61952, 61952, 61952, 61952}, {62400, 62401, 62432, 62433}, {62403, 62404, 62435, 62436},
    {62307, 62308, 62339, 62340}, {62310, 62311, 62342, 62343}, {62211, 62212, 62243, 62244},
    {62214, 62215, 62246, 62247}, {62412, 62413, 62444, 62445}, {62313, 62314, 62345, 62346},
    {62316, 62317, 62348, 62349}, {62217, 62218, 62249, 62250}, {62220, 62221, 62252, 62253},
    {62406, 62407, 62438, 62439}, {62350, 62351, 62382, 62383}, {62223, 62224, 62255, 62256},
    {62226, 62227, 62258, 62259}, {62418, 62419, 62450, 62451}, {62421, 62422, 62453, 62454},
    {62325, 62326, 62357, 62358}, {62328, 62329, 62360, 62361}, {62229, 62230, 62261, 62262},
    {62232, 62233, 62264, 62265}, {62430, 62431, 62462, 62463}, {62331, 62332, 62363, 62364},
    {62334, 62335, 62366, 62367}, {62235, 62236, 62267, 62268}, {62238, 62239, 62270, 62271},
    {62421, 62351, 62453, 62383}, {62350, 62431, 62382, 62463}, {62016, 62017, 62048, 62049},
    {62019, 62020, 62051, 62052}, {62112, 62113, 62144, 62145}, {62115, 62116, 62147, 62148},
};

void UnkStruct_020ee5b0::ResetDrifters() {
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
        mDrifters[i].mPosX = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) << 15;
        mDrifters[i].mPosY = mScrollPos.mUnk_08 - 0x8000 +
                             (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 24 >> 15) << 15);
        mDrifters[i].mIsActive = 1;
        mDrifters[i].mIsVisible = 1;
        mDrifters[i].mState = 0;
        mDrifters[i].mHorizontalStep = 0;
        mDrifters[i].mFirstImage = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15;
        u8 v1 = mDrifters[i].mFirstImage + ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15) + 1;
        if (v1 >= 5) {
            v1 -= 5;
        }
        mDrifters[i].mSecondImage = v1;
        mDrifters[i].mPauseRemaining = 0;
    }
}

void UnkStruct_020ee5b0::AdvanceDrifters() {
    for (s32 i = 0; i < 50; i++) {
        if (mDrifters[i].mIsActive != 0) {
            (this->*gDrifterStateAdvanceFuncs[mDrifters[i].mState])(i);
            if (mDrifters[i].mPosY - mScrollPos.mUnk_08 >> 12 >= 200) {
                mDrifters[i].mPosX = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) << 15;
                mDrifters[i].mPosY = mScrollPos.mUnk_08 - 0x8000;
                mDrifters[i].mHorizontalStep = 0;
                mDrifters[i].mState = 0;
                mDrifters[i].mVerticalStep = 0;
            }
        }
    }
}

void UnkStruct_020ee5b0::AdvanceToRandomState(s32 drifterIndex) {
    u32 randomValue = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
    s32 tableIndex = 0;
    if (randomValue == 5) {
        tableIndex = 1;
    }
    mDrifters[drifterIndex].mState = gDrifterNextState[tableIndex];
    mDrifters[drifterIndex].mHorizontalStep = 0;
}

void UnkStruct_020ee5b0::AdvanceFastSteps(s32 drifterIndex) {
    (this->*gDrifterFastStepAdvanceFuncs[mDrifters[drifterIndex].mHorizontalStep])(drifterIndex);
}

void UnkStruct_020ee5b0::AdvanceFastPauseThenRandomStep(s32 drifterIndex) {
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
    } else {
        mDrifters[drifterIndex].mVelocityX = 0;
        mDrifters[drifterIndex].mVelocityY =
            (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) << 4) + 1536;
        mDrifters[drifterIndex].mHorizontalStep =
            gDrifterFastNextStep[(AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
        mDrifters[drifterIndex].mPauseRemaining =
            (u8) ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15);
        mDrifters[drifterIndex].mRunRemaining =
            (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 48 >> 15) + 48);
    }
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020ee5b0::AdvanceFastRightThenBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX < 1024) {
        mDrifters[drifterIndex].mVelocityX += 32;
        if (mDrifters[drifterIndex].mVelocityX >= 1024) {
            mDrifters[drifterIndex].mVelocityX = 1024;
        }
    }
    if (mDrifters[drifterIndex].mRunRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
    } else {
        mDrifters[drifterIndex].mHorizontalStep = 3;
    }
}

void UnkStruct_020ee5b0::AdvanceFastLeftThenBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX > -1024) {
        mDrifters[drifterIndex].mVelocityX -= 32;
        if (mDrifters[drifterIndex].mVelocityX <= -1024) {
            mDrifters[drifterIndex].mVelocityX = 1024;
        }
    }
    if (mDrifters[drifterIndex].mRunRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
    } else {
        mDrifters[drifterIndex].mHorizontalStep = 3;
    }
}

void UnkStruct_020ee5b0::AdvanceFastBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mVelocityX > 0) {
        mDrifters[drifterIndex].mVelocityX -= 32;
        if ((s16) mDrifters[drifterIndex].mVelocityX < 0) {
            mDrifters[drifterIndex].mVelocityX = 0;
        }
    } else if (mDrifters[drifterIndex].mVelocityX < 0) {
        mDrifters[drifterIndex].mVelocityX += 32;
        if (mDrifters[drifterIndex].mVelocityX > 0) {
            mDrifters[drifterIndex].mVelocityX = 0;
        }
    } else {
        mDrifters[drifterIndex].mHorizontalStep = 0;
    }
}

void UnkStruct_020ee5b0::AdvanceSlowAndVerticalSteps(s32 drifterIndex) {
    (this->*gDrifterSlowStepAdvanceFuncs[mDrifters[drifterIndex].mHorizontalStep])(drifterIndex);
    (this->*gDrifterVerticalStepAdvanceFuncs[mDrifters[drifterIndex].mVerticalStep])(drifterIndex);
}

void UnkStruct_020ee5b0::AdvanceSlowPauseThenRandomStep(s32 drifterIndex) {
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
    } else {
        mDrifters[drifterIndex].mVelocityX = 0;
        mDrifters[drifterIndex].mHorizontalStep =
            gDrifterSlowNextStep[(AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
        mDrifters[drifterIndex].mPauseRemaining =
            (u8) ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15);
        mDrifters[drifterIndex].mRunRemaining =
            (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 64 >> 15) + 96);
    }
}

void UnkStruct_020ee5b0::AdvanceSlowRightThenBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX < 768) {
        mDrifters[drifterIndex].mVelocityX += 8;
        if (mDrifters[drifterIndex].mVelocityX >= 768) {
            mDrifters[drifterIndex].mVelocityX = 768;
        }
    }
    if (mDrifters[drifterIndex].mRunRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
    } else {
        mDrifters[drifterIndex].mHorizontalStep = 3;
        mDrifters[drifterIndex].mRunRemaining =
            (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::AdvanceSlowLeftThenBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mPauseRemaining--;
        if ((s16) mDrifters[drifterIndex].mPauseRemaining < 0) {
            mDrifters[drifterIndex].mPauseRemaining = 0;
        }
        return;
    }
    if (mDrifters[drifterIndex].mVelocityX > -768) {
        mDrifters[drifterIndex].mVelocityX -= 8;
        if (mDrifters[drifterIndex].mVelocityX <= -768) {
            mDrifters[drifterIndex].mVelocityX = 768;
        }
    }
    if (mDrifters[drifterIndex].mRunRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
    } else {
        mDrifters[drifterIndex].mHorizontalStep = 3;
        mDrifters[drifterIndex].mRunRemaining =
            (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::AdvanceSlowBrake(s32 drifterIndex) {
    mDrifters[drifterIndex].mPosX += mDrifters[drifterIndex].mVelocityX;
    mDrifters[drifterIndex].mPosY += mDrifters[drifterIndex].mVelocityY;
    if (mDrifters[drifterIndex].mPauseRemaining != 0) {
        mDrifters[drifterIndex].mRunRemaining--;
        if ((s16) mDrifters[drifterIndex].mRunRemaining < 0) {
            mDrifters[drifterIndex].mRunRemaining = 0;
        }
    } else if (mDrifters[drifterIndex].mVelocityX > 0) {
        mDrifters[drifterIndex].mVelocityX -= 8;
        if ((s16) mDrifters[drifterIndex].mVelocityX < 0) {
            mDrifters[drifterIndex].mVelocityX = 0;
        }
    } else if (mDrifters[drifterIndex].mVelocityX < 0) {
        mDrifters[drifterIndex].mVelocityX += 8;
        if (mDrifters[drifterIndex].mVelocityX > 0) {
            mDrifters[drifterIndex].mVelocityX = 0;
        }
    } else {
        mDrifters[drifterIndex].mHorizontalStep = 0;
    }
}

void UnkStruct_020ee5b0::AdvanceVerticalToRandomTarget(s32 drifterIndex) {
    mDrifters[drifterIndex].mVelocityY = 0;
    mDrifters[drifterIndex].mTargetVelocityY =
        (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) << 4) + 768;
    mDrifters[drifterIndex].mVerticalStep = 1;
    mDrifters[drifterIndex].mVerticalRemaining =
        (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_020ee5b0::AdvanceVerticalToTarget(s32 drifterIndex) {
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
    } else {
        mDrifters[drifterIndex].mVerticalStep = 2;
        mDrifters[drifterIndex].mVerticalRemaining =
            (u8) (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::AdvanceVerticalRemainingThenLower(s32 drifterIndex) {
    if (mDrifters[drifterIndex].mVerticalRemaining != 0) {
        mDrifters[drifterIndex].mVerticalRemaining--;
        if ((s16) mDrifters[drifterIndex].mVerticalRemaining < 0) {
            mDrifters[drifterIndex].mVerticalRemaining = 0;
        }
    } else if (mDrifters[drifterIndex].mVelocityY > 256) {
        mDrifters[drifterIndex].mVelocityY -= 16;
        if ((s16) mDrifters[drifterIndex].mVelocityY < 256) {
            mDrifters[drifterIndex].mVelocityY = 256;
        }
    } else {
        mDrifters[drifterIndex].mVerticalStep = 0;
    }
}

void UnkStruct_020ee5b0::DrawDrifters() {
    for (s32 i = 0; i < 50; i++) {
        if (mDrifters[i].mIsVisible != 0) {
            s32 v1 = mDrifters[i].mPosX >> 12;
            s32 v2 = mDrifters[i].mPosY - mScrollPos.mUnk_08 >> 12;
            DrawMatrixEntryOnLowerAsIs(data_ov128_02104178[mDrifters[i].mFirstImage], v1, v2, 0);
            DrawMatrixEntryOnUpperAsIs(data_ov128_02104178[mDrifters[i].mSecondImage], v1, v2, 0);
        }
    }
}

UnkStruct_020ee7d0::UnkStruct_020ee7d0() {}

UnkStruct_020ee5b0::UnkStruct_020ee5b0() : mUnk_5c74(0xdf05), mModelHeader(0) {}

s32 UnkStruct_020ee5b0::TryInitOnCreate() {
    func_02006674(1);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    mMainOnBottom = 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5214;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x5214;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1614;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1614;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    LoadCompressedFileInto(0xdf01, (u8 *) G2_GetBG2CharPtr() + 0x4000);
    LoadCompressedFileInto(0xdf01, (u8 *) G2S_GetBG2CharPtr() + 0x4000);
    LoadCompressedFileInto(0xdf00, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xdf00, G2S_GetBG3ScrPtr());
    data_0208b594 |= 12;
    data_0208b590 |= 12;
    void *v1 = LoadFileToHeapAndStoreCache(0xdf02);
    func_02007684(v1, 256);
    GX_LoadBGPltt(v1, 256, 256);
    GXS_LoadBGPltt(v1, 256, 256);
    FreeBlockIfNotNull(v1);
    u8 *v2 = (u8 *) LoadFileToHeapAndStoreCache(0xdf03);
    func_02067258(v2, (u16 *) HW_OBJ_VRAM);
    func_02067258(v2, (u16 *) HW_DB_OBJ_VRAM);
    FreeBlockIfNotNull(v2);
    void *v3 = LoadFileToHeapAndStoreCache(0xdf04);
    func_02007684(v3, 256);
    GX_LoadOBJPltt(v3, 0, 256);
    GXS_LoadOBJPltt(v3, 0, 256);
    FreeBlockIfNotNull(v3);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    mModelHeader = func_ov130_02124a00(&mUnk_5c74);
    mModel.InitRenderObject(mModelHeader, 0, 0);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    data_0208b594 |= 1;
    ResetGame();
    ResetMapPiecesAndDecor();
    WriteVisibleTileRows();
    return 1;
}

void UnkStruct_020ee5b0::ResetForStartCode(s32 a) {
    SetLatestValueAndBeatBestIfLive(0);
    ResetGame();
    if (a != 19) {
        return;
    }
    ResetMapPiecesAndDecor();
    WriteVisibleTileRows();
}

s32 UnkStruct_020ee5b0::Release() {
    if (mModelHeader != 0) {
        func_0204430c(&mUnk_5c74);
    }
    return 1;
}

s32 UnkStruct_020ee5b0::TryContinueFrameStart() {
    return UnkStruct_020bb3b4::TryContinueFrameStart() != 0;
}

s32 UnkStruct_020ee5b0::UpdateOnVBlank() {
    return UnkStruct_020bb3b4::UpdateOnVBlank() != 0;
}

s32 UnkStruct_020ee5b0::TryContinueVBlankWrite() {
    if (func_v28() == 0) {
        if (mMainOnBottom == 0) {
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_02023b94(0, mScrollPos.mUnk_08 >> 12);
            func_02023b80(0, mScrollPos.mUnk_08 >> 12);
            func_02023b44(256, (mScrollPos.mUnk_08 >> 12) + 272);
            func_02023b30(0, (mScrollPos.mUnk_08 >> 12) + 272);
            reg_G2_BG2OFS = (mScrollPos.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2_BG3OFS = (mScrollPos.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2S_DB_BG2OFS = (((mScrollPos.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 256;
            reg_G2S_DB_BG3OFS = ((mScrollPos.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
        } else {
            reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
            func_02023b94(256, (mScrollPos.mUnk_08 >> 12) + 272);
            func_02023b80(0, (mScrollPos.mUnk_08 >> 12) + 272);
            func_02023b44(0, mScrollPos.mUnk_08 >> 12);
            func_02023b30(0, mScrollPos.mUnk_08 >> 12);
            reg_G2_BG2OFS = (((mScrollPos.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 256;
            reg_G2_BG3OFS = ((mScrollPos.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
            reg_G2S_DB_BG2OFS = (mScrollPos.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2S_DB_BG3OFS = (mScrollPos.mUnk_08 >> 12) << 16 & 0x1ff0000;
        }
    }
    return UnkStruct_020bb3b4::TryContinueVBlankWrite() != 0;
}

s32 UnkStruct_020ee5b0::AdvanceOnExecute() {
    if (mBlinkCycles == 0) {
        mIsEntryEnabled = 1;
        mBlinkCycles = 1;
        mEntryBlinkFrames = 0;
    }
    mPrevRotation.mUnk_04 = mRotation.mUnk_04;
    mPrevRotation.mUnk_06 = mRotation.mUnk_06;
    mPrevRotation.mUnk_08 = mRotation.mUnk_08;
    mPrevPos.mUnk_04 = mPos.mUnk_04;
    mPrevPos.mUnk_08 = mPos.mUnk_08;
    s32 prevScrollY = mScrollPos.mUnk_08;
    s32 maxScrollY = (mRowCount << 16) - 0x1d0000;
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
            u8 v3 = data_0208b4c4;
            s32 v4 = 0;
            u8 v5 = data_0208b4c8[v3].mDown;
            if (v5 != 0) {
                if (data_0208b4c8[v3].mUnk_01 != 0) {
                    v4 = 1;
                }
            }
            if (v4 != 0) {
                s32 v6 = data_0208b4c8[v3].mY;
                mTouchPos.mUnk_04 = data_0208b4c8[v3].mX;
                v6 = (u8) v6;
                mTouchPos.mUnk_08 = v6;
            } else if (v5 != 0) {
                UnkStruct_020391e8 v5;
                s32 v6 = data_0208b4c8[v3].mX;
                v5.mUnk_04 = ((v6 - mTouchPos.mUnk_04) << 12) / 296;
                s32 v7 = data_0208b4c8[v3].mY;
                v5.mUnk_08 = ((v7 - mTouchPos.mUnk_08) << 12) / 296;
                mTouchPos.mUnk_04 = v6;
                mTouchPos.mUnk_08 = v7;
                if (v5.func_02045e10() >= 1024) {
                    v5.mUnk_04 = 0;
                    v5.mUnk_08 = 0;
                }
                s16 v8 = func_02043b6c(mVelocity.mUnk_08, mVelocity.mUnk_04);
                v5.func_02045c28((s16) -v8);
                v5.mUnk_08 *= 4;
                v5.func_02045c28(v8);
                if (mVelocity.mUnk_08 >= 0) {
                    if (v5.mUnk_08 > 0) {
                        v5.mUnk_08 = 0;
                    }
                }
                if (v5.mUnk_08 > 0) {
                    if (v5.mUnk_08 >= -mVelocity.mUnk_08) {
                        mVelocity.mUnk_08 = 0;
                        v5.mUnk_08 = 0;
                    }
                }
                mVelocity.mUnk_04 += v5.mUnk_04;
                mVelocity.mUnk_08 += v5.mUnk_08;
            }
            if (mVelocity.mUnk_04 != 0 || mVelocity.mUnk_08 != 0) {
                if (mVelocity.func_02045e10() >= 0x8000) {
                    if (mVelocity.func_02045cd0() != 0) {
                        mVelocity.func_02045f14(0x8000);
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
                    mRadius += -mDownTravel / 128;
                    mDownTravel = 0;
                }
            } else {
                mRadius += (mPrevPos.mUnk_08 - mPos.mUnk_08) / 128;
            }
            if (mRadius >= 0x37000) {
                mRadius = 0x37000;
            }
            if ((func_02045fb8(&mPos, &mLastSoundPos.mUnk_04)).func_02045e10() >= 0x30000) {
                mLastSoundPos.mUnk_04 = mPos.mUnk_04;
                mLastSoundPos.mUnk_08 = mPos.mUnk_08;
                if (mRadius < 0x10000) {
                    func_ov130_02123270(0x11b, mPos.mUnk_04);
                } else if (mRadius < 0x20000) {
                    func_ov130_02123270(0x11c, mPos.mUnk_04);
                } else {
                    func_ov130_02123270(0x11d, mPos.mUnk_04);
                }
            }
            mScrollPos.mUnk_08 = mPos.mUnk_08 - 0x190000;
            if (mScrollPos.mUnk_08 > prevScrollY) {
                mScrollPos.mUnk_08 = prevScrollY;
            }
            if (mScrollPos.mUnk_08 < 0) {
                mScrollPos.mUnk_08 = 0;
            }
            if (mScrollPos.mUnk_08 >= maxScrollY) {
                mScrollPos.mUnk_08 = maxScrollY;
            }
            if (mVelocity.func_02045e10() >= 16) {
                mRotation.mUnk_04 += (u16) (mVelocity.func_02045e10() * 10000 / mRadius);
                u16 v11 = func_02043b6c(mVelocity.mUnk_04, mVelocity.mUnk_08);
                func_020433f8(&mRotation.mUnk_08, v11, mVelocity.func_02045e10() / 16);
            }
            if (mAllPointsBlocked == 1 || mFramesRemaining <= 0) {
                mIsFailed = 1;
                mState = 4;
                break;
            }
            mFramesRemaining--;
            mElapsedFrames++;
            s32 v12 = mFramesRemaining;
            if (v12 % 60 == 0) {
                func_ov130_021232bc(22);
            } else if (v12 < 600 && v12 % 30 == 0) {
                func_ov130_021232bc(22);
            } else if (v12 < 180 && v12 % 15 == 0) {
                func_ov130_021232bc(22);
            }
            if (mPos.mUnk_08 - mRadius < (mFinishY << 12) + 0x10000) {
                SetLatestValueAndBeatBestIfLive(mElapsedFrames);
                mState = 2;
                func_ov130_021232a8(241);
            }
            break;
        }
        case 2:
            mEndFrames++;
            if (mEndFrames >= 60) {
                SetOverrideKind(4);
                StartStateAndClearRevealIfLive(19);
                mResultRemaining = 180;
                mState = 3;
            }
        case 3: {
            mIsEntryEnabled = 0;
            if (mResultRemaining > 0) {
                mResultRemaining--;
            }
            s32 v4 = 0;
            u8 v3 = data_0208b4c4;
            if (data_0208b4c8[v3].mDown != 0) {
                if (data_0208b4c8[v3].mUnk_01 != 0) {
                    v4 = 1;
                }
            }
            if (v4 != 0) {
                mResultRemaining = 0;
            }
            ResolveContacts();
            if (mVelocity.mUnk_04 != 0 || mVelocity.mUnk_08 != 0) {
                s32 v13 = mVelocity.func_02045e10();
                if (mPos.mUnk_08 < 0xc0000) {
                    v13 -= 128;
                }
                if (v13 < 0) {
                    mVelocity.mUnk_04 = 0;
                    mVelocity.mUnk_08 = 0;
                } else if (mVelocity.func_02045cd0() != 0) {
                    mVelocity.func_02045f14(v13);
                }
            }
            mPos.mUnk_04 += mVelocity.mUnk_04;
            mPos.mUnk_08 += mVelocity.mUnk_08;
            if (mPos.mUnk_08 < 0xe8000) {
                mMainOnBottom = 0;
            } else {
                mMainOnBottom = 1;
            }
            if (mVelocity.func_02045e10() >= 16) {
                mRotation.mUnk_04 += (s16) (mVelocity.func_02045e10() * 10000 / mRadius);
                mRotation.mUnk_08 = func_02043b6c(mVelocity.mUnk_04, mVelocity.mUnk_08);
            }
            mScrollPos.mUnk_08 = mPos.mUnk_08 - 0x190000;
            if (mScrollPos.mUnk_08 > prevScrollY) {
                mScrollPos.mUnk_08 = prevScrollY;
            }
            if (mScrollPos.mUnk_08 < 0) {
                mScrollPos.mUnk_08 = 0;
            }
            if (mScrollPos.mUnk_08 >= maxScrollY) {
                mScrollPos.mUnk_08 = maxScrollY;
            }
            break;
        }
        case 4:
            if (mEndFrames < 60) {
                if (mVelocity.mUnk_04 != 0 || mVelocity.mUnk_08 != 0) {
                    s32 v14 = mVelocity.func_02045e10() + 256;
                    if (v14 >= 0x8000) {
                        v14 = 0x8000;
                    }
                    if (mVelocity.func_02045cd0() != 0) {
                        mVelocity.func_02045f14(v14);
                    }
                }
                mEndFrames++;
            } else if (mEndFrames == 60) {
                if (mRadius > 0) {
                    mRadius -= 0x1000;
                    if (mRadius <= 0) {
                        mRadius = 0;
                        UnkStruct_02039208 v15(mPos.mUnk_04 - 0x80000, mScrollPos.mUnk_08 - mPos.mUnk_08 + 0x110000,
                                               0x20000);
                        u32 v16 = func_02022890(0, 4, *(UnkStruct_02039208 *) &UnkStruct_02039208(v15), NULL, NULL,
                                                NULL, NULL);
                        u32 v17 = func_02022890(0, 5, *(UnkStruct_02039208 *) &UnkStruct_02039208(v15), NULL, NULL,
                                                NULL, NULL);
                        Unk02021bf0 *v18 = func_02022a04(v16);
                        if (v18 != NULL) {
                            v18->mUnk_5c = -32222;
                            v18->mUnk_68 = 0x2e14;
                            v18->mUnk_6c = 0x29cf;
                            v18->mUnk_70 = 0xc5f;
                        }
                        v18 = func_02022a04(v17);
                        if (v18 != NULL) {
                            v18->mUnk_68 = 0x4b17;
                            v18->mUnk_70 = 0x3999;
                        }
                        func_ov130_02123270(0x121, mPos.mUnk_04);
                        mEndFrames++;
                    }
                }
            } else {
                mEndFrames++;
                if (mEndFrames >= 90) {
                    SetOverrideKind(15);
                    StartStateAndClearRevealIfLive(3);
                    mState = 5;
                }
            }
            if (mVelocity.func_02045e10() >= 16) {
                mRotation.mUnk_04 += (s16) (mVelocity.func_02045e10() * 10000 / mRadius);
                mRotation.mUnk_08 = func_02043b6c(mVelocity.mUnk_04, mVelocity.mUnk_08);
            }
            break;
        case 5:
            mIsEntryEnabled = 0;
            break;
    }
    AdvanceDrifters();
    AdvanceParticles();
    RefreshCameraAndModelMatrix();
    return 1;
}

s32 UnkStruct_020ee5b0::DrawObject() {
    s32 v3;
    s32 v5;
    mPieceCycleFrames++;
    if (mPieceCycleFrames >= 32) {
        mPieceCycleFrames = 0;
    }
    s32 v1 = ((mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY);
    DrawEntriesOnBoth(data_ov128_02104230[0], 240, v1 + 34, -1, 0);
    DrawEntriesOnBoth(data_ov128_02104230[1], 240, 96, -1, 0);
    UnkStruct_02039208 v2(0, 0, -4088);
    v2.func_02045808(-8192);
    NNS_G3dGlbLightVector(0, v2.x, v2.y, v2.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    v5 = mRadius;
    v3 = v5 / 2 + v5 * 4;
    Vec3 v4 = {v3, v3, v3};
    if (mRadius > 0) {
        mModel.DrawWithScale(&v4);
    }
    WriteVisibleTileRows();
    for (s32 i = 0; i < 128; i++) {
        if (mPieceActive[i] == 1) {
            v3 = mPiecePos[i].mUnk_08;
            v5 = mScrollPos.mUnk_08;
            if (v3 >= v5 - 0x20000) {
                if (v3 < v5 + 0x1a0000 + (GetScreenGap() << 12)) {
                    if (mPieceIsUpper[i] == 1) {
                        s32 v7 = mPieceCycleFrames / 4 & 7;
                        if (mPieceTouched[i] == 1) {
                            v7 += 8;
                        }
                        DrawEntriesOnBoth(data_ov128_02103270[v7], mPiecePos[i].mUnk_04 - mScrollPos.mUnk_04 >> 12,
                                          (v3 - v5 >> 12) - 272, -1, -1);
                    } else {
                        DrawEntriesOnBoth(data_ov128_02104130[0], mPiecePos[i].mUnk_04 - mScrollPos.mUnk_04 >> 12,
                                          (v3 - v5 >> 12) - 272, -1, 2);
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mDecorActive[i] == 1) {
            v3 = mDecorPos[i].mUnk_08;
            v5 = mScrollPos.mUnk_08;
            if (v3 >= v5 - 0x40000) {
                if (v3 < v5 + 0x1c0000 + (GetScreenGap() << 12)) {
                    switch (mDecorKind[i]) {
                        case 0:
                        case 1:
                        case 2:
                            DrawEntriesOnBoth(data_ov128_02104224[0], mDecorPos[i].mUnk_04 - mScrollPos.mUnk_04 >> 12,
                                              (v3 - v5 >> 12) - 272, -1, 1);
                            break;
                        case 3: {
                            s32 v8 = mDecorPos[i].mUnk_04;
                            s32 v9;
                            if (v8 < 0x80000) {
                                v9 = 1;
                            } else {
                                v9 = 0;
                            }
                            DrawEntriesOnBoth(data_ov128_0210418c[v9], v8 - mScrollPos.mUnk_04 >> 12,
                                              (v3 - v5 >> 12) - 272, -1, 1);
                            break;
                        }
                    }
                }
            }
        }
    }
    DrawEntriesOnBoth(data_ov128_02104144[0], mStartPos.mUnk_04 - mScrollPos.mUnk_04 >> 12,
                      (mStartPos.mUnk_08 - mScrollPos.mUnk_08 >> 12) - 272, -1, 2);
    s32 v10 = mCountdownRemaining;
    if (v10 <= 240 && v10 > 60) {
        s32 v11 = v10 / 60;
        if (v11 >= 4) {
            v11 = 3;
        }
        DrawNumberWithMatrix(128, 96, v11, -1, -1, 0x800, 0);
    } else {
        s32 v12 = mState;
        if (v12 == 1 || v12 == 2 || (v12 == 3 && mResultRemaining > 0) || (v12 == 4 && mEndFrames <= 60)) {
            s32 v13 = mFramesRemaining;
            s32 v14 = v13 / 60;
            s32 v15 = v13 % 60;
            s32 v16 = v15 * 100;
            s32 v17 = v16 / 60;
            s32 v18;
            if (v13 < 600) {
                v18 = 12;
            } else if (v13 >= 630) {
                v18 = -260;
            } else {
                v18 = (600 - v13) * 272 / 30 + 12;
            }
            DrawNumberUncapped(132, v18, v14, -1, -1, 1, 0);
            DrawNumberUncapped(156, v18, v17 / 10, -1, -1, 1, 0);
            s32 v19 = v17 % 10;
            if (v19 == 5 || v19 == 0) {
                DrawNumberUncapped(172, v18, v19, -1, -1, 1, 0);
            } else {
                DrawNumberUncapped(172, v18, v19 + 1, -1, -1, 1, 0);
            }
            DrawMatrixEntryOnBothAsIs(data_ov128_02100dec[3], 92, v18, 0);
            DrawMatrixEntryOnBothAsIs(data_ov128_02100dec[7], 144, v18, 0);
        }
    }
    DrawDrifters();
    DrawParticles();
    return 1;
}

void UnkStruct_020ee5b0::ResetGame() {
    mStartY = 5824;
    mFinishY = 400;
    mRowCount = 368;
    mFramesRemaining = 1200;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    mMainOnBottom = 1;
    SetScreenGap(80);
    s32 v4 = mStartY << 12;
    mPos.mUnk_04 = 0x80000;
    mPos.mUnk_08 = v4;
    mLastSoundPos.mUnk_04 = mPos.mUnk_04;
    mLastSoundPos.mUnk_08 = mPos.mUnk_08;
    s32 v5 = mPos.mUnk_08 - 0x190000;
    mScrollPos.mUnk_04 = 0;
    mScrollPos.mUnk_08 = v5;
    func_02023b94(256, mScrollPos.mUnk_08 >> 12);
    func_02023b80(0, mScrollPos.mUnk_08 >> 12);
    func_02023b44(0, (mScrollPos.mUnk_08 >> 12) + 272);
    func_02023b30(0, (mScrollPos.mUnk_08 >> 12) + 272);
    reg_G2_BG2OFS = ((mScrollPos.mUnk_08 >> 12) << 16 & 0x1ff0000) | 256;
    reg_G2_BG3OFS = (mScrollPos.mUnk_08 >> 12) << 16 & 0x1ff0000;
    reg_G2S_DB_BG2OFS = ((mScrollPos.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    reg_G2S_DB_BG3OFS = ((mScrollPos.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    mPrevPos.mUnk_04 = mPos.mUnk_04;
    mPrevPos.mUnk_08 = mPos.mUnk_08;
    UnkStruct_020391e8 *v3 = &mPrevPos;
    mStartPos.mUnk_04 = v3->mUnk_04;
    mStartPos.mUnk_08 = v3->mUnk_08;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = 0;
    mRadius = 16384;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0;
    mRotation.mUnk_08 = 0;
    mPrevRotation.mUnk_04 = 0;
    mPrevRotation.mUnk_06 = 0;
    mPrevRotation.mUnk_08 = 0;
    static UnkStruct_02039208 v1(0, 0x1000, 0);
    mUnk_5c50.x = v1.x;
    mUnk_5c50.y = v1.y;
    mUnk_5c50.z = v1.z;
    { UnkStruct_02039208 v2 = mUnk_5c50.func_02045908(); }
    mOrientation = data_ov130_021395d0;
    func_ov130_02137528(&mOrientation, &v1, &mUnk_5c50);
    mOrientation.func_ov130_02137b44();
    RefreshCameraAndModelMatrix();
    for (s32 i = 0; i < 32; i++) {
        mPointContactNow[i] = 0;
        mPointContactAny[i] = 0;
        mPointBlocked[i] = 0;
    }
    mElapsedFrames = 0;
    mPieceContact = 0;
    mAllPointsBlocked = 0;
    mState = 0;
    mDownTravel = 0;
    mIsFailed = 0;
    ResetDrifters();
    ClearParticles();
    mCountdownRemaining = 241;
    mEndFrames = 0;
    mPieceCycleFrames = 0;
    mUpperPieceTouched = 0;
    mResultRemaining = 0;
}

void UnkStruct_020ee5b0::ResetMapPiecesAndDecor() {
    s32 i;
    for (i = 0; i < 128; i++) {
        mPieceActive[i] = 0;
        mPieceIsUpper[i] = 0;
        mPieceTouched[i] = 0;
    }
    for (i = 0; i < 128; i++) {
        mDecorActive[i] = 0;
    }
    mFinishCenterX = 0;
    s32 leftWall = 2;
    s32 rightWall = 13;
    s32 leftSlope = 0;
    s32 rightSlope = 0;
    s32 prevLeftSlope;
    s32 prevRightSlope;
    s32 pieceCooldown = 18;
    s32 v14;
    for (i = mRowCount - 1; i >= 0; i--) {
        prevLeftSlope = leftSlope;
        prevRightSlope = rightSlope;
        leftSlope = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15;
        rightSlope = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15;
        if (i >= mRowCount - 8) {
            leftSlope = 0;
            rightSlope = 0;
        } else if (i <= mFinishY / 16) {
            leftSlope = 0;
            rightSlope = 0;
        } else {
            s32 v9 = rightWall - leftWall;
            if (v9 <= 10) {
                if (leftSlope == 1) {
                    leftSlope = 0;
                }
                if (rightSlope == 1) {
                    rightSlope = 0;
                }
            } else if (v9 == 11 && leftSlope == 1 && rightSlope == 1) {
                leftSlope = 0;
                rightSlope = 0;
            } else if (v9 >= 13) {
                if (leftSlope == 2) {
                    leftSlope = 0;
                }
                if (rightSlope == 2) {
                    rightSlope = 0;
                }
            } else if (v9 == 12 && leftSlope == 2 && rightSlope == 2) {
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
                } else if (leftWall >= 7) {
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
                } else if (rightWall <= 9) {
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
        for (s32 j = 0; j < leftWall; j++) {
            mTileKinds[j][i] = 1;
        }
        switch (leftSlope) {
            case 0:
                mTileKinds[leftWall][i] = 2;
                mTileKinds[leftWall + 1][i] = 0;
                break;
            case 1:
                mTileKinds[leftWall][i] = 3;
                mTileKinds[leftWall + 1][i] = 4;
                break;
            case 2:
                mTileKinds[leftWall][i] = 5;
                mTileKinds[leftWall + 1][i] = 6;
                break;
        }
        for (s32 j = leftWall + 2; j < rightWall - 1; j++) {
            mTileKinds[j][i] = 0;
        }
        switch (rightSlope) {
            case 0:
                mTileKinds[rightWall - 1][i] = 0;
                mTileKinds[rightWall][i] = 7;
                break;
            case 1:
                mTileKinds[rightWall - 1][i] = 8;
                mTileKinds[rightWall][i] = 9;
                break;
            case 2:
                mTileKinds[rightWall - 1][i] = 10;
                mTileKinds[rightWall][i] = 11;
                break;
        }
        for (s32 j = rightWall + 1; j < 16; j++) {
            mTileKinds[j][i] = 1;
        }
        if (leftSlope == 1) {
            leftWall++;
        }
        if (rightSlope == 1) {
            rightWall--;
        }
        if (i == mFinishY / 16 - 1) {
            mFinishCenterX = (rightWall + leftWall + 1) * 16 / 2 << 12;
        }
        if (i > mFinishY / 16 + 17) {
            if (pieceCooldown > 0) {
                pieceCooldown--;
            } else {
                if (rightWall - leftWall >= 13) {
                    if ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15 == 0) {
                        s32 v11 =
                            leftWall +
                            ((rightWall - leftWall - 3) * (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) >>
                             15) +
                            2;
                        mTileKinds[v11][i] = 12;
                        pieceCooldown = 16;
                        for (s32 j = 0; j < 128; j++) {
                            if (mPieceActive[j] == 0) {
                                mPiecePos[j].mUnk_04 = (v11 * 16 + 8) << 12;
                                mPiecePos[j].mUnk_08 = (i * 16 + 8) << 12;
                                mPieceActive[j] = 1;
                                if (i < mRowCount / 2) {
                                    mPieceIsUpper[j] = 1;
                                }
                                break;
                            }
                        }
                    }
                } else if (rightWall - leftWall >= 10) {
                    if ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15 == 0) {
                        s32 v11;
                        if ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15 == 0) {
                            v11 = leftWall + 2;
                        } else {
                            v11 = rightWall - 2;
                        }
                        mTileKinds[v11][i] = 12;
                        pieceCooldown = 16;
                        for (s32 j = 0; j < 128; j++) {
                            if (mPieceActive[j] == 0) {
                                mPiecePos[j].mUnk_04 = (v11 * 16 + 8) << 12;
                                mPiecePos[j].mUnk_08 = (i * 16 + 8) << 12;
                                mPieceActive[j] = 1;
                                if (i < mRowCount / 2) {
                                    mPieceIsUpper[j] = 1;
                                }
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    for (s32 k = mFinishY / 16 - 1; k <= mFinishY / 16; k++) {
        for (s32 j = 0; j < 16; j++) {
            if (mTileKinds[j][k] == 0) {
                mTileKinds[j][k] = 13;
            } else if (mTileKinds[j][k] == 2) {
                mTileKinds[j][k] = 14;
            } else if (mTileKinds[j][k] == 7) {
                mTileKinds[j][k] = 15;
            }
        }
    }
    s32 v13 = 0;
    for (v14 = mRowCount - 1; v14 >= 0; v14--) {
        for (s32 j = 0; j < 16; j++) {
            if (mTileKinds[j][v14] == 1) {
                s32 v17 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15;
                if (v17 < 4) {
                    mTileKinds[j][v14] = v17 + 29;
                } else if (v17 == 4 && v13 < 128) {
                    mDecorPos[v13].mUnk_04 = (j * 16 + 8) << 12;
                    mDecorPos[v13].mUnk_08 = (v14 * 16 + 8) << 12;
                    mDecorActive[v13] = 1;
                    mDecorKind[v13] = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
                    v13++;
                }
            }
        }
    }
}

void UnkStruct_020ee5b0::WriteTileRow(s32 row, s32 half) {
    if (half == 1) {
        s32 rowOffset = (row & 15) * 64;
        for (s32 i = 0; i < 16; i++) {
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mTopLeft, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + rowOffset + i * 2 + 1,
                                       gTileEntries[mTileKinds[i][row]].mTopRight, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + rowOffset + i * 2 + 32,
                                       gTileEntries[mTileKinds[i][row]].mBottomLeft, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + rowOffset + i * 2 + 33,
                                       gTileEntries[mTileKinds[i][row]].mBottomRight, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mTopLeft, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + rowOffset + i * 2 + 1,
                                       gTileEntries[mTileKinds[i][row]].mTopRight, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + rowOffset + i * 2 + 32,
                                       gTileEntries[mTileKinds[i][row]].mBottomLeft, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + rowOffset + i * 2 + 33,
                                       gTileEntries[mTileKinds[i][row]].mBottomRight, 2);
        }
    } else {
        s32 rowOffset = (row & 15) * 64;
        for (s32 i = 0; i < 16; i++) {
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1024) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mTopLeft, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1025) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mTopRight, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1056) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mBottomLeft, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1057) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mBottomRight, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1024) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mTopLeft, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1025) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mTopRight, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1056) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mBottomLeft, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1057) + rowOffset + i * 2,
                                       gTileEntries[mTileKinds[i][row]].mBottomRight, 2);
        }
    }
}

void UnkStruct_020ee5b0::WriteVisibleTileRows() {
    s32 firstRow = (mScrollPos.mUnk_08 >> 12) / 16 - 2;
    if (firstRow < 0) {
        firstRow = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        WriteTileRow(firstRow, 1);
        firstRow++;
    }
    s32 secondRow = ((mScrollPos.mUnk_08 >> 12) + 272) / 16 - 2;
    for (s32 j = 0; j < 16; j++) {
        if (secondRow >= mRowCount) {
            return;
        }
        WriteTileRow(secondRow, 0);
        secondRow++;
    }
}

void UnkStruct_020ee5b0::RefreshCameraAndModelMatrix() {
    s32 v1 = FX_Div(0xc0000, data_02080304[0x80]);
    if (mMainOnBottom == 0) {
        mUnk_2520.mCamTarget.x = 0;
        mUnk_2520.mCamTarget.y = 0xd0000;
        mUnk_2520.mCamTarget.z = 0;
        mUnk_2520.mCamPos.x = 0;
        mUnk_2520.mCamPos.y = 0;
        mUnk_2520.mCamPos.z = v1;
        mUnk_2520.mFovAngle = 512;
        mUnk_2520.RefreshMatrices();
    } else {
        mUnk_2520.mCamTarget.x = 0;
        mUnk_2520.mCamTarget.y = -0x60000;
        mUnk_2520.mCamTarget.z = 0;
        mUnk_2520.mCamPos.x = 0;
        mUnk_2520.mCamPos.y = 0;
        mUnk_2520.mCamPos.z = v1;
        mUnk_2520.mFovAngle = 512;
        mUnk_2520.RefreshMatrices();
    }
    {
        UnkStruct_02039208 v2(mPos.mUnk_04 - 0x80000, mScrollPos.mUnk_08 - mPos.mUnk_08 + 0x110000, 0);
        func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
    }
    func_0204485c(&data_0208b6e8, mRotation.mUnk_08);
    func_020448b4(&data_0208b6e8, mRotation.mUnk_04);
    func_02044888(&data_0208b6e8, mRotation.mUnk_06);
    mModel.mUnk_60 = data_0208b6e8;
}

void UnkStruct_020ee5b0::ResolveContacts() {
    s32 v3;
    UnkStruct_020391e8 a;
    s32 v1;
    for (s32 i = 0; i < 32; i++) {
        mPointContactNow[i] = 0;
        mPointContactAny[i] = 0;
        mPointBlocked[i] = 0;
    }
    mPieceContact = v1 = 0;
    s32 v2 = IsPointBlocked(&UnkStruct_020391e8(mPos));
    s32 k = 0;
    UnkStruct_020391e8 b;
    do {
        v3 = 0;
        s16 x = 0;
        for (s32 i = 0; i < 32; i++) {
            mPointContactNow[i] = 0;
            a.mUnk_04 = 0;
            a.mUnk_08 = 0;
            a.mUnk_08 += mRadius;
            a.func_02045c28(x);
            a.mUnk_04 += mPos.mUnk_04;
            a.mUnk_08 += mPos.mUnk_08;
            if (IsPointSolid(&UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                mPointContactNow[i] = 1;
                mPointContactAny[i] = 1;
                v3 = 1;
                if (mVelocity.func_02045e10() >= 0x800) {
                    v1 = 1;
                }
                b.mUnk_04 = a.mUnk_04;
                b.mUnk_08 = a.mUnk_08;
            } else {
                if (TryMarkPieceTouched(&UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                    mPointContactNow[i] = 1;
                    mPointContactAny[i] = 1;
                    mPieceContact = 1;
                    v3 = 1;
                    b.mUnk_04 = a.mUnk_04;
                    b.mUnk_08 = a.mUnk_08;
                }
            }
            if (IsPointBlocked(&UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                mPointBlocked[i] = 1;
            } else {
                mPointBlocked[i] = 0;
            }
            x += 0x800;
        }
        UnkStruct_020391e8 c(0, 0);
        s16 y = 0;
        if (v3 != 0) {
            for (s32 i = 0; i < 32; i++) {
                if (mPointContactNow[i] == 1) {
                    UnkStruct_020391e8 d(0, 0x800);
                    d.func_02045c28(y);
                    c.mUnk_04 += d.mUnk_04;
                    c.mUnk_08 += d.mUnk_08;
                }
                y += 0x800;
            }
            c.func_02045cd0();
            if (mVelocity.func_02045e10() < 0x800) {
                c.func_02045f14(mVelocity.func_02045e10());
            } else {
                c.func_02045f14(0x800);
            }
            mPos.mUnk_04 -= c.mUnk_04;
            mPos.mUnk_08 -= c.mUnk_08;
        } else if (v2 == 1) {
            s32 w = 1;
            for (s32 i = 0; i < 32; i++) {
                if (mPointBlocked[i] == 1) {
                    UnkStruct_020391e8 e(0, 0x1000);
                    e.func_02045c28(y);
                    c.mUnk_04 += e.mUnk_04;
                    c.mUnk_08 += e.mUnk_08;
                } else {
                    w = 0;
                }
                y += 0x800;
            }
            c.func_02045cd0();
            mVelocity.mUnk_04 += c.mUnk_04;
            mVelocity.mUnk_08 += c.mUnk_08;
            if (w == 1) {
                mAllPointsBlocked = 1;
            }
        }
        k++;
    } while (v3 == 1 && k < 33);
    if (mPieceContact == 1) {
        s32 r4 = mVelocity.func_02045e10();
        mRadius -= r4;
        if (mRadius < 0x4000) {
            mRadius = 0x4000;
        }
        if (r4 >= 0x800) {
            UnkStruct_02039208 f(b.mUnk_04 - 0x80000, mScrollPos.mUnk_08 - b.mUnk_08 + 0x110000, mRadius);
            u32 g1 = func_02022890(0, 4, *(UnkStruct_02039208 *) &UnkStruct_02039208(f), NULL, NULL, NULL, NULL);
            u32 g2 = func_02022890(0, 5, *(UnkStruct_02039208 *) &UnkStruct_02039208(f), NULL, NULL, NULL, NULL);
            Unk02021bf0 *p = func_02022a04(g1);
            if (p != NULL) {
                p->mUnk_5c = (s16) ((mRadius - 0x4000) * 11 / 60 + 0x3000);
                p->mUnk_68 = (s16) ((mRadius - 0x4000) * 36 / 10 / 60 + 0x1333);
                p->mUnk_6c = (s16) ((mRadius - 0x4000) * 26 / 10 / 60 + 0x1666);
                p->mUnk_70 = (s16) (((mRadius - 0x4000) << 3) / 10 / 60 + 0x666);
            }
            p = func_02022a04(g2);
            if (p != NULL) {
                p->mUnk_68 = (s16) ((mRadius - 0x4000) * 62 / 10 / 60 + 0x1ccc);
                p->mUnk_70 = (s16) ((mRadius - 0x4000) * 45 / 10 / 60 + 0x1800);
            }
            if (mState == 1) {
                func_ov130_02123270(0x11f, b.mUnk_04);
                if (mUpperPieceTouched == 1) {
                    func_ov130_02123270(0x120, mUpperPiecePos.mUnk_04);
                    mUpperPieceTouched = 0;
                }
            }
        }
    } else if (v1 == 1) {
        if (mState == 1) {
            func_ov130_02123270(0x11e, b.mUnk_04);
        }
    }
    mUpperPieceTouched = 0;
    UnkStruct_020391e8 g;
    UnkStruct_020391e8 h;
    g.mUnk_04 = 0;
    g.mUnk_08 = 0;
    for (s32 i = 0; i < 32; i++) {
        if (mPointContactAny[i] == 1) {
            h.mUnk_04 = 0;
            h.mUnk_08 = 0x1000;
            h.func_02045c28((s16) ((i << 16) / 32));
            g.mUnk_04 -= h.mUnk_04;
            g.mUnk_08 -= h.mUnk_08;
        }
    }
    if (g.mUnk_04 != 0 || g.mUnk_08 != 0) {
        g.func_02045cd0();
        s32 v4 = (s32) (((s64) mVelocity.mUnk_04 * g.mUnk_04 + 0x800) >> 12) +
                 (s32) (((s64) mVelocity.mUnk_08 * g.mUnk_08 + 0x800) >> 12);
        if (mPieceContact == 1) {
            s32 v5 = (s32) (((s64) v4 * 0x1800 + 0x800) >> 12);
            mVelocity.mUnk_04 -= (s32) (((s64) v5 * g.mUnk_04 + 0x800) >> 12);
            mVelocity.mUnk_08 -= (s32) (((s64) v5 * g.mUnk_08 + 0x800) >> 12);
            u16 v6 = func_02043b6c(mVelocity.mUnk_08, mVelocity.mUnk_04);
            s32 v7 = data_02080304[(v6 >> 4) * 2];
            mVelocity.mUnk_04 = mVelocity.mUnk_04 / 8 + (s32) (((s64) mVelocity.mUnk_04 * v7 + 0x800) >> 12) / 4;
            mVelocity.mUnk_08 = mVelocity.mUnk_08 / 8 + (s32) (((s64) mVelocity.mUnk_08 * v7 + 0x800) >> 12) / 4;
        } else {
            s32 v5 = (s32) (((s64) v4 * 0x1200 + 0x800) >> 12);
            mVelocity.mUnk_04 -= (s32) (((s64) v5 * g.mUnk_04 + 0x800) >> 12);
            mVelocity.mUnk_08 -= (s32) (((s64) v5 * g.mUnk_08 + 0x800) >> 12);
        }
    }
}

BOOL UnkStruct_020ee5b0::IsPointSolid(UnkStruct_020391e8 *point) {
    s32 fixedRow = point->mUnk_08;
    if (fixedRow < -0x20000) {
        return 1;
    }
    if (fixedRow >= mRowCount << 16) {
        return 1;
    }
    if (fixedRow >= mScrollPos.mUnk_08 + 0x1d0000) {
        return 1;
    }
    s32 fixedColumn = point->mUnk_04;
    if (fixedColumn < 0) {
        return 1;
    }
    if (fixedColumn >= 0x100000) {
        return 1;
    }
    u16 tileKind;
    if (fixedRow < 0) {
        tileKind = mTileKinds[(fixedColumn >> 12) / 16][0];
    } else {
        tileKind = mTileKinds[(fixedColumn >> 12) / 16][(fixedRow >> 12) / 16];
    }
    s32 pixelRow = fixedRow >> 12;
    s32 localRow = pixelRow & 15;
    const s32 pixelColumn = fixedColumn >> 12;
    s32 localColumn = pixelColumn & 15;
    s32 inTileSum = localColumn + localRow;
    s32 inTileDiff = localColumn - localRow;
    switch (tileKind) {
        case 0:
        case 13:
            return 0;
        case 1:
            return 1;
        case 2:
        case 14:
            if ((pixelColumn & 8) == 0) {
                return 1;
            }
            return 0;
        case 3:
            if (inTileSum < 24) {
                return 1;
            }
            return 0;
        case 4:
            if (inTileSum < 8) {
                return 1;
            }
            return 0;
        case 5:
            if (inTileDiff < 8) {
                return 1;
            }
            return 0;
        case 6:
            if (inTileDiff < -8) {
                return 1;
            }
            return 0;
        case 7:
        case 15:
            if ((pixelColumn & 8) != 0) {
                return 1;
            }
            return 0;
        case 8:
            if (inTileDiff >= 8) {
                return 1;
            }
            return 0;
        case 9:
            if (inTileDiff >= -8) {
                return 1;
            }
            return 0;
        case 10:
            if (inTileSum >= 24) {
                return 1;
            }
            return 0;
        case 11:
            if (inTileSum >= 8) {
                return 1;
            }
            return 0;
        case 12:
            return 0;
        default:
            return 0;
    }
}

BOOL UnkStruct_020ee5b0::TryMarkPieceTouched(UnkStruct_020391e8 *point) {
    for (s32 i = 0; i < 128; i++) {
        if (mPieceActive[i] == 1) {
            s32 pieceColumn = mPiecePos[i].mUnk_04;
            s32 pointColumn = point->mUnk_04;
            if (pointColumn >= pieceColumn + 0x10000) {
                continue;
            }
            if (pointColumn < pieceColumn - 0x10000) {
                continue;
            }
            s32 pieceRow = mPiecePos[i].mUnk_08;
            s32 pointRow = point->mUnk_08;
            if (pointRow >= pieceRow + 0x8000) {
                continue;
            }
            if (pointRow < pieceRow - 0x8000) {
                continue;
            }
            s32 rowDelta = pieceRow - pointRow;
            s32 columnDelta = pieceColumn - pointColumn;
            if ((s32) (((s64) columnDelta * columnDelta + 0x800) >> 12) +
                    (s32) (((s64) rowDelta * rowDelta + 0x800) >> 12) / 4 >
                0x100000) {
                continue;
            }
            mPieceTouched[i] = 1;
            if (mPieceIsUpper[i] == 1) {
                mUpperPieceTouched = 1;
                mUpperPiecePos.mUnk_04 = mPiecePos[i].mUnk_04;
                mUpperPiecePos.mUnk_08 = mPiecePos[i].mUnk_08;
            }
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_020ee5b0::IsPointBlocked(UnkStruct_020391e8 *a) {
    s32 v1 = a->mUnk_04;
    if (v1 < 0) {
        return 1;
    }
    if (v1 >= 0x100000) {
        return 1;
    }
    s32 v2 = a->mUnk_08;
    if (v2 < 0) {
        return 0;
    }
    if (v2 >= mRowCount << 16) {
        return 0;
    }
    if (v2 >= mScrollPos.mUnk_08 + 0x1d0000) {
        return 0;
    }
    s32 v3 = v1 >> 12;
    s32 v4 = v2 >> 12;
    u16 v5 = mTileKinds[v3 / 16][v4 / 16];
    s32 v7 = v4 & 15;
    s32 v6 = v3 & 15;
    s32 v8 = v6 + v7;
    s32 v9 = v6 - v7;
    switch (v5) {
        case 0:
        case 13:
            return 0;
        case 16:
            return 1;
        case 17:
        case 27:
            if ((v3 & 8) == 0) {
                return 1;
            }
            return 0;
        case 18:
            if (v8 < 24) {
                return 1;
            }
            return 0;
        case 19:
            if (v8 < 8) {
                return 1;
            }
            return 0;
        case 20:
            if (v9 < 8) {
                return 1;
            }
            return 0;
        case 21:
            if (v9 < -8) {
                return 1;
            }
            return 0;
        case 22:
        case 28:
            if ((v3 & 8) != 0) {
                return 1;
            }
            return 0;
        case 23:
            if (v9 >= 8) {
                return 1;
            }
            return 0;
        case 24:
            if (v9 >= -8) {
                return 1;
            }
            return 0;
        case 25:
            if (v8 >= 24) {
                return 1;
            }
            return 0;
        case 26:
            if (v8 >= 8) {
                return 1;
            }
            return 0;
        case 12:
            return 0;
        default:
            return 0;
    }
}

void UnkStruct_020ee5b0::ClearParticles() {
    for (s32 i = 0; i < 32; i++) {
        mParticles[i].mPos.x = 0;
        mParticles[i].mPos.y = 0;
        mParticles[i].mPos.z = 0;
        mParticles[i].mVelocity.x = 0;
        mParticles[i].mVelocity.y = 0;
        mParticles[i].mVelocity.z = 0;
        mParticles[i].mFramesRemaining = 0;
        mParticles[i].mIsActive = 0;
        mParticles[i].mImageIndex = 0;
    }
}

void UnkStruct_020ee5b0::AdvanceParticles() {
    for (s32 i = 0; i < 32; i++) {
        if (mParticles[i].mIsActive != 0) {
            if (mParticles[i].mFramesRemaining > 0) {
                mParticles[i].mFramesRemaining--;
                if (mParticles[i].mFramesRemaining <= 0) {
                    mParticles[i].mIsActive = 0;
                    return;
                }
            }
            mParticles[i].mVelocity.z -= 512;
            mParticles[i].mPos.func_ov000_020a0aac_inline(mParticles[i].mVelocity);
            if (mParticles[i].mVelocity.z < 0 && mParticles[i].mPos.z < 0) {
                mParticles[i].mIsActive = 0;
                return;
            }
        }
    }
}

void UnkStruct_020ee5b0::DrawParticles() {
    for (s32 i = 0; i < 32; i++) {
        if (mParticles[i].mIsActive != 0) {
            DrawMatrixEntryOnBoth(data_ov128_02104178[mParticles[i].mImageIndex], mParticles[i].mPos.x >> 12,
                                  ((mParticles[i].mPos.y - mParticles[i].mPos.z - mScrollPos.mUnk_08) >> 12) - 272, -1,
                                  0, 0);
        }
    }
}

UnkStruct_020ee7d0::~UnkStruct_020ee7d0() {}

inline UnkStruct_020ee5b0::~UnkStruct_020ee5b0() {}
