#include "ov129/code_020bcb64_ov129.h"
#include "main/code_02010094.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/unk_types.h"

void Card::SetupSuitRankAtPos(UnkStruct_020391e8 *pos, u8 suit, u8 rank, u8 faceUp) {
    mOwnerPlayer = -1;
    mSuit = suit;
    mRank = rank;
    UnkStruct_020391e8 *v1 = &mPos;
    mPos.mUnk_04 = pos->mUnk_04;
    mPos.mUnk_08 = pos->mUnk_08;
    mTargetPos.mUnk_04 = v1->mUnk_04;
    mTargetPos.mUnk_08 = v1->mUnk_08;
    mSpeedPerCall.mUnk_04 = 0;
    mSpeedPerCall.mUnk_08 = 0;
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

void Card::StartMoveToPosInFrames(UnkStruct_020391e8 *targetPos, s32 frameCount) {
    mTargetPos.mUnk_04 = targetPos->mUnk_04;
    mTargetPos.mUnk_08 = targetPos->mUnk_08;
    mFramesRemaining = frameCount;
    s32 v1 = mFramesRemaining;
    s32 v2 = (mTargetPos.mUnk_08 - mPos.mUnk_08) / v1;
    mSpeedPerCall.mUnk_04 = (mTargetPos.mUnk_04 - mPos.mUnk_04) / v1;
    mSpeedPerCall.mUnk_08 = v2;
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
            mPos.mUnk_04 = mTargetPos.mUnk_04;
            mPos.mUnk_08 = mTargetPos.mUnk_08;
            mSpeedPerCall.mUnk_04 = 0;
            mSpeedPerCall.mUnk_08 = 0;
        } else {
            mPos.mUnk_04 = mPos.mUnk_04 + mSpeedPerCall.mUnk_04;
            mPos.mUnk_08 = mPos.mUnk_08 + mSpeedPerCall.mUnk_08;
        }
    }
    AdvanceAfterMove();
}

void Card::DrawIfVisible() {
    NopBeforeDraw();
    if (mVisibleByPlayer[data_020887f0] != 0) {
        UnkStruct_020391e8 pos = GetDrawPos();
        s32 drawX = pos.mUnk_04 >> 12;
        s32 drawY = pos.mUnk_08 >> 12;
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
    s32 horizontalDelta = data_0208b4c8[mOwnerPlayer].mX - (mPos.mUnk_04 >> 12);
    s32 verticalDelta = data_0208b4c8[mOwnerPlayer].mY - (mPos.mUnk_08 >> 12);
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

UnkStruct_020391e8 Card::GetDrawPos() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mPos.mUnk_04;
    v1.mUnk_08 = mPos.mUnk_08;
    return v1;
}
