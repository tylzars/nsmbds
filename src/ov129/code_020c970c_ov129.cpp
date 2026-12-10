#include "ov129/code_020cc774_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02007f70.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0206320c.h"
#include "code_02067258.h"
#include "ov129/code_020cbc68_ov129.h"
#include "ov129/code_020cb658_ov129.h"
#include "ov129/code_020cae10_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"

s32 data_ov129_02118fbc[5] = {0x12, 0xe, 0xd, 0x21, 0x2f};
Unk0201f3a4B data_ov129_02118fd0 = {{func_ov129_020ccc6c, 0x176, 0x176}, 2, 6, data_ov129_02118fbc};

UnkStruct_020c984c::UnkStruct_020c984c() {}

Process *func_ov129_020ccc6c(void) {
    return new UnkStruct_020c970c();
}

void MovingImage::StopMove() {
    mIsActive = 0;
}

void MovingImage::AdvanceMove() {
    if (mIsActive == 0) {
        return;
    }
    mPos.mX = mPos.mX + mSpeedPerCall.mX;
    mPos.mY = mPos.mY + mSpeedPerCall.mY;
    mCallsRemaining--;
    if (mCallsRemaining <= 0) {
        mIsActive = 0;
    }
}

void MovingImage::DrawIfActive() {
    if (mIsActive == 0) {
        return;
    }
    func_ov129_020b9194(mPos.mX / 0x1000, mPos.mY / 0x1000, -1, -1);
}

void MovingImage::StartMoveBetween(PlaneVector *startPos, PlaneVector *targetPos, s32 callCount) {
    mPos.mX = startPos->mX;
    mPos.mY = startPos->mY;
    s32 speedPerCallY = (targetPos->mY - startPos->mY) / callCount;
    mSpeedPerCall.mX = (targetPos->mX - startPos->mX) / callCount;
    mSpeedPerCall.mY = speedPerCallY;
    mCallsRemaining = callCount;
    mIsActive = 1;
}

PlaneVector UnkStruct_020c984c::GetDrawPos() {
    if (mOwnerPlayer == gOwnParticipantIndex) {
        return mPos;
    }
    return mDrawPos;
}

void UnkStruct_020c984c::ResetAfterSetup() {
    mOpenSpeedPerCall = 0x400;
    mDrawPos.mX = mPos.mX;
    mDrawPos.mY = mPos.mY;
    mDrawFramesRemaining = 0;
    mDrawSpeedPerCall.mX = 0;
    mDrawSpeedPerCall.mY = 0;
    mDrawTargetPos.mX = mPos.mX;
    mDrawTargetPos.mY = mPos.mY;
    mUnk_50 = 1;
}

void UnkStruct_020c984c::AdvanceAfterMove() {
    if (mDrawFramesRemaining <= 0) {
        return;
    }
    mDrawFramesRemaining--;
    if (mDrawFramesRemaining == 0) {
        mDrawPos.mX = mDrawTargetPos.mX;
        mDrawPos.mY = mDrawTargetPos.mY;
        mDrawSpeedPerCall.mX = 0;
        mDrawSpeedPerCall.mY = 0;
        return;
    }
    mDrawPos.mX = mDrawPos.mX + mDrawSpeedPerCall.mX;
    mDrawPos.mY = mDrawPos.mY + mDrawSpeedPerCall.mY;
}

void UnkStruct_020c984c::StartDrawMoveToPosInFrames(PlaneVector *targetPos, s32 callCount) {
    mDrawTargetPos.mX = targetPos->mX;
    mDrawTargetPos.mY = targetPos->mY;
    mDrawFramesRemaining = callCount;
    s32 callDivisor = mDrawFramesRemaining;
    s32 speedPerCallY = (mDrawTargetPos.mY - mDrawPos.mY) / callDivisor;
    mDrawSpeedPerCall.mX = (mDrawTargetPos.mX - mDrawPos.mX) / callDivisor;
    mDrawSpeedPerCall.mY = speedPerCallY;
}

s32 UnkStruct_020c970c::TryInitOnCreate() {
    LoadMainBg3();
    LoadSubBg3();
    void *backgroundChars = LoadFileToHeapAndStoreCache(FILE_CARD_US_D_2D_MG_BG_CARD_ROLE_NCG_BIN);
    void *backgroundPalette = LoadFileToHeapAndStoreCache(FILE_CARD_D_2D_MG_BG_CARD_ROLE_NCL_BIN);
    void *bgScreenMap = LoadFileToHeapAndStoreCache(FILE_CARD_D_2D_MG_BG_CARD_RESULT_NSC_BIN);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x410;
    func_02067258(backgroundChars, G2S_GetBG2CharPtr());
    GXS_LoadBGPltt(backgroundPalette, 0x1c0, 0x40);
    GXS_LoadBG2Scr(bgScreenMap, 0, 0x800);
    FreeBlockIfNotNull(backgroundChars);
    FreeBlockIfNotNull(backgroundPalette);
    FreeBlockIfNotNull(bgScreenMap);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0x1d80000;
    SetSubBg2Scroll(0, -0x28);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 24, 14, 4);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *objChars = LoadFileToHeapAndStoreCache(FILE_TRANPU_US_D_2D_MGVS_TORANPU_NCG_BIN);
    void *objPalette = LoadFileToHeapAndStoreCache(FILE_TRANPU_D_2D_MGVS_TORANPU_NCL_BIN);
    void *subObjChars = LoadFileToHeapAndStoreCache(FILE_TRANPU_US_D_2D_MGVS_TORANPU_NCG_BIN);
    void *subObjPalette = LoadFileToHeapAndStoreCache(FILE_TRANPU_D_2D_MGVS_TORANPU_NCL_BIN);
    func_02067258(objChars, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objPalette, 0, 0x100);
    func_02067258(subObjChars, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(subObjPalette, 0, 0x100);
    FreeBlockIfNotNull(objChars);
    FreeBlockIfNotNull(objPalette);
    FreeBlockIfNotNull(subObjChars);
    FreeBlockIfNotNull(subObjPalette);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.ResetView();
    if (mDealer.LoadModelsAndStart() == 0) {
        return 0;
    }
    for (s32 i = 0; i < 4; i++) {
        mScores[i] = 30;
    }
    mScoredRoundCount = 0;
    mRoundIndex = 0;
    mIsRoundNumberVisible = 1;
    gThirdKindX = 128;
    gThirdKindY = 160;
    mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
    ResetForStartCode(-1);
    return 1;
}

