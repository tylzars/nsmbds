#include "ov128/code_020bce54_ov128.h"
#include "main/code_02025f50.h"
#include "ov128/code_020bb930_ov128.h"

s32 gOverridableKindY = 96;
s32 data_ov128_020fe3bc = 128;
s32 data_ov128_020fe3e4 = 96;
s32 gValueTableKindX = 128;
s32 gValueTableKindY = -96;
s32 data_ov128_020fe420 = 128;
s32 data_ov128_020fe41c = 64;
s32 gOverridableSoundKindX = 128;
s32 gOverridableSoundKindY = 96;
s32 gSoundKindX = 128;
s32 gSoundKindY = 96;
s32 gFinishKindX = 128;
s32 gFinishKindY = 88;
s32 gOffsetKindX = 128;
s32 gOffsetKindY = 96;
s32 gButtonsKindX = 128;
s32 gButtonsKindY = 40;
s32 gFirstButtonX = 128;
s32 gFirstButtonY = 108;
s32 gSecondButtonX = 128;
s32 gSecondButtonY = 156;
s32 gLatestValueCenteredX = 128;
s32 gLatestValueCenteredY = 96;
s32 gLatestDigitsX = 128;
s32 gLatestDigitsY = 128;
s32 gOverrideKind = 47;

void UnkStruct_020bfee8::AdvanceAfterTimerToTargetAddAmount() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    func_02043464(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
    func_02043464(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
    UnkStruct_020391e8 a = func_02045fb8(&mTargetPos, &mPos.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        if (func_0204354c(&mTimer, 0, 1) != 0) {
            func_ov130_021232a8(0x10d);
            AddToTargetAmountIfLive(1);
            func_02043464(&gAmountRemaining, 0, 1);
            ResetSlot();
        }
    }
}

void ResetCoordsAndOverrideKind(void) {
    gOverridableKindX = 128;
    data_ov128_020fe3bc = 128;
    gValueTableKindX = 128;
    gOverridableKindY = 96;
    data_ov128_020fe3e4 = 96;
    data_ov128_020fe420 = 128;
    gOverridableSoundKindX = 128;
    gOverridableSoundKindY = 96;
    gSoundKindX = 128;
    gSoundKindY = 96;
    gValueTableKindY = -96;
    data_ov128_020fe41c = 64;
    gFinishKindY = 88;
    gButtonsKindY = 40;
    gFirstButtonY = 108;
    gSecondButtonY = 156;
    gOverrideKind = 47;
    data_ov127_020b1764 = 1;
    gFinishKindX = 128;
    gOffsetKindX = 128;
    gOffsetKindY = 96;
    gButtonsKindX = 128;
    gFirstButtonX = 128;
    gSecondButtonX = 128;
    gLatestValueCenteredX = 128;
    gLatestValueCenteredY = 96;
    gLatestDigitsX = 128;
    gLatestDigitsY = 128;
}

UnkStruct_020be0d4::UnkStruct_020be0d4() {
    mState = -1;
    mTimer = 0;
    mUnk_20 = 0;
    mStopped = 0;
}

void UnkStruct_020be0d4::StartState(s32 state) {
    static Unk020be0d4Fn enterFuncs[20] = {
        &UnkStruct_020be0d4::EnterOverridableKindThenFadeOut,
        &UnkStruct_020be0d4::EnterTimerThenFadeOut,
        &UnkStruct_020be0d4::EnterKindThenFadeOut,
        &UnkStruct_020be0d4::EnterOverridableKindThenShowButtons,
        &UnkStruct_020be0d4::EnterOverridableKindWithSound,
        &UnkStruct_020be0d4::EnterKindWithSoundByAmount,
        &UnkStruct_020be0d4::EnterKindWithSoundThenStop,
        &UnkStruct_020be0d4::EnterKindThenFinishAfterTimer,
        &UnkStruct_020be0d4::EnterFinish,
        &UnkStruct_020be0d4::EnterOverridableKindAtOffsetY,
        &UnkStruct_020be0d4::EnterKindThenShowButtons,
        &UnkStruct_020be0d4::EnterLatestValueCentered,
        &UnkStruct_020be0d4::EnterButtonsWrapper,
        &UnkStruct_020be0d4::EnterButtons,
        &UnkStruct_020be0d4::EnterKindThenLatestValueDigits,
        &UnkStruct_020be0d4::func_ov128_020bc8c8,
        &UnkStruct_020be0d4::EnterValueTableByTopValueBeaten,
        &UnkStruct_020be0d4::EnterValueTable,
        &UnkStruct_020be0d4::EnterKindThenTouch,
        &UnkStruct_020be0d4::EnterOverridableKindThenTouch,
    };
    mState = state;
    mEnterFunc = enterFuncs[mState];
    mDrawFunc = 0;
    if (mEnterFunc == 0) {
        return;
    }
    (this->*mEnterFunc)();
}

void UnkStruct_020be0d4::AdvanceTimerAndHandlerFunc() {
    if (mState == -1) {
        return;
    }
    func_02043464(&mTimer, 0, 1);
    if (mHandlerFunc == 0) {
        return;
    }
    (this->*mHandlerFunc)();
}

void UnkStruct_020be0d4::DrawByDrawFunc() {
    if (mState == -1) {
        return;
    }
    if (mDrawFunc == 0) {
        return;
    }
    (this->*mDrawFunc)();
}

void UnkStruct_020be0d4::EnterOverridableKindThenFadeOut() {
    s32 kind = 3;
    s32 overrideKind;
    mTimer = 180;
    overrideKind = gOverrideKind;
    if (overrideKind != 47) {
        gOverrideKind = 47;
        kind = overrideKind;
    }
    func_ov127_0209987c(kind, gOverridableKindX, gOverridableKindY, -1, -1, 16);
    func_ov127_02098d3c(3);
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceFadeOutThenFinish;
}

void UnkStruct_020be0d4::AdvanceFadeOutThenFinish() {
    UnkStruct_020bb3b4 *liveObject = gLiveObject;
    if (data_0208b614->func_v6() != 0) {
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        liveObject->func_ov127_02098c8c(mState);
        mTimer = 0;
        mState = -1;
        mUnk_20 = 0;
        mStopped = 0;
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    if (liveObject == NULL) {
        return;
    }
    if (liveObject->func_v20(mState) == 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::EnterTimerThenFadeOut() {
    mTimer = 15;
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bdad4;
}

void UnkStruct_020be0d4::func_ov128_020bdad4() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() != 0) {
        a = gLiveObject;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mState) == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mState);
        mTimer = 0;
        mState = -1;
        mUnk_20 = 0;
        mStopped = 0;
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::EnterKindThenFadeOut() {
    mTimer = 180;
    func_ov127_0209987c(5, data_ov128_020fe3bc, data_ov128_020fe3e4, -1, -1, 16);
    func_ov127_02098d3c(1);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bd958;
}

void UnkStruct_020be0d4::func_ov128_020bd958() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() != 0) {
        a = gLiveObject;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mState) == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        a->func_ov127_02098c8c(mState);
        mTimer = 0;
        mState = -1;
        mUnk_20 = 0;
        mStopped = 0;
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::EnterOverridableKindThenShowButtons() {
    s32 kind = 8;
    s32 overrideKind;
    mTimer = 60;
    overrideKind = gOverrideKind;
    if (overrideKind != 47) {
        gOverrideKind = 47;
        kind = overrideKind;
    }
    func_ov127_0209987c(kind, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
    func_ov127_02098d3c(2);
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceShowButtons;
}

void UnkStruct_020be0d4::AdvanceButtonChoice() {
    if (func_ov127_02099720(0) != 0) {
        data_0208b614->func_v4(30, 0);
        mHandlerFunc = &UnkStruct_020be0d4::AdvanceFinishWhenFadedOut;
        return;
    }
    if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}

void UnkStruct_020be0d4::AdvanceShowButtons() {
    if (mTimer != 0) {
        return;
    }
    func_ov127_0209987c(0, gFirstButtonX, gFirstButtonY, -1, -1, 16);
    func_ov127_0209987c(2, gSecondButtonX, gSecondButtonY, -1, -1, 16);
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceButtonChoice;
}

void UnkStruct_020be0d4::AdvanceFinishWhenFadedOut() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() == 0) {
        return;
    }
    a = gLiveObject;
    if (a == NULL) {
        return;
    }
    data_0208b614->func_v3(30, 0);
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    a->func_ov127_02098c8c(mState);
    mTimer = 0;
    mState = -1;
    mUnk_20 = 0;
    mStopped = 0;
}

