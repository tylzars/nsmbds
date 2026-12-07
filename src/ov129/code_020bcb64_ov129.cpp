#include "ov129/code_020bcb64_ov129.h"
#include "main/code_02010094.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/unk_types.h"

void Card::SetupSuitRankAtPos(PlaneVector *pos, u8 suit, u8 rank, u8 faceUp) {
    mOwnerPlayer = -1;
    mSuit = suit;
    mRank = rank;
    PlaneVector *v1 = &mPos;
    mPos.mX = pos->mX;
    mPos.mY = pos->mY;
    mTargetPos.mX = v1->mX;
    mTargetPos.mY = v1->mY;
    mSpeedPerCall.mX = 0;
    mSpeedPerCall.mY = 0;
    mFramesRemaining = 0;
    mOpenSpeedPerCall = 512;
    mUnk_50 = -1;
    for (s32 i = 0; i < 4; i++) {
        mFaceUpByPlayer[i] = faceUp;
        if (faceUp == 1) {
            mOpenProgressByPlayer[i] = 0x4000;
        } else {
            mOpenProgressByPlayer[i] = 0;
        }
        mVisibleByPlayer[i] = 1;
    }
    ResetAfterSetup();
}

void Card::StartMoveToPosInFrames(PlaneVector *targetPos, s32 frameCount) {
    mTargetPos.mX = targetPos->mX;
    mTargetPos.mY = targetPos->mY;
    mFramesRemaining = frameCount;
    s32 v1 = mFramesRemaining;
    s32 v2 = (mTargetPos.mY - mPos.mY) / v1;
    mSpeedPerCall.mX = (mTargetPos.mX - mPos.mX) / v1;
    mSpeedPerCall.mY = v2;
}

void Card::AdvanceOpenProgressAndMove() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mFaceUpByPlayer[i] != 0) {
                ApproachTargetValue(&mOpenProgressByPlayer[i], 0x4000, mOpenSpeedPerCall);
            } else {
                ApproachTargetValue(&mOpenProgressByPlayer[i], 0, mOpenSpeedPerCall);
            }
        }
    }
    if (mFramesRemaining > 0) {
        mFramesRemaining--;
        if (mFramesRemaining == 0) {
            mPos.mX = mTargetPos.mX;
            mPos.mY = mTargetPos.mY;
            mSpeedPerCall.mX = 0;
            mSpeedPerCall.mY = 0;
        } else {
            mPos.mX = mPos.mX + mSpeedPerCall.mX;
            mPos.mY = mPos.mY + mSpeedPerCall.mY;
        }
    }
    AdvanceAfterMove();
}

void Card::DrawIfVisible() {
    NopBeforeDraw();
    if (mVisibleByPlayer[data_020887f0] != 0) {
        PlaneVector pos = GetDrawPos();
        s32 drawX = pos.mX >> 12;
        s32 drawY = pos.mY >> 12;
        s32 openProgress = mOpenProgressByPlayer[data_020887f0];
        s32 entryIndex;
        if (openProgress < 12288) {
            entryIndex = openProgress >> 12;
        } else if (openProgress < 16384) {
            entryIndex = (mSuit * 13 + (mRank - 1)) * 2 + 4;
        } else {
            entryIndex = (mSuit * 13 + (mRank - 1)) * 2 + 3;
        }
        DrawEntriesOnBoth(data_ov129_0211d12c[entryIndex], drawX, drawY, -1, mUnk_50);
    }
    NopAfterDraw();
}

BOOL Card::IsOwnerTouchOverCard() {
    if (mOwnerPlayer == -1) {
        return 0;
    }
    if (mFramesRemaining > 0) {
        return 0;
    }
    if (data_0208b4c8[mOwnerPlayer].mDown == 0) {
        return 0;
    }
    s32 horizontalDelta = data_0208b4c8[mOwnerPlayer].mX - (mPos.mX >> 12);
    s32 verticalDelta = data_0208b4c8[mOwnerPlayer].mY - (mPos.mY >> 12);
    if (horizontalDelta >= -16 && horizontalDelta <= 16 && verticalDelta >= -16 && verticalDelta <= 16) {
        return 1;
    }
    return 0;
}

void Card::ClearFaceUpForAllPlayers() {
    for (s32 i = 0; i < 4; i++) {
        mFaceUpByPlayer[i] = 0;
    }
}

void Card::SetFaceUpForOwner() {
    mFaceUpByPlayer[mOwnerPlayer] = 1;
}

void Card::SetFaceUpForAllPlayers() {
    for (s32 i = 0; i < 4; i++) {
        mFaceUpByPlayer[i] = 1;
    }
}

void Card::ClearVisibleForAllPlayers() {
    for (s32 i = 0; i < 4; i++) {
        mVisibleByPlayer[i] = 0;
    }
}

void Card::SetVisibleForAllPlayers() {
    for (s32 i = 0; i < 4; i++) {
        mVisibleByPlayer[i] = 1;
    }
}

void Card::ResetAfterSetup() {}

void Card::AdvanceAfterMove() {}

void Card::NopBeforeDraw() {}

void Card::NopAfterDraw() {}

PlaneVector Card::GetDrawPos() {
    PlaneVector v1;
    v1.mX = mPos.mX;
    v1.mY = mPos.mY;
    return v1;
}
