#include "ov129/code_020fe950_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_02021108.h"
#include "code_02061d7c.h"
#include "main/code_02010094.h"

void UnkStruct_020fc7e8::StartFrontPieceFlight() {
    mFrontFlightTimer = 64;
    mFrontFlightVelocity.mUnk_04 = -0x1000;
    mFrontFlightVelocity.mUnk_08 = -0x3000;
}

void UnkStruct_020fc7e8::StartPassTimerAndImage() {
    mPassTimer = 32;
    mQueuePieces[mQueueFrontIndex].func_ov130_02125a7c(&data_ov129_0211eab0, 0, 1, 1, 1);
}

void UnkStruct_020fc7e8::AdvanceQueue() {
    if (mFrontFlightTimer > 0) {
        mFrontFlightTimer--;
        mFrontFlightVelocity.mUnk_08 += 0x200;
        UnkStruct_02125ae8 *frontPiecePtr = &mQueuePieces[mQueueFrontIndex];
        frontPiecePtr->mUnk_2c -= 0x200;
        if (mFrontFlightVelocity.mUnk_08 >= 0) {
            mQueuePieces[mQueueFrontIndex].mUnk_2f = 1;
        }
        UnkStruct_020030d8 *frontPosPtr = &mQueuePositions[mQueueFrontIndex];
        frontPosPtr->mUnk_04 += mFrontFlightVelocity.mUnk_04;
        frontPosPtr->mUnk_08 += mFrontFlightVelocity.mUnk_08;
        if (mFrontFlightTimer != 0) {
            return;
        }
        mQueueSlideTimer = 48;
        func_ov130_021232a8(146);
        mQueueKinds[mQueueFrontIndex] = mPieceKindByPlayer[ComputeNthPlayerAfterCurrent(5)];
        mQueuePieces[mQueueFrontIndex].func_ov130_02125a7c(&gQueuePieceImagesByKind[mQueueKinds[mQueueFrontIndex]], 0,
                                                           0, 1, 1);
        mQueuePieces[mQueueFrontIndex].mUnk_2f = 0;
        UnkStruct_020030d8 *newPosPtr = &mQueuePositions[mQueueFrontIndex];
        newPosPtr->mUnk_04 = 0x150000;
        newPosPtr->mUnk_08 = 0xa0000;
        mQueueFrontIndex++;
        if (mQueueFrontIndex >= 5) {
            mQueueFrontIndex = 0;
        }
    } else if (mEliminationTimer > 0) {
        return;
    } else if (mPassTimer > 0) {
        mPassTimer--;
        if (mPassTimer != 0) {
            return;
        }
        mQueueSlideTimer = 48;
        mQueueKinds[mQueueFrontIndex] = mPieceKindByPlayer[ComputeNthPlayerAfterCurrent(5)];
        mQueuePieces[mQueueFrontIndex].func_ov130_02125a7c(&gQueuePieceImagesByKind[mQueueKinds[mQueueFrontIndex]], 0,
                                                           0, 1, 1);
        mQueuePieces[mQueueFrontIndex].mUnk_2f = 0;
        UnkStruct_020030d8 *passNewPosPtr = &mQueuePositions[mQueueFrontIndex];
        passNewPosPtr->mUnk_04 = 0x150000;
        passNewPosPtr->mUnk_08 = 0xa0000;
        mQueueFrontIndex++;
        if (mQueueFrontIndex >= 5) {
            mQueueFrontIndex = 0;
        }
    } else {
        if (mQueueSlideTimer <= 0) {
            return;
        }
        mQueueSlideTimer--;
        for (s32 i = 0; i < 5; i++) {
            mQueuePositions[i].mUnk_04 -= 0x1000;
        }
    }
}

void UnkStruct_020fc7e8::ShowPlayerPrompt(s32 playerIndex) {
    mUnk_cc = playerIndex;
    func_ov127_020996ac(47);
    func_ov127_0209987c(mCurrentPlayer + 28, 128, 184, 0, -1, 4);
}

