#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov127/data_ov127.h"

class Process;

class PieceScene;

struct Rocker {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mAngle;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mIsAngleDecreasing;
    /* 17 */ u8 pad_17[0x1];
};

struct Scroll {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mTimer;
    /* 12 */ u8 mIsActive;
    /* 13 */ u8 mState;
};

struct FallerEntry {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mDrawOffsetX;
    /* 14 */ s32 mDrawOffsetY;
    /* 18 */ s32 mDrawOffsetLength;
    /* 1c */ s32 mPlayingSoundId;
    /* 20 */ s32 mScale;
    /* 24 */ u16 mAngle;
    /* 26 */ u16 mMoveAngle;
    /* 28 */ u16 mTimer;
    /* 2a */ u8 pad_2a[0x2];
    /* 2c */ u8 mIsActive;
    /* 2d */ u8 mIsShown;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mState;
    /* 30 */ u8 mHasStarted;
    /* 31 */ u8 mStep;
    /* 32 */ u8 pad_32[0x1];
    /* 33 */ u8 mImageIndex;
    /* 34 */ u8 mTargetIndex;
    /* 35 */ u8 mIsEnterSoundDone;
    /* 36 */ u8 mLevel;
    /* 37 */ u8 pad_37[0x1];
};

struct ScorePopup {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mScore;
    /* 0a */ u16 mTimer;
};

struct Flyer {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mPlayingSoundId;
    /* 14 */ u16 mTimer;
    /* 16 */ u8 mIsActive;
    /* 17 */ u8 mIsShown;
    /* 18 */ u8 mState;
    /* 19 */ u8 mDirection;
    /* 1a */ u8 mSweepsRemaining;
    /* 1b */ u8 pad_1b[0x1];
};

#define MOVER_CYCLE_COUNT_LIMIT 2

struct Mover {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mImageShownFrames;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mState;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mImageIndex;
    /* 16 */ u8 mSequenceIndex;
    /* 17 */ u8 mIsActive;
    /* 18 */ u8 mIsShown;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mCycleCount;
    /* 1b */ u8 pad_1b[0x1];
};

struct DragShot {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mGrabOffsetX;
    /* 14 */ s32 mGrabOffsetY;
    /* 18 */ s32 mPrevPosX;
    /* 1c */ s32 mPrevPosY;
    /* 20 */ s32 mSpeed;
    /* 24 */ s32 mAcceleration;
    /* 28 */ s32 mPlayingSoundId;
    /* 2c */ s32 mDragDistance;
    /* 30 */ u16 mAngle;
    /* 32 */ u16 mTimer;
    /* 34 */ u8 mIsActive;
    /* 35 */ u8 mState;
    /* 36 */ u8 mIsShown;
    /* 37 */ u8 mSentAwayCount;
};

#define BURST_ENTRY_KIND_ALTERNATE_IMAGES 2

struct BurstEntry {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mImageShownFrames;
    /* 0a */ u16 mScore;
    /* 0c */ u8 mIsActive;
    /* 0d */ u8 mImageIndex;
    /* 0e */ u8 mIsShown;
    /* 0f */ u8 mKind;
    /* 10 */ u8 mTargetNumber;
    /* 11 */ u8 pad_11[0x3];
};

struct Target {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u8 mIsAlive;
    /* 09 */ u8 mIsShown;
    /* 0a */ u8 mImageIndex;
    /* 0b */ u8 pad_0b[0x1];
};

struct Shot {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mGrabOffsetX;
    /* 14 */ s32 mGrabOffsetY;
    /* 18 */ s32 mPrevPosX;
    /* 1c */ s32 mPrevPosY;
    /* 20 */ s32 mSpeed;
    /* 24 */ s32 mAcceleration;
    /* 28 */ s32 mPlayingSoundId;
    /* 2c */ s32 mDragDistance;
    /* 30 */ u16 mAngle;
    /* 32 */ u16 mAngleStep;
    /* 34 */ u16 mAimAngle;
    /* 36 */ u16 mCounter;
    /* 38 */ u8 mIsActive;
    /* 39 */ u8 mState;
    /* 3a */ u8 mIsShown;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mImageIndex;
    /* 3d */ u8 mSequenceIndex;
    /* 3e */ u8 mIsMovingRight;
    /* 3f */ u8 pad_3f[0x1];
};

