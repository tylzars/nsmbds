#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/entries_and_counters.h"
#include "ov127/data_ov127.h"

class Process;

class MultiFlyerShotScene;

extern const s32 gValuePopupGlyphBases[];
extern const s32 gMultiRunnerStartX[];
extern const u8 gMultiRunnerReverseImagesFromRight[];
extern const u8 gMultiRunnerRunRightImages[];
extern const s32 gMultiRunnerRightLimitsX[];
extern const u8 gMultiRunnerReverseImagesFromLeft[];
extern const u8 gMultiRunnerRunLeftImages[];
extern const s32 gMultiRunnerLeftLimitsX[];
extern const u8 gMultiRunnerEndPoseImageShownFrames[];
extern const u8 gMultiRunnerEndPoseImages[];
extern const u16 gMultiRunnerStandImageShownFrames[];

struct Unk020f53e4A {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mTimer;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mValue;
    /* 17 */ u8 mIsRiseDone;
    /* 18 */ u8 mPlayerIndex;
    /* 19 */ u8 pad_19[0x3];
};

#define MULTI_RUNNER_STEP_RUN_TO_STOP_COLUMN 2
#define MULTI_RUNNER_IMAGE_INDEX_STAND 16
#define MULTI_RUNNER_SAME_KIND_COUNT_LIMIT 2

