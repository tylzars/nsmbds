#include "ov129/code_021004b8_ov129.h"
#include "ov129/code_02100d04_ov129.h"
#include "ov129/code_0210158c_ov129.h"
#include "ov129/code_02101a74_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/shared_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020b9e04_ov129.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"

static inline u8 func_ov129_02100d04_inline(const Unk02021514 *a) {
    return a->mDown;
}

s32 data_ov129_0211b3b8[5] = {0x12, 0xe, 0xd, 0x21, 0x2f};
Unk02118e0c data_ov129_0211b3cc = {(void *) func_ov129_02102ec4, 0x1750175, 2, 6, data_ov129_0211b3b8};

DraggableCard::DraggableCard() {}

UnkStruct_02100d04 *func_ov129_02102ec4() {
    return new UnkStruct_02100d04();
}

UnkStruct_020391e8 DraggableCard::GetDrawPos() {
    if (mOwnerPlayer == data_020887f0) {
        return mPos;
    }
    return mDrawPos;
}

void DraggableCard::StartDrag() {
    s32 vertical = mPos.mUnk_08;
    s32 horizontal = mPos.mUnk_04;
    mHomePos.mUnk_04 = horizontal;
    mHomePos.mUnk_08 = vertical;
    s32 drawVertical = mDrawPos.mUnk_08;
    s32 drawHorizontal = mDrawPos.mUnk_04;
    mHomeDrawPos.mUnk_04 = drawHorizontal;
    mHomeDrawPos.mUnk_08 = drawVertical;
    mPrevPenPos.mUnk_04 = data_0208b4c8[mOwnerPlayer].mX;
    mPrevPenPos.mUnk_08 = data_0208b4c8[mOwnerPlayer].mY;
    mFramesRemaining = 0;
    mSpeedPerCall.mUnk_04 = 0;
    mSpeedPerCall.mUnk_08 = 0;
    mDrawFramesRemaining = 0;
    mDrawSpeedPerCall.mUnk_04 = 0;
    mDrawSpeedPerCall.mUnk_08 = 0;
    mTargetPos.mUnk_04 = mPos.mUnk_04;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    UnkStruct_020391e8 *targetPosPtr = &mTargetPos;
    mDrawTargetPos.mUnk_04 = targetPosPtr->mUnk_04;
    mDrawTargetPos.mUnk_08 = targetPosPtr->mUnk_08;
}

void DraggableCard::AdvanceDrag() {
    s32 scaled;
    s32 product;
    mPos.mUnk_04 = mPos.mUnk_04 + ((data_0208b4c8[mOwnerPlayer].mX - mPrevPenPos.mUnk_04) << 12);
    mPos.mUnk_08 = mPos.mUnk_08 + ((data_0208b4c8[mOwnerPlayer].mY - mPrevPenPos.mUnk_08) << 12);
    if (mOwnerPlayer == data_020887f0) {
        s32 ownVertical = mPos.mUnk_08;
        s32 ownHorizontal = mPos.mUnk_04;
        mDrawPos.mUnk_04 = ownHorizontal;
        mDrawPos.mUnk_08 = ownVertical;
    } else if (mOwnerPlayer < data_020887f0) {
        s32 earlierVertical = mPos.mUnk_08;
        s32 earlierHorizontal = mPos.mUnk_04;
        product = (earlierVertical - 0x28000) * (((data_02088804 - 1 - mOwnerPlayer) << 3) + 1);
        mDrawPos.mUnk_04 = ((((earlierHorizontal >> 12) - 116) * (72 - (earlierVertical >> 12)) / 32) << 12) + 0x74000;
        mDrawPos.mUnk_08 = 0x28000 - product / 8;
    } else {
        s32 laterVertical = mPos.mUnk_08;
        s32 laterHorizontal = mPos.mUnk_04;
        scaled = (data_02088804 - 1 - mOwnerPlayer) << 3;
        mDrawPos.mUnk_04 = ((((laterHorizontal >> 12) - 116) * (72 - (laterVertical >> 12)) / 32) << 12) + 0x74000;
        mDrawPos.mUnk_08 = 0x28000 - (laterVertical - 0x28000) * (scaled + 9) / 8;
    }
    mPrevPenPos.mUnk_04 = data_0208b4c8[mOwnerPlayer].mX;
    mPrevPenPos.mUnk_08 = data_0208b4c8[mOwnerPlayer].mY;
}

void DraggableCard::StartMoveToHome() {
    StartMoveToPosInFrames(&mHomePos, 16);
    StartDrawMoveToPosInFrames(&mHomeDrawPos, 16);
}