void UnkStruct_020fc7e8::ShowPassPrompt(s32 playerIndex) {
    mUnk_cc = playerIndex;
    func_ov127_020996ac(47);
    func_ov127_0209987c(21, 128, 184, 0, -1, 4);
}

UnkStruct_020391e8 UnkStruct_020fc7e8::ComputeCellFromPixelPos(UnkStruct_020391e8 pixelPos) {
    UnkStruct_020391e8 cellPos;
    cellPos.mUnk_04 = (pixelPos.mUnk_04 - mBoardPosX) / 16 + 1;
    cellPos.mUnk_08 = (pixelPos.mUnk_08 - mBoardPosY) / 16 + 1;
    return cellPos;
}

UnkStruct_020391e8 UnkStruct_020fc7e8::ComputeCellCenterPixelPos(UnkStruct_020391e8 cellPos) {
    UnkStruct_020391e8 centerPos;
    centerPos.mUnk_04 = mBoardPosX + (cellPos.mUnk_04 - 1) * 16 + 8;
    centerPos.mUnk_08 = mBoardPosY + (cellPos.mUnk_08 - 1) * 16 + 8;
    return centerPos;
}

void StartSwitchSoundOncePerFrame(void) {
    if (gIsSwitchSoundStarted != 0) {
        return;
    }
    gIsSwitchSoundStarted = 1;
    func_ov130_021232a8(145);
}

void AddToPieceCounter(s32 kind, s32 amount) {
    AddToCounterIfLive(kind, (s16) amount);
}

void UnkStruct_020fc7e8::EnterUntilPlayerCycleEndsState() {
    mHandlerFunc = gAdvanceUntilPlayerCycleEndsFunc;
}

void UnkStruct_020fc7e8::AdvanceUntilPlayerCycleEnds() {
    BOOL isCycleDone = mPlayerCycle.mTimer < 0;
    if (isCycleDone) {
        mHandlerFunc = gEnterQueueSlideInStateFunc;
    }
}

void UnkStruct_020fc7e8::EnterQueueSlideInState() {
    mHandlerFunc = gAdvanceQueueSlideInFunc;
}

void UnkStruct_020fc7e8::AdvanceQueueSlideIn() {
    mQueueOffsetX -= 0x1000;
    mPlayingSoundId = func_ov130_02123178(mPlayingSoundId, 1, 149, 0);
    if (mQueueOffsetX >= 0) {
        return;
    }
    mQueueOffsetX = 0;
    mHandlerFunc = gEnterNextPlayerRelayStateFunc;
}

void UnkStruct_020fc7e8::EnterNextPlayerRelayState() {
    mHandlerFunc = gEnterNextPlayerStateFunc;
}

void UnkStruct_020fc7e8::EnterNextPlayerState() {
    mHandlerFunc = gStartNextPlayerFirstFunc;
}

void UnkStruct_020fc7e8::StartQueueAdvance() {
    mPlacementFrames = 0;
    mHandlerFunc = gAdvanceQueueThenNextPlayerFunc;
}

void UnkStruct_020fc7e8::AdvanceQueueThenNextPlayer() {
    AdvanceQueue();
    if (mQueueSlideTimer > 0) {
        return;
    }
    if (mFrontFlightTimer > 0) {
        return;
    }
    if (mPassTimer > 0) {
        return;
    }
    func_ov127_020996ac(47);
    mHandlerFunc = gStartNextPlayerAfterQueueFunc;
}

void UnkStruct_020fc7e8::StartNextPlayer() {
    mCurrentPlayer++;
    if (mCurrentPlayer >= data_02088804) {
        mCurrentPlayer = 0;
    }
    if (IsBoardFull()) {
        mNextPlayerTimer = 60;
    } else if (IsAtMostOnePlayerWithPieces()) {
        mNextPlayerTimer = 60;
    } else if (IsPlayerWithoutPlacement(mCurrentPlayer)) {
        ShowPassPrompt(mCurrentPlayer);
        mConsecutivePassCount++;
        mNextPlayerTimer = 60;
    } else {
        ShowPlayerPrompt(mCurrentPlayer);
        mConsecutivePassCount = 0;
        mNextPlayerTimer = 5;
    }
    if (mCurrentPlayer == data_020887f0 && mBannerState == 1) {
        mBannerState = 2;
        mBannerPosX = 384;
        mBannerTimer = 0;
        func_ov130_021232a8(151);
    }
    mHandlerFunc = gAdvanceNextPlayerTimerFunc;
}

