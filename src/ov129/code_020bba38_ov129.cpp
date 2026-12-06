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
    UnkStruct_020391e8 amountPos = GetAmountPos();
    s32 amountDrawX = amountPos.mUnk_04 >> 12;
    s32 amountDrawY = amountPos.mUnk_08 >> 12;
    UnkStruct_020391e8 tallyPos = GetTallyPos();
    s32 tallyDrawX = tallyPos.mUnk_04 >> 12;
    s32 tallyDrawY = tallyPos.mUnk_08 >> 12;
    UnkStruct_020391e8 markerPos = GetMarkerPos();
    s32 markerDrawX = markerPos.mUnk_04 >> 12;
    s32 markerDrawY = markerPos.mUnk_08 >> 12;
    if (mIsMarkerHidden == 0 || (data_0208b668 & 16)) {
        DrawEntryByIndex(mPlayerIndex, markerDrawX, markerDrawY, mLayer, -1);
    }
    if (mIsTouchEnabled != 0 && mHasGivenUp == 0 && mPlayerIndex == data_020887f0) {
        if (data_ov129_021219b4 < data_02088804 && gHighestTally < mTally + mAmount && mRaiseCount < mRaiseLimit) {
            UnkStruct_020391e8 touchPos = GetTouchPos();
            s32 touchDrawY;
            s32 touchDrawX;
            touchDrawX = touchPos.mUnk_04 >> 12;
            touchDrawY = touchPos.mUnk_08 >> 12;
            if (data_0208b668 & 16) {
                DrawEntriesOnLower(data_ov129_02121410.mUnk_00, touchDrawX, touchDrawY, -1, -1);
            } else {
                DrawEntriesOnLower(data_ov129_02121410.mUnk_04, touchDrawX, touchDrawY, -1, -1);
            }
            DrawEntriesOnLower(data_ov129_02121410.mUnk_08, touchDrawX, touchDrawY, -1, -1);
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
        func_ov130_021232bc(9);
        return;
    }
    if (amountToMove > mAmount) {
        amountToMove = mAmount;
    }
    {
        UnkStruct_020391e8 amountPos = GetAmountPos();
        amountPos.StartTokensToTallyWithSound(mPlayerIndex, amountToMove, mLayer);
    }
    mAmount = mAmount - amountToMove;
}

void UnkStruct_020bc97c::StartTokensFromAmountToTally(s32 amountToMove) {
    if (amountToMove > mAmount) {
        amountToMove = mAmount;
    }
    {
        UnkStruct_020391e8 amountPos = GetAmountPos();
        amountPos.StartTokensToTallyWithSound(mPlayerIndex, amountToMove, mLayer);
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
    func_ov130_021232a8(0x10f);
}

UnkStruct_020391e8 UnkStruct_020bc97c::GetAmountPos() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mAmountPos.mUnk_04;
    v1.mUnk_08 = mAmountPos.mUnk_08;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020bc97c::GetTouchPos() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mTouchPos.mUnk_04;
    v1.mUnk_08 = mTouchPos.mUnk_08;
    v1.mUnk_08 += mOffsetY;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020bc97c::GetTallyPos() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mTallyPos.mUnk_04;
    v1.mUnk_08 = mTallyPos.mUnk_08;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020bc97c::GetMarkerPos() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mMarkerPos.mUnk_04;
    v1.mUnk_08 = mMarkerPos.mUnk_08;
    return v1;
}

UnkStruct_020391e8 ComputeAmountPosOfPlayer(s32 playerIndex) {
    UnkStruct_020391e8 amountPos = gPlayerCounters[playerIndex]->GetAmountPos();
    if (gPlayerCounters[playerIndex]->mLayer == 1) {
        amountPos.mUnk_08 -= (GetScreenGap() << 12) + 0xc0000;
    }
    return amountPos;
}

UnkStruct_020391e8 ComputeTallyPosOfPlayer(s32 playerIndex) {
    UnkStruct_020391e8 tallyPos = gPlayerCounters[playerIndex]->GetTallyPos();
    if (gPlayerCounters[playerIndex]->mLayer == 1) {
        tallyPos.mUnk_08 -= (GetScreenGap() << 12) + 0xc0000;
    }
    return tallyPos;
}

void UnkStruct_020bbea0::StartFromRecord(Unk020bbb7cA *record) {
    UnkStruct_020391e8 pos = record->mUnk_00;
    StartFromFields(&pos, record->mUnk_0c, record->mUnk_0e);
}