void DraggableCard::ResetAfterSetup() {
    mState = 0;
    ClearVisibleForAllPlayers();
    mOpenSpeedPerCall = 0x400;
    mHomePos.mUnk_04 = mPos.mUnk_04;
    mHomePos.mUnk_08 = mPos.mUnk_08;
    mHomeDrawPos.mUnk_04 = mPos.mUnk_04;
    mHomeDrawPos.mUnk_08 = mPos.mUnk_08;
    mDrawPos.mUnk_04 = mPos.mUnk_04;
    mDrawPos.mUnk_08 = mPos.mUnk_08;
    mDrawFramesRemaining = 0;
    mDrawSpeedPerCall.mUnk_04 = 0;
    mDrawSpeedPerCall.mUnk_08 = 0;
    mDrawTargetPos.mUnk_04 = mPos.mUnk_04;
    mDrawTargetPos.mUnk_08 = mPos.mUnk_08;
    mCardBelow = 0;
}

void DraggableCard::AdvanceAfterMove() {
    if (mDrawFramesRemaining > 0) {
        mDrawFramesRemaining--;
        if (mDrawFramesRemaining == 0) {
            mDrawPos.mUnk_04 = mDrawTargetPos.mUnk_04;
            mDrawPos.mUnk_08 = mDrawTargetPos.mUnk_08;
            mDrawSpeedPerCall.mUnk_04 = 0;
            mDrawSpeedPerCall.mUnk_08 = 0;
        } else {
            mDrawPos.mUnk_04 = mDrawPos.mUnk_04 + mDrawSpeedPerCall.mUnk_04;
            mDrawPos.mUnk_08 = mDrawPos.mUnk_08 + mDrawSpeedPerCall.mUnk_08;
        }
    }
    if (mFramesRemaining == 0) {
        switch (mState) {
            case 5:
                if (IsOwnerTouchOverCard() == 0) {
                    mState = 4;
                }
                break;
            case 1:
                mState = 2;
                break;
            case 3:
                mState = 4;
                break;
            case 6:
                if (mOpenProgressByPlayer[data_020887f0] == 0x4000) {
                    mState = 7;
                    if (mCardBelow != 0) {
                        mCardBelow = 0;
                    }
                }
                break;
        }
    }
    if (mState == 0) {
        ClearVisibleForAllPlayers();
    } else {
        SetVisibleForAllPlayers();
    }
}

void DraggableCard::StartDrawMoveToPosInFrames(UnkStruct_020391e8 *targetPosPtr, s32 frameCount) {
    mDrawTargetPos.mUnk_04 = targetPosPtr->mUnk_04;
    mDrawTargetPos.mUnk_08 = targetPosPtr->mUnk_08;
    mDrawFramesRemaining = frameCount;
    s32 divisor = mDrawFramesRemaining;
    s32 speedVertical = (mDrawTargetPos.mUnk_08 - mDrawPos.mUnk_08) / divisor;
    mDrawSpeedPerCall.mUnk_04 = (mDrawTargetPos.mUnk_04 - mDrawPos.mUnk_04) / divisor;
    mDrawSpeedPerCall.mUnk_08 = speedVertical;
}

s32 UnkStruct_02100d04::TryInitOnCreate() {
    LoadMainBg3();
    LoadSubBg3();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *objectCharsFile = LoadFileToHeapAndStoreCache(0xe101);
    void *objectPaletteFile = LoadFileToHeapAndStoreCache(0xe100);
    void *subObjectCharsFile = LoadFileToHeapAndStoreCache(0xe101);
    void *subObjectPaletteFile = LoadFileToHeapAndStoreCache(0xe100);
    func_02067258(objectCharsFile, (u16 *) 0x6400000);
    GX_LoadOBJPltt(objectPaletteFile, 0, 0x100);
    func_02067258(subObjectCharsFile, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(subObjectPaletteFile, 0, 0x100);
    FreeBlockIfNotNull(objectCharsFile);
    FreeBlockIfNotNull(objectPaletteFile);
    FreeBlockIfNotNull(subObjectCharsFile);
    FreeBlockIfNotNull(subObjectPaletteFile);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 1, 16, 8);
    reg_G2S_DB_BLDCNT = 0;
    Unk020b32dc *recordPtr = (Unk020b32dc *) data_ov127_020b32dc;
    s32 endMarker;
    do {
        recordPtr->mUnk_00 = (recordPtr->mUnk_00 & ~0xc00) | 0x400;
        recordPtr->mUnk_04 &= ~0xf000;
        endMarker = recordPtr->mUnk_06;
        recordPtr++;
    } while (endMarker != 0xffff);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.ResetView();
    if (mUnk_97c.LoadModelsAndStart() == 0) {
        return 0;
    }
    mRankRows.ResetAll();
    mRankRows.EnableTimeMode();
    ResetForStartCode(-1);
    return 1;
}

