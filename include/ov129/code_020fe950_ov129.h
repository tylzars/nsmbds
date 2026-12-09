#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_020030d8.h"

class UnkStruct_020fc7e8;
typedef void (UnkStruct_020fc7e8::*Unk020fc7e8Fn)();

#define BOARD_CELL_KIND_NON_HIGHEST_PIECE_IMAGE 4

class BoardCell {
public:
    BoardCell();
    ~BoardCell();
    void FinishKindSwitch();
    void DrawSwitchImageIfShown();
    void AdvanceMoveAndKindSwitch();
    void StartKindSwitch(s32 a, s32 b);
    void SetupAtPosWithKind(PlaneVector *a, s32 b);

    /* 00 */ PlaneVector mPos;
    /* 0c */ PlaneVector mTargetPos;
    /* 18 */ s32 mKind;
    /* 1c */ s32 mPendingKind;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mKindSwitchTimer;
    /* 2c */ FrameSequence mSwitchImage;
};

struct GridPos {
    GridPos(s32 a, s32 b) : mColumn(a), mRow(b) {}
    ~GridPos() {}
    s32 GetFirst() const {
        return mColumn;
    }
    s32 GetSecond() const {
        return mRow;
    }
    void operator+=(const GridPos &a) {
        mColumn += a.GetFirst();
        mRow += a.GetSecond();
    }

    /* 00 */ s32 mColumn;
    /* 04 */ s32 mRow;
};

class UnkStruct_020fc7e8 : public UnkStruct_020b9698 {
public:
    UnkStruct_020fc7e8() {}
    virtual ~UnkStruct_020fc7e8();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual s32 TryContinueFrameStart();
    virtual s32 TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();
    void SetCellKindAndStartSwitch(s32 a, s32 b, s32 c, s32 d);
    s32 ComputeNthPlayerAfterCurrent(s32 a);
    s32 ComputeConvertStepCountDownRight(s32 a, s32 b, s32 c);
    s32 ComputeConvertStepCountDownLeft(s32 a, s32 b, s32 c);
    s32 ComputeConvertStepCountUpRight(s32 a, s32 b, s32 c);
    s32 ComputeConvertStepCountUpLeft(s32 a, s32 b, s32 c);
    s32 ComputeConvertStepCountDown(s32 a, s32 b, s32 c);
    s32 ComputeConvertStepCountUp(s32 a, s32 b, s32 c);
    s32 ComputeConvertStepCountRight(s32 a, s32 b, s32 c);
    s32 ComputeConvertStepCountLeft(s32 a, s32 b, s32 c);
    s32 ComputeConvertStepCount(s32 a, s32 b, s32 c, s32 d, s32 e);
    BOOL IsCellInBoard(s32 a, s32 b);
    void NopHandler();
    void StartFinalRankMessage();
    void AdvanceEndTimerThenRank();
    void StartNonHighestPieceImages();
    void AdvanceSortThenBlinkHighest();
    void StartSortPieces();
    void AdvanceUntilCellTimersEnd();
    void StartEnd();
    void AdvanceElimination();
    void StartElimination();
    void AdvancePlacement();
    void StartPlacement();
    void AdvanceNextPlayerTimer();
    void StartNextPlayer();
    void AdvanceQueueThenNextPlayer();
    void StartQueueAdvance();
    void EnterNextPlayerState();
    void EnterNextPlayerRelayState();
    void AdvanceQueueSlideIn();
    void EnterQueueSlideInState();
    void AdvanceUntilPlayerCycleEnds();
    void EnterUntilPlayerCycleEndsState();
    PlaneVector ComputeCellCenterPixelPos(PlaneVector a);
    PlaneVector ComputeCellFromPixelPos(PlaneVector a);
    void ShowPassPrompt(s32 a);
    void ShowPlayerPrompt(s32 a);
    void AdvanceQueue();
    void StartPassTimerAndImage();
    void StartFrontPieceFlight();
    void ConvertInAllDirections(s32 a, s32 b, s32 c);
    BOOL IsPlacementAllowed(s32 a, s32 b, s32 c);
    s32 CountCellsOfKind(s32 a);
    BOOL IsAtMostOnePlayerWithPieces();
    BOOL IsBoardFull();
    BOOL IsPlayerWithoutPlacement(s32 a);

