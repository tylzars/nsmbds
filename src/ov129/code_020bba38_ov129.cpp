#include "ov129/code_020bba38_ov129.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02023f80.h"
#include "ov127/code_020986e0_ov127.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/unk_types.h"
#include "code_01ffc968.h"

s32 gHighestTally;
UnkStruct_020bba38 *gLivePool;
s32 data_ov129_021219b4;
s32 gTallyTotal;
s32 data_ov129_021219b8[4];
UnkStruct_020bc97c *gPlayerCounters[4];

void UnkStruct_020bc97c::DrawMarkerAmountAndTally() {
    PlaneVector amountPos = GetAmountPos();
    s32 amountDrawX = amountPos.mX >> 12;
    s32 amountDrawY = amountPos.mY >> 12;
    PlaneVector tallyPos = GetTallyPos();
    s32 tallyDrawX = tallyPos.mX >> 12;
    s32 tallyDrawY = tallyPos.mY >> 12;
    PlaneVector markerPos = GetMarkerPos();
    s32 markerDrawX = markerPos.mX >> 12;
    s32 markerDrawY = markerPos.mY >> 12;
    if (mIsMarkerHidden == 0 || (data_0208b668 & 16)) {
        DrawEntryByIndex(mPlayerIndex, markerDrawX, markerDrawY, mLayer, -1);
    }
    if (mIsTouchEnabled != 0 && mHasGivenUp == 0 && mPlayerIndex == gOwnParticipantIndex) {
        if (data_ov129_021219b4 < gPresentParticipantCount && gHighestTally < mTally + mAmount &&
            mRaiseCount < mRaiseLimit) {
            PlaneVector touchPos = GetTouchPos();
            s32 touchDrawY;
            s32 touchDrawX;
            touchDrawX = touchPos.mX >> 12;
            touchDrawY = touchPos.mY >> 12;
            if (data_0208b668 & 16) {
                DrawEntriesOnLower(data_ov129_02121410.mFirstEntries, touchDrawX, touchDrawY, -1, -1);
            } else {
                DrawEntriesOnLower(data_ov129_02121410.mSecondEntries, touchDrawX, touchDrawY, -1, -1);
            }
            DrawEntriesOnLower(data_ov129_02121410.mThirdEntries, touchDrawX, touchDrawY, -1, -1);
        }
        void *entry;
        if (data_0203bcd4 == 74) {
            entry = data_ov129_02121260[2];
        } else if (mCanGiveUp == 0) {
            entry = data_ov127_020b3488[1];
        } else {
            entry = data_ov127_020b3488[0];
        }
        DrawEntriesOnLower(entry, 128, (mOffsetY >> 12) + 56, -1, -1);
        if (mCanGiveUp != 0) {
            DrawEntriesOnLower(data_ov129_02121260[1], 128, (mOffsetY >> 12) + 93, -1, -1);
        }
    }
    if (mIsTallyShown != 0) {
        func_ov129_020b9194(tallyDrawX, tallyDrawY, mLayer, -1);
        if (mTally < 100) {
            DrawNumberByDivision(tallyDrawX + 18, tallyDrawY, mTally, mLayer, -1, 2, 0);
        } else {
            DrawSixDigitNumber(tallyDrawX + 12, tallyDrawY, mTally, mLayer, -1, 2, 50);
        }
    }
    if (mIsAmountHidden == 0 || (data_0208b668 & 16)) {
        func_ov129_020b9194(amountDrawX, amountDrawY, mLayer, -1);
        if (mAmount >= 100) {
            DrawSixDigitNumber(amountDrawX + 12, amountDrawY, mAmount, mLayer, -1, 2, 50);
        } else if (mAmount >= 0) {
            DrawNumberByDivision(amountDrawX + 18, amountDrawY, mAmount, mLayer, -1, 2, 0);
        } else {
            DrawEntryOnScreenWithNullMatrix(data_ov129_0211bc44[16], amountDrawX + 14, amountDrawY, mLayer, -1);
            DrawNumberByDivision(amountDrawX + 26, amountDrawY, -mAmount, mLayer, -1, 2, 0);
        }
    }
}

s32 UnkStruct_020bc97c::GetAmount() {
    return mAmount;
}

s32 UnkStruct_020bc97c::GetTally() {
    return mTally;
}