void UnkStruct_020c970c::ResetForStartCode(s32 a) {
    mHandedOutCardCount = 0;
    mHandlerFunc = &UnkStruct_020c970c::StartAdvanceUntilPlayerCycleEnds;
    mPlacedCardCount = 0;
    mExcludedPlayer = 4;
    for (s32 i = 0; i < 4; i++) {
        mIsDoneByPlayer[i] = 0;
        mIsTotalVisibleByPlayer[i] = 0;
        mTotalPosX[i] = 0x78000;
        mTotalTargetPosX[i] = 0x78000;
        mIsHandVisibleByPlayer[i] = 1;
        mIsWinnerByPlayer[i] = 0;
    }
    mRevealTimer = 0;
    mCurrentPlayer = mFirstPlayer;
    mBannerPlayer = mFirstPlayer - 1;
    mAfterActionTimer = 0;
    mNextRoundTimer = 0;
    mIsOtherPlayersShown = 0;
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            mPlayerEntryPositions[i].mX = 0x10000;
            if (i == gOwnParticipantIndex) {
                mPlayerEntryPositions[i].mY = 0x10000;
            } else {
                mPlayerEntryPositions[i].mY = ComputePlayerEntryPosY(i) - 0x10000;
            }
        }
    }
    StopTransferImage();
    SetupShuffledDeck();
}

BOOL UnkStruct_020c970c::IsAnotherRoundAllowed() {
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            if (mScores[i] <= 0) {
                return 0;
            }
        }
    }
    u32 roundLimit = 3;
    switch (data_ov130_02139600) {
        case 1:
            roundLimit = 5;
            break;
        case 2:
            roundLimit = 7;
            break;
    }
    return (u32) mScoredRoundCount < roundLimit;
}

s32 UnkStruct_020c970c::TryAllowSceneFinish(s32 a) {
    if (IsValueBetweenInclusive(a, 13, 16) || a == 12) {
        return 1;
    }
    if (mHandlerFunc == &UnkStruct_020c970c::AdvanceTimersThenNextRoundOrEnd) {
        if (IsAnotherRoundAllowed()) {
            return 1;
        }
        StartFinalEntryMove();
    }
    return 0;
}

void UnkStruct_020c970c::SetupShuffledDeck() {
    mDeckCount = 0;
    for (s32 i = 0; i < 208; i++) {
        mDeck[i] = 0;
        for (s32 j = 0; j < 4; j++) {
            mHandCards[i][j] = 0;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mHandCounts[i] = 0;
    }
    PlaneVector offscreenPos(0x80000, -0x120000);
    for (s32 n = 0; n < 4; n++) {
        for (s32 j = 0; j < 4; j++) {
            for (s32 k = 0; k < 13; k++) {
                mCards[mDeckCount].SetupSuitRankAtPos(&offscreenPos, j, k + 1, 0);
                mDeck[mDeckCount] = &mCards[mDeckCount];
                mDeckCount++;
            }
        }
    }
    ShuffleCards(mDeck, 208);
}

void UnkStruct_020c970c::StopTransferImage() {
    for (s32 i = 0; i < 4; i++) {
        mTransferImage.StopMove();
    }
}

void UnkStruct_020c970c::ShuffleCards(UnkStruct_020c984c **cards, s32 count) {
    for (s32 i = 0; i < count; i++) {
        s32 firstIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * count >> 15;
        s32 secondIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * count >> 15;
        UnkStruct_020c984c *swapped = cards[firstIndex];
        cards[firstIndex] = cards[secondIndex];
        cards[secondIndex] = swapped;
    }
}

s32 UnkStruct_020c970c::IsTwoCardHandAtLimit(s32 playerIndex) {
    if (mHandCounts[playerIndex] == 2) {
        if (ComputeHandTotal(playerIndex) == 21) {
            return 1;
        }
    }
    return 0;
}

s32 UnkStruct_020c970c::ComputeHandTotal(s32 playerIndex) {
    s32 total = 0;
    s32 aceCount = 0;
    for (s32 i = 0; i < mHandCounts[playerIndex]; i++) {
        s32 rank = mHandCards[i][playerIndex]->mRank;
        if (rank == 1) {
            total += 11;
            aceCount++;
        } else if (rank <= 10) {
            total += rank;
        } else {
            total += 10;
        }
    }
    if (total < 22) {
        return total;
    }
    do {
        if (aceCount > 0) {
            aceCount--;
            total -= 10;
        } else {
            return total;
        }
    } while (total >= 22);
    return total;
}

UnkStruct_020c984c *UnkStruct_020c970c::PopDeckCard() {
    UnkStruct_020c984c *topCard = mDeck[0];
    for (s32 i = 0; i < 207; i++) {
        if (mDeck[i + 1] != 0) {
            mDeck[i] = mDeck[i + 1];
        } else {
            mDeck[i] = 0;
            break;
        }
    }
    return topCard;
}

void UnkStruct_020c970c::NotifyDealCycleReached() {}

s32 UnkStruct_020c970c::AdvanceOnExecute() {
    mPlayerCycle.AdvanceCycleToTargetPlayer();
    mDealer.AdvanceHandlerLightsAndPathModel();
    if (mHandlerFunc) {
        (this->*mHandlerFunc)();
    }
    AdvanceCardsAndTotalPosX();
    AdvanceTransferImage();
    return 1;
}

void UnkStruct_020c970c::AdvanceCardsAndTotalPosX() {
    for (s32 i = 0; i < 208; i++) {
        mCards[i].AdvanceOpenProgressAndMove();
    }
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            ApproachTargetValue(&mTotalPosX[i], mTotalTargetPosX[i], 0x4000);
        }
    }
}