void UnkStruct_020be0d4::EnterOverridableKindWithSound() {
    s32 kind = 9;
    s32 overrideKind;
    mTimer = 120;
    overrideKind = gOverrideKind;
    if (overrideKind != 47) {
        gOverrideKind = 47;
        kind = overrideKind;
    }
    func_ov127_0209987c(kind, gOverridableSoundKindX, gOverridableSoundKindY, -1, -1, 16);
    func_ov130_021232a8(251);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bd5b8;
}

void UnkStruct_020be0d4::func_ov128_020bd5b8() {
    if (mTimer > 100) {
        return;
    }
    if (mTimer != 0) {
        return;
    }
    UnkStruct_020bb3b4 *a = gLiveObject;
    if (a == NULL) {
        return;
    }
    if (a->func_v20(mState) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    a->func_ov127_02098c8c(mState);
    mTimer = 0;
    mState = -1;
    mUnk_20 = 0;
    mStopped = 0;
}

void UnkStruct_020be0d4::EnterKindWithSoundByAmount() {
    mTimer = 120;
    func_ov127_0209987c(11, gSoundKindX, gSoundKindY, -1, -1, 16);
    func_ov130_021232a8(252);
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceByTargetAmount;
}

void UnkStruct_020be0d4::AdvanceByTargetAmount() {
    UnkStruct_020bb3b4 *liveObjectAtZero;
    UnkStruct_020bb3b4 *liveObjectAtNonZero;
    if (mTimer > 100) {
        return;
    }
    if ((gLiveObject != NULL ? gLiveObject->mTargetAmount : 0) == 0) {
        if (mTimer != 0) {
            return;
        }
        liveObjectAtZero = gLiveObject;
        if (liveObjectAtZero == NULL) {
            return;
        }
        if (liveObjectAtZero->func_v20(mState) == 0) {
            return;
        }
        gSignedNumberEnabled = 0;
        gSignedNumberVisible = 0;
        func_ov127_02098ce0();
        func_ov127_020996ac(47);
        mTimer = 180;
        mHandlerFunc = &UnkStruct_020be0d4::AdvanceShowKindThenSwitchFade;
    } else {
        if (mTimer != 0) {
            return;
        }
        liveObjectAtNonZero = gLiveObject;
        if (liveObjectAtNonZero == NULL) {
            return;
        }
        if (liveObjectAtNonZero->func_v20(mState) == 0) {
            return;
        }
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        liveObjectAtNonZero->func_ov127_02098c8c(mState);
        mTimer = 0;
        mState = -1;
        mUnk_20 = 0;
        mStopped = 0;
    }
}

void UnkStruct_020be0d4::AdvanceShowKindThenSwitchFade() {
    if (mTimer == 179) {
        func_ov127_0209987c(8, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
        func_ov127_02098d3c(2);
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}

void UnkStruct_020be0d4::EnterKindWithSoundThenStop() {
    mTimer = 120;
    func_ov127_0209987c(11, gSoundKindX, gSoundKindY, -1, -1, 16);
    func_ov130_021232a8(252);
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceStopAfterTimer;
}

void UnkStruct_020be0d4::AdvanceStopAfterTimer() {
    if (mTimer > 100) {
        return;
    }
    if (mTimer != 0) {
        return;
    }
    func_ov127_020996ac(47);
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceByTargetAmountWithoutTimer;
    mStopped = 1;
    gSignedNumberEnabled = 0;
    gSignedNumberVisible = 0;
}

void UnkStruct_020be0d4::AdvanceByTargetAmountWithoutTimer() {
    UnkStruct_020bb3b4 *liveObjectAtZero;
    UnkStruct_020bb3b4 *liveObjectAtNonZero;
    if ((gLiveObject != NULL ? gLiveObject->mTargetAmount : 0) == 0) {
        liveObjectAtZero = gLiveObject;
        if (liveObjectAtZero == NULL) {
            return;
        }
        if (liveObjectAtZero->func_v20(mState) == 0) {
            return;
        }
        func_ov127_02098ce0();
        mTimer = 180;
        mHandlerFunc = &UnkStruct_020be0d4::AdvanceShowKindThenSwitchFade;
    } else {
        liveObjectAtNonZero = gLiveObject;
        if (liveObjectAtNonZero == NULL) {
            return;
        }
        if (liveObjectAtNonZero->func_v20(mState) == 0) {
            return;
        }
        func_ov127_02098ce0();
        func_ov127_02098da0();
        liveObjectAtNonZero->func_ov127_02098c8c(mState);
        mTimer = 0;
        mState = -1;
        mUnk_20 = 0;
        mStopped = 0;
    }
}

void UnkStruct_020be0d4::EnterKindThenFinishAfterTimer() {
    mTimer = 120;
    func_ov127_0209987c(12, gFinishKindX, gFinishKindY, -1, -1, 16);
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceFinishAfterTimer;
}

void UnkStruct_020be0d4::EnterFinish() {
    mTimer = 0;
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceFinishAfterTimer;
}

void UnkStruct_020be0d4::AdvanceFinishAfterTimer() {
    if (mTimer != 0) {
        return;
    }
    UnkStruct_020bb3b4 *liveObject = gLiveObject;
    if (liveObject == NULL) {
        return;
    }
    if (liveObject->func_v20(mState) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    liveObject->func_ov127_02098c8c(mState);
    mTimer = 0;
    mState = -1;
    mUnk_20 = 0;
    mStopped = 0;
}

void UnkStruct_020be0d4::EnterOverridableKindAtOffsetY() {
    s32 kind;
    s32 overrideKind;
    mTimer = 180;
    func_ov127_02098d3c(3);
    kind = 3;
    overrideKind = gOverrideKind;
    if (overrideKind != 47) {
        gOverrideKind = 47;
        kind = overrideKind;
    }
    func_ov127_0209987c(kind, gOffsetKindX, gOffsetKindY - (data_ov127_020b6f54 + 192), -1, -1, 11);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bcf5c;
}

void UnkStruct_020be0d4::func_ov128_020bcf5c() {
    if (mTimer != 0) {
        return;
    }
    UnkStruct_020bb3b4 *a = gLiveObject;
    if (a == NULL) {
        return;
    }
    if (a->func_v20(mState) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    a->func_ov127_02098c8c(mState);
    mTimer = 0;
    mState = -1;
    mUnk_20 = 0;
    mStopped = 0;
}

void UnkStruct_020be0d4::EnterKindThenShowButtons() {
    mTimer = 180;
    func_ov127_02098d3c(2);
    func_ov127_0209987c(8, gButtonsKindX, gButtonsKindY, -1, -1, 12);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bce54;
}

void UnkStruct_020be0d4::func_ov128_020bce54() {
    if (mTimer != 0) {
        return;
    }
    func_ov127_0209987c(0, gFirstButtonX, gFirstButtonY, -1, -1, 16);
    func_ov127_0209987c(1, gSecondButtonX, gSecondButtonY, -1, -1, 16);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bcd9c;
}

void UnkStruct_020be0d4::func_ov128_020bcd9c() {
    if (func_ov127_02099720(0) != 0) {
        data_0208b614->func_v4(30, 0);
        mHandlerFunc = &UnkStruct_020be0d4::AdvanceFinishWhenFadedOut;
        return;
    }
    if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}

void UnkStruct_020be0d4::EnterLatestValueCentered() {
    mTimer = 180;
    func_ov127_02098d3c(1);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bcc40;
    mDrawFunc = &UnkStruct_020be0d4::DrawLatestValueCentered;
}

void UnkStruct_020be0d4::func_ov128_020bcc40() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() != 0) {
        a = gLiveObject;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mState) == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        a->func_ov127_02098c8c(mState);
        mTimer = 0;
        mState = -1;
        mUnk_20 = 0;
        mStopped = 0;
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::EnterButtonsWrapper() {
    EnterButtons();
}

void UnkStruct_020be0d4::EnterButtons() {
    mTimer = 10;
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceShowButtonsThenChoice;
}

void UnkStruct_020be0d4::AdvanceShowButtonsThenChoice() {
    if (mTimer == 0) {
        if (func_ov127_02099720(0) != 0) {
            data_0208b614->func_v4(30, 0);
            mHandlerFunc = &UnkStruct_020be0d4::AdvanceFinishWhenFadedOut;
            return;
        }
        if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
            return;
        }
        if (data_0208b614->func_v7() != 0) {
            return;
        }
        func_02024ad0(&data_ov130_0213ad08);
        data_ov130_0213ad08.func_ov130_02135230(2);
        func_ov127_02099558();
        func_ov130_02123588(60);
    } else {
        func_ov127_0209987c(0, gFirstButtonX, gFirstButtonY, -1, -1, 16);
        func_ov127_0209987c(2, gSecondButtonX, gSecondButtonY, -1, -1, 16);
        mTimer = 0;
    }
}

void UnkStruct_020be0d4::EnterKindThenLatestValueDigits() {
    mTimer = 180;
    func_ov127_0209987c(5, data_ov128_020fe3bc, data_ov128_020fe3e4, -1, -1, 16);
    func_ov127_02098d3c(1);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bc934;
    mDrawFunc = &UnkStruct_020be0d4::DrawLatestValueDigitsAndEntries;
}

void UnkStruct_020be0d4::func_ov128_020bc934() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() != 0) {
        a = gLiveObject;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mState) == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        a->func_ov127_02098c8c(mState);
        func_ov127_020996ac(47);
        mTimer = 0;
        mState = -1;
        mUnk_20 = 0;
        mStopped = 0;
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::func_ov128_020bc8c8() {
    mTimer = 60;
    func_ov127_0209987c(15, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
    func_ov127_02098d3c(2);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bc934;
}

void UnkStruct_020be0d4::EnterValueTableByTopValueBeaten() {
    if (IsTopValueBeatenIfLive() != 0) {
        EnterValueTable();
        return;
    }
    func_ov127_0209987c(7, 128, 20, -1, -1, 16);
    mTimer = 120;
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceValueTableUntilTouch;
    mDrawFunc = &UnkStruct_020be0d4::DrawValueTableAndEntry;
    AddToTableIfLive();
}

void UnkStruct_020be0d4::AdvanceValueTableUntilTouch() {
    if (mTimer != 0) {
        return;
    }
    if (func_02021514(0) == 0) {
        return;
    }
    func_ov130_021232bc(30);
    func_ov127_020996ac(7);
    mDrawFunc = 0;
    EnterButtonsWrapper();
}

void UnkStruct_020be0d4::EnterValueTable() {
    func_ov127_0209987c(7, 128, 20, -1, -1, 16);
    mTimer = 300;
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceValueTableShowKindThenTouch;
    mDrawFunc = &UnkStruct_020be0d4::DrawValueTableAndEntry;
    AddToTableIfLive();
}

void UnkStruct_020be0d4::AdvanceValueTableShowKindThenTouch() {
    s32 a;
    s32 b;
    if (mTimer == 0) {
        if (func_02021514(0) != 0) {
            func_ov127_020996ac(7);
            func_ov130_021232bc(30);
            mDrawFunc = 0;
            EnterButtonsWrapper();
        }
    }
    if (mTimer != 180) {
        return;
    }
    if (gLiveObject != NULL) {
        gLiveObject->func_v29();
    }
    a = 5;
    b = gOverrideKind;
    if (b != 47) {
        gOverrideKind = 47;
        a = b;
    }
    b = gValueTableKindY;
    if (b < 0) {
        b -= func_ov127_02099ae0();
    }
    func_ov127_0209987c(a, gValueTableKindX, b, -1, -1, 16);
    func_ov127_02098d3c(1);
}

void UnkStruct_020be0d4::EnterKindThenTouch() {
    mTimer = 180;
    func_ov127_0209987c(8, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
    func_ov127_02098d3c(2);
    mHandlerFunc = &UnkStruct_020be0d4::func_ov128_020bc55c;
}

void UnkStruct_020be0d4::func_ov128_020bc55c() {
    UnkStruct_020bb3b4 *liveObject = gLiveObject;
    if (mTimer >= 120) {
        return;
    }
    if (mTimer != 0) {
        if (func_02021514(0) == 0) {
            return;
        }
    }
    if (liveObject->func_v20(mState) == 0) {
        return;
    }
    mDrawFunc = 0;
    func_ov127_020996ac(47);
    if (IsTopValueBeatenIfLive() != 0) {
        EnterValueTable();
        return;
    }
    EnterValueTableByTopValueBeaten();
}

void UnkStruct_020be0d4::EnterOverridableKindThenTouch() {
    s32 kind = 3;
    s32 overrideKind;
    mTimer = 180;
    overrideKind = gOverrideKind;
    if (overrideKind != 47) {
        gOverrideKind = 47;
        kind = overrideKind;
    }
    func_ov127_0209987c(kind, gOverridableKindX, gOverridableKindY, -1, -1, 16);
    func_ov127_02098d3c(3);
    mHandlerFunc = &UnkStruct_020be0d4::AdvanceTouchThenValueTable;
}

void UnkStruct_020be0d4::AdvanceTouchThenValueTable() {
    UnkStruct_020bb3b4 *liveObject = gLiveObject;
    if (mTimer >= 120) {
        return;
    }
    if (mTimer != 0) {
        if (func_02021514(0) == 0) {
            return;
        }
    }
    if (liveObject->func_v20(mState) == 0) {
        return;
    }
    mDrawFunc = 0;
    func_ov127_020996ac(47);
    if (IsTopValueBeatenIfLive() != 0) {
        EnterValueTable();
        return;
    }
    EnterValueTableByTopValueBeaten();
}

void UnkStruct_020be0d4::DrawLatestValueCentered() {
    if (gLiveObject == NULL) {
        return;
    }
    DrawNumberUncapped(gLatestValueCenteredX, gLatestValueCenteredY, GetLatestValueIfLive(), -1, -1, 0, 0);
}

void UnkStruct_020be0d4::DrawLatestValueDigitsAndEntries() {
    if (gLiveObject == NULL) {
        return;
    }
    DrawNumberUncapped(gLatestDigitsX + 4, gLatestDigitsY, (u32) GetLatestValueIfLive() / 100, -1, -1, 1, 0);
    s32 a = GetLatestValueIfLive();
    DrawNumberUncapped(gLatestDigitsX + 28, gLatestDigitsY, (u32) a % 100 / 10, -1, -1, 1, 0);
    s32 b = GetLatestValueIfLive();
    DrawNumberUncapped(gLatestDigitsX + 44, gLatestDigitsY, (u32) b % 10, -1, -1, 1, 0);
    func_ov127_02099e54(data_ov128_02100dec[3], gLatestDigitsX - 36, gLatestDigitsY, 0);
    func_ov127_02099e54(data_ov128_02100dec[7], gLatestDigitsX + 16, gLatestDigitsY, 0);
}

void UnkStruct_020be0d4::DrawValueTableAndEntry() {
    UnkStruct_020bb3b4 *liveObject = gLiveObject;
    if (liveObject == NULL) {
        return;
    }
    liveObject->DrawValueTable();
    if (mTimer > 0) {
        return;
    }
    liveObject->DrawAlternatingEntry(224, 160);
}

void func_ov128_020bc140(void) {
    s32 a = -28 - func_ov127_02099ae0();
    gOverridableSoundKindX = 128;
    gOverridableSoundKindY = a;
    a = -28 - func_ov127_02099ae0();
    gSoundKindX = 128;
    gSoundKindY = a;
    a = -28 - func_ov127_02099ae0();
    gFinishKindX = 128;
    gFinishKindY = a;
    gValueTableKindX = 128;
    gValueTableKindY = -28;
    data_ov128_020fe420 = 128;
    data_ov128_020fe41c = 96;
}

void func_ov128_020bc130(void) {
    SetOverrideKind(6);
}

void SetOverrideKind(s32 a) {
    gOverrideKind = a;
}

s32 gOverridableKindX = 128;
