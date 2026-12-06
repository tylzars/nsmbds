#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "main/code_02010c18.h"
#include "main/code_020030d8.h"

extern void *gMultiParticleEntries[];

struct Unk020f9824A {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u8 mIsActive;
    /* 11 */ u8 mIsFixed;
    /* 12 */ u8 mEntryIndex;
    /* 13 */ u8 mEndFrames;
    /* 14 */ u8 mAgeFrames;
    /* 15 */ u8 mIsVisible;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

class RisingToken : public UnkStruct_020bf8a4 {
public:
    RisingToken();
    ~RisingToken();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mTargetPos;
};

struct Unk020f9824B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mOffsetY;
    /* 08 */ u16 mStepFrames;
    /* 0a */ u8 mIsActive;
    /* 0b */ u8 mStep;
};

class SinkingToken : public UnkStruct_020bf8a4 {
public:
    SinkingToken();
    ~SinkingToken();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mTargetPos;
};

class UnkStruct_020f9824 : public UnkStruct_020b9698 {
public:
    UnkStruct_020f9824() {}
    virtual ~UnkStruct_020f9824();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void StartHintFlipThenSlideIfTimeUp();
    void AdvanceCellSlide(s32 a);
    void AdvanceCellBlink(s32 a);
    void AdvanceCellFlip(s32 a);
    void AdvanceCellNoneState(s32 a);
    void AdvanceScrollThenShowRank();
    void AdvanceSyncThenMessageOrScroll();
    void AdvanceSolvedBlinkState();
    void AdvanceHintState();
    void AdvanceRoundEndState();
    void AdvanceUndoState();
    void AdvanceMismatchThenEnterUndoState();
    void AdvanceTouchState();
    void AdvanceShowCellsState();
    void EnterShowCellsState();
    void StartSinkingTokensByPenaltyByte();
    void ClearCellOwnersByReleaseByte();
    void StopCountdownWhenAnySolved();
    BOOL TryEnterRoundEndAndStartToken();
    void DrawSecondsRemaining();
    void AdvanceSecondsRemaining();
    void StartCountdown();
    void StopCountdown();
    void ResetCountdown();
    void DrawParticles();
    void AdvanceParticles();
    void AddParticle(s32 a, s32 b, s32 c);
    void ClearParticles();
    void StartBlinkingMismatchedCells();
    void AdvanceAlternatingOffsetThenScroll();
    void StartScroll();
    void ClearScrollState();
    void StartOffsetStepIfStopped();
    void AdvanceSmallOffsetStepThenFinish(s32 a);
    void AdvanceLargeOffsetStep(s32 a);
    void NopOffsetStepHandler(s32 a);
    void AdvanceOffsetStep();
    void EnableOffsetSteps();
    void DisableOffsetSteps();
    void ResetTouchesRemaining();
    void DecrementTouchesRemaining();
    void SetTouchCounterShown();
    void func_ov129_020fa844();
    void AdvanceTouchCounterSlideOut();
    void AdvanceTouchCounterHold();
    void AdvanceTouchCounterSlideIn();
    void StartTouchCounterSlideIn();
    void AdvanceTouchCounter();
    void StartMismatchWhenTouchesUsed();
    void UndoNextTouchOrEnterTouchState();
    void DrawCells();
    void FlagSolvedWhenBoardMatches();
    void AdvanceSolvedSoundTimer();
    void ClaimCellAtTouchAndToggleIfLocal();
    void SetAllCellsVisible();
    void ToggleCellAndNeighbourValues(s32 a);
    void RefreshCellsAndScramble();
    void RefreshLevelAndPattern();
    BOOL TryAddScrambleToHistory();
    void ResetScrambleHistory();
    void ResetRoundState();