#define CATCHER_CATCHES_SINCE_REACTION_LIMIT 4

struct Catcher {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mApproachSpeed;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mSavedPosX;
    /* 20 */ s32 mSavedPosY;
    /* 24 */ s32 mSavedVelocityX;
    /* 28 */ s32 mSavedVelocityY;
    /* 2c */ s32 mPlayingSoundId;
    /* 30 */ u16 mAngle;
    /* 32 */ u16 mTimer;
    /* 34 */ u8 mIsActive;
    /* 35 */ u8 mIsShown;
    /* 36 */ u8 mState;
    /* 37 */ u8 mSavedState;
    /* 38 */ u8 mIsMovingRightOrExitSlot;
    /* 39 */ u8 mCaughtCount;
    /* 3a */ u8 mIsAcceleratingLeft;
    /* 3b */ u8 mStepOrDirection;
    /* 3c */ u8 mCatchesSinceReaction;
    /* 3d */ u8 mIsFallNext;
    /* 3e */ u8 pad_3e[0x2];
};

struct CatchBurst {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mAgeFrames;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mIsShown;
    /* 15 */ u8 mImageIndex;
    /* 16 */ u8 mIsActive;
    /* 17 */ u8 mUnk_17;
};

struct ValuePopup {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mTimer;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mValue;
    /* 17 */ u8 mIsRiseDone;
};

#define RUNNER_LAST_MOVE_KIND_NONE 255
#define RUNNER_SAME_KIND_COUNT_LIMIT 2
#define RUNNER_STEP_RUN_TO_FINAL_LIMIT 2

struct Runner {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u16 mImageShownFrames;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mState;
    /* 16 */ u8 mStep;
    /* 17 */ u8 mImageIndex;
    /* 18 */ u8 mSequenceIndex;
    /* 19 */ u8 mIsShown;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mIsEndPose;
    /* 1c */ u8 mCyclesRemaining;
    /* 1d */ u8 mLastMoveKind;
    /* 1e */ u8 mSameKindCount;
    /* 1f */ u8 pad_1f[0x1];
};

#define THROWN_SHOT_STATE_UNTIL_GRABBED_THEN_ENTER_DRAG 0
#define THROWN_SHOT_STATE_DRAG_THEN_LAUNCH_ON_RELEASE 1
#define THROWN_SHOT_STATE_FLIGHT_THEN_ENTER_FALL 2
#define THROWN_SHOT_STATE_FALL_UNTIL_GROUND 3
#define THROWN_SHOT_STATE_LANDED_THEN_ENTER_GROUND_MOVE 4
#define THROWN_SHOT_STATE_GROUND_MOVE_THEN_ENTER_REMOVE 5
#define THROWN_SHOT_STATE_REMOVE_SHOT 6
#define THROWN_SHOT_STATE_FALL_AND_ADD_VALUE 7

#define CATCHER_STATE_TIMER_THEN_ENTER_FROM_SIDE 0
#define CATCHER_STATE_DESCENT_THEN_ENTER_LAYOUT_MOVE 1
#define CATCHER_STATE_SWEEP_BETWEEN_LIMITS 2
#define CATCHER_STATE_RECTANGLE_CYCLE 3
#define CATCHER_STATE_ORBIT 4
#define CATCHER_STATE_ZIGZAG_SWEEP 5
#define CATCHER_STATE_SWEEP_AND_MOVE_TO_ROW 6
#define CATCHER_STATE_TIMER_THEN_RESUME_MOVE 7
#define CATCHER_STATE_LOWER_THEN_ENTER_RISE 8
#define CATCHER_STATE_FALL_THEN_ENTER_SIDE_TO_SIDE 9
#define CATCHER_STATE_SIDE_TO_SIDE_UNTIL_AT_SAVED_X 10
#define CATCHER_STATE_TIMER_THEN_RISE_TO_SAVED_Y 11
#define CATCHER_STATE_TIMER_THEN_FLY_TO_CENTER 12
#define CATCHER_STATE_DROP_CAUGHT_SHOTS 13
#define CATCHER_STATE_TIMER_THEN_FLY_UP_AND_OUT 14