void UnkStruct_020c970c::AdvanceTransferImage() {
    for (s32 i = 0; i < 4; i++) {
        mTransferImage.AdvanceMove();
    }
}

s32 UnkStruct_020c970c::DrawObject() {
    mUnk_c0.ResetView();
    mDealer.DrawModelsWithLights();
    DrawTransferImage();
    mPlayerCycle.DrawCurrentPlayer();
    if (mIsRoundNumberVisible == 1) {
        DrawNumberPlusOneAndEntry(mRoundIndex, 222, 36, -1, 1);
    }
    DrawCardAndDoneButtons();
    DrawPlayerEntriesAndScores();
    DrawHandsAndTotals();
    DrawResult();
    return 1;
}

void UnkStruct_020c970c::DrawHandsAndTotals() {
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            if (mIsTotalVisibleByPlayer[i] != 0 && mHandCounts[i] >= 1) {
                s32 totalColumn = mTotalPosX[i] / 4096;
                if (totalColumn >= 232) {
                    totalColumn = 232;
                }
                if (IsTwoCardHandAtLimit(i)) {
                    DrawEntriesOnBoth(data_ov129_0211d540, totalColumn + 64, ComputePlayerEntryPosY(i) >> 12, -1, -1);
                } else {
                    s32 entryFixedY = ComputePlayerEntryPosY(i);
                    DrawNumberByDivision(totalColumn, entryFixedY >> 12, ComputeHandTotal(i), -1, 1, 2, 60);
                }
            }
            if (mIsHandVisibleByPlayer[i] != 0) {
                for (s32 j = 207; j >= 0; j--) {
                    if (mHandCards[j][i] != 0) {
                        mHandCards[j][i]->DrawIfVisible();
                    }
                }
            }
        }
    }
}

void UnkStruct_020c970c::DrawPlayerEntriesAndScores() {
    void *v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) && (i == gOwnParticipantIndex || mIsOtherPlayersShown != 0)) {
            s32 entryColumn = mPlayerEntryPositions[i].mX >> 12;
            s32 entryRow = mPlayerEntryPositions[i].mY >> 12;
            DrawEntryByIndex(i, entryColumn, entryRow, -1, -1);
            func_ov129_020b9194(entryColumn - 8, entryRow + 24, -1, -1);
            entryColumn += 8;
            s32 score = mScores[i];
            if (score < 0) {
                DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[16], entryColumn, entryRow + 24, v1);
                entryColumn += 16;
            }
            if (score < 0) {
                score = -score;
            }
            DrawNumberByDivision(entryColumn, entryRow + 24, score, -1, -1, 2, v2);
        }
    }
}

void UnkStruct_020c970c::DrawCardAndDoneButtons() {
    if (mExcludedPlayer == gOwnParticipantIndex) {
        return;
    }
    if (!IsInputOpenForPlayer(gOwnParticipantIndex)) {
        return;
    }
    if (mCurrentPlayer != gOwnParticipantIndex) {
        return;
    }
    if (mAfterActionTimer > 0) {
        return;
    }
    if (mAutoDoneTimers[mCurrentPlayer] > 0) {
        return;
    }
    if (mIsDoneByPlayer[mCurrentPlayer] == 1) {
        return;
    }
    DrawEntriesOnLower(data_ov129_0211d564[1], 128, 32, -1, -1);
    DrawEntriesOnLower(data_ov129_0211d564[0], 128, 72, -1, -1);
}

void UnkStruct_020c970c::DrawTransferImage() {
    for (s32 i = 0; i < 4; i++) {
        mTransferImage.DrawIfActive();
    }
}

void UnkStruct_020c970c::DrawResult() {
    if (mResultFrames > 0) {
        if (mIsTie == 1) {
            DrawTieResult();
        } else {
            DrawResultLinesAndNet();
        }
        DrawNetAmountsByPlayer();
    }
}

