#include "ov129/code_020bba38_ov129.h"
#include "main/code_02010094.h"
#include "ov127/code_020986e0_ov127.h"
#include "ov129/unk_types.h"

void UnkStruct_020bc97c::InitForPlayerWithAmount(s32 a, s32 b) {
    gPlayerCounters[b] = this;
    mPlayerIndex = b;
    mAmount = a;
    mTally = 0;
    mIsMarkerHidden = 0;
    mIsAmountHidden = 0;
    mIsTouchEnabled = 0;
    mIsTallyShown = 1;
}

void UnkStruct_020bc97c::func_ov129_020bc950() {
    mTally = 0;
    mRaiseLimit = 5;
    mHasGivenUp = 0;
    mLayer = 0;
    mIsMarkerHidden = 0;
    mIsAmountHidden = 0;
    mIsTouchEnabled = 0;
    mCanGiveUp = 0;
}

void UnkStruct_020bc97c::AdvanceTouchInput() {
    if (mIsTouchEnabled == 0) {
        return;
    }
    if (ApproachTargetValue(&mOffsetY, 0, 0x8000) == 0) {
        return;
    }
    if (mHasGivenUp != 0) {
        if (ApproachTargetValue(&mGiveUpTimer, 0, 1) == 0) {
            return;
        }
        data_ov129_021219b4++;
        mIsConfirmed = 1;
        return;
    }
    u8 playerIndex = mPlayerIndex;
    s32 isPenPressed = 0;
    if (data_0208b4c8[playerIndex].mDown != 0) {
        if (data_0208b4c8[playerIndex].mUnk_01 != 0) {
            isPenPressed = 1;
        }
    }
    if (isPenPressed == 0) {
        return;
    }
    s32 horizontalDelta = data_0208b4c8[playerIndex].mX - (mTouchPos.mUnk_04 >> 12);
    s32 verticalDelta = data_0208b4c8[playerIndex].mY - (mTouchPos.mUnk_08 >> 12);
    if (data_ov129_021219b4 < data_02088804 && gHighestTally < mTally + mAmount && mRaiseCount < mRaiseLimit) {
        if (horizontalDelta < 0) {
            horizontalDelta = -horizontalDelta;
        }
        if (horizontalDelta < 32) {
            if (verticalDelta < 0) {
                verticalDelta = -verticalDelta;
            }
            if (verticalDelta < 18) {
                gHighestTally++;
                func_ov130_021232a8(0x112);
                mRaiseCount++;
                mCanGiveUp = 0;
                if (GetAmount() != 0) {
                    if (mRaiseCount != mRaiseLimit) {
                        return;
                    }
                }
                data_ov129_021219b4++;
                StartTokensFromAmountToTallyOrSound(gHighestTally - mTally);
                mIsConfirmed = 1;
                return;
            }
        }
    }
    s32 v8;
    s32 v7 = data_0208b4c8[playerIndex].mX;
    v7 -= 128;
    v8 = data_0208b4c8[playerIndex].mY - 56;
    if (v7 < 0) {
        v7 = -v7;
    }
    if (v7 < 72) {
        if (v8 < 0) {
            v8 = -v8;
        }
        if (v8 < 16) {
            if (gHighestTally > mTally) {
                s32 v12 = gLivePool->mTimer == 0;
                if (v12 != 0) {
                    StartTokensFromAmountToTallyOrSound(gHighestTally - mTally);
                }
            }
            data_ov129_021219b4++;
            mIsConfirmed = 1;
            return;
        }
    }
    if (mCanGiveUp == 0) {
        return;
    }
    s32 v9 = data_0208b4c8[playerIndex].mX - 128;
    s32 v10 = data_0208b4c8[playerIndex].mY - 93;
    if (v9 < 0) {
        v9 = -v9;
    }
    if (v9 >= 72) {
        return;
    }
    if (v10 < 0) {
        v10 = -v10;
    }
    if (v10 >= 16) {
        return;
    }
    GiveUpWithTally(1);
    {
        UnkStruct_020391e8 v11 = GetAmountPos();
        OpenButton(22, 128, v11.mUnk_08 >> 12, mLayer, -1, 14);
    }
    mGiveUpTimer = 90;
}
