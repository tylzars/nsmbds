#include "ov129/code_020fe950_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_020fc7e8::func_v19(s32 a) {
    mHandlerFunc = &UnkStruct_020fc7e8::EnterUntilPlayerCycleEndsState;
    mEntriesAndCounters.ClearBlinkValuesAndOffset();
    switch (data_02088804) {
        case 2:
            mSideCellCount = 6;
            mBoardPosX = 80;
            mBoardPosY = 48;
            break;
        case 3:
            mSideCellCount = 7;
            mBoardPosX = 72;
            mBoardPosY = 40;
            break;
        case 4:
            mSideCellCount = 9;
            mBoardPosX = 56;
            mBoardPosY = 24;
            break;
        default:
            mSideCellCount = 0;
            break;
    }
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            mBoardKinds[i][j] = -1;
            UnkStruct_020391e8 cellStartPos;
            cellStartPos.mUnk_04 = (mBoardPosX + i * 16 - 8) << 12;
            cellStartPos.mUnk_08 = (mBoardPosY + j * 16 - 8) << 12;
            mCells[i][j].SetupAtPosWithKind(&cellStartPos, -1);
        }
    }
    switch (data_02088804) {
        case 2:
            SetCellKindAndStartSwitch(3, 3, 0, 0);
            SetCellKindAndStartSwitch(4, 3, 1, 0);
            SetCellKindAndStartSwitch(3, 4, 1, 0);
            SetCellKindAndStartSwitch(4, 4, 0, 0);
            break;
        case 3:
            SetCellKindAndStartSwitch(3, 3, 2, 0);
            SetCellKindAndStartSwitch(4, 3, 0, 0);
            SetCellKindAndStartSwitch(5, 3, 1, 0);
            SetCellKindAndStartSwitch(3, 4, 1, 0);
            SetCellKindAndStartSwitch(4, 4, 2, 0);
            SetCellKindAndStartSwitch(5, 4, 0, 0);
            SetCellKindAndStartSwitch(3, 5, 0, 0);
            SetCellKindAndStartSwitch(4, 5, 1, 0);
            SetCellKindAndStartSwitch(5, 5, 2, 0);
            break;
        case 4:
            SetCellKindAndStartSwitch(3, 4, 0, 0);
            SetCellKindAndStartSwitch(4, 4, 0, 0);
            SetCellKindAndStartSwitch(3, 5, 0, 0);
            SetCellKindAndStartSwitch(4, 5, 0, 0);
            SetCellKindAndStartSwitch(6, 5, 1, 0);
            SetCellKindAndStartSwitch(7, 5, 1, 0);
            SetCellKindAndStartSwitch(6, 6, 1, 0);
            SetCellKindAndStartSwitch(7, 6, 1, 0);
            SetCellKindAndStartSwitch(5, 3, 2, 0);
            SetCellKindAndStartSwitch(6, 3, 2, 0);
            SetCellKindAndStartSwitch(5, 4, 2, 0);
            SetCellKindAndStartSwitch(6, 4, 2, 0);
            SetCellKindAndStartSwitch(4, 6, 3, 0);
            SetCellKindAndStartSwitch(5, 6, 3, 0);
            SetCellKindAndStartSwitch(4, 7, 3, 0);
            SetCellKindAndStartSwitch(5, 7, 3, 0);
            break;
    }
    mCurrentPlayer = mFirstPlayer - 1;
    mUnk_cc = mFirstPlayer - 1;
    mConsecutivePassCount = 0;
    mNextPlayerTimer = 0;
    mEndTimer = 0;
    mScrollPosX = 0;
    mPlacementFrames = 0;
    mUnk_47c.func_ov130_02125a7c(&data_ov129_0211f904, 0, 0, 1, 1);
    mUnk_47c.mUnk_31 = 1;
    mUnk_47c.mUnk_28 = func_ov127_02099ae0();
    mUnk_4b4.func_ov130_02125a7c(&data_ov129_0211f798, 0, 0, 1, 1);
    mUnk_4b4.mUnk_31 = 1;
    mUnk_4b4.mUnk_28 = func_ov127_02099ae0();
    mUnk_4ec.func_ov130_02125a7c(&data_ov129_0211f90c, 0, 1, 1, 1);
    mUnk_4ec.mUnk_31 = 0;
    mUnk_4ec.mUnk_28 = func_ov127_02099ae0();
    mUnk_524.func_ov130_02125a7c(&data_ov129_0211f8fc, 0, 0, 1, 1);
    mUnk_524.mUnk_31 = 1;
    mUnk_524.mUnk_28 = func_ov127_02099ae0();
    mPlacedCellMarker.func_ov130_02125a7c(&gPlacedCellMarkerImage, 1, 1, 1, 1);
    mPlacedCellMarker.mUnk_31 = 0;
    mPlacedCellMarker.mUnk_28 = func_ov127_02099ae0();
    for (s32 i = 0; i < 5; i++) {
        mPiecesByKind[i].func_ov130_02125a7c(&gPieceImagesByKind[i], 1, 0, 1, 1);
        mPiecesByKind[i].mUnk_31 = 1;
        mPiecesByKind[i].mUnk_28 = func_ov127_02099ae0();
    }
    mHintMarker.func_ov130_02125a7c(&gHintMarkerImage, 1, 0, 1, 1);
    mHintMarker.mUnk_31 = 1;
    mHintMarker.mUnk_28 = func_ov127_02099ae0();
    mQueueOffsetX = 0xc0000;
    mPlayingSoundId = 0;
    for (s32 i = 0; i < 5; i++) {
        mQueueKinds[i] = ComputeNthPlayerAfterCurrent(i + 1);
        mQueuePositions[i].mUnk_04 = (96 + i * 48) << 12;
        mQueuePositions[i].mUnk_08 = 0xa0000;
        mQueuePieces[i].func_ov130_02125a7c(&gQueuePieceImagesByKind[mQueueKinds[i]], 0, 0, 1, 1);
        mQueuePieces[i].mUnk_31 = 1;
        mQueuePieces[i].mUnk_28 = func_ov127_02099ae0();
        mIsEliminatedBySlot[i] = 0;
        mIsShadowShownBySlot[i] = 1;
    }
    for (s32 i = 0; i < 4; i++) {
        mPieceKindByPlayer[i] = i;
        mIsEliminatedByPlayer[i] = 0;
    }
    mBannerState = 0;
    mBannerPosX = 0;
    mBannerTimer = 0;
    mFrontFlightVelocity.mUnk_04 = 0;
    mFrontFlightVelocity.mUnk_08 = 0;
    mQueueFrontIndex = 0;
    mFrontFlightTimer = 0;
    mQueueSlideTimer = 0;
    mPassTimer = 0;
    mDropTimer = 0;
    mHasSavedTiles = 0;
    mEliminationTimer = 0;
}