struct MultiRunner {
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

struct MultiThrownShot {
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
    /* 3f */ u8 mPlayerIndex;
    /* 40 */ u8 mKind;
    /* 41 */ u8 pad_41[0x3];
};

struct MultiCatcher {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mApproachSpeed;
    /* 14 */ s32 mHorizontalOrbitRadius;
    /* 18 */ s32 mVerticalOrbitRadius;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mHorizontalOrbitAngle;
    /* 28 */ s32 mVerticalOrbitAngle;
    /* 2c */ s32 mPlayingSoundId;
    /* 30 */ u16 mAngle;
    /* 32 */ u16 mTimer;
    /* 34 */ u8 mIsActive;
    /* 35 */ u8 mIsShown;
    /* 36 */ u8 mState;
    /* 37 */ u8 pad_37[0x1];
    /* 38 */ u8 mRectangleEdge;
    /* 39 */ u8 mCaughtCount;
    /* 3a */ u8 pad_3a[0x1];
    /* 3b */ u8 mStep;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mIsMarkerHidden;
};

struct Unk020f53e4E {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mAgeFrames;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mIsShown;
    /* 15 */ u8 mImageIndex;
    /* 16 */ u8 mIsActive;
    /* 17 */ u8 pad_17[0x1];
};

#define MULTI_CATCHER_SCENE_STATE_TIMER_THEN_FINISH_WHEN_FIRST_THREE_DROPPED 2
#define MULTI_CATCHER_SCENE_STATE_TIMER_THEN_SET_KIND_LAYER 3

#define MULTI_THROWN_SHOT_KIND_MASK 3
#define MULTI_CATCHER_CAUGHT_COUNT_MASK 0x7f
#define MULTI_RUNNER_LAST_MOVE_KIND_NONE 255

#define MULTI_THROWN_SHOT_STATE_UNTIL_GRABBED_THEN_ENTER_DRAG 0
#define MULTI_THROWN_SHOT_STATE_DRAG_THEN_LAUNCH_ON_RELEASE 1
#define MULTI_THROWN_SHOT_STATE_FLIGHT_THEN_ENTER_FALL 2
#define MULTI_THROWN_SHOT_STATE_FALL_UNTIL_GROUND 3
#define MULTI_THROWN_SHOT_STATE_LANDED_THEN_ENTER_GROUND_MOVE 4
#define MULTI_THROWN_SHOT_STATE_GROUND_MOVE_THEN_ENTER_REMOVE 5
#define MULTI_THROWN_SHOT_STATE_REMOVE_SHOT 6
#define MULTI_THROWN_SHOT_STATE_FALL_AND_ADD_VALUE 7

#define MULTI_CATCHER_STATE_TIMER_THEN_ENTER_LAYOUT_MOVE 0
#define MULTI_CATCHER_STATE_TIMER_THEN_FLY_TO_TARGET 4
#define MULTI_CATCHER_STATE_DROP_CAUGHT_SHOTS 5
#define MULTI_CATCHER_STATE_TIMER_THEN_FLY_UP_AND_OUT 6

#define MULTI_RUNNER_STATE_SHOW_AND_ENTER_STAND 0
#define MULTI_RUNNER_STATE_STAND_OR_END_POSE_IMAGES 1
#define MULTI_RUNNER_STATE_RUN_LEFT 2
#define MULTI_RUNNER_STATE_RUN_RIGHT 3
#define MULTI_RUNNER_STATE_ENTER_RANDOM_END_MOVE 4

#define MULTI_CATCHER_STEP_START_FALL 0
#define MULTI_CATCHER_STEP_ADVANCE_FALL 1
#define MULTI_CATCHER_STEP_ORBIT_OR_CYCLE 2
// MultiCatcher.mRectangleEdge: the value 1 bit set = the catcher moves along Y, clear = along X.
#define MULTI_CATCHER_RECT_EDGE_FLAG_MOVES_Y 1
// MultiCatcher.mRectangleEdge: the value 2 bit picks the second move of the axis (X: positive velocity, Y: negative
// velocity).
#define MULTI_CATCHER_RECT_EDGE_FLAG_SECOND_OF_AXIS 2
// MultiCatcher.mRectangleEdge: the four moves of AdvanceRectangleCycle; each one ends by entering the next in the order
// 0, 1, 2, 3, then 0 again.
#define MULTI_CATCHER_RECT_EDGE_MOVE_NEG_X 0
#define MULTI_CATCHER_RECT_EDGE_MOVE_POS_Y 1
#define MULTI_CATCHER_RECT_EDGE_MOVE_POS_X 2
#define MULTI_CATCHER_RECT_EDGE_MOVE_NEG_Y 3

class MultiCatcherScene;
typedef void (MultiCatcherScene::*MultiCatcherSceneFn)(s32);

extern MultiCatcherSceneFn gMultiRunnerStateAdvanceFuncs[];
extern MultiCatcherSceneFn gMultiCatcherStateAdvanceFuncs[];
extern MultiCatcherSceneFn gMultiThrownShotStateAdvanceFuncs[];
extern const u8 gMultiShotGroundImages[];
extern void *gMultiThrownShotImageEntryLists[];
extern void *gMultiThrownShotRotatedEntryLists[];

class MultiCatcherScene : public LiveScene {
public:
    MultiCatcherScene() {}
    virtual ~MultiCatcherScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);
    static MultiCatcherSceneFn GetAdvanceRunLeftFunc();
    static MultiCatcherSceneFn GetAdvanceRectangleMoveAndSoundFunc();
    static MultiCatcherSceneFn GetAdvanceTwoAngleMoveAndSoundFunc();
    static MultiCatcherSceneFn GetStartFallIntoRectangleFunc();
    static MultiCatcherSceneFn GetRemoveShotFunc();
    static MultiCatcherSceneFn GetEnterRandomEndMoveFunc();
    static MultiCatcherSceneFn GetAdvanceLandedThenEnterGroundMoveFunc();
    static MultiCatcherSceneFn GetAdvanceUntilGrabbedThenEnterDragFunc();
    static MultiCatcherSceneFn GetAdvanceFallIntoTwoAngleOrbitFunc();
    static MultiCatcherSceneFn GetShowAndEnterStandFunc();
    static MultiCatcherSceneFn GetAdvanceFallIntoEllipseFunc();
    static MultiCatcherSceneFn GetAdvanceRunRightFunc();
    static MultiCatcherSceneFn GetAdvanceTimerThenFlyUpAndOutFunc();
    static MultiCatcherSceneFn GetStartFallIntoEllipseFunc();
    static MultiCatcherSceneFn GetAdvanceEllipseMoveAndSoundFunc();
    static MultiCatcherSceneFn GetStartFallIntoTwoAngleOrbitFunc();
    static MultiCatcherSceneFn GetAdvanceRectangleCycleFunc();
    static MultiCatcherSceneFn GetAdvanceDragThenLaunchOnReleaseFunc();
    static MultiCatcherSceneFn GetAdvanceEllipseOrbitFunc();
    static MultiCatcherSceneFn GetAdvanceDropCaughtShotsFunc();
    static MultiCatcherSceneFn GetAdvanceFallIntoRectangleFunc();
    static MultiCatcherSceneFn GetAdvanceFallUntilGroundFunc();
    static MultiCatcherSceneFn GetAdvanceFlightThenEnterFallFunc();
    static MultiCatcherSceneFn GetAdvanceFallAndAddValueFunc();
    static MultiCatcherSceneFn GetAdvanceTimerThenEnterLayoutMoveFunc();
    static MultiCatcherSceneFn GetAdvanceGroundMoveThenEnterRemoveFunc();
    static MultiCatcherSceneFn GetAdvanceTimerThenFlyToTargetFunc();
    static MultiCatcherSceneFn GetAdvanceStandOrEndPoseImagesFunc();
    static MultiCatcherSceneFn GetAdvanceTwoAngleOrbitFunc();
    void DrawIntroNumber();
    void AdvanceIntro();
    void StartIntro();
    void ClearIntroFlags();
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
    void AddValuePopup(s32 fixedColumn, s32 fixedRow, s32 shownValue, s32 playerIndex);
    void DrawCatchBursts();
    void AdvanceCatchBursts();
    void AddCatchBurst(s32 fixedColumn, s32 fixedRow);
    void EnterResultState();
    void FinishWhenFirstThreeCatchersDropped();
    void DrawCatchers();
    void EnterFlyUpAndOutAll();
    void EnterFlyToTarget(s32 catcherIndex);
    void CatchOrDeflectShots(s32 catcherIndex);
    void AdvanceTimerThenFlyUpAndOut(s32 catcherIndex);
    void AdvanceDropCaughtShots(s32 catcherIndex);
    void AdvanceTimerThenFlyToTarget(s32 catcherIndex);
    void AdvanceTwoAngleOrbit(s32 catcherIndex);
    void AdvanceFallIntoTwoAngleOrbit(s32 catcherIndex);
    void StartFallIntoTwoAngleOrbit(s32 catcherIndex);
    void AdvanceTwoAngleMoveAndSound(s32 catcherIndex);
    void AdvanceRectangleCycle(s32 catcherIndex);
    void AdvanceFallIntoRectangle(s32 catcherIndex);
    void StartFallIntoRectangle(s32 catcherIndex);
    void AdvanceRectangleMoveAndSound(s32 catcherIndex);
    void AdvanceEllipseOrbit(s32 catcherIndex);
    void AdvanceFallIntoEllipse(s32 catcherIndex);
    void StartFallIntoEllipse(s32 catcherIndex);
    void AdvanceEllipseMoveAndSound(s32 catcherIndex);
    void AdvanceTimerThenEnterLayoutMove(s32 catcherIndex);
    void AddDroppedShot(s32 startColumn, s32 startRow, s32 isOddCount, u8 playerIndex);
    void ClearShotFlags();
    void AdvanceCatchers();
    void ResetParticipantCatchers();
    void ClearCatchers();
    void EnterFlyToTargetWhenSecondsRunOut();
    void DrawSecondsRemaining();
    void AdvanceSecondsRemaining();
    void ClearBandWhenShotNearFixedPoint();
    void PlotBandPixel(s32 column, s32 centerRow, s32 color);
    void RefreshBandLines();
    void StartLanding(s32 shotIndex);
    void DrawThrownShots();
    void AdvanceThrownShots();
    void AdvanceUntilGrabbedThenEnterDrag(s32 shotIndex);
    void AdvanceDragThenLaunchOnRelease(s32 shotIndex);
    void AdvanceFlightThenEnterFall(s32 shotIndex);
    void AdvanceFallUntilGround(s32 shotIndex);
    void AdvanceLandedThenEnterGroundMove(s32 shotIndex);
    void AdvanceGroundMoveThenEnterRemove(s32 shotIndex);
    void RemoveShot(s32 shotIndex);
    void AdvanceFallAndAddValue(s32 shotIndex);
    void AddShotsWhenTimersEnd();
    void ResetShotsBurstsAndCaughtKinds();