void UnkStruct_020c970c::DrawResultLinesAndNet() {
    s32 visibleLineCount = mResultFrames / 30 + 1;
    s32 lineCount = 0;
    s32 lineRow = 60;
    s32 localPlayer;
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) == 0) {
            continue;
        }
        if (i == gOwnParticipantIndex) {
            continue;
        }
        s32 totalColumn = 48;
        s32 difference;
        if (mIsWinnerByPlayer[gOwnParticipantIndex] == 1 && mIsWinnerByPlayer[i] == 0 ||
            mIsWinnerByPlayer[gOwnParticipantIndex] == 0 && mIsWinnerByPlayer[i] == 1) {
            s32 digitShift = 0;
            if (mIsWinnerByPlayer[gOwnParticipantIndex] == 1 && ComputeHandTotal(i) <= 21 ||
                mIsWinnerByPlayer[gOwnParticipantIndex] == 0 && ComputeHandTotal(gOwnParticipantIndex) <= 21) {
                DrawNumberByDivision(48, lineRow, ComputeHandTotal(gOwnParticipantIndex), 0, 0, 1, 60);
                DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[19], 64, lineRow, 0);
                DrawEntriesOnLower(data_ov129_0211d4f8[i], 80, lineRow, -1, -1);
                DrawNumberByDivision(112, lineRow, ComputeHandTotal(i), 0, 0, 1, 60);
                DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[29], 128, lineRow, 0);
                totalColumn += 96;
                localPlayer = gOwnParticipantIndex;
                difference = ComputeHandTotal(localPlayer) - ComputeHandTotal(i);
                if (difference < 0) {
                    difference = -difference;
                }
            } else {
                if (ComputeHandTotal(i) > 21) {
                    DrawEntriesOnLower(data_ov129_0211d4f8[i], 64, lineRow, -1, -1);
                } else {
                    DrawEntriesOnLower(data_ov129_0211d4f8[gOwnParticipantIndex], 64, lineRow, -1, -1);
                }
                DrawEntriesOnLower(data_ov129_0211d4f8[4], 104, lineRow, -1, -1);
                difference = 5;
                totalColumn += 96;
            }
            if (difference < 10) {
                digitShift += 16;
            }
            func_ov129_020b9194(totalColumn, lineRow, -1, -1);
            if (mIsWinnerByPlayer[gOwnParticipantIndex] == 1) {
                DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[10], totalColumn + 16 + digitShift, lineRow, 0);
            } else {
                DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[16], totalColumn + 16 + digitShift, lineRow, 0);
            }
            DrawNumberByDivision(totalColumn + 48, lineRow, difference, 0, 0, 1, 0);
            if (mIsWinnerByPlayer[gOwnParticipantIndex] == 1 && ComputeHandTotal(gOwnParticipantIndex) == 21) {
                DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[23], totalColumn + 64, lineRow, 0);
                if (IsTwoCardHandAtLimit(gOwnParticipantIndex)) {
                    DrawNumberByDivision(totalColumn + 80, lineRow, 3, 0, 0, 1, 0);
                } else {
                    DrawNumberByDivision(totalColumn + 80, lineRow, 2, 0, 0, 1, 0);
                }
            } else if (mIsWinnerByPlayer[i] == 1 && ComputeHandTotal(i) == 21) {
                DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[23], totalColumn + 64, lineRow, 0);
                if (IsTwoCardHandAtLimit(i)) {
                    DrawNumberByDivision(totalColumn + 80, lineRow, 3, 0, 0, 1, 0);
                } else {
                    DrawNumberByDivision(totalColumn + 80, lineRow, 2, 0, 0, 1, 0);
                }
            }
            lineCount++;
            lineRow += 18;
        }
        if (lineCount >= visibleLineCount) {
            break;
        }
    }

    if (lineCount < 2 || lineCount >= visibleLineCount) {
        return;
    }
    DrawEntriesOnLower(data_ov129_0211d50c, 128, lineRow - 10, -1, -1);
    func_ov129_020b9194(144, lineRow + 4, -1, -1);
    s32 netAmount = mLocalNetAmount;
    void *signEntry = data_ov129_0211bc44[10];
    if (netAmount < 0) {
        netAmount = -netAmount;
        signEntry = data_ov129_0211bc44[16];
    }
    if (netAmount < 10) {
        DrawMatrixEntryOnLowerAsIs(signEntry, 176, lineRow + 4, 0);
    } else {
        DrawMatrixEntryOnLowerAsIs(signEntry, 160, lineRow + 4, 0);
    }
    DrawNumberByDivision(192, lineRow + 4, netAmount, 0, -1, 1, 0);
}

void UnkStruct_020c970c::DrawTieResult() {
    func_ov129_020b9194(112, 60, -1, -1);
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[10], 128, 60, 0);
    DrawNumberByDivision(144, 60, 0, -1, -1, 1, 0);
}

void UnkStruct_020c970c::DrawNetAmountsByPlayer() {
    s32 v1 = 0;
    void *v2 = 0;
    void *v3 = 0;
    s32 v4 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) && i != gOwnParticipantIndex) {
            s32 netAmount = 0;
            for (s32 j = 0; j < 4; j++) {
                if ((gParticipantFlags[j] & 2) && i != j) {
                    netAmount = netAmount + mAmountByWinnerAndLoser[i][j] - mAmountByWinnerAndLoser[j][i];
                }
            }
            s32 entryRow = ComputePlayerEntryPosY(i) / 4096 + 16;
            func_ov129_020b9194(200, entryRow, -1, -1);
            void *signEntry = data_ov129_0211bc44[10];
            if (netAmount < 0) {
                netAmount = -netAmount;
                signEntry = data_ov129_0211bc44[16];
            }
            if (netAmount < 10) {
                DrawMatrixEntryOnBothAsIs(signEntry, 232, entryRow, v2);
            } else {
                DrawMatrixEntryOnBothAsIs(signEntry, 216, entryRow, v3);
            }
            DrawNumberByDivision(248, entryRow, netAmount, -1, -1, 1, v4);
        }
    }
}

s32 UnkStruct_020c970c::Release() {
    return 1;
}

void UnkStruct_020c970c::StartAdvanceUntilPlayerCycleEnds() {
    mHandlerFunc = &UnkStruct_020c970c::AdvanceUntilPlayerCycleEnds;
}

void UnkStruct_020c970c::AdvanceUntilPlayerCycleEnds() {
    s32 isCycleDone = mPlayerCycle.mTimer < 0;
    if (isCycleDone) {
        mHandlerFunc = &UnkStruct_020c970c::StartInitialHandOut;
    }
}

void UnkStruct_020c970c::StartInitialHandOut() {
    mDealer.StartShuffleThenDeal(4, gPresentParticipantCount * 2, &mHandedOutCardCount);
    mDealer.mUnk_2ea = 1;
    mDealer.mMode = 2;
    mHandlerFunc = &UnkStruct_020c970c::AdvanceInitialHandOut;
    mHandOutIntroTimer = 120;
    mPlacedCardCount = 0;
    data_0208b594 |= 1;
    data_0208b594 &= ~8;
    mIsOtherPlayersShown = 0;
}