void UnkStruct_020fc7e8::AdvanceNextPlayerTimer() {
    if (mNextPlayerTimer > 0) {
        mNextPlayerTimer--;
    }
    if (mNextPlayerTimer > 0) {
        return;
    }
    if (IsBoardFull()) {
        mHandlerFunc = gStartEndWhenBoardFullFunc;
        return;
    }
    if (IsAtMostOnePlayerWithPieces()) {
        mHandlerFunc = gStartEndWhenOnePlayerLeftFunc;
        return;
    }
    if (mConsecutivePassCount >= data_02088804) {
        mHandlerFunc = gStartEndWhenAllPassedFunc;
        return;
    }
    if (IsPlayerWithoutPlacement(mCurrentPlayer)) {
        StartPassTimerAndImage();
        mHandlerFunc = gStartQueueAdvanceAfterPassFunc;
    } else {
        mHandlerFunc = gStartPlacementFunc;
    }
}

void UnkStruct_020fc7e8::StartPlacement() {
    mPlacementFrames = 0;
    mHandlerFunc = gAdvancePlacementFunc;
}

void UnkStruct_020fc7e8::AdvancePlacement() {
    s32 yCopy;
    s32 y;
    if (mPlacementFrames < 180) {
        mPlacementFrames++;
    }
    BOOL isPressed = FALSE;
    if (data_0208b4c8[mCurrentPlayer].mDown != 0 && data_0208b4c8[mCurrentPlayer].mUnk_01 != 0) {
        isPressed = TRUE;
    }
    if (isPressed) {
        UnkStruct_020391e8 touchPos;
        touchPos.mUnk_04 = data_0208b4c8[mCurrentPlayer].mX;
        touchPos.mUnk_08 = data_0208b4c8[mCurrentPlayer].mY;
        UnkStruct_020391e8 cell = ComputeCellFromPixelPos(touchPos);
        UnkStruct_020391e8 centerPos = ComputeCellCenterPixelPos(cell);
        if (IsPlacementAllowed(cell.mUnk_04, cell.mUnk_08, mPieceKindByPlayer[mCurrentPlayer])) {
            for (s32 i = 0; i < 11; i++) {
                for (s32 j = 0; j < 11; j++) {
                    mCells[i][j].FinishKindSwitch();
                }
            }

            SetCellKindAndStartSwitch(cell.mUnk_04, cell.mUnk_08, mPieceKindByPlayer[mCurrentPlayer], 96);
            y = centerPos.mUnk_08;
            mPlacedCellPos.mUnk_04 = centerPos.mUnk_04 - 8;
            mPlacedCellPos.mUnk_08 = y - 8;
            for (s32 i = 0; i < 2; i++) {
                for (s32 j = 0; j < 2; j++) {
                    mSavedTiles[i * 2 + j] = ((u16 *) G2S_GetBG2ScrPtr() + i * 32 + (mPlacedCellPos.mUnk_08 << 5) / 8 +
                                              mPlacedCellPos.mUnk_04 / 8)[j];
                }
            }

            mPlacedCellMarker.func_ov130_02125760(1);
            mPlacedCellMarker.mUnk_31 = 1;
            mHasSavedTiles = 1;
            mDroppingPiece.func_ov130_02125a7c(&gPieceImagesByKind[mPieceKindByPlayer[mCurrentPlayer]], 1, 0, 1, 1);
            yCopy = centerPos.mUnk_08;
            mDropPos.mUnk_04 = centerPos.mUnk_04;
            mDropPos.mUnk_08 = yCopy;
            mDropTimer = 96;
            ConvertInAllDirections(cell.mUnk_04, cell.mUnk_08, mPieceKindByPlayer[mCurrentPlayer]);
            func_ov130_02123270(143, centerPos.mUnk_04 << 12);
            mPlacementFrames = 0;
            mUnk_4ec.func_ov130_02125760(1);
            mUnk_4ec.mUnk_31 = 1;
            StartFrontPieceFlight();
            s32 isAnyEliminated = 0;
            for (s32 i = 0; i < data_02088804; i++) {
                if (CountCellsOfKind(i) > 0) {
                    continue;
                }
                if (mPieceKindByPlayer[i] == 4) {
                    continue;
                }
                isAnyEliminated = 1;
                mPieceKindByPlayer[i] = 4;
                mIsEliminatedByPlayer[i] = 1;
                if (i == data_020887f0) {
                    s32 playersWithoutPieces = 0;
                    for (s32 j = 0; j < data_02088804; j++) {
                        if (CountCellsOfKind(j) <= 0) {
                            playersWithoutPieces++;
                        }
                    }

                    if (playersWithoutPieces <= data_02088804 - 2) {
                        mBannerState = 1;
                    }
                }
                for (s32 j = 0; j < 5; j++) {
                    if (i == mQueueKinds[j]) {
                        mIsEliminatedBySlot[j] = 1;
                    }
                }
            }

            if (isAnyEliminated != 0) {
                mHandlerFunc = gStartEliminationFunc;
            } else {
                mHandlerFunc = gStartQueueAdvanceAfterPlaceFunc;
            }
        }
    }
}