    /* c0 */ EntriesAndCounters mEntriesAndCounters;
    /* 1bc */ MultiThrownShot mShots[48];
    /* e7c */ MultiCatcher mCatchers[4];
    /* f7c */ Unk020f53e4E mCatchBursts[16];
    /* 10fc */ Unk020f53e4A mValuePopups[32];
    /* 147c */ MultiRunner mRunners[2];
    /* 14bc */ u16 mIntroFrames;
    /* 14be */ u16 mIntroNumber;
    /* 14c0 */ u8 mIsIntroRunning;
    /* 14c1 */ u8 mIsIntroNumberShown;
    /* 14c2 */ u8 pad_14c2[0x2];
    /* 14c4 */ s32 mState;
    /* 14c8 */ s32 mBandLineError;
    /* 14cc */ s32 mLayoutIndex;
    /* 14d0 */ u16 mNextShotTimerByPlayer[4];
    /* 14d8 */ u16 mStateTimer;
    /* 14da */ u16 mHasAddedShot;
    /* 14dc */ u16 mUnk_14dc;
    /* 14de */ u16 mSecondsRemaining;
    /* 14e0 */ u8 mBandShotNumber;
    /* 14e1 */ u8 mResultKind;
    /* 14e2 */ u8 mUnk_14e2;
    /* 14e3 */ u8 mSecondFrames;
    /* 14e4 */ u8 mIsCountdownStarted;
    /* 14e5 */ u8 pad_14e5[0x1];
    /* 14e6 */ u8 mUnk_14e6[4];
    /* 14ea */ u8 mCaughtKindsByCatcher[4][0x7f];
};

Process *CreateMultiFlyerShotScene(void);
Process *CreateMultiCatcherScene(void);