void UnkStruct_020c970c::AdvanceInitialHandOut() {
    if (mHandedOutCardCount > 0 && mIsOtherPlayersShown == 0) {
        data_0208b594 &= ~1;
        data_0208b594 |= 8;
        mIsOtherPlayersShown = 1;
    }
    if (!ApproachTargetValue(&mHandOutIntroTimer, 0, 1)) {
        if (mHandOutIntroTimer == 1) {
            RemoveButtonsOfKind(47);
        } else if (mHandOutIntroTimer == 119) {
            OpenButton(mScoredRoundCount + 32, 128, 96, 0, -1, 4);
        }
    }
    s32 playerCount = gPresentParticipantCount;
    s32 placedCount = mPlacedCardCount;
    s32 receivingPlayer = placedCount % playerCount;
    if (receivingPlayer == playerCount) {
        receivingPlayer = 0;
    }
    if (placedCount != mHandedOutCardCount) {
        AddDeckCardToHand(receivingPlayer);
        return;
    }
    if (!mDealer.IsReady()) {
        return;
    }
    if (mHandOutIntroTimer <= 0) {
        mHandlerFunc = &UnkStruct_020c970c::StartCardRequests;
    }
}

void UnkStruct_020c970c::StartCardRequests() {
    mHandlerFunc = &UnkStruct_020c970c::AdvanceCardRequestOrDone;
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            if (ComputeHandTotal(i) < 21) {
                mAutoDoneTimers[i] = 0;
            } else {
                mAutoDoneTimers[i] = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 20 >> 15) + 50;
            }
            mIsDoneByPlayer[i] = 0;
        }
    }
    mPlacedCardCount = 0;
    mHandedOutCardCount = 0;
    mAfterActionTimer = 0;
    ShowPlayerBanner(mCurrentPlayer);
    mIsTotalVisibleByPlayer[gOwnParticipantIndex] = 1;
}

void UnkStruct_020c970c::AdvanceCardRequestOrDone() {
    if (mAfterActionTimer > 0) {
        mAfterActionTimer--;
        if (mAfterActionTimer != 0) {
            return;
        }
        s32 previousPlayer = mCurrentPlayer;
        s32 isAllDone = 1;
        for (s32 i = 0; i < gPresentParticipantCount; i++) {
            if (ComputeHandTotal(i) < 21) {
                if (mIsDoneByPlayer[i] == 0) {
                    isAllDone = 0;
                    break;
                }
            }
        }
        if (isAllDone == 0) {
            do {
                mCurrentPlayer++;
                if (mCurrentPlayer >= gPresentParticipantCount) {
                    mCurrentPlayer = 0;
                }
            } while (mIsDoneByPlayer[mCurrentPlayer] == 1 && previousPlayer != mCurrentPlayer);
        }
        if (isAllDone == 1 || (previousPlayer == mCurrentPlayer && mIsDoneByPlayer[mCurrentPlayer] == 1)) {
            mHandlerFunc = &UnkStruct_020c970c::StartRevealHands;
        } else {
            ShowPlayerBanner(mCurrentPlayer);
        }
        return;
    }
    if (mPlacedCardCount < mHandedOutCardCount) {
        AddDeckCardToHand(mCurrentPlayer);
        if (ComputeHandTotal(mCurrentPlayer) >= 21) {
            mAutoDoneTimers[mCurrentPlayer] = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 20 >> 15) + 50;
        }
        mAfterActionTimer = 60;
        return;
    }
    if (!mDealer.IsReady()) {
        return;
    }
    if (mAutoDoneTimers[mCurrentPlayer] > 0) {
        mAutoDoneTimers[mCurrentPlayer]--;
        if (mAutoDoneTimers[mCurrentPlayer] > 0) {
            s32 isPressed = 0;
            if (data_0208b4c8[mCurrentPlayer].mDown != 0) {
                if (data_0208b4c8[mCurrentPlayer].mDownChanged != 0) {
                    isPressed = 1;
                }
            }
            if (isPressed == 0) {
                return;
            }
        }
        mAutoDoneTimers[mCurrentPlayer] = 0;
        mIsDoneByPlayer[mCurrentPlayer] = 1;
        StartSound(NCS_SE_SYS_TITLE_RETBUTTON);
        mAfterActionTimer = 60;
        return;
    }
    if (IsPressedOnCardButton(mCurrentPlayer)) {
        mDealer.mUnk_2ea = 0;
        mDealer.StartDeal(1, &mHandedOutCardCount);
        StartSound(NCS_SE_SYS_TITLE_BUTTON);
        return;
    }
    if (IsPressedOnDoneButton(mCurrentPlayer)) {
        mIsDoneByPlayer[mCurrentPlayer] = 1;
        StartSound(NCS_SE_SYS_TITLE_RETBUTTON);
        mAfterActionTimer = 60;
    }
}

void UnkStruct_020c970c::StartRevealHands() {
    mRevealTimer = 76;
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            for (s32 j = 0; j < 208; j++) {
                if (mHandCards[j][i] != 0) {
                    mHandCards[j][i]->SetFaceUpForAllPlayers();
                }
            }
        }
    }
    mHandlerFunc = &UnkStruct_020c970c::AdvanceTimerThenShowTotals;
}

void UnkStruct_020c970c::AdvanceTimerThenShowTotals() {
    if (mRevealTimer > 0) {
        mRevealTimer--;
        if (mRevealTimer != 60) {
            return;
        }
        for (s32 i = 0; i < 4; i++) {
            if (gParticipantFlags[i] & 2) {
                mIsTotalVisibleByPlayer[i] = 1;
            }
        }
    } else {
        mHandlerFunc = &UnkStruct_020c970c::RefreshWinnersAndAmounts;
    }
}