#define RUNNER_STATE_SHOW_AND_ENTER_STAND 0
#define RUNNER_STATE_STAND_OR_END_POSE_IMAGES 1
#define RUNNER_STATE_RUN_LEFT 2
#define RUNNER_STATE_RUN_RIGHT 3
#define RUNNER_STATE_ENTER_RANDOM_END_MOVE 4

#define SHOT_STEP_DROP 2
#define SHOT_STEP_RESULT 3

#define DRAG_SHOT_STATE_UNTIL_GRABBED 0
#define DRAG_SHOT_STATE_DRAG_THEN_LAUNCH 1
#define DRAG_SHOT_STATE_FLIGHT 2
#define DRAG_SHOT_STATE_CLEAR_ACTIVE_AND_SHOWN 4

#define FALLER_ENTRY_STATE_TIMER_THEN_START_FALL 0
#define FALLER_ENTRY_STATE_ACCELERATING_FALL 3
#define FALLER_ENTRY_STATE_ANGLE_TOWARD_MOVE_ANGLE 4
#define FALLER_ENTRY_STATE_SPINNING_AWAY 5
#define FALLER_ENTRY_STATE_TIMER_THEN_BURST 6

#define FALLER_ENTRY_STEP_APPROACH_ZERO_VELOCITY_X 0
#define FALLER_ENTRY_STEP_ACCELERATE_POSITIVE_X 1
#define FALLER_ENTRY_STEP_ACCELERATE_NEGATIVE_X 2

#define MOVER_STATE_START_IN_RANDOM_DIRECTION 0
#define MOVER_STATE_LEFT_THEN_RIGHT 1
#define MOVER_STATE_RIGHT_THEN_LEFT 2
#define MOVER_STATE_CYCLE_THEN_RESTART 3

#define FLYER_STATE_TIMER_THEN_ENTER 0
#define FLYER_STATE_DESCEND_AND_SWEEP 1
#define FLYER_STATE_SWEEP 2
#define FLYER_STATE_TIMER_THEN_SWEEP 3
#define FLYER_STATE_UNTIL_OFF_SCREEN 4

#define SCROLL_STATE_TIMER_THEN_START 0
#define SCROLL_STATE_UNTIL_TOP 1
#define SCROLL_STATE_UNTIL_X_LIMIT 2
#define SCROLL_STATE_DOWN_THEN_RESTART 3