void UnkStruct_020bbea0::StartFromFields(UnkStruct_020391e8 *startPos, s16 playerIndex, s16 remainingSigned) {
    mStartPos.mUnk_04 = startPos->mUnk_04;
    mStartPos.mUnk_08 = startPos->mUnk_08;
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mPlayerIndex = playerIndex;
    mRemainingSigned = remainingSigned;
    mIsActive = 1;
    mTimer = 32;
    UnkStruct_020391e8 toTarget;
    if (remainingSigned >= 0) {
        UnkStruct_020391e8 tallyPos = ComputeTallyPosOfPlayer(mPlayerIndex);
        UnkStruct_020391e8 tallyToTarget = ComputePairDifference(&tallyPos, &mPos.mUnk_04);
        toTarget = tallyToTarget;
    } else {
        UnkStruct_020391e8 amountPos = ComputeAmountPosOfPlayer(mPlayerIndex);
        UnkStruct_020391e8 amountToTarget = ComputePairDifference(&amountPos, &mPos.mUnk_04);
        toTarget = amountToTarget;
    }
    {
        UnkStruct_020391e8 direction = toTarget.ComputeDivided(0x20000);
        mUnk_2c = direction;
    }
    mSpeedPerCall = FX_Div(toTarget.ComputeLength(), 0x20000);
}

void UnkStruct_020bbea0::UpdateLiveItem() {
    if (func_0204354c(&mTimer, 0, 1) != 0) {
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
            UnkStruct_020391e8 startPos;
            startPos.mUnk_04 = mStartPos.mUnk_04;
            startPos.mUnk_08 = mStartPos.mUnk_08;
            gLivePool->StartToken(&startPos, mPlayerIndex, mRemainingSigned - 1);
        }
        gLivePool->mTimer = 33;
        func_ov130_021232a8(0x112);
    }
    if (mRemainingSigned >= 0) {
        UnkStruct_020391e8 tallyPos = ComputeTallyPosOfPlayer(mPlayerIndex);
        func_02043d5c(&mPos, &tallyPos, mSpeedPerCall);
    } else {
        UnkStruct_020391e8 amountPos = ComputeAmountPosOfPlayer(mPlayerIndex);
        func_02043d5c(&mPos, &amountPos, mSpeedPerCall);
    }
}

void UnkStruct_020bbea0::DrawLiveItem() {
    UnkStruct_020391e8 pos = mPos;
    func_ov129_020b9194(pos.mUnk_04 >> 12, pos.mUnk_08 >> 12, -1, -1);
}

UnkStruct_020bba38::UnkStruct_020bba38() {
    mTimer = 0;
    gLivePool = this;
}

UnkStruct_020bba38::~UnkStruct_020bba38() {
    gLivePool = 0;
}

void UnkStruct_020bba38::StartToken(UnkStruct_020391e8 *pos, s16 playerIndex, s16 remainingSigned) {
    Unk020bbb7cA record;
    record.mUnk_00.mUnk_04 = pos->mUnk_04;
    record.mUnk_00.mUnk_08 = pos->mUnk_08;
    record.mUnk_0c = playerIndex;
    record.mUnk_0e = remainingSigned;
    StartFirstFreeSlot(&record);
}

void UnkStruct_020391e8::StartTokensToTallyWithSound(s16 playerIndex, s16 count, s32 layer) {
    if (layer == 1) {
        mUnk_08 = mUnk_08 - ((GetScreenGap() + 192) << 12);
    }
    {
        UnkStruct_020391e8 tokenPos;
        tokenPos.mUnk_04 = mUnk_04;
        tokenPos.mUnk_08 = mUnk_08;
        gLivePool->StartToken(&tokenPos, playerIndex, count);
    }
    gLivePool->mTimer = count + 32;
    func_ov130_021232a8(0x112);
}

void UnkStruct_020391e8::StartTokenToAmount(s16 playerIndex, s32 count, s32 layer) {
    if (layer == 1) {
        mUnk_08 = mUnk_08 - ((GetScreenGap() + 192) << 12);
    }
    {
        UnkStruct_020391e8 tokenPos;
        tokenPos.mUnk_04 = mUnk_04;
        tokenPos.mUnk_08 = mUnk_08;
        gLivePool->StartToken(&tokenPos, playerIndex, -count);
    }
    gLivePool->mTimer = 33;
}

void UnkStruct_020bba38::AdvanceLiveListAndTimer() {
    func_ov129_020bf920();
    ApproachTargetValue(&mTimer, 0, 1);
}