void UnkStruct_020c970c::RefreshWinnersAndAmounts() {
    s32 winnerIndex;
    mScoredRoundCount++;
    s32 bestTotal = 0;
    s32 hasTwoCardBest = 0;
    mIsTie = 1;
    for (s32 i = 0; i < 4; i++) {
        mIsWinnerByPlayer[i] = 0;
        if (gParticipantFlags[i] & 2) {
            s32 total = ComputeHandTotal(i);
            if (total <= 21 && total >= bestTotal) {
                bestTotal = total;
                if (total == 21) {
                    if (IsTwoCardHandAtLimit(i)) {
                        hasTwoCardBest = 1;
                    }
                }
            }
        }
    }

    if (bestTotal != 0) {
        for (s32 i = 0; i < 4; i++) {
            if (gParticipantFlags[i] & 2) {
                if (ComputeHandTotal(i) != bestTotal || hasTwoCardBest != IsTwoCardHandAtLimit(i)) {
                    mIsTie = 0;
                    break;
                }
            }
        }
    }
    RemoveButtonsOfKind(47);
    mHandlerFunc = &UnkStruct_020c970c::StartLocalResultSound;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            mAmountByWinnerAndLoser[i][j] = 0;
        }
    }

    if (mIsTie == 0) {
        for (s32 i = 0; i < 4; i++) {
            if (gParticipantFlags[i] & 2) {
                if (ComputeHandTotal(i) == 21) {
                    if (hasTwoCardBest == 0 || IsTwoCardHandAtLimit(i) == 1) {
                        mIsWinnerByPlayer[i] = 1;
                    }
                } else if (ComputeHandTotal(i) < 21) {
                    if (ComputeHandTotal(i) >= bestTotal) {
                        mIsWinnerByPlayer[i] = 1;
                    }
                }
            }
        }

        for (s32 i = 0; i < 4; i++) {
            if (gParticipantFlags[i] & 2) {
                for (s32 j = 0; j < 4; j++) {
                    if (gParticipantFlags[j] & 2 && i != j && mIsWinnerByPlayer[i] == 1 && mIsWinnerByPlayer[j] == 0) {
                        if (ComputeHandTotal(j) > 21) {
                            mAmountByWinnerAndLoser[i][j] = 5;
                        } else {
                            mAmountByWinnerAndLoser[i][j] = ComputeHandTotal(i) - ComputeHandTotal(j);
                        }
                        if (IsTwoCardHandAtLimit(i)) {
                            mAmountByWinnerAndLoser[i][j] = mAmountByWinnerAndLoser[i][j] * 3;
                        } else if (ComputeHandTotal(i) == 21) {
                            mAmountByWinnerAndLoser[i][j] = mAmountByWinnerAndLoser[i][j] << 1;
                        }
                    }
                }
            }
        }

        s32 netAmount = 0;
        s32 j;
        s32 localPlayer = gOwnParticipantIndex;
        if (mIsWinnerByPlayer[localPlayer] == 1) {
            for (j = 0; j < 4; j++) {
                if (gParticipantFlags[j] & 2 && j != localPlayer) {
                    if (mIsWinnerByPlayer[j] == 0) {
                        netAmount += mAmountByWinnerAndLoser[localPlayer][j];
                    }
                }
            }

            mUnk_8344 = 1;
            mLocalNetAmount = netAmount;
        } else {
            for (winnerIndex = 0; winnerIndex < 4; winnerIndex++) {
                if (gParticipantFlags[winnerIndex] & 2 && winnerIndex != localPlayer) {
                    if (mIsWinnerByPlayer[winnerIndex] == 1) {
                        netAmount += mAmountByWinnerAndLoser[winnerIndex][localPlayer];
                    }
                }
            }

            mUnk_8344 = 1;
            mLocalNetAmount = -netAmount;
        }
    } else {
        func_ov130_021232a8(NCS_SE_MGM_CASINO_DRAW);
    }
}

void UnkStruct_020c970c::StartLocalResultSound() {
    mHandlerFunc = &UnkStruct_020c970c::StartWinnerHandBlink;
    if (mIsWinnerByPlayer[gOwnParticipantIndex] == 1) {
        func_ov130_021232a8(NCS_SE_MGM_CASINO_WIN);
    } else {
        func_ov130_021232a8(NCS_SE_MGM_CASINO_BAD);
    }
}

void UnkStruct_020c970c::StartWinnerHandBlink() {
    mBlinkTimer = 180;
    mHandlerFunc = &UnkStruct_020c970c::AdvanceWinnerHandBlink;
}

void UnkStruct_020c970c::AdvanceWinnerHandBlink() {
    mBlinkTimer--;
    if (mBlinkTimer <= 0) {
        mHandlerFunc = &UnkStruct_020c970c::StartResultFrames;
        for (s32 i = 0; i < 4; i++) {
            mIsHandVisibleByPlayer[i] = 1;
        }
        return;
    }
    mBlinkTimer--;
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            if (mIsWinnerByPlayer[i] == 1) {
                if (mBlinkTimer % 60 < 30) {
                    mIsHandVisibleByPlayer[i] = 1;
                } else {
                    mIsHandVisibleByPlayer[i] = 0;
                }
            } else {
                mIsHandVisibleByPlayer[i] = 1;
            }
        }
    }
}

void UnkStruct_020c970c::StartResultFrames() {
    mResultFrames = 0;
    data_0208b590 |= 4;
    mHandlerFunc = &UnkStruct_020c970c::AdvanceResultFramesThenStartPayout;
}

void UnkStruct_020c970c::AdvanceResultFramesThenStartPayout() {
    mResultFrames++;
    if (mResultFrames < 180) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        mIsHandVisibleByPlayer[i] = 0;
        mIsTotalVisibleByPlayer[i] = 0;
    }
    if (mIsTie == 0) {
        mHandlerFunc = &UnkStruct_020c970c::StartMoveWinnerEntries;
        return;
    }
    mHandlerFunc = &UnkStruct_020c970c::StartNextRoundTimers;
}

void UnkStruct_020c970c::StartMoveWinnerEntries() {
    mHandlerFunc = &UnkStruct_020c970c::AdvanceWinnerEntriesRight;
}

void UnkStruct_020c970c::AdvanceWinnerEntriesRight() {
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) && mIsWinnerByPlayer[i] == 1) {
            mPlayerEntryPositions[i].mX += 0x4000;
            if (mPlayerEntryPositions[i].mX >= 0x80000) {
                mPlayerEntryPositions[i].mX = 0x80000;
                mHandlerFunc = &UnkStruct_020c970c::StartAmountTransfers;
            }
        }
    }
}

