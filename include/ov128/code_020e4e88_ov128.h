#pragma once

#include "types.h"
#include "ov128/unk_types.h"

class Process;

class CatcherScene;

#define GRID_OFFSET_STEP_NOP 0
#define GRID_OFFSET_STEP_LARGE 1
#define GRID_OFFSET_STEP_SMALL_THEN_FINISH 2

class GridScene;

typedef void (GridScene::*GridSceneIndexFn)(s32);
typedef void (GridScene::*GridSceneVoidNoArgFn)();

extern const u8 gShotGroundImages[];
extern void *gParticleEntries[];

#define GRID_STATE_START_TOUCH_COUNTER_AND_ENTER_NEXT 0
#define GRID_STATE_TOUCH_COUNTER 1
#define GRID_STATE_TOUCH 2
#define GRID_STATE_MISMATCH_THEN_ENTER_UNDO 3
#define GRID_STATE_UNDO 4
#define GRID_STATE_SOLUTION 5
#define GRID_STATE_RESULT 6
#define GRID_STATE_SLIDE_OUT 7

#define GRID_CELL_STATE_NONE 0
#define GRID_CELL_STATE_FLIP 1
#define GRID_CELL_STATE_BLINK 2
#define GRID_CELL_STATE_SLIDE 3

#define GRID_SOLUTION_STEP_TOGGLE_ALL_CELLS 1
#define GRID_SOLUTION_STEP_REBUILD_SCRAMBLED_CELLS 2
#define GRID_SOLUTION_STEP_NEXT_SCRAMBLE_TOUCH 3

#define GRID_TOUCH_COUNTER_STEP_START_SLIDE_IN 0
#define GRID_TOUCH_COUNTER_STEP_SLIDE_IN 1
#define GRID_TOUCH_COUNTER_STEP_HOLD 2
#define GRID_TOUCH_COUNTER_STEP_SLIDE_OUT 3

#define GRID_MARKER_STEP_RISE 0
#define GRID_MARKER_STEP_LOWER 1

struct GridParticle {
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
    /* 16 */ u8 mRandomPick;
    /* 17 */ u8 pad_17[0x1];
};

struct GridOffsetStep {
    /* 00 */ s32 mOffsetY;
    /* 04 */ u16 mStepFrames;
    /* 06 */ u8 mIsActive;
    /* 07 */ u8 mStep;
    /* 08 */ s32 mOffsetX;
};