void UnkStruct_02100d04::ResetForStartCode(s32 a) {
    mDealSequenceCount = 0;
    mUnk_97c.StartShuffleThenDeal(4, data_02088804, &mDealSequenceCount);
    mUnk_97c.mUnk_2ea = 1;
    mUnk_97c.mUnk_24 = 2;
    mHandlerFunc = &UnkStruct_02100d04::StartIntroDecks;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            mHandCards[i][j] = 0;
        }
        mCenterPiles[i] = 0;
        mDraggedCards[i] = 0;
        mIsFinishedByPlayer[i] = 0;
        mRevealSlotByPlayer[i] = -1;
        mIsRevealReadyByPlayer[i] = 0;
        mDragSlotByPlayer[i] = -1;
        mNoTouchFramesByPlayer[i] = 0;
        mFramesToFinishByPlayer[i] = 0;
        mRankByPlayer[i] = 0;
        mIsEntryShownByPlayer[i] = 0;
    }
    mRevealTimer = 0;
    mIntroDeckIndex = 0;
    mIsDisplayMaskSet = 0;
    mFinishedCount = 0;
    mLocalUnplayableFrames = 0;
    mUnplayableFrames = 0;
    SetupShuffledDecks();
}

void UnkStruct_02100d04::SetupShuffledDecks() {
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 104; j++) {
            mDecks[i][j] = 0;
        }
    }
    mCardCount = 0;
    UnkStruct_020391e8 deckStartPos(0x80000, -0x120000);
    for (s32 i = 0; i < data_02088804; i++) {
        s32 deckIndex = 0;
        for (s32 j = 0; j < 13; j++) {
            for (s32 k = 0; k < 2; k++) {
                if (data_02088804 <= 2) {
                    mCards[mCardCount].SetupSuitRankAtPos(&deckStartPos, k + i * 2, j + 1, 0);
                } else {
                    mCards[mCardCount].SetupSuitRankAtPos(&deckStartPos, i, j + 1, 0);
                }
                mDecks[i][deckIndex] = &mCards[mCardCount];
                mDecks[i][deckIndex]->mOwnerPlayer = i;
                mCardCount++;
                deckIndex++;
            }
        }
        ShuffleCards(mDecks[i], CountDeckCards(i));
    }
}

s32 UnkStruct_02100d04::TryAllowSceneFinish(s32 a) {
    return 1;
}

void UnkStruct_02100d04::NotifyDealCycleReached() {}

s32 UnkStruct_02100d04::AdvanceOnExecute() {
    mRankRows.AdvanceHandlerFunc();
    mUnk_97c.AdvanceHandlerLightsAndPathModel();
    if (mHandlerFunc != 0) {
        (this->*mHandlerFunc)();
    }
    AdvanceCards();
    return 1;
}

void UnkStruct_02100d04::AdvanceCards() {
    for (s32 i = 0; i < 4; i++) {
        if (mCenterPiles[i] != 0) {
            mCenterPiles[i]->AdvanceOpenProgressAndMove();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mHandCards[i][j] != 0) {
                mHandCards[i][j]->AdvanceOpenProgressAndMove();
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 104; j++) {
            if (mDecks[i][j] != 0) {
                mDecks[i][j]->AdvanceOpenProgressAndMove();
            }
        }
    }
}

s32 UnkStruct_02100d04::DrawObject() {
    mUnk_c0.ResetView();
    mUnk_97c.DrawModelsWithLights();
    mRankRows.DrawRows();
    DrawPlayableCardHints();
    DrawRevealCountdown();
    DrawEntriesCardsAndDeckCounts();
    return 1;
}

void UnkStruct_02100d04::DrawRevealCountdown() {
    if (mIsFinishedByPlayer[data_020887f0] == 1) {
        return;
    }
    s32 timer = mRevealTimer;
    if (timer > 240) {
        return;
    }
    if (timer <= 60) {
        return;
    }
    s32 digit = timer / 60;
    if (digit >= 4) {
        digit = 3;
    }
    DrawFourDigitNumberWithMatrix(128, 96, digit, -1, -1, 2048, 0, 60);
}