void UnkStruct_020c970c::StartAmountTransfers() {
    mHandlerFunc = &UnkStruct_020c970c::AdvanceAmountTransfers;
    mPendingLoser = -1;
    mPendingWinner = -1;
    mTimer = 30;
}

void UnkStruct_020c970c::AdvanceAmountTransfers() {
    if (mTimer > 0) {
        mTimer--;
        return;
    }
    if (mTransferImage.mIsActive != 0) {
        return;
    }
    if (mPendingLoser >= 0) {
        mScores[mPendingLoser]--;
        mScores[mPendingWinner]++;
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mAmountByWinnerAndLoser[i][j] > 0) {
                {
                    PlaneVector t1(0x8000, mPlayerEntryPositions[j].mY + 0x18000);
                    PlaneVector t2(0x70000, mPlayerEntryPositions[i].mY + 0x18000);
                    mTransferImage.StartMoveBetween(&t1, &t2, 64);
                }
                mAmountByWinnerAndLoser[i][j]--;
                mPendingWinner = i;
                mPendingLoser = j;
                StartSound(NCS_SE_MGM_COIN_GET);
                return;
            }
        }
    }
    mHandlerFunc = &UnkStruct_020c970c::StartEntriesBackTimer;
}

void UnkStruct_020c970c::StartEntriesBackTimer() {
    mHandlerFunc = &UnkStruct_020c970c::AdvanceTimerThenWinnerEntriesLeft;
    mTimer = 60;
}

void UnkStruct_020c970c::AdvanceTimerThenWinnerEntriesLeft() {
    if (mTimer > 0) {
        mTimer--;
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) && mIsWinnerByPlayer[i] == 1) {
            mPlayerEntryPositions[i].mX -= 0x4000;
            if (mPlayerEntryPositions[i].mX <= 0x10000) {
                mPlayerEntryPositions[i].mX = 0x10000;
                mHandlerFunc = &UnkStruct_020c970c::StartNextRoundTimers;
            }
        }
    }
}

void UnkStruct_020c970c::StartNextRoundTimers() {
    mResultFrames = 0;
    data_0208b590 &= ~4;
    mNextRoundTimer = 60;
    mHandlerFunc = &UnkStruct_020c970c::AdvanceTimersThenNextRoundOrEnd;
    mTimer = 30;
}

void UnkStruct_020c970c::AdvanceTimersThenNextRoundOrEnd() {
    if (mTimer > 0) {
        mTimer--;
        if (mTimer <= 0) {
            mUnk_8344 = 0;
        }
        return;
    }
    if (mNextRoundTimer > 0) {
        mNextRoundTimer--;
        return;
    }
    if (IsAnotherRoundAllowed()) {
        if (mIsTie == 1) {
            ResetForStartCode(3);
        } else if (mIsWinnerByPlayer[gOwnParticipantIndex] == 1) {
            ResetForStartCode(1);
        } else {
            ResetForStartCode(2);
        }
        mRoundIndex++;
    } else {
        mHandlerFunc = &UnkStruct_020c970c::StartFinalEntryMove;
        mIsRoundNumberVisible = 0;
    }
}

void UnkStruct_020c970c::StartFinalEntryMove() {
    SetLowMusicTargetBigStepFlagOn();
    for (s32 i = 0; i < 4; i++) {
        mIsHandVisibleByPlayer[i] = 0;
        mIsTotalVisibleByPlayer[i] = 0;
    }
    mFinalTimer = 32;
    mHandlerFunc = &UnkStruct_020c970c::AdvanceFinalEntryMove;
}

void UnkStruct_020c970c::AdvanceFinalEntryMove() {
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            s32 finalFixedX = (16 + i * 64) << 12;
            mPlayerEntryPositions[i].mX += (finalFixedX - 0x10000) / 32;
            if (i != gOwnParticipantIndex) {
                s32 entryFixedY = ComputePlayerEntryPosY(i) - 0x10000;
                mPlayerEntryPositions[i].mY += (0x10000 - entryFixedY) / 32;
            }
        }
    }
    mFinalTimer--;
    if (mFinalTimer > 0) {
        return;
    }
    mHandlerFunc = &UnkStruct_020c970c::StartFinalTimer;
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            mPlayerEntryPositions[i].mX = (16 + i * 64) << 12;
            mPlayerEntryPositions[i].mY = 0x10000;
        }
    }
}

void UnkStruct_020c970c::StartFinalTimer() {
    data_0208b594 |= 1;
    data_0208b594 &= ~8;
    mFinalTimer = 64;
    mHandlerFunc = &UnkStruct_020c970c::AdvanceFinalTimer;
}

void UnkStruct_020c970c::AdvanceFinalTimer() {
    mFinalTimer--;
    if (mFinalTimer <= 0) {
        mHandlerFunc = &UnkStruct_020c970c::StartFinalRankMessage;
    }
}

static s32 data_ov129_unused;

void UnkStruct_020c970c::StartFinalRankMessage() {
    RemoveButtonsOfKind(47);
    s32 isAllEqual = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((gParticipantFlags[i] & 2) && i != gOwnParticipantIndex) {
            if (mScores[i] != mScores[gOwnParticipantIndex]) {
                isAllEqual = 0;
            }
        }
    }
    if (isAllEqual) {
        func_ov129_020b91cc(12);
    } else {
        s32 messageIndex = 13;
        for (s32 i = 0; i < 4; i++) {
            if ((gParticipantFlags[i] & 2) && i != gOwnParticipantIndex) {
                if (mScores[gOwnParticipantIndex] < mScores[i]) {
                    messageIndex++;
                }
            }
        }
        func_ov129_020b91cc(messageIndex);
        if (messageIndex == 13) {
            mDealer.StartWin();
        } else {
            mDealer.StartFail();
        }
    }
    mHandlerFunc = &UnkStruct_020c970c::NopHandler;
}