void UnkStruct_020fc7e8::StartElimination() {
    mHandlerFunc = gAdvanceEliminationFunc;
    mEliminationTimer = 288;
    mEliminationVelocityY = 0x4000;
    mEliminatedRowPosY = 208;
}

void UnkStruct_020fc7e8::AdvanceElimination() {
    AdvanceQueue();
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mCells[i][j].mKindSwitchTimer > 0) {
                return;
            }
        }
    }
    s32 hasLanded = 0;
    s32 timerBefore = mEliminationTimer;
    if (timerBefore == 224) {
        func_ov127_020996ac(47);
    } else if (timerBefore <= 152 && timerBefore >= 128) {
        if (mEliminatedRowPosY > 184) {
            mEliminatedRowPosY--;
        }
    } else if (timerBefore <= 24) {
        if (mEliminatedRowPosY < 200) {
            mEliminatedRowPosY++;
        }
    }
    if (mEliminationTimer == 152) {
        func_ov130_021232a8(150);
    }
    if (mEliminationTimer > 0) {
        mEliminationTimer--;
    }
    s32 timerAfter = mEliminationTimer;
    if (timerAfter > 192) {
    } else if (timerAfter == 192) {
        for (s32 i = 0; i < 5; i++) {
            if (mIsEliminatedBySlot[i] == 1) {
                mQueuePieces[i].func_ov130_02125a7c(&data_ov129_0211eab0, 0, 1, 1, 1);
                mQueueKinds[i] = 4;
                func_ov130_021232a8(148);
                mIsShadowShownBySlot[i] = 0;
            }
        }
    } else if (timerAfter > 160) {
    } else if (timerAfter == 160) {
        for (s32 i = 0; i < 5; i++) {
            if (mIsEliminatedBySlot[i] == 1) {
                mQueuePieces[i].func_ov130_02125a7c(&gEliminationDropImage, 0, 0, 1, 1);
                mQueuePositions[i].mUnk_08 = -0x60000;
                mQueuePieces[i].mUnk_2c -= 0x4000;
            }
        }
    } else if (timerAfter >= 96) {
        for (s32 i = 0; i < 5; i++) {
            if (mIsEliminatedBySlot[i] == 1) {
                mQueuePositions[i].mUnk_08 += mEliminationVelocityY;
                if (mQueuePositions[i].mUnk_08 >= 0x80000) {
                    mIsShadowShownBySlot[i] = 1;
                }
                if (mQueuePositions[i].mUnk_08 >= 0xa0000) {
                    hasLanded = 1;
                    mEliminationVelocityY = -mEliminationVelocityY;
                }
            }
        }
    } else if (timerAfter > 0) {
        mEliminationVelocityY += 0x400;
        if (mEliminationVelocityY > 0x4000) {
            mEliminationVelocityY = 0x4000;
        }
        for (s32 i = 0; i < 5; i++) {
            if (mIsEliminatedBySlot[i] == 1) {
                if (mEliminationTimer >= 88) {
                    mQueuePieces[i].mUnk_2c += 0x800;
                }
                mQueuePositions[i].mUnk_08 += mEliminationVelocityY;
                if (mQueuePositions[i].mUnk_08 >= 0xa0000) {
                    mQueuePositions[i].mUnk_08 = 0xa0000;
                    mIsEliminatedBySlot[i] = 0;
                    hasLanded = 1;
                }
            }
        }
    } else {
        for (s32 i = 0; i < 5; i++) {
            mIsEliminatedBySlot[i] = 0;
        }
        for (s32 i = 0; i < data_02088804; i++) {
            mIsEliminatedByPlayer[i] = 0;
        }
        mHandlerFunc = gStartQueueAdvanceAfterSequenceFunc;
    }
    if (hasLanded != 0) {
        func_ov130_021232a8(144);
    }
}