    /* c0 */ UnkStruct_02010dc4 mSolvedByte;
    /* c8 */ UnkStruct_02010dc4 mReleaseByte;
    /* d0 */ UnkStruct_02010dc4 mPenaltyByte;
    /* d8 */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 1d4 */ PenMarkers mPenMarkers;
    /* 214 */ RisingToken mRisingTokens[4];
    /* 2d4 */ SinkingToken mSinkingTokens[4];
    /* 394 */ u8 pad_394[0x10c];
    /* 4a0 */ u8 pad_4a0[0x10c];
    /* 5ac */ s32 mTouchCounterPosX;
    /* 5b0 */ s32 mTouchCounterPosY;
    /* 5b4 */ s32 mTouchCounterVelocityX;
    /* 5b8 */ s32 mUnk_5b8;
    /* 5bc */ u16 mTouchCounterTimer;
    /* 5be */ u8 pad_5be[0x2];
    /* 5c0 */ u8 mIsTouchCounterActive;
    /* 5c1 */ u8 mTouchCounterStep;
    /* 5c2 */ u8 mIsTouchCounterShown;
    /* 5c3 */ u8 mTouchesRemaining;
    /* 5c4 */ Unk020f9824B mOffsetSteps[1];
    /* 5d0 */ s32 mScrollX;
    /* 5d4 */ s32 mScrollY;
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mScrollVelocityY;
    /* 5e0 */ u8 mIsScrollStarted;
    /* 5e1 */ u8 mScrollStep;
    /* 5e2 */ u8 mScrollFrames;
    /* 5e3 */ u8 mParticleTimer;
    /* 5e4 */ Unk020f9824A mParticles[64];
    /* be4 */ s32 mState;
    /* be8 */ s32 mShowCellsStep;
    /* bec */ s32 mHasPattern;
    /* bf0 */ s32 mPatternIndex;
    /* bf4 */ s32 mCellCount;
    /* bf8 */ s32 mGridSide;
    /* bfc */ s32 mScrambleTouchCount;
    /* c00 */ s32 mCellPosX[36];
    /* c90 */ s32 mCellPosY[36];
    /* d20 */ u8 pad_d20[0x4];
    /* d24 */ u16 mCellSequenceIndex[36];
    /* d6c */ u16 mCellFrames[36];
    /* db4 */ u16 mCellTimer[36];
    /* dfc */ u16 mStateCounter;
    /* dfe */ u16 mUnk_dfe;
    /* e00 */ u16 mSequenceTimer;
    /* e02 */ u16 mBlinkFrames;
    /* e04 */ u16 mSecondsRemaining;
    /* e06 */ u16 mSecondFrames;
    /* e08 */ u8 mScrambleHistory[5][10];
    /* e3a */ u8 mCellStates[36];
    /* e5e */ u8 mCellValues[36];
    /* e82 */ u8 mTargetValues[36];
    /* ea6 */ u8 mIsCellVisible[36];
    /* eca */ u8 mUnk_eca[36];
    /* eee */ u8 mCellOwnerNumbers[36];
    /* f12 */ u8 mScrambleCells[32];
    /* f32 */ u8 mTouchedCells[16];
    /* f42 */ u8 mScrambleCellCount;
    /* f43 */ u8 mUnk_f43;
    /* f44 */ u8 mUnk_f44;
    /* f45 */ u8 mTouchesMade;
    /* f46 */ u8 pad_f46[0x1];
    /* f47 */ u8 mTouchedCellCount;
    /* f48 */ u8 pad_f48[0x1];
    /* f49 */ u8 mIsSolvedByLocalPlayer;
    /* f4a */ u8 mTargetImageShownFrames;
    /* f4b */ u8 mTargetImageIndex;
    /* f4c */ u8 mBusyCellCount;
    /* f4d */ u8 mUnk_f4d;
    /* f4e */ u8 mSolvedSoundTimer;
    /* f4f */ u8 mIsCountdownStarted;
    /* f50 */ u8 mIsCountdownShown;
    /* f51 */ u8 mIsSolved;
};

typedef void (UnkStruct_020f9824::*Unk020f9824Fn)(s32);
extern Unk020f9824Fn data_ov129_0211ac14;
extern Unk020f9824Fn data_ov129_0211ac34;
extern Unk020f9824Fn data_ov129_0211ac44;
extern Unk020f9824Fn data_ov129_0211ac94;
extern Unk020f9824Fn data_ov129_0211ac9c;
extern Unk020f9824Fn data_ov129_0211aca4;
extern Unk020f9824Fn data_ov129_0211acac;
typedef void (UnkStruct_020f9824::*Unk020f9824FnB)();
extern Unk020f9824FnB data_ov129_0211abfc;
extern Unk020f9824FnB data_ov129_0211ac04;
extern Unk020f9824FnB data_ov129_0211ac0c;
extern Unk020f9824FnB data_ov129_0211ac1c;
extern Unk020f9824FnB data_ov129_0211ac24;
extern Unk020f9824FnB data_ov129_0211ac2c;
extern Unk020f9824FnB data_ov129_0211ac3c;
extern Unk020f9824FnB data_ov129_0211ac4c;
extern Unk020f9824FnB data_ov129_0211ac54;
extern Unk020f9824FnB data_ov129_0211ac5c;
extern Unk020f9824FnB data_ov129_0211ac64;
extern Unk020f9824FnB data_ov129_0211ac6c;
extern Unk020f9824FnB data_ov129_0211ac74;
extern Unk020f9824FnB data_ov129_0211ac7c;
extern Unk020f9824FnB data_ov129_0211ac8c;

extern Unk020f9824Fn gMultiGridCellStateAdvanceFuncs[];
extern Unk020f9824FnB gMultiGridStateAdvanceFuncs[];
extern Unk020f9824Fn gMultiGridOffsetStepAdvanceFuncs[];
extern Unk020f9824FnB gMultiTouchCounterStepAdvanceFuncs[];
extern void *gMultiCellEntries[];
extern const s32 gMultiLargeStepOffsets[];
extern const s32 gMultiSmallStepOffsets[];
extern u8 gMultiCellFlipEntryIndices[];
extern u16 *gMultiCellPosXTables[];
extern u16 *gMultiCellPosYTables[];
extern u8 gMultiLevelNewPatternValues[];
extern u8 gMultiScrambleTouchCountByLevel[];
extern u8 gMultiGridSideByLevel[];
extern u8 *gMultiPatternCells[];