    /* c0 */ Unk020fc7e8Fn mHandlerFunc;
    /* c8 */ s32 mCurrentPlayer;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mPieceKindByPlayer[4];
    /* e0 */ s32 mSideCellCount;
    /* e4 */ s32 mBoardPosX;
    /* e8 */ s32 mBoardPosY;
    /* ec */ s32 mConsecutivePassCount;
    /* f0 */ s32 mNextPlayerTimer;
    /* f4 */ s32 mEndTimer;
    /* f8 */ s32 mBlinkTimer;
    /* fc */ s32 mUnk_fc;
    /* 100 */ s32 mPlacementFrames;
    /* 104 */ s32 mScrollPosX;
    /* 108 */ s32 mPieceCountByPlayer[4];
    /* 118 */ s32 mQueueFrontIndex;
    /* 11c */ s32 mQueueSlideTimer;
    /* 120 */ s32 mFrontFlightTimer;
    /* 124 */ s32 mPassTimer;
    /* 128 */ PlaneVector mFrontFlightVelocity;
    /* 134 */ UnkStruct_020030d8 mQueuePositions[5];
    /* 170 */ s32 mQueueOffsetX;
    /* 174 */ PlaneVector mDropPos;
    /* 180 */ s32 mDropTimer;
    /* 184 */ u8 mUnk_184;
    /* 185 */ u8 mHasSavedTiles;
    /* 186 */ u8 pad_186[0x2];
    /* 188 */ PlaneVector mPlacedCellPos;
    /* 194 */ u16 mSavedTiles[4];
    /* 19c */ s32 mBoardKinds[11][11];
    /* 380 */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 47c */ FrameSequence mFirstTileSequence;
    /* 4b4 */ FrameSequence mUnk_4b4;
    /* 4ec */ FrameSequence mSecondTileSequence;
    /* 524 */ FrameSequence mThirdTileSequence;
    /* 55c */ FrameSequence mPlacedCellMarker;
    /* 594 */ FrameSequence mPiecesByKind[5];
    /* 6ac */ FrameSequence mHintMarker;
    /* 6e4 */ FrameSequence mDroppingPiece;
    /* 71c */ FrameSequence mQueuePieces[5];
    /* 834 */ s32 mQueueKinds[5];
    /* 848 */ u8 mIsEliminatedBySlot[5];
    /* 84d */ u8 mIsShadowShownBySlot[5];
    /* 852 */ u8 pad_852[0x2];
    /* 854 */ BoardCell mCells[11][11];
    /* 3798 */ PlayerCycle mPlayerCycle;
    /* 37ac */ s32 mEliminationVelocityY;
    /* 37b0 */ s32 mEliminationTimer;
    /* 37b4 */ s32 mPlayingSoundId;
    /* 37b8 */ s32 mBannerState;
    /* 37bc */ s32 mBannerPosX;
    /* 37c0 */ s32 mBannerTimer;
    /* 37c4 */ s32 mEliminatedRowPosY;
    /* 37c8 */ u8 mIsEliminatedByPlayer[4];
};

extern FrameSequenceTable data_ov129_0211eab0;
extern FrameSequenceTable gEliminationDropImage;
void AddToPieceCounter(s32 kind, s32 amount);
void StartSwitchSoundOncePerFrame(void);
extern FrameSequenceTable data_ov129_0211f904;
extern FrameSequenceTable data_ov129_0211f798;
extern FrameSequenceTable data_ov129_0211f90c;
extern FrameSequenceTable data_ov129_0211f8fc;
extern FrameSequenceTable gPlacedCellMarkerImage;
extern FrameSequenceTable gPieceImagesByKind[];
extern FrameSequenceTable gHintMarkerImage;
extern FrameSequenceTable gQueuePieceImagesByKind[];
