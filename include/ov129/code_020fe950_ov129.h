#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_020030d8.h"

class UnkStruct_020fc7e8;
typedef void (UnkStruct_020fc7e8::*Unk020fc7e8Fn)();

class BoardCell {
public:
    BoardCell();
    ~BoardCell();
    void FinishKindSwitch();
    void DrawSwitchImageIfShown();
    void AdvanceMoveAndKindSwitch();
    void StartKindSwitch(s32 a, s32 b);
    void SetupAtPosWithKind(UnkStruct_020391e8 *a, s32 b);

    /* 00 */ UnkStruct_020391e8 mPos;
    /* 0c */ UnkStruct_020391e8 mTargetPos;
    /* 18 */ s32 mKind;
    /* 1c */ s32 mPendingKind;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mKindSwitchTimer;
    /* 2c */ UnkStruct_02125ae8 mSwitchImage;
};

struct GridPos {
    GridPos(s32 a, s32 b) : mColumn(a), mRow(b) {}
    ~GridPos() {}
    s32 inlineGet00() const {
        return mColumn;
    }
    s32 inlineGet04() const {
        return mRow;
    }
    void operator+=(const GridPos &a) {
        mColumn += a.inlineGet00();
        mRow += a.inlineGet04();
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
    UnkStruct_020391e8 ComputeCellCenterPixelPos(UnkStruct_020391e8 a);
    UnkStruct_020391e8 ComputeCellFromPixelPos(UnkStruct_020391e8 a);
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
    /* 128 */ UnkStruct_020391e8 mFrontFlightVelocity;
    /* 134 */ UnkStruct_020030d8 mQueuePositions[5];
    /* 170 */ s32 mQueueOffsetX;
    /* 174 */ UnkStruct_020391e8 mDropPos;
    /* 180 */ s32 mDropTimer;
    /* 184 */ u8 mUnk_184;
    /* 185 */ u8 mHasSavedTiles;
    /* 186 */ u8 pad_186[0x2];
    /* 188 */ UnkStruct_020391e8 mPlacedCellPos;
    /* 194 */ u16 mSavedTiles[4];
    /* 19c */ s32 mBoardKinds[11][11];
    /* 380 */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 47c */ UnkStruct_02125ae8 mUnk_47c;
    /* 4b4 */ UnkStruct_02125ae8 mUnk_4b4;
    /* 4ec */ UnkStruct_02125ae8 mUnk_4ec;
    /* 524 */ UnkStruct_02125ae8 mUnk_524;
    /* 55c */ UnkStruct_02125ae8 mPlacedCellMarker;
    /* 594 */ UnkStruct_02125ae8 mPiecesByKind[5];
    /* 6ac */ UnkStruct_02125ae8 mHintMarker;
    /* 6e4 */ UnkStruct_02125ae8 mDroppingPiece;
    /* 71c */ UnkStruct_02125ae8 mQueuePieces[5];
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

extern Unk020fc7e8Fn gStartSortPiecesFunc;
extern Unk020fc7e8Fn gStartNonHighestPieceImagesFunc;
extern Unk020fc7e8Fn gAdvanceSortThenBlinkHighestFunc;
extern Unk020fc7e8Fn gStartEndWhenAllPassedFunc;
extern Unk020fc7e8Fn gStartEndWhenBoardFullFunc;
extern Unk020fc7e8Fn gAdvanceEliminationFunc;
extern Unk020fc7e8Fn gStartQueueAdvanceAfterPlaceFunc;
extern Unk020fc7e8Fn gStartEliminationFunc;
extern Unk020fc7e8Fn gAdvancePlacementFunc;
extern Unk020fc7e8Fn gStartEndWhenOnePlayerLeftFunc;
extern Unk020fc7e8Fn gStartQueueAdvanceAfterSequenceFunc;
extern Unk020fc7e8Fn gAdvanceNextPlayerTimerFunc;
extern Unk020fc7e8Fn gStartNextPlayerAfterQueueFunc;
extern Unk020fc7e8Fn gAdvanceQueueThenNextPlayerFunc;
extern Unk020fc7e8Fn gStartNextPlayerFirstFunc;
extern Unk020fc7e8Fn gEnterNextPlayerStateFunc;
extern Unk020fc7e8Fn gEnterNextPlayerRelayStateFunc;
extern Unk020fc7e8Fn gAdvanceQueueSlideInFunc;
extern Unk020fc7e8Fn gEnterQueueSlideInStateFunc;
extern Unk020fc7e8Fn gAdvanceUntilPlayerCycleEndsFunc;
extern Unk020fc7e8Fn gAdvanceUntilCellTimersEndFunc;
extern Unk020fc7e8Fn gStartPlacementFunc;
extern Unk020fc7e8Fn gStartQueueAdvanceAfterPassFunc;
extern Unk02125a7c data_ov129_0211eab0;
extern Unk02125a7c gEliminationDropImage;
void AddToPieceCounter(s32 kind, s32 amount);
void StartSwitchSoundOncePerFrame(void);
extern Unk02125a7c data_ov129_0211f904;
extern Unk02125a7c data_ov129_0211f798;
extern Unk02125a7c data_ov129_0211f90c;
extern Unk02125a7c data_ov129_0211f8fc;
extern Unk02125a7c gPlacedCellMarkerImage;
extern Unk02125a7c gPieceImagesByKind[];
extern Unk02125a7c gHintMarkerImage;
extern Unk02125a7c gQueuePieceImagesByKind[];