class GridScene : public ValueTableScene {
public:
    virtual ~GridScene() {}
    virtual s32 TryInitOnCreate();
    void DrawParticles();
    void AdvanceParticles();
    void AddParticle(s32 startHorizontal, s32 startVertical, s32 isFixed);
    void ClearParticles();
    void AdvanceAlternatingOffsetThenScroll();
    void StartScroll();
    void ClearScrollState();
    void StartOffsetStepIfStopped();
    void AdvanceSmallOffsetStepThenFinish(s32 offsetIndex);
    void AdvanceLargeOffsetStep(s32 offsetIndex);
    void NopOffsetStepHandler(s32 offsetIndex);
    void AdvanceOffsetStep();
    void EnableOffsetSteps();
    void DisableOffsetSteps();
    void DrawMarker();
    void NopMarkerStepHandler();
    void AdvanceMarkerLower();
    void AdvanceMarkerRise();
    void AdvanceMarker();
    void StartMarkerAtCell(s32 cell);
    void DrawAttemptsRemaining();
    void DrawTouchCounter();
    void ResetTouchesRemaining();
    void DecrementTouchesRemaining();
    void ClearTouchCounterShown();
    void SetTouchCounterShown();
    void NopTouchCounterStepHandler();
    void AdvanceTouchCounterSlideOut();
    void AdvanceTouchCounterHold();
    void AdvanceTouchCounterSlideIn();
    void StartTouchCounterSlideIn();
    void AdvanceTouchCounter();
    void StartTouchCounter();
    void StartMismatchWhenTouchesUsed();
    void AdvanceNextScrambleTouch();
    void AdvanceRebuildScrambledCells();
    void AdvanceToggleAllCells();
    void StartSolutionOnButtonTouch();
    void AdvanceSolutionStep();
    void UndoNextTouchOrEnterTouchState();
    void DrawCells();
    void StartBlinkingMismatchedCells();
    void EnterResultStateWhenSolved();
    void SetAllCellsVisible(s32 unusedArg);
    void AdvanceSolvedSoundTimer();
    void ToggleCellAndNeighboursAtTouch();
    void ToggleCellAndNeighbourValues(s32 cell);
    void RefreshCellsAndScramble();
    void RefreshLevelAndPattern();
    BOOL TryAddScrambleToHistory();
    void ResetScrambleHistory();
    void ResetRoundState();
    void StartFirstRowSliding();
    void AdvanceCellSlide(s32 cell);
    void AdvanceCellBlink(s32 cell);
    void AdvanceCellFlip(s32 cell);
    void AdvanceCellNoneState(s32 cell);
    void AdvanceSlideOutState();
    void AdvanceResultState();
    void AdvanceSolutionState();
    void AdvanceUndoState();
    void AdvanceMismatchThenEnterUndoState();
    void AdvanceTouchState();
    void AdvanceTouchCounterState();
    void StartTouchCounterAndEnterNextState();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 isReset);
    static GridSceneVoidNoArgFn AdvanceSlideOutStateFunc();
    static GridSceneVoidNoArgFn NopTouchCounterStepHandlerFunc();
    static GridSceneVoidNoArgFn StartTouchCounterSlideInFunc();
    static GridSceneVoidNoArgFn AdvanceUndoStateFunc();
    static GridSceneVoidNoArgFn AdvanceTouchCounterStateFunc();
    static GridSceneIndexFn AdvanceCellNoneStateFunc();
    static GridSceneVoidNoArgFn AdvanceTouchCounterSlideInFunc();
    static GridSceneVoidNoArgFn AdvanceTouchCounterHoldFunc();
    static GridSceneVoidNoArgFn StartTouchCounterAndEnterNextStateFunc();
    static GridSceneVoidNoArgFn AdvanceNextScrambleTouchFunc();
    static GridSceneVoidNoArgFn AdvanceResultStateFunc();
    static GridSceneVoidNoArgFn AdvanceToggleAllCellsFunc();
    static GridSceneVoidNoArgFn AdvanceMismatchThenEnterUndoStateFunc();
    static GridSceneVoidNoArgFn AdvanceSolutionStateFunc();
    static GridSceneVoidNoArgFn AdvanceRebuildScrambledCellsFunc();
    static GridSceneVoidNoArgFn AdvanceMarkerLowerFunc();
    static GridSceneIndexFn NopOffsetStepHandlerFunc();
    static GridSceneVoidNoArgFn NopMarkerStepHandlerFunc();
    static GridSceneVoidNoArgFn AdvanceMarkerRiseFunc();
    static GridSceneVoidNoArgFn StartSolutionOnButtonTouchFunc();
    static GridSceneIndexFn AdvanceSmallOffsetStepThenFinishFunc();
    static GridSceneVoidNoArgFn AdvanceTouchStateFunc();
    static GridSceneIndexFn AdvanceLargeOffsetStepFunc();
    static GridSceneIndexFn AdvanceCellSlideFunc();
    static GridSceneIndexFn AdvanceCellFlipFunc();
    static GridSceneIndexFn AdvanceCellBlinkFunc();
    static GridSceneVoidNoArgFn AdvanceTouchCounterSlideOutFunc();

    /* 2520 */ s32 mTouchCounterPosX;
    /* 2524 */ s32 mTouchCounterPosY;
    /* 2528 */ s32 mTouchCounterVelocityX;
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ u16 mTouchCounterTimer;
    /* 2532 */ u8 pad_2532[0x2];
    /* 2534 */ u8 mIsTouchCounterActive;
    /* 2535 */ u8 mTouchCounterStep;
    /* 2536 */ u8 mIsTouchCounterShown;
    /* 2537 */ u8 mTouchesRemaining;
    /* 2538 */ s32 mMarkerPosX;
    /* 253c */ s32 mMarkerPosY;
    /* 2540 */ u16 mMarkerTimer;
    /* 2542 */ u16 mMarkerFrames;
    /* 2544 */ u8 mIsMarkerActive;
    /* 2545 */ u8 mIsMarkerShown;
    /* 2546 */ u8 mMarkerStep;
    /* 2547 */ u8 pad_2547[0x1];
    /* 2548 */ s32 mUnk_2548;
    /* 254c */ GridOffsetStep mOffsetSteps[1];
    /* 2558 */ s32 mScrollY;
    /* 255c */ s32 mUnk_255c;
    /* 2560 */ s32 mScrollVelocityY;
    /* 2564 */ u8 mIsScrollStarted;
    /* 2565 */ u8 mScrollStep;
    /* 2566 */ u8 mScrollFrames;
    /* 2567 */ u8 mParticleTimer;
    /* 2568 */ GridParticle mParticles[64];
    /* 2b68 */ s32 mState;
    /* 2b6c */ s32 mTouchCounterSlideOutCount;
    /* 2b70 */ s32 mHasPattern;
    /* 2b74 */ s32 mPatternIndex;
    /* 2b78 */ s32 mCellCount;
    /* 2b7c */ s32 mGridSide;
    /* 2b80 */ s32 mScrambleTouchCount;
    /* 2b84 */ s32 mCellPosX[36];
    /* 2c14 */ s32 mCellPosY[36];
    /* 2ca4 */ s32 mLevelIndex;
    /* 2ca8 */ u16 mCellSequenceIndex[36];
    /* 2cf0 */ u16 mCellFrames[36];
    /* 2d38 */ u16 mCellTimer[36];
    /* 2d80 */ u16 mStateTimer;
    /* 2d82 */ u16 mUnk_2d82;
    /* 2d84 */ u16 mSequenceTimer;
    /* 2d86 */ u16 mResultScrollFrames;
    /* 2d88 */ u8 mScrambleHistory[5][10];
    /* 2dba */ u8 mCellStates[36];
    /* 2dde */ u8 mCellValues[36];
    /* 2e02 */ u8 mTargetValues[36];
    /* 2e26 */ u8 mIsCellVisible[36];
    /* 2e4a */ u8 mUnk_2e4a[36];
    /* 2e6e */ u8 mScrambleCells[32];
    /* 2e8e */ u8 mTouchedCells[16];
    /* 2e9e */ u8 mScrambleCellCount;
    /* 2e9f */ u8 mSolutionStep;
    /* 2ea0 */ u8 mTouchesMade;
    /* 2ea1 */ u8 mAttemptsRemaining;
    /* 2ea2 */ u8 mIsAttemptsShown;
    /* 2ea3 */ u8 mTouchedCellCount;
    /* 2ea4 */ u8 mScrambleCellIndex;
    /* 2ea5 */ u8 mIsSolved;
    /* 2ea6 */ u8 mTargetImageShownFrames;
    /* 2ea7 */ u8 mTargetImageIndex;
    /* 2ea8 */ u8 mBusyCellCount;
    /* 2ea9 */ u8 mSolvedSoundTimer;
};

Process *CreateCatcherScene(void);