void UnkStruct_02100d04::DrawEntriesCardsAndDeckCounts() {
    for (s32 i = 0; i < 4; i++) {
        if (mIsEntryShownByPlayer[i] == 1) {
            UnkStruct_020391e8 entryHorizontalPos = ComputeDeckPos(i);
            UnkStruct_020391e8 entryVerticalPos = ComputeDeckPos(i);
            DrawEntryByIndex(i, entryHorizontalPos.mUnk_04 >> 12, (entryVerticalPos.mUnk_08 >> 12) - 24, -1, -1);
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 3; j >= 0; j--) {
            if (mHandCards[i][j] != 0) {
                mHandCards[i][j]->DrawIfVisible();
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (DraggableCard *cardPtr = mCenterPiles[i]; cardPtr != 0; cardPtr = cardPtr->mCardBelow) {
            cardPtr->DrawIfVisible();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mDecks[i][0] != 0) {
            if (mDecks[i][0]->mState == 2) {
                UnkStruct_020391e8 countHorizontalPos = ComputeDeckPos(i);
                UnkStruct_020391e8 countVerticalPos = ComputeDeckPos(i);
                s32 deckCount = CountDeckCards(i);
                DrawNumberByDivision((countHorizontalPos.mUnk_04 >> 12) + 8, countVerticalPos.mUnk_08 >> 12, deckCount,
                                     -1, 0, 1, 60);
            }
            mDecks[i][0]->DrawIfVisible();
        }
    }
}

void UnkStruct_02100d04::DrawPlayableCardHints() {
    if (mHandlerFunc != &UnkStruct_02100d04::AdvanceCardDragsAndFinishes) {
        return;
    }
    s32 ownIndex = data_020887f0;
    if (mNoTouchFramesByPlayer[ownIndex] < 180) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < data_02088804; j++) {
            if (mHandCards[ownIndex][i] != 0 && mCenterPiles[j] != 0 &&
                IsRankAdjacent(mHandCards[ownIndex][i], mCenterPiles[j]) != 0) {
                UnkStruct_020391e8 cardHorizontalPos = mHandCards[ownIndex][i]->GetDrawPos();
                UnkStruct_020391e8 cardVerticalPos = mHandCards[ownIndex][i]->GetDrawPos();
                DrawEntriesOnBoth(gPlayableCardHintEntry, cardHorizontalPos.mUnk_04 >> 12,
                                  (cardVerticalPos.mUnk_08 >> 12) + 32, -1, -1);
            }
        }
    }
}

s32 UnkStruct_02100d04::Release() {
    return 1;
}

DraggableCard *UnkStruct_02100d04::PopDeckCard(s32 playerIndex) {
    DraggableCard *topCard = mDecks[playerIndex][0];
    for (s32 i = 0; i < 103; i++) {
        if (mDecks[playerIndex][i + 1] != 0) {
            mDecks[playerIndex][i] = mDecks[playerIndex][i + 1];
        } else {
            mDecks[playerIndex][i] = 0;
            return topCard;
        }
    }
    return topCard;
}

void UnkStruct_02100d04::StartIntroDecks() {
    mHandlerFunc = &UnkStruct_02100d04::AdvanceIntroDecksThenDealHands;
    mIntroDeckIndex = 0;
    mIsDisplayMaskSet = 0;
}

void UnkStruct_02100d04::AdvanceIntroDecksThenDealHands() {
    if (mDealSequenceCount > 0 && mIsDisplayMaskSet == 0) {
        data_0208b594 = data_0208b594 & ~1;
        data_0208b594 = data_0208b594 | 8;
        mIsDisplayMaskSet = 1;
    }
    if (mIntroDeckIndex != mDealSequenceCount) {
        if ((data_02088854[mIntroDeckIndex] & 2) != 0) {
            mIsEntryShownByPlayer[mIntroDeckIndex] = 1;
            for (s32 i = 0; i < 104; i++) {
                if (mDecks[mIntroDeckIndex][i] != 0) {
                    {
                        UnkStruct_020391e8 deckPos = ComputeDeckPos(mIntroDeckIndex);
                        mDecks[mIntroDeckIndex][i]->StartMoveToPosInFrames(&deckPos, 16);
                    }
                    {
                        UnkStruct_020391e8 deckDrawPos = ComputeDeckPos(mIntroDeckIndex);
                        mDecks[mIntroDeckIndex][i]->StartDrawMoveToPosInFrames(&deckDrawPos, 16);
                    }
                    mDecks[mIntroDeckIndex][i]->mState = 1;
                }
            }
        }
        mIntroDeckIndex++;
        return;
    }
    if (mUnk_97c.IsReady() == 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if (mHandCards[i][j] == 0) {
                    mHandCards[i][j] = PopDeckCard(i);
                    {
                        UnkStruct_020391e8 slotPos = ComputeHandSlotPos(i, j);
                        mHandCards[i][j]->StartMoveToPosInFrames(&slotPos, 16);
                    }
                    {
                        UnkStruct_020391e8 slotDrawPos = ComputeHandSlotDrawPos(i, j);
                        mHandCards[i][j]->StartDrawMoveToPosInFrames(&slotDrawPos, 16);
                    }
                    mHandCards[i][j]->mState = 3;
                    mHandCards[i][j]->SetFaceUpForAllPlayers();
                }
            }
        }
    }
    mHandlerFunc = &UnkStruct_02100d04::StartRevealCountdown;
    mRevealTimer = 241;
}

