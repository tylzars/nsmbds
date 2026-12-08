#include "ov099/code_02185df4_ov099.h"
#include "ov000/code_020bb6f0.h"
#include "ov099/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "ov000/code_020ac7bc.h"

ProcessKindRecord gFlagRampRecord = {{CreateFlagRamp, 0xe5, 0xc0}, NopLoadFlagRampFiles};

Unk021864e4Fn gStateEnterFuncsOv099[4] = {&FlagRamp::func_ov099_021860f0, &FlagRamp::EnterRampUpState,
                                          &FlagRamp::func_ov099_02186028, &FlagRamp::EnterRampDownState};

Unk021864e4Fn gStateAdvanceFuncsOv099[4] = {&FlagRamp::AdvanceUntilFlagSet, &FlagRamp::AdvanceRampUpState,
                                            &FlagRamp::AdvanceUntilFlagClear, &FlagRamp::AdvanceRampDownState};

Process *CreateFlagRamp() {
    return new FlagRamp();
}

s32 FlagRamp::TryInitOnCreate() {
    Unk021864e4A creationValue = *(Unk021864e4A *) &mUnk_08;
    mFacing = creationValue.mUnk_00 >> 28 & 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_40c = creationValue.mUnk_00 << 4 >> 28;
    if (mUnk_40c < 1) {
        mUnk_40c = 1;
    }
    if (mUnk_40c > 4) {
        mUnk_40c = 4;
    }
    s32 bitNumber = (u8) (creationValue.mUnk_00 << 8 >> 28);
    if (bitNumber < 1) {
        bitNumber = 1;
    }
    if (bitNumber > 3) {
        bitNumber = 3;
    }
    mBitMask = 1 << bitNumber - 1;
    if ((gFlags & mFlagMask) != 0) {
        mRampLevel = 3;
        SetState(2);
        data_ov000_020cac9c = data_ov000_020cac9c | mBitMask;
    } else {
        mRampLevel = 0;
        SetState(0);
        data_ov000_020cac9c = data_ov000_020cac9c & ~mBitMask;
    }
    mPendingReactions = 1;
    return TRUE;
}

s32 FlagRamp::Release() {
    return TRUE;
}

void FlagRamp::NotifyEndRequested() {}

s32 FlagRamp::DrawObject() {
    return TRUE;
}

BOOL FlagRamp::AdvanceNormalState() {
    AdvanceState();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void FlagRamp::func_ov099_021860f0() {}

void FlagRamp::AdvanceUntilFlagSet() {
    if ((gFlags & mFlagMask) == 0) {
        return;
    }
    SetState(1);
}

void FlagRamp::EnterRampUpState() {
    data_ov000_020cac9c = data_ov000_020cac9c | mBitMask;
    mRampTimer = 1;
}

void FlagRamp::AdvanceRampUpState() {
    mRampTimer = mRampTimer - 1;
    if (mRampTimer != 0) {
        return;
    }
    mRampTimer = 2;
    mRampLevel = mRampLevel + 1;
    if (mRampLevel < 3) {
        return;
    }
    SetState(2);
}

void FlagRamp::func_ov099_02186028() {}

void FlagRamp::AdvanceUntilFlagClear() {
    if ((gFlags & mFlagMask) != 0) {
        return;
    }
    SetState(3);
}

void FlagRamp::EnterRampDownState() {
    data_ov000_020cac9c = data_ov000_020cac9c & ~mBitMask;
    mRampTimer = 1;
}

void FlagRamp::AdvanceRampDownState() {
    mRampTimer = mRampTimer - 1;
    if (mRampTimer != 0) {
        return;
    }
    mRampTimer = 2;
    mRampLevel = mRampLevel - 1;
    if (mRampLevel != 0) {
        return;
    }
    SetState(0);
}

void FlagRamp::SetState(s32 state) {
    mState = state;
    mStateFunc = gStateAdvanceFuncsOv099[state];
    mEnterPending = 1;
}

void FlagRamp::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gStateEnterFuncsOv099[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
}

BOOL NopLoadFlagRampFiles() {
    return TRUE;
}