class ShotScene;
typedef void (ShotScene::*ShotSceneFn)(s32);
extern ShotSceneFn gMoverStateAdvanceFuncs[];
extern ShotSceneFn gFallerStateAdvanceFuncs[];
extern ShotSceneFn gScrollStateAdvanceFuncs[];
extern const u8 gMoverCycleFrameCounts[];
extern const u8 gMoverCycleImages[];
extern const u8 gMoverRightLimitImages[];
extern const u8 gMoverRightImages[];
extern const u8 gMoverLeftLimitImages[];
extern const u8 gMoverLeftImages[];
extern const s32 gMoverRightLimits[];
extern const s32 gMoverLeftLimits[];
extern const s32 gMoverDirectionStates[];
extern const s32 gMoverStartX[];
extern OamSourceEntry *gFallerOamEntry[];
extern const s32 gSoundIdBySentAwayCount[];
extern u16 gScoreBySentAwayCount[];
extern ShotSceneFn gFlyerStateAdvanceFuncs[];
extern OamSourceEntry *gTargetOamEntriesByImage[];
extern const s32 gTargetX[];
extern OamSourceEntry *gBurstDefaultOamEntriesByImage[];
extern ShotSceneFn gShotStateAdvanceFuncs[];
extern const s32 gFallerColumnX[];
extern u8 gSideEntryFlagsByLevel[];
extern OamSourceEntry *gShotOamEntry;
extern ShotSceneFn gRunnerStateAdvanceFuncs[];
extern const u8 gRunnerReverseImagesFromRight[];
extern const u8 gRunnerRunRightImages[];
extern const s32 gRunnerRightLimitsX[];
extern const u8 gRunnerReverseImagesFromLeft[];
extern const u8 gRunnerRunLeftImages[];
extern const s32 gRunnerLeftLimitsX[];
extern const u8 gRunnerEndPoseImageShownFrames[];
extern const u8 gRunnerEndPoseImages[];
extern const u16 gRunnerStandImageShownFrames[];
extern const u16 *gRunnerStandImages[];
extern const s32 gRunnerStartX[];

#define SHOT_SCENE_STATE_RESET_THEN_ENTER_SHOTS 0
#define SHOT_SCENE_STATE_SHOTS_FALLERS_AND_FLYER 1
#define SHOT_SCENE_STATE_TIMER_THEN_START_STATE 2