void UnkStruct_02100d04::SetupRevealCards() {
    RemoveButtonsOfKind(23);
    for (s32 i = 0; i < 4; i++) {
        mRevealSlotByPlayer[i] = -1;
        if ((data_02088854[i] & 2) == 0) {
            mIsRevealReadyByPlayer[i] = 0;
            continue;
        }
        if (IsOutOfCards(i) != 0) {
            mIsRevealReadyByPlayer[i] = 0;
            continue;
        }
        if (CountDeckCards(i) > 0) {
            if (i == data_020887f0) {
                OpenButton(23, 128, 72, 0, -1, 16);
            }
            mIsRevealReadyByPlayer[i] = 1;
            continue;
        }
        if (CountHandCards(i) >= 2) {
            if (i == data_020887f0) {
                OpenButton(20, 128, 72, 0, -1, 16);
            }
            mIsRevealReadyByPlayer[i] = 0;
            continue;
        }
        for (s32 j = 0; j < 4; j++) {
            if (mHandCards[i][j] != 0) {
                mRevealSlotByPlayer[i] = j;
                {
                    UnkStruct_020391e8 slotHorizontalPos = ComputeHandSlotPos(i, j);
                    UnkStruct_020391e8 slotVerticalPos = ComputeHandSlotPos(i, j);
                    UnkStruct_020391e8 raisedPos(slotHorizontalPos.mUnk_04, slotVerticalPos.mUnk_08 - 0x8000);
                    mHandCards[i][j]->StartMoveToPosInFrames(&raisedPos, 16);
                }
                {
                    UnkStruct_020391e8 slotDrawHorizontalPos = ComputeHandSlotDrawPos(i, j);
                    UnkStruct_020391e8 slotDrawVerticalPos = ComputeHandSlotDrawPos(i, j);
                    UnkStruct_020391e8 raisedDrawPos(slotDrawHorizontalPos.mUnk_04,
                                                     slotDrawVerticalPos.mUnk_08 - 0x8000);
                    mHandCards[i][j]->StartDrawMoveToPosInFrames(&raisedDrawPos, 16);
                }
                mIsRevealReadyByPlayer[i] = 1;
                break;
            }
        }
    }
    mHandlerFunc = &UnkStruct_02100d04::AdvanceUntilRevealCardsReady;
}

void UnkStruct_02100d04::AdvanceUntilRevealCardsReady() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && IsOutOfCards(i) == 0 && mIsRevealReadyByPlayer[i] == 0) {
            for (s32 j = 0; j < 4; j++) {
                if (mHandCards[i][j] != 0 && mHandCards[i][j]->IsOwnerTouchOverCard() != 0) {
                    mRevealSlotByPlayer[i] = j;
                    {
                        UnkStruct_020391e8 slotHorizontalPos = ComputeHandSlotPos(i, j);
                        UnkStruct_020391e8 slotVerticalPos = ComputeHandSlotPos(i, j);
                        UnkStruct_020391e8 raisedPos(slotHorizontalPos.mUnk_04, slotVerticalPos.mUnk_08 - 0x8000);
                        mHandCards[i][j]->StartMoveToPosInFrames(&raisedPos, 16);
                    }
                    {
                        UnkStruct_020391e8 slotDrawHorizontalPos = ComputeHandSlotDrawPos(i, j);
                        UnkStruct_020391e8 slotDrawVerticalPos = ComputeHandSlotDrawPos(i, j);
                        UnkStruct_020391e8 raisedDrawPos(slotDrawHorizontalPos.mUnk_04,
                                                         slotDrawVerticalPos.mUnk_08 - 0x8000);
                        mHandCards[i][j]->StartDrawMoveToPosInFrames(&raisedDrawPos, 16);
                    }
                    if (i == data_020887f0) {
                        func_ov130_021232bc(275);
                        RemoveButtonsOfKind(20);
                    }
                    mIsRevealReadyByPlayer[i] = 1;
                    break;
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && IsOutOfCards(i) == 0 && mIsRevealReadyByPlayer[i] == 0) {
            return;
        }
    }
    mRevealTimer = 271;
    mHandlerFunc = &UnkStruct_02100d04::StartRevealCountdown;
}

void UnkStruct_02100d04::StartRevealCountdown() {
    RemoveButtonsOfKind(23);
    mHandlerFunc = &UnkStruct_02100d04::AdvanceRevealCountdownThenReveal;
}

void UnkStruct_02100d04::AdvanceRevealCountdownThenReveal() {
    mRevealTimer--;
    if (mRevealTimer == 60) {
        if (mIsFinishedByPlayer[data_020887f0] == 0) {
            OpenButton(13, 128, 96, 0, -1, 16);
        }
        func_ov130_021232bc(21);
        return;
    }
    if (mRevealTimer == 120 || mRevealTimer == 180 || mRevealTimer == 240) {
        func_ov130_021232bc(22);
        return;
    }
    if (mRevealTimer > 0) {
        return;
    }
    RemoveButtonsOfKind(13);
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && IsOutOfCards(i) == 0) {
            if (CountDeckCards(i) > 0) {
                DraggableCard *deckCard = PopDeckCard(i);
                if (deckCard != 0) {
                    deckCard->mCardBelow = mCenterPiles[i];
                }
                mCenterPiles[i] = deckCard;
            } else {
                DraggableCard *handCard = mHandCards[i][mRevealSlotByPlayer[i]];
                if (handCard != 0) {
                    handCard->mCardBelow = mCenterPiles[i];
                }
                mCenterPiles[i] = handCard;
                mHandCards[i][mRevealSlotByPlayer[i]] = 0;
            }
            if (mCenterPiles[i] != 0) {
                {
                    UnkStruct_020391e8 pilePos = ComputeCenterPilePos(i);
                    mCenterPiles[i]->StartMoveToPosInFrames(&pilePos, 16);
                }
                {
                    UnkStruct_020391e8 pileDrawPos = ComputeCenterPilePos(i);
                    mCenterPiles[i]->StartDrawMoveToPosInFrames(&pileDrawPos, 16);
                }
                mCenterPiles[i]->mState = 6;
                mCenterPiles[i]->SetFaceUpForAllPlayers();
            }
        }
    }
    mHandlerFunc = &UnkStruct_02100d04::StartCardDrags;
}

