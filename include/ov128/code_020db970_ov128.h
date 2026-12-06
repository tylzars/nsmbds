#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/code_020bf87c_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02013c00.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "code_02063894.h"

struct Unk020e1544A {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mAngle;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

struct Unk020e1544C {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mTimer;
    /* 12 */ u8 mIsActive;
    /* 13 */ u8 mState;
};

struct Unk020e1544D {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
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
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32[0x1];
    /* 33 */ u8 mImageIndex;
    /* 34 */ u8 mTargetIndex;
    /* 35 */ u8 mIsEnterSoundDone;
    /* 36 */ u8 mLevel;
    /* 37 */ u8 pad_37[0x1];
};

struct Unk020e1544E {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mScore;
    /* 0a */ u16 mTimer;
};

struct Unk020e1544F {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mTimer;
    /* 16 */ u8 mIsActive;
    /* 17 */ u8 mIsShown;
    /* 18 */ u8 mState;
    /* 19 */ u8 mDirection;
    /* 1a */ u8 mSweepsRemaining;
    /* 1b */ u8 pad_1b[0x1];
};

struct Unk020e1544G {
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

struct Unk020e1544H {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mGrabOffsetX;
    /* 14 */ s32 mGrabOffsetY;
    /* 18 */ s32 mPrevPosX;
    /* 1c */ s32 mPrevPosY;
    /* 20 */ s32 mSpeed;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mDragDistance;
    /* 30 */ u16 mAngle;
    /* 32 */ u16 mTimer;
    /* 34 */ u8 mIsActive;
    /* 35 */ u8 mState;
    /* 36 */ u8 mIsShown;
    /* 37 */ u8 mSentAwayCount;
};

struct Unk020e1544I {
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

struct Unk020e1544J {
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
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mDragDistance;
    /* 30 */ u16 mAngle;
    /* 32 */ u16 mAngleStep;
    /* 34 */ u16 mAimAngle;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 mIsActive;
    /* 39 */ u8 mState;
    /* 3a */ u8 mIsShown;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mImageIndex;
    /* 3d */ u8 mSequenceIndex;
    /* 3e */ u8 mIsMovingRight;
    /* 3f */ u8 pad_3f[0x1];
};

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
    /* 2c */ s32 mUnk_2c;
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

struct Unk020e1544L {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
};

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

class UnkStruct_020e1544;
typedef void (UnkStruct_020e1544::*Unk020e1544Fn)(s32);
extern Unk020e1544Fn gMoverStateAdvanceFuncs[];
extern Unk020e1544Fn gFallerStateAdvanceFuncs[];
extern Unk020e1544Fn gScrollStateAdvanceFuncs[];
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
extern Unk0200bed4A *data_ov128_02102e08[];
extern const s32 gSoundIdBySentAwayCount[];
extern u16 gScoreBySentAwayCount[];
extern Unk020e1544Fn gFlyerStateAdvanceFuncs[];
extern Unk0200bed4A *data_ov128_02102e74[];
extern const s32 gTargetX[];
extern Unk0200bed4A *data_ov128_02101268[];
extern Unk020e1544Fn gShotStateAdvanceFuncs[];
extern const s32 gFallerColumnX[];
extern u8 gSideEntryFlagsByLevel[];
extern Unk0200bed4A *data_ov128_02103178;
extern void *data_ov127_020b3bf0[];
extern void *data_ov127_020b3160[];
extern void *data_ov127_020b3f60[];
extern void *data_ov127_020b3c44[];
extern Unk020e1544Fn gRunnerStateAdvanceFuncs[];
extern const u8 gRunnerReverseImagesFromRight[];
extern const u8 gRunnerRunRightImages[];
extern const s32 gRunnerRightLimitsX[];
extern const u8 gRunnerReverseImagesFromLeft[];
extern const u8 gRunnerRunLeftImages[];
extern const s32 gRunnerLeftLimitsX[];
extern const u8 gRunnerEndPoseImageShownFrames[];
extern const u8 gRunnerEndPoseImages[];
extern const u16 gRunnerStandImageShownFrames[];
extern u16 *data_ov128_020ffcc4[];
extern const s32 gRunnerStartX[];

class UnkStruct_020e1544 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e1544() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void DrawRockers();
    void AdvanceRockers();
    void AddRockers();
    void ClearRockers();
    void AdvanceScrollDownThenRestart(s32 a);
    void AdvanceScrollUntilXLimit(s32 a);
    void AdvanceScrollUntilTop(s32 a);
    void AdvanceScrollTimerThenStart(s32 a);
    void AdvanceScrollAndRockers();
    void ResetScroll();
    void ClearScrollActive();
    void DrawTargets();
    void ResetTargets();
    void ClearTargets();
    void DrawFlyer();
    void StartFallerBurstsIfShotNearFlyer(s32 a);
    void AdvanceFlyerUntilOffScreen(s32 a);
    void AdvanceFlyerTimerThenSweep(s32 a);
    void AdvanceFlyerSweep(s32 a);
    void AdvanceFlyerDescendAndSweep(s32 a);
    void AdvanceFlyerTimerThenEnter(s32 a);
    void AdvanceFlyer();
    void StartFlyerIfNoneStarted();
    void DrawBursts();
    void AdvanceBursts();
    void AddBurst(s32 a, s32 b, s32 c, s32 d, s32 e);
    void StartEndStateIfNoTargetAlive();
    void func_ov128_020ddd6c();
    void func_ov128_020ddd88();
    void DrawScorePopups();
    void AdvanceScorePopups();
    void AddScorePopupAndAddToScore(s32 a, u16 b);
    void ClearLineShotIfNearFixedPoint();
    void PlotBg2Block(s32 a, s32 b, s32 c);
    void DrawLinesToShot();
    void DrawMovers();
    void StartMoversCycle(s32 a);
    void AdvanceMoverCycleThenRestart(s32 a);
    void AdvanceMoverRightThenLeft(s32 a);
    void AdvanceMoverLeftThenRight(s32 a);
    void StartMoverInRandomDirection(s32 a);
    void AdvanceMovers();
    void ResetMovers();
    void DrawFallers();
    void RemoveFallerIfOutOfBounds(s32 a);
    void RemoveFallerAndBurstIfNearTarget(s32 a);
    void AimFallerAtRandomTarget(s32 a);
    void StartFallerEnterSound(s32 a);
    void AdvanceFallerTimerThenBurst(s32 a);
    void AdvanceFallerSpinningAway(s32 a);
    void AdvanceFallerAngleTowardMoveAngle(s32 a);
    void AdvanceFallerAcceleratingFall(s32 a);
    void AdvanceFallerSidewaysFall(s32 a);
    void AdvanceFallerStraightFall(s32 a);
    void AdvanceFallerTimerThenStartFall(s32 a);
    void AdvanceFallers();
    void SendFallerAwayIfNearShot(s32 a);
    void AdvanceFallerTimerAndAddFaller();
    void ClearAllShots();
    void DrawShots();
    void AdvanceShots();
    void func_ov128_020e0490();
    void AdvanceShotUntilGrabbed(s32 a);
    void AdvanceShotDragThenLaunch(s32 a);
    void AdvanceShotFlight(s32 a);
    void AdvanceShotAlongAngleThenClear(s32 a);
    void ClearShotActiveAndShown(s32 a);
    void AddShotAfterDelay();
    void ResetPoolsAndCounters();
    void DrawRunners();
    void SetRunnersEndPose();
    void StartRunIfShotBelow(s32 a);
    void EnterRandomEndMove(s32 a);
    void AdvanceRunRight(s32 a);
    void AdvanceRunLeft(s32 a);
    void AdvanceStandOrEndPoseImages(s32 a);
    void ShowAndEnterStand(s32 a);
    void AdvanceRunners();
    void ResetRunners();
    void ClearRunners();
    void RefreshLayoutIndex();
    void DrawValuePopups();
    void AdvanceValuePopups();
    void AddValuePopup(s32 a, s32 b, s32 c);
    void DrawCatchBursts();
    void AdvanceCatchBursts();
    void AddCatchBurst(s32 a, s32 b);
    void DrawLatestValueAtEnd();
    void DrawTopValueAtEnd();
    void EnterResultStep(s32 a);
    void FinishWhenAllCaughtShotsDropped();
    void DrawCatchers();
    void EnterFlyUpAndOutAll();
    void EnterFlyToCenter(s32 a);
    void CatchOrDeflectShots(s32 a);
    void AdvanceTimerThenFlyUpAndOut(s32 a);
    void AdvanceDropCaughtShots(s32 a);
    void AdvanceTimerThenFlyToCenter(s32 a);
    void AdvanceTimerThenRiseToSavedY(s32 a);
    void AdvanceSideToSideUntilAtSavedX(s32 a);
    void AdvanceFallThenEnterSideToSide(s32 a);
    void AdvanceLowerThenEnterRise(s32 a);
    void CountCatchAndStartReaction(s32 a);
    void AdvanceTimerThenResumeMove(s32 a);
    void AdvanceSweepAndMoveToRow(s32 a);
    void AdvanceZigzagSweep(s32 a);
    void AdvanceOrbit(s32 a);
    void AdvanceRectangleCycle(s32 a);
    void AdvanceSweepBetweenLimits(s32 a);
    void AdvanceDescentThenEnterLayoutMove(s32 a);
    void AdvanceTimerThenEnterFromSide(s32 a);
    void AdvanceCatchers();
    void ResetCatchersByLayout();
    void ClearCatchers();
    void EnterDropStepWhenSecondsRunOut();
    void DrawSecondsRemaining();
    void AdvanceSecondsRemaining();
    void ClearBandWhenShotNearFixedPoint();
    void func_ov128_020e46e8(s32 a, s32 b, s32 c);
    void RefreshBandLines();
    void AddDroppedShot(s32 a, s32 b, s32 c);
    void StartLanding(s32 a);
    void ClearShotFlags();
    void DrawThrownShots();
    void AdvanceThrownShots();
    void StartCountdownOnce();
    void AdvanceUntilGrabbedThenEnterDrag(s32 a);
    void AdvanceDragThenLaunchOnRelease(s32 a);
    void AdvanceFlightThenEnterFall(s32 a);
    void AdvanceFallUntilGround(s32 a);
    void AdvanceLandedThenEnterGroundMove(s32 a);
    void AdvanceGroundMoveThenEnterRemove(s32 a);
    void RemoveShot(s32 a);
    void AdvanceFallAndAddValue(s32 a);
    void AddShotWhenTimerEnds();
    void ClearShotsBurstsAndLatestValue();

    union {
        struct {
            /* 2520 */ Unk020e1544D mFallers[30];
            /* 2bb0 */ Unk020e1544E mScorePopups[30];
            /* 2d18 */ Unk020e1544A mRockers[3];
            /* 2d60 */ Unk020e1544G mMovers[2];
            /* 2d98 */ Unk020e1544H mShots[48];
            /* 3818 */ Unk020e1544I mBursts[30];
            /* 3a70 */ Unk020e1544F mFlyers[1];
            /* 3a8c */ Unk020e1544J mTargets[4];
            /* 3abc */ Unk020e1544C mScrolls[1];
        };
        struct {
            /* 2520 */ Shot mUnk_2520B[48];
            /* 3120 */ Catcher mCatchers[3];
            /* 31e0 */ Unk020e1544L mCatchBursts[16];
            /* 3360 */ Unk020e1544L mValuePopups[16];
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
            /* 3537 */ u8 mUnk_3537;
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
    /* 3ae0 */ u16 mUnk_3ae0;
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

void InitPiecesUntilPairExists(Piece *a);
UnkStruct_020db3bc *func_ov128_020dcaf4(void);