class ShotScene : public ValueTableScene {
public:
    virtual ~ShotScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);
    void DrawRockers();
    void AdvanceRockers();
    void AddRockers();
    void ClearRockers();
    void AdvanceScrollDownThenRestart(s32 scrollIndex);
    void AdvanceScrollUntilXLimit(s32 scrollIndex);
    void AdvanceScrollUntilTop(s32 scrollIndex);
    void AdvanceScrollTimerThenStart(s32 scrollIndex);
    void AdvanceScrollAndRockers();
    void ResetScroll();
    void ClearScrollActive();
    void DrawTargets();
    void ResetTargets();
    void ClearTargets();
    void DrawFlyer();
    void StartFallerBurstsIfShotNearFlyer(s32 flyerIndex);
    void AdvanceFlyerUntilOffScreen(s32 flyerIndex);
    void AdvanceFlyerTimerThenSweep(s32 flyerIndex);
    void AdvanceFlyerSweep(s32 flyerIndex);
    void AdvanceFlyerDescendAndSweep(s32 flyerIndex);
    void AdvanceFlyerTimerThenEnter(s32 flyerIndex);
    void AdvanceFlyer();
    void StartFlyerIfNoneStarted();
    void DrawBursts();
    void AdvanceBursts();
    void AddBurst(s32 pointX, s32 pointY, s32 kind, s32 score, s32 targetNumber);
    void StartEndStateIfNoTargetAlive();
    void DrawLatestValue();
    void DrawTopValue();
    void DrawScorePopups();
    void AdvanceScorePopups();
    void AddScorePopupAndAddToScore(s32 burstIndex, u16 score);
    void ClearLineShotIfNearFixedPoint();
    void PlotBg2Block(s32 a, s32 pixelRow, s32 colorIndex);
    void DrawLinesToShot();
    void DrawMovers();
    void StartMoversCycle(s32 isEndless);
    void AdvanceMoverCycleThenRestart(s32 moverIndex);
    void AdvanceMoverRightThenLeft(s32 moverIndex);
    void AdvanceMoverLeftThenRight(s32 moverIndex);
    void StartMoverInRandomDirection(s32 moverIndex);
    void AdvanceMovers();
    void ResetMovers();
    void DrawFallers();
    void RemoveFallerIfOutOfBounds(s32 fallerIndex);
    void RemoveFallerAndBurstIfNearTarget(s32 fallerIndex);
    void AimFallerAtRandomTarget(s32 fallerIndex);
    void StartFallerEnterSound(s32 fallerIndex);
    void AdvanceFallerTimerThenBurst(s32 fallerIndex);
    void AdvanceFallerSpinningAway(s32 fallerIndex);
    void AdvanceFallerAngleTowardMoveAngle(s32 fallerIndex);
    void AdvanceFallerAcceleratingFall(s32 fallerIndex);
    void AdvanceFallerSidewaysFall(s32 fallerIndex);
    void AdvanceFallerStraightFall(s32 fallerIndex);
    void AdvanceFallerTimerThenStartFall(s32 fallerIndex);
    void AdvanceFallers();
    void SendFallerAwayIfNearShot(s32 fallerIndex);
    void AdvanceFallerTimerAndAddFaller();
    void ClearAllShots();
    void DrawShots();
    void AdvanceShots();
    void func_ov128_020e0490();
    void AdvanceShotUntilGrabbed(s32 shotIndex);
    void AdvanceShotDragThenLaunch(s32 shotIndex);
    void AdvanceShotFlight(s32 shotIndex);
    void AdvanceShotAlongAngleThenClear(s32 shotIndex);
    void ClearShotActiveAndShown(s32 shotIndex);
    void AddShotAfterDelay();
    void ResetPoolsAndCounters();
    void DrawRunners();
    void SetRunnersEndPose();
    void StartRunIfShotBelow(s32 runnerIndex);
    void EnterRandomEndMove(s32 runnerIndex);
    void AdvanceRunRight(s32 runnerIndex);
    void AdvanceRunLeft(s32 runnerIndex);
    void AdvanceStandOrEndPoseImages(s32 runnerIndex);
    void ShowAndEnterStand(s32 runnerIndex);
    void AdvanceRunners();
    void ResetRunners();
    void ClearRunners();
    void RefreshLayoutIndex();
    void DrawValuePopups();
    void AdvanceValuePopups();
    void AddValuePopup(s32 fixedColumn, s32 fixedRow, s32 shownValue);
    void DrawCatchBursts();
    void AdvanceCatchBursts();
    void AddCatchBurst(s32 fixedColumn, s32 fixedRow);
    void DrawLatestValueAtEnd();
    void DrawTopValueAtEnd();
    void EnterResultStep(s32 isTopValueBeaten);
    void FinishWhenAllCaughtShotsDropped();
    void DrawCatchers();
    void EnterFlyUpAndOutAll();
    void EnterFlyToCenter(s32 catcherIndex);
    void CatchOrDeflectShots(s32 catcherIndex);
    void AdvanceTimerThenFlyUpAndOut(s32 catcherIndex);
    void AdvanceDropCaughtShots(s32 catcherIndex);
    void AdvanceTimerThenFlyToCenter(s32 catcherIndex);
    void AdvanceTimerThenRiseToSavedY(s32 catcherIndex);
    void AdvanceSideToSideUntilAtSavedX(s32 catcherIndex);
    void AdvanceFallThenEnterSideToSide(s32 catcherIndex);
    void AdvanceLowerThenEnterRise(s32 catcherIndex);
    void CountCatchAndStartReaction(s32 catcherIndex);
    void AdvanceTimerThenResumeMove(s32 catcherIndex);
    void AdvanceSweepAndMoveToRow(s32 catcherIndex);
    void AdvanceZigzagSweep(s32 catcherIndex);
    void AdvanceOrbit(s32 catcherIndex);
    void AdvanceRectangleCycle(s32 catcherIndex);
    void AdvanceSweepBetweenLimits(s32 catcherIndex);
    void AdvanceDescentThenEnterLayoutMove(s32 catcherIndex);
    void AdvanceTimerThenEnterFromSide(s32 catcherIndex);
    void AdvanceCatchers();
    void ResetCatchersByLayout();
    void ClearCatchers();
    void EnterDropStepWhenSecondsRunOut();
    void DrawSecondsRemaining();
    void AdvanceSecondsRemaining();
    void ClearBandWhenShotNearFixedPoint();
    void func_ov128_020e46e8(s32 a, s32 centerRow, s32 color);
    void RefreshBandLines();
    void AddDroppedShot(s32 startColumn, s32 startRow, s32 isOddCount);
    void StartLanding(s32 shotIndex);
    void ClearShotFlags();
    void DrawThrownShots();
    void AdvanceThrownShots();
    void StartCountdownOnce();
    void AdvanceUntilGrabbedThenEnterDrag(s32 shotIndex);
    void AdvanceDragThenLaunchOnRelease(s32 shotIndex);
    void AdvanceFlightThenEnterFall(s32 shotIndex);
    void AdvanceFallUntilGround(s32 shotIndex);
    void AdvanceLandedThenEnterGroundMove(s32 shotIndex);
    void AdvanceGroundMoveThenEnterRemove(s32 shotIndex);
    void RemoveShot(s32 shotIndex);
    void AdvanceFallAndAddValue(s32 shotIndex);
    void AddShotWhenTimerEnds();
    void ClearShotsBurstsAndLatestValue();
    static ShotSceneFn AdvanceFallerAcceleratingFallFunc();
    static ShotSceneFn AdvanceScrollUntilTopFunc();
    static ShotSceneFn AdvanceShotUntilGrabbedFunc();
    static ShotSceneFn AdvanceFlyerDescendAndSweepFunc();
    static ShotSceneFn AdvanceFlyerTimerThenSweepFunc();
    static ShotSceneFn AdvanceFlyerSweepFunc();
    static ShotSceneFn AdvanceScrollDownThenRestartFunc();
    static ShotSceneFn AdvanceFlyerTimerThenEnterFunc();
    static ShotSceneFn AdvanceMoverCycleThenRestartFunc();
    static ShotSceneFn AdvanceShotAlongAngleThenClearFunc();
    static ShotSceneFn AdvanceMoverLeftThenRightFunc();
    static ShotSceneFn AdvanceFallerStraightFallFunc();
    static ShotSceneFn AdvanceScrollUntilXLimitFunc();
    static ShotSceneFn ClearShotActiveAndShownFunc();
    static ShotSceneFn AdvanceFlyerUntilOffScreenFunc();
    static ShotSceneFn AdvanceFallerTimerThenStartFallFunc();
    static ShotSceneFn AdvanceShotFlightFunc();
    static ShotSceneFn AdvanceFallerSidewaysFallFunc();
    static ShotSceneFn AdvanceFallerSpinningAwayFunc();
    static ShotSceneFn AdvanceFallerTimerThenBurstFunc();
    static ShotSceneFn StartMoverInRandomDirectionFunc();
    static ShotSceneFn AdvanceShotDragThenLaunchFunc();
    static ShotSceneFn AdvanceMoverRightThenLeftFunc();
    static ShotSceneFn AdvanceScrollTimerThenStartFunc();
    static ShotSceneFn AdvanceFallerAngleTowardMoveAngleFunc();
    static ShotSceneFn AdvanceTimerThenEnterFromSideFunc();
    static ShotSceneFn AdvanceUntilGrabbedThenEnterDragFunc();
    static ShotSceneFn AdvanceTimerThenFlyToCenterFunc();
    static ShotSceneFn AdvanceDropCaughtShotsFunc();
    static ShotSceneFn AdvanceRunRightFunc();
    static ShotSceneFn AdvanceStandOrEndPoseImagesFunc();
    static ShotSceneFn AdvanceRunLeftFunc();
    static ShotSceneFn AdvanceFlightThenEnterFallFunc();
    static ShotSceneFn EnterRandomEndMoveFunc();
    static ShotSceneFn AdvanceRectangleCycleFunc();
    static ShotSceneFn AdvanceSideToSideUntilAtSavedXFunc();
    static ShotSceneFn AdvanceSweepBetweenLimitsFunc();
    static ShotSceneFn AdvanceZigzagSweepFunc();
    static ShotSceneFn AdvanceSweepAndMoveToRowFunc();
    static ShotSceneFn AdvanceFallThenEnterSideToSideFunc();
    static ShotSceneFn AdvanceDragThenLaunchOnReleaseFunc();
    static ShotSceneFn AdvanceTimerThenResumeMoveFunc();
    static ShotSceneFn ShowAndEnterStandFunc();
    static ShotSceneFn AdvanceGroundMoveThenEnterRemoveFunc();
    static ShotSceneFn AdvanceLandedThenEnterGroundMoveFunc();
    static ShotSceneFn AdvanceTimerThenRiseToSavedYFunc();
    static ShotSceneFn AdvanceDescentThenEnterLayoutMoveFunc();
    static ShotSceneFn AdvanceOrbitFunc();
    static ShotSceneFn AdvanceLowerThenEnterRiseFunc();
    static ShotSceneFn AdvanceFallAndAddValueFunc();
    static ShotSceneFn AdvanceTimerThenFlyUpAndOutFunc();
    static ShotSceneFn RemoveShotFunc();
    static ShotSceneFn AdvanceFallUntilGroundFunc();

    union {
        struct {
            /* 2520 */ FallerEntry mFallers[30];
            /* 2bb0 */ ScorePopup mScorePopups[30];
            /* 2d18 */ Rocker mRockers[3];
            /* 2d60 */ Mover mMovers[2];
            /* 2d98 */ DragShot mShots[48];
            /* 3818 */ BurstEntry mBursts[30];
            /* 3a70 */ Flyer mFlyers[1];
            /* 3a8c */ Target mTargets[4];
            /* 3abc */ Scroll mScrolls[1];
        };
        struct {
            /* 2520 */ Shot mThrownShots[48];
            /* 3120 */ Catcher mCatchers[3];
            /* 31e0 */ CatchBurst mCatchBursts[16];
            /* 3360 */ ValuePopup mValuePopups[16];
            /* 34e0 */ Runner mRunners[2];
            /* 3520 */ s32 mStep;
            /* 3524 */ s32 mBandLineError;
            /* 3528 */ s32 mLayoutIndex;
            /* 352c */ u16 mNextShotTimer;
            /* 352e */ u16 mEndTimer;
            /* 3530 */ u16 mHasAddedShot;
            /* 3532 */ u16 mUnk_3532;
            /* 3534 */ u16 mSecondsRemaining;
            /* 3536 */ u8 mBandShotNumber;
            /* 3537 */ u8 mIsTopValueBeaten;
            /* 3538 */ u8 mIsCountdownStarted;
            /* 3539 */ u8 mSecondFrames;
            /* 353a */ u8 mIsCountdownShown;
            /* 353b */ u8 pad_353b[0x595];
        };
    };
    /* 3ad0 */ s32 mState;
    /* 3ad4 */ s32 mLineError;
    /* 3ad8 */ u16 mStateTimer;
    /* 3ada */ u8 pad_3ada[0x2];
    /* 3adc */ u16 mShotDelayTimer;
    /* 3ade */ u16 mUnk_3ade;
    /* 3ae0 */ u16 mHasAddedFirstShot;
    /* 3ae2 */ u16 mUnk_3ae2;
    /* 3ae4 */ u16 mFallerTimer;
    /* 3ae6 */ u16 mAddedFallerCount;
    /* 3ae8 */ u16 mLevel;
    /* 3aea */ u16 mFreezeTimer;
    /* 3aec */ u8 pad_3aec[0x3];
    /* 3aef */ u8 mLineShotNumber;
    /* 3af0 */ u8 mUnk_3af0;
    /* 3af1 */ u8 mUnk_3af1;
    /* 3af2 */ u8 mUnk_3af2;
    /* 3af3 */ u8 pad_3af3[0x1];
    /* 3af4 */ u8 mIsFlyerStarted;
    /* 3af5 */ u8 pad_3af5[0x3];
};

void InitPiecesUntilPairExists(Piece *pieces);
Process *CreatePieceScene(void);