void UnkStruct_020c970c::NopHandler() {}

s32 UnkStruct_020c970c::ComputePlayerEntryPosY(s32 playerIndex) {
    if (playerIndex == gOwnParticipantIndex) {
        return 0x90000;
    }
    if (playerIndex < gOwnParticipantIndex) {
        return ((gPresentParticipantCount - 1 - playerIndex) * -64 + 32) << 12;
    }
    return ((gPresentParticipantCount - 1 - playerIndex) * -64 - 32) << 12;
}

BOOL UnkStruct_020c970c::IsInputOpenForPlayer(s32 playerIndex) {
    if (mHandlerFunc != &UnkStruct_020c970c::AdvanceCardRequestOrDone) {
        return 0;
    }
    if (playerIndex != mCurrentPlayer) {
        return 0;
    }
    if (mDealer.IsReady()) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020c970c::IsPressedOnCardButton(s32 playerIndex) {
    s32 isPressed = 0;
    if (data_0208b4c8[playerIndex].mDown != 0) {
        if (data_0208b4c8[playerIndex].mDownChanged != 0) {
            isPressed = 1;
        }
    }
    if (isPressed == 0) {
        return 0;
    }
    if (!IsInputOpenForPlayer(playerIndex)) {
        return 0;
    }
    s32 deltaColumn = data_0208b4c8[playerIndex].mX - 128;
    s32 deltaRow = data_0208b4c8[playerIndex].mY - 32;
    if (deltaColumn >= -64 && deltaColumn <= 64 && deltaRow >= -16 && deltaRow <= 16) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020c970c::IsPressedOnDoneButton(s32 playerIndex) {
    s32 isPressed = 0;
    if (data_0208b4c8[playerIndex].mDown != 0) {
        if (data_0208b4c8[playerIndex].mDownChanged != 0) {
            isPressed = 1;
        }
    }
    if (isPressed == 0) {
        return 0;
    }
    if (!IsInputOpenForPlayer(playerIndex)) {
        return 0;
    }
    s32 deltaColumn = data_0208b4c8[playerIndex].mX - 128;
    s32 deltaRow = data_0208b4c8[playerIndex].mY - 72;
    if (deltaColumn >= -64 && deltaColumn <= 64 && deltaRow >= -16 && deltaRow <= 16) {
        return 1;
    }
    return 0;
}

void UnkStruct_020c970c::AddDeckCardToHand(s32 playerIndex) {
    mHandCards[mHandCounts[playerIndex]][playerIndex] = PopDeckCard();
    UnkStruct_020c984c *card = mHandCards[mHandCounts[playerIndex]][playerIndex];
    if (mHandCounts[playerIndex] >= 6) {
        {
            PlaneVector t1((((mHandCounts[playerIndex] << 4) + 64) << 12), ComputePlayerEntryPosY(playerIndex));
            card->StartMoveToPosInFrames(&t1, 16);
        }
        {
            PlaneVector t2((((mHandCounts[playerIndex] << 4) + 64) << 12), ComputePlayerEntryPosY(playerIndex));
            card->StartDrawMoveToPosInFrames(&t2, 16);
        }
    } else if (mHandCounts[playerIndex] == 5) {
        for (s32 i = 0; i < 5; i++) {
            UnkStruct_020c984c *handCard = mHandCards[i][playerIndex];
            {
                PlaneVector t3(((64 + i * 16) << 12), ComputePlayerEntryPosY(playerIndex));
                handCard->StartMoveToPosInFrames(&t3, 16);
            }
            {
                PlaneVector t4(((64 + i * 16) << 12), ComputePlayerEntryPosY(playerIndex));
                handCard->StartDrawMoveToPosInFrames(&t4, 16);
            }
        }
        {
            PlaneVector t1((((mHandCounts[playerIndex] << 4) + 64) << 12), ComputePlayerEntryPosY(playerIndex));
            card->StartMoveToPosInFrames(&t1, 16);
        }
        {
            PlaneVector t2((((mHandCounts[playerIndex] << 4) + 64) << 12), ComputePlayerEntryPosY(playerIndex));
            card->StartDrawMoveToPosInFrames(&t2, 16);
        }
    } else {
        {
            PlaneVector t1((((mHandCounts[playerIndex] << 5) + 64) << 12), ComputePlayerEntryPosY(playerIndex));
            card->StartMoveToPosInFrames(&t1, 16);
        }
        {
            PlaneVector t2((((mHandCounts[playerIndex] << 5) + 64) << 12), ComputePlayerEntryPosY(playerIndex));
            card->StartDrawMoveToPosInFrames(&t2, 16);
        }
    }
    card->SetVisibleForAllPlayers();
    card->mOwnerPlayer = playerIndex;
    if (mHandCounts[playerIndex] < 2) {
        card->ClearFaceUpForAllPlayers();
    } else {
        card->SetFaceUpForAllPlayers();
    }
    if (playerIndex == gOwnParticipantIndex) {
        card->SetFaceUpForOwner();
    }
    mHandCounts[playerIndex]++;
    mPlacedCardCount++;
    if (mHandCounts[playerIndex] >= 6) {
        mTotalTargetPosX[playerIndex] = ((mHandCounts[playerIndex] << 4) + 72) << 12;
    } else {
        mTotalTargetPosX[playerIndex] = ((mHandCounts[playerIndex] << 5) + 56) << 12;
    }
}

void UnkStruct_020c970c::ShowPlayerBanner(s32 playerIndex) {
    if (playerIndex == mBannerPlayer) {
        return;
    }
    mBannerPlayer = playerIndex;
    RemoveButtonsOfKind(47);
    OpenButton(playerIndex + 28, 128, 104, 0, -1, 4);
}

UnkStruct_020c984c::~UnkStruct_020c984c() {}

inline UnkStruct_020c970c::~UnkStruct_020c970c() {}
