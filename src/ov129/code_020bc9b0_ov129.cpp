#include "ov129/code_020bc9b0_ov129.h"
#include "main/code_02010094.h"

PlayerCycle::PlayerCycle() {
    mTimer = -1;
}

void PlayerCycle::StartCycleToTargetPlayer(u8 targetPlayer) {
    mPosX = 128;
    mPosY = 96;
    mTargetPlayer = targetPlayer;
    mCurrentPlayer = 0;
    mNextPlayerTimer = 5;
    mDrawMode = 1;
    mTimer = 180;
    func_ov127_0209987c(25, mPosX, mPosY - 8, mDrawMode, -1, 0);
}

void PlayerCycle::AdvanceCycleToTargetPlayer() {
    if (mTimer <= 0) {
        return;
    }
    if (func_02043464(&mTimer, 0, 1) != 0) {
        func_ov127_020996ac(25);
        mTimer = -1;
        return;
    }
    if (mNextPlayerTimer <= 0) {
        return;
    }
    if (func_02043464(&mNextPlayerTimer, 0, 1) == 0) {
        return;
    }
    mCurrentPlayer++;
    if (mCurrentPlayer == data_02088804) {
        mCurrentPlayer = 0;
    }
    if (mTimer > 150) {
        mNextPlayerTimer = 5;
    } else if (mTimer > 90) {
        mNextPlayerTimer = 12;
    } else if (mCurrentPlayer != mTargetPlayer) {
        mNextPlayerTimer = 20;
    }
    if (mTimer <= 90 && mCurrentPlayer == mTargetPlayer) {
        func_ov130_021232bc(131);
        mTimer = 90;
        return;
    }
    func_ov130_021232bc(130);
}

void PlayerCycle::DrawCurrentPlayer() {
    if (mTimer < 0) {
        return;
    }
    DrawEntryByIndex(mCurrentPlayer, mPosX, mPosY + 8, mDrawMode, -1);
}