void UnkStruct_02100d04::StartCardDrags() {
    mHandlerFunc = &UnkStruct_02100d04::AdvanceCardDragsAndFinishes;
    for (s32 i = 0; i < 4; i++) {
        mNoTouchFramesByPlayer[i] = 0;
    }
    mLocalUnplayableFrames = 0;
    mUnplayableFrames = 0;
}

void UnkStruct_02100d04::AdvanceCardDragsAndFinishes() {
    s32 finishedCountAtStart = mFinishedCount;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (IsOutOfCards(i) == 0) {
                if (data_0208b4c8[i].mDown != 0) {
                    mNoTouchFramesByPlayer[i] = 0;
                } else if (mNoTouchFramesByPlayer[i] < 180) {
                    mNoTouchFramesByPlayer[i] += 1;
                }
                if (mDraggedCards[i] == 0) {
                    for (s32 j = 0; j < 4; j++) {
                        if (mHandCards[i][j] != 0 && mHandCards[i][j]->IsOwnerTouchOverCard() != 0) {
                            mDraggedCards[i] = mHandCards[i][j];
                            mDraggedCards[i]->StartDrag();
                            mDraggedCards[i]->mState = 5;
                            mDragSlotByPlayer[i] = j;
                            func_ov130_021232bc(275);
                            break;
                        }
                    }
                } else if (func_ov129_02100d04_inline(&data_0208b4c8[i]) != 0) {
                    mDraggedCards[i]->AdvanceDrag();
                } else {
                    UnkStruct_020391e8 cardPos = mDraggedCards[i]->mPos;
                    for (s32 k = 0; k < data_02088804; k++) {
                        BOOL isRightOfPileLeft;
                        BOOL isLeftOfPileRight;
                        BOOL isBelowPileTop;
                        BOOL isAbovePileBottom;
                        {
                            UnkStruct_020391e8 pilePosForLeft = ComputeCenterPilePos(k);
                            isRightOfPileLeft = cardPos.mUnk_04 >= pilePosForLeft.mUnk_04 - 0x20000;
                        }
                        if (!isRightOfPileLeft) {
                            continue;
                        }
                        {
                            UnkStruct_020391e8 pilePosForRight = ComputeCenterPilePos(k);
                            isLeftOfPileRight = cardPos.mUnk_04 <= pilePosForRight.mUnk_04 + 0x20000;
                        }
                        if (!isLeftOfPileRight) {
                            continue;
                        }
                        {
                            UnkStruct_020391e8 pilePosForTop = ComputeCenterPilePos(k);
                            isBelowPileTop = cardPos.mUnk_08 >= pilePosForTop.mUnk_08 - 0x30000;
                        }
                        if (!isBelowPileTop) {
                            continue;
                        }
                        {
                            UnkStruct_020391e8 pilePosForBottom = ComputeCenterPilePos(k);
                            isAbovePileBottom = cardPos.mUnk_08 <= pilePosForBottom.mUnk_08 + 0x30000;
                        }
                        if (!isAbovePileBottom) {
                            continue;
                        }
                        if (IsRankAdjacent(mDraggedCards[i], mCenterPiles[k]) != 0) {
                            {
                                UnkStruct_020391e8 pilePos = ComputeCenterPilePos(k);
                                mDraggedCards[i]->StartMoveToPosInFrames(&pilePos, 16);
                            }
                            {
                                UnkStruct_020391e8 pileDrawPos = ComputeCenterPilePos(k);
                                mDraggedCards[i]->StartDrawMoveToPosInFrames(&pileDrawPos, 16);
                            }
                            mDraggedCards[i]->mState = 6;
                            mDraggedCards[i]->mCardBelow = mCenterPiles[k];
                            mCenterPiles[k] = mDraggedCards[i];
                            mDraggedCards[i] = 0;
                            mHandCards[i][mDragSlotByPlayer[i]] = 0;
                            func_ov130_021232a8(262);
                            for (s32 m = 0; m < 4; m++) {
                                mNoTouchFramesByPlayer[m] = 0;
                            }
                            mHandCards[i][mDragSlotByPlayer[i]] = PopDeckCard(i);
                            if (mHandCards[i][mDragSlotByPlayer[i]] != 0) {
                                {
                                    UnkStruct_020391e8 slotPos = ComputeHandSlotPos(i, mDragSlotByPlayer[i]);
                                    mHandCards[i][mDragSlotByPlayer[i]]->StartMoveToPosInFrames(&slotPos, 16);
                                }
                                {
                                    UnkStruct_020391e8 slotDrawPos = ComputeHandSlotDrawPos(i, mDragSlotByPlayer[i]);
                                    (mHandCards[i][mDragSlotByPlayer[i]])->StartDrawMoveToPosInFrames(&slotDrawPos, 16);
                                }
                                mHandCards[i][mDragSlotByPlayer[i]]->mState = 4;
                                mHandCards[i][mDragSlotByPlayer[i]]->SetFaceUpForAllPlayers();
                                mDragSlotByPlayer[i] = -1;
                            }
                            break;
                        }
                    }
                    if (mDraggedCards[i] != 0) {
                        mDraggedCards[i]->StartMoveToHome();
                        mDraggedCards[i] = 0;
                        mDragSlotByPlayer[i] = -1;
                    }
                }
            }
            if (mIsFinishedByPlayer[i] == 0) {
                mFramesToFinishByPlayer[i]++;
            }
            if (mIsFinishedByPlayer[i] == 0 && IsOutOfCards(i) != 0) {
                mIsFinishedByPlayer[i] = 1;
                if (i == data_020887f0) {
                    OpenButton(24, 128, 96, 0, -1, 9);
                    func_ov130_02122d50();
                    func_ov130_021232a8(125);
                }
                mRankRows.SetRowValue(i, mFramesToFinishByPlayer[i]);
                mRankByPlayer[i] = finishedCountAtStart;
                mFinishedCount++;
            }
        }
    }
    if (mFinishedCount >= data_02088804 - 1) {
        mHandlerFunc = &UnkStruct_02100d04::StartEndTimer;
        if (mIsFinishedByPlayer[data_020887f0] == 0) {
            func_ov130_02122d50();
        }
        for (s32 i = 0; i < 4; i++) {
            if (mIsFinishedByPlayer[i] == 0) {
                mRankByPlayer[i] = data_02088804 - 1;
                mRankRows.SetRowValue(i, -1);
            }
        }
    }
    if (mHandlerFunc == &UnkStruct_02100d04::AdvanceCardDragsAndFinishes && IsAnyHandCardPlayable() == 0) {
        mUnplayableFrames++;
        if (mUnplayableFrames == 30) {
            if (mIsFinishedByPlayer[data_020887f0] != 0) {
                return;
            }
            OpenButton(23, 128, 72, 0, -1, 16);
            return;
        }
        if (mUnplayableFrames != 180) {
            return;
        }
        mHandlerFunc = &UnkStruct_02100d04::SetupRevealCards;
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0 && mDraggedCards[i] != 0) {
                mDraggedCards[i]->StartMoveToHome();
                mDraggedCards[i] = 0;
                mDragSlotByPlayer[i] = -1;
            }
        }
        return;
    }
    mUnplayableFrames = 0;
    if (mIsFinishedByPlayer[data_020887f0] == 1 || IsPlayerHandCardPlayable(data_020887f0) != 0) {
        RemoveButtonsOfKind(23);
        mLocalUnplayableFrames = 0;
        return;
    }
    mLocalUnplayableFrames++;
    if (mLocalUnplayableFrames < 90) {
        return;
    }
    if (mLocalUnplayableFrames != 90) {
        mLocalUnplayableFrames = 90;
        return;
    }
    OpenButton(23, 128, 72, 0, -1, 16);
}