void UnkStruct_020bc97c::AddToAmount(s32 step) {
    ApproachTargetValue(&mAmount, 9999, step);
}

void UnkStruct_020bc97c::RemoveFromAmount(s32 step) {
    ApproachTargetValue(&mAmount, -9999, step);
}

void UnkStruct_020bc97c::AddToTally(s32 step) {
    ApproachTargetValue(&mTally, 9999, step);
    ApproachTargetValue(&gTallyTotal, 9999, step);
    if (mTally > gHighestTally) {
        gHighestTally = mTally;
    }
}

void UnkStruct_020bc97c::RemoveFromTally(s32 step) {
    ApproachTargetValue(&mTally, 0, step);
    ApproachTargetValue(&gTallyTotal, 0, step);
}

void UnkStruct_020bc97c::StartTokensFromAmountToTallyOrSound(s32 amountToMove) {
    if (mAmount == 0) {
        StartSound(NCS_SE_SYS_BUZZER);
        return;
    }
    if (amountToMove > mAmount) {
        amountToMove = mAmount;
    }
    {
        PlaneVector amountPos = GetAmountPos();
        StartTokensToTallyWithSound(amountPos, mPlayerIndex, amountToMove, mLayer);
    }
    mAmount = mAmount - amountToMove;
}

void UnkStruct_020bc97c::StartTokensFromAmountToTally(s32 amountToMove) {
    if (amountToMove > mAmount) {
        amountToMove = mAmount;
    }
    {
        PlaneVector amountPos = GetAmountPos();
        StartTokensToTallyWithSound(amountPos, mPlayerIndex, amountToMove, mLayer);
    }
    mAmount = mAmount - amountToMove;
}

void UnkStruct_020bc97c::GiveUpWithTally(s32 a) {
    if (mTally < a) {
        s32 b = a - mTally;
        mTally = mTally + b;
        gTallyTotal = gTallyTotal + b;
        mAmount = mAmount - b;
    }
    if (mTally > gHighestTally) {
        gHighestTally = mTally;
    }
    mHasGivenUp = 1;
    func_ov130_021232a8(NCS_SE_MGM_COIN_HYUN);
}

PlaneVector UnkStruct_020bc97c::GetAmountPos() {
    PlaneVector v1;
    v1.mX = mAmountPos.mX;
    v1.mY = mAmountPos.mY;
    return v1;
}

PlaneVector UnkStruct_020bc97c::GetTouchPos() {
    PlaneVector v1;
    v1.mX = mTouchPos.mX;
    v1.mY = mTouchPos.mY;
    v1.mY += mOffsetY;
    return v1;
}

PlaneVector UnkStruct_020bc97c::GetTallyPos() {
    PlaneVector v1;
    v1.mX = mTallyPos.mX;
    v1.mY = mTallyPos.mY;
    return v1;
}

PlaneVector UnkStruct_020bc97c::GetMarkerPos() {
    PlaneVector v1;
    v1.mX = mMarkerPos.mX;
    v1.mY = mMarkerPos.mY;
    return v1;
}

PlaneVector ComputeAmountPosOfPlayer(s32 playerIndex) {
    PlaneVector amountPos = gPlayerCounters[playerIndex]->GetAmountPos();
    if (gPlayerCounters[playerIndex]->mLayer == 1) {
        amountPos.mY -= (GetScreenGap() << 12) + 0xc0000;
    }
    return amountPos;
}

PlaneVector ComputeTallyPosOfPlayer(s32 playerIndex) {
    PlaneVector tallyPos = gPlayerCounters[playerIndex]->GetTallyPos();
    if (gPlayerCounters[playerIndex]->mLayer == 1) {
        tallyPos.mY -= (GetScreenGap() << 12) + 0xc0000;
    }
    return tallyPos;
}

void UnkStruct_020bbea0::StartFromRecord(Unk020bbb7cA *record) {
    PlaneVector pos = record->mStartPos;
    StartFromFields(&pos, record->mPlayerIndex, record->mAmount);
}