void UnkStruct_020fc7e8::StartEnd() {
    func_ov127_020996ac(47);
    mPlacementFrames = 0;
    func_ov130_02122d50();
    mHandlerFunc = gAdvanceUntilCellTimersEndFunc;
}

void UnkStruct_020fc7e8::AdvanceUntilCellTimersEnd() {
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mCells[i][j].mKindSwitchTimer > 0) {
                return;
            }
        }
    }
    mHandlerFunc = gStartSortPiecesFunc;
}

void UnkStruct_020fc7e8::StartSortPieces() {
    for (s32 i = 0; i < data_02088804; i++) {
        mPieceCountByPlayer[i] = GetCounterValueIfLive(i);
    }
    u8 playerCount = data_02088804;
    s32 placedCountByKind[5];
    s32 startIndexByKind[9];
    for (s32 i = 0; i < 5; i++) {
        placedCountByKind[i] = 0;
        startIndexByKind[i] = 0;
    }
    for (s32 i = 0; i < playerCount; i++) {
        if (i == 0) {
            startIndexByKind[i] = 0;
        } else {
            startIndexByKind[i] = startIndexByKind[i - 1] + mPieceCountByPlayer[i - 1];
        }
    }
    startIndexByKind[4] = startIndexByKind[playerCount - 1] + mPieceCountByPlayer[playerCount - 1];
    mEndTimer = 90;
    mBlinkTimer = 120;
    mUnk_fc = 0;
    mUnk_184 = 0;
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            s32 kind = mCells[i][j].mKind;
            if (kind >= 0) {
                s32 sortedIndex = startIndexByKind[kind] + placedCountByKind[kind];
                u32 sideCellCount = (s64) mSideCellCount;
                s32 targetVerticalPos = mBoardPosY + sortedIndex / sideCellCount * 16 + 8 << 12;
                mCells[i][j].mTargetPos.mUnk_04 = mBoardPosX + sortedIndex % sideCellCount * 16 + 8 << 12;
                mCells[i][j].mTargetPos.mUnk_08 = targetVerticalPos;
                placedCountByKind[kind]++;
            }
        }
    }
    func_ov130_021232a8(147);
    mHandlerFunc = gAdvanceSortThenBlinkHighestFunc;
}
void UnkStruct_020fc7e8::AdvanceSortThenBlinkHighest() {
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mCells[i][j].mKindSwitchTimer > 0) {
                return;
            }
        }
    }
    if (mEndTimer > 0) {
        mEndTimer--;
        if (mEndTimer != 0) {
            return;
        }
        for (s32 i = 0; i < data_02088804; i++) {
            if (mEntriesAndCounters.IsCounterHighest(i)) {
                StartBlinkingIfLive(i, 4);
            }
        }
    } else if (mBlinkTimer > 0) {
        mBlinkTimer--;
    } else {
        mHandlerFunc = gStartNonHighestPieceImagesFunc;
    }
}