void UnkStruct_02100d04::StartEndTimer() {
    mEndTimer = 120;
    RemoveButtonsOfKind(23);
    mHandlerFunc = &UnkStruct_02100d04::AdvanceEndTimerThenStartRanking;
}

void UnkStruct_02100d04::AdvanceEndTimerThenStartRanking() {
    mEndTimer--;
    if (mEndTimer <= 0) {
        mHandlerFunc = &UnkStruct_02100d04::StartRankingAndClearEntries;
    }
}

void UnkStruct_02100d04::StartRankingAndClearEntries() {
    RemoveButtonsOfKind(24);
    for (s32 i = 0; i < 4; i++) {
        mIsEntryShownByPlayer[i] = 0;
    }
    mHandlerFunc = &UnkStruct_02100d04::AdvanceUntilRankingDone;
    mRankRows.StartRanking();
}

void UnkStruct_02100d04::AdvanceUntilRankingDone() {
    if (mRankRows.mIsRevealDone != 0) {
        mHandlerFunc = &UnkStruct_02100d04::StartFinalRankMessage;
    }
}

void UnkStruct_02100d04::StartFinalRankMessage() {
    mHandlerFunc = &UnkStruct_02100d04::NopHandler;
    s32 isTied = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mRankByPlayer[i] > 0) {
            isTied = 0;
            break;
        }
    }
    SetKindLayer(1);
    if (isTied == 1) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(mRankByPlayer[data_020887f0] + 21);
    }
}