void UnkStruct_020bbea0::StartFromFields(PlaneVector *startPos, s16 playerIndex, s16 remainingSigned) {
    mStartPos.mX = startPos->mX;
    mStartPos.mY = startPos->mY;
    mPos.mX = startPos->mX;
    mPos.mY = startPos->mY;
    mPlayerIndex = playerIndex;
    mRemainingSigned = remainingSigned;
    mIsActive = 1;
    mTimer = 32;
    PlaneVector toTarget;
    if (remainingSigned >= 0) {
        PlaneVector tallyPos = ComputeTallyPosOfPlayer(mPlayerIndex);
        PlaneVector tallyToTarget = ComputePairDifference(&tallyPos, &mPos.mX);
        toTarget = tallyToTarget;
    } else {
        PlaneVector amountPos = ComputeAmountPosOfPlayer(mPlayerIndex);
        PlaneVector amountToTarget = ComputePairDifference(&amountPos, &mPos.mX);
        toTarget = amountToTarget;
    }
    {
        PlaneVector direction = ComputeDivided(toTarget, 0x20000);
        mUnk_2c = direction;
    }
    mSpeedPerCall = FX_Div(ComputeLength(toTarget), 0x20000);
}

void UnkStruct_020bbea0::UpdateLiveItem() {
    if (ApproachTargetValueHalfword(&mTimer, 0, 1) != 0) {
        if (mRemainingSigned > 0) {
            gPlayerCounters[mPlayerIndex]->AddToTally(1);
        } else {
            gPlayerCounters[mPlayerIndex]->AddToAmount(1);
        }
        RemoveFromOwnerList();
        mIsActive = 0;
    }
    if (mRemainingSigned > 1 && mTimer == 28) {
        {
            PlaneVector startPos;
            startPos.mX = mStartPos.mX;
            startPos.mY = mStartPos.mY;
            gLivePool->StartToken(&startPos, mPlayerIndex, mRemainingSigned - 1);
        }
        gLivePool->mTimer = 33;
        func_ov130_021232a8(NCS_SE_MGM_COIN_BET);
    }
    if (mRemainingSigned >= 0) {
        PlaneVector tallyPos = ComputeTallyPosOfPlayer(mPlayerIndex);
        ApproachTargetPairByDistance(&mPos, &tallyPos, mSpeedPerCall);
    } else {
        PlaneVector amountPos = ComputeAmountPosOfPlayer(mPlayerIndex);
        ApproachTargetPairByDistance(&mPos, &amountPos, mSpeedPerCall);
    }
}

void UnkStruct_020bbea0::DrawLiveItem() {
    PlaneVector pos = mPos;
    func_ov129_020b9194(pos.mX >> 12, pos.mY >> 12, -1, -1);
}

UnkStruct_020bba38::UnkStruct_020bba38() {
    mTimer = 0;
    gLivePool = this;
}

UnkStruct_020bba38::~UnkStruct_020bba38() {
    gLivePool = 0;
}

void UnkStruct_020bba38::StartToken(PlaneVector *pos, s16 playerIndex, s16 remainingSigned) {
    Unk020bbb7cA record;
    record.mStartPos.mX = pos->mX;
    record.mStartPos.mY = pos->mY;
    record.mPlayerIndex = playerIndex;
    record.mAmount = remainingSigned;
    StartFirstFreeSlot(&record);
}

void StartTokensToTallyWithSound(PlaneVector &pos, s16 playerIndex, s16 count, s32 layer) {
    if (layer == 1) {
        pos.mY = pos.mY - ((GetScreenGap() + 192) << 12);
    }
    {
        PlaneVector tokenPos;
        tokenPos.mX = pos.mX;
        tokenPos.mY = pos.mY;
        gLivePool->StartToken(&tokenPos, playerIndex, count);
    }
    gLivePool->mTimer = count + 32;
    func_ov130_021232a8(NCS_SE_MGM_COIN_BET);
}

void StartTokenToAmount(PlaneVector &pos, s16 playerIndex, s32 count, s32 layer) {
    if (layer == 1) {
        pos.mY = pos.mY - ((GetScreenGap() + 192) << 12);
    }
    {
        PlaneVector tokenPos;
        tokenPos.mX = pos.mX;
        tokenPos.mY = pos.mY;
        gLivePool->StartToken(&tokenPos, playerIndex, -count);
    }
    gLivePool->mTimer = 33;
}

void UnkStruct_020bba38::AdvanceLiveListAndTimer() {
    func_ov129_020bf920();
    ApproachTargetValue(&mTimer, 0, 1);
}