void UnkStruct_02100d04::NopHandler() {}

UnkStruct_020391e8 ComputeDeckPos(s32 playerIndex) {
    if (playerIndex == data_020887f0) {
        return UnkStruct_020391e8(0x80000, 0xa0000);
    }
    if (playerIndex < data_020887f0) {
        return UnkStruct_020391e8(0xe0000, ((data_02088804 - 1) * -64 + 32 + (playerIndex << 6)) << 12);
    }
    return UnkStruct_020391e8(0xe0000, (data_02088804 * -64 + 32 + (playerIndex << 6)) << 12);
}

UnkStruct_020391e8 ComputeHandSlotPos(s32 playerIndex, s32 slot) {
    return UnkStruct_020391e8((slot * 48 + 56) << 12, 0x68000);
}

UnkStruct_020391e8 ComputeHandSlotDrawPos(s32 playerIndex, s32 slot) {
    if (playerIndex == data_020887f0) {
        return UnkStruct_020391e8((slot * 48 + 56) << 12, 0x68000);
    }
    if (playerIndex < data_020887f0) {
        return UnkStruct_020391e8((176 - slot * 48) << 12, ((data_02088804 - 1) * -64 + 32 + (playerIndex << 6)) << 12);
    }
    return UnkStruct_020391e8((176 - slot * 48) << 12, (data_02088804 * -64 + 32 + (playerIndex << 6)) << 12);
}

UnkStruct_020391e8 ComputeCenterPilePos(s32 pileIndex) {
    if (data_02088804 <= 2) {
        return UnkStruct_020391e8((pileIndex * 96 + 80) << 12, 0x28000);
    }
    if (data_02088804 == 3) {
        return UnkStruct_020391e8((pileIndex * 80 + 48) << 12, 0x28000);
    }
    return UnkStruct_020391e8(((pileIndex << 6) + 32) << 12, 0x28000);
}

s32 UnkStruct_02100d04::CountDeckCards(s32 playerIndex) {
    s32 count = 0;
    for (s32 i = 0; i < 104; i++) {
        if (mDecks[playerIndex][i] == 0) {
            return count;
        }
        count++;
    }
    return count;
}

s32 UnkStruct_02100d04::CountHandCards(s32 playerIndex) {
    s32 count = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mHandCards[playerIndex][i] != 0) {
            count++;
        }
    }
    return count;
}

BOOL UnkStruct_02100d04::IsRankAdjacent(DraggableCard *card, DraggableCard *centerCard) {
    u8 rank = card->mRank;
    if (rank == 1) {
        return centerCard->mRank == 2 || centerCard->mRank == 13;
    }
    if (rank == 13) {
        return centerCard->mRank == 1 || centerCard->mRank == 12;
    }
    return centerCard->mRank == rank - 1 || centerCard->mRank == rank + 1;
}

void UnkStruct_02100d04::ShuffleCards(DraggableCard **cardList, s32 cardCount) {
    for (s32 i = 0; i < cardCount; i++) {
        u32 firstIndex = (cardCount * ((AdvanceRandomAndSetCaller() >> 16) & 0x7fff)) >> 15;
        u32 secondIndex = (cardCount * ((AdvanceRandomAndSetCaller() >> 16) & 0x7fff)) >> 15;
        DraggableCard *firstCard = cardList[firstIndex];
        DraggableCard *secondCard = cardList[secondIndex];
        cardList[firstIndex] = secondCard;
        cardList[secondIndex] = firstCard;
    }
}

BOOL UnkStruct_02100d04::IsOutOfCards(s32 playerIndex) {
    if (CountDeckCards(playerIndex) > 0) {
        return 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mHandCards[playerIndex][i] != 0) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_02100d04::IsPlayerHandCardPlayable(s32 playerIndex) {
    if ((data_02088854[playerIndex] & 2) == 0) {
        return 0;
    }
    for (s32 j = 0; j < 4; j++) {
        if (mHandCards[playerIndex][j] != 0) {
            for (s32 k = 0; k < data_02088804; k++) {
                if (IsRankAdjacent(mHandCards[playerIndex][j], mCenterPiles[k]) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_02100d04::IsAnyHandCardPlayable() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if (mHandCards[i][j] != 0) {
                    for (s32 k = 0; k < data_02088804; k++) {
                        if (IsRankAdjacent(mHandCards[i][j], mCenterPiles[k]) == 1) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

DraggableCard::~DraggableCard() {}

inline UnkStruct_02100d04::~UnkStruct_02100d04() {}
