#pragma once

#include "types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020ee0fc_ov129.h"

extern const s32 gBonusSparkVelocityXs[];
extern const s32 gBonusSparkVelocityYs[];
extern const u8 gBonusSparkImageIndices[];
extern void *gBonusSparkImages[];
extern void *gContactSparkImages[];
extern const u16 gContactSparkImageFrameCounts[];
extern const u8 gContactSparkImageIndices[];
extern const u8 gBonusPuffImageIndices[];
extern void *gBonusPuffImages[];
extern void *data_ov127_020b3f60[];

struct Bonus {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mPuffFrames;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mIsActive;
    /* 19 */ u8 mIsShown;
    /* 1a */ u8 mState;
    /* 1b */ u8 mFlyerIndex;
};

struct BonusSpark {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mImageShownFrames;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mIsShown;
    /* 16 */ u8 mSequenceIndex;
    /* 17 */ u8 mIsGravityUp;
};

struct Unk020f0ae8C {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mImageShownFrames;
    /* 0e */ u16 mAngle;
    /* 10 */ u8 mIsActive;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mSequenceIndex;
};

struct FlyerMarker {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mAngle;
    /* 0c */ u8 mIsActive;
    /* 0d */ u8 mState;
    /* 0e */ u8 mFlyerIndex;
    /* 0f */ u8 mIsShown;
    /* 10 */ u8 mTiltEaseState;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020f0ae8F {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mAmplitude;
    /* 14 */ s32 mCenterPosY;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mTimer;
    /* 1e */ u16 mAngle;
    /* 20 */ u16 mAngleStep;
    /* 22 */ u8 mIsActive;
    /* 23 */ u8 mIsShown;
    /* 24 */ u8 mState;
    /* 25 */ u8 mStep;
    /* 26 */ u8 mDirection;
    /* 27 */ u8 mRepeatsRemaining;
    /* 28 */ u8 mBonusIndex;
    /* 29 */ u8 mMarkerIndex;
    /* 2a */ u8 pad_2a[0x2];
};

struct MultiShot {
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
    /* 28 */ s32 mScale;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mDragDistance;
    /* 34 */ u16 mAimAngle;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 mIsActive;
    /* 39 */ u8 mState;
    /* 3a */ u8 mIsShown;
    /* 3b */ u8 mSentAwayCount;
    /* 3c */ u8 mPlayerIndex;
    /* 3d */ u8 mWasReflected;
    /* 3e */ u8 pad_3e[0x2];
};

struct Unk020f0ae8J {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ u16 mScore;
    /* 0e */ u16 mTimer;
    /* 10 */ u8 mPlayerIndex;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020f0ae8H {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mImageShownFrames;
    /* 0a */ u16 mScore;
    /* 0c */ u8 mIsActive;
    /* 0d */ u8 mImageIndex;
    /* 0e */ u8 mIsShown;
    /* 0f */ u8 mPlayerIndex;
    /* 10 */ u8 pad_10[0x4];
};

class UnkStruct_020f0ae8;
typedef void (UnkStruct_020f0ae8::*Unk020f0ae8Fn)(s32);
extern Unk020f0ae8Fn data_ov129_0211a884;
extern Unk020f0ae8Fn data_ov129_0211a88c;
extern Unk020f0ae8Fn data_ov129_0211a894;
extern Unk020f0ae8Fn data_ov129_0211a89c;
extern Unk020f0ae8Fn data_ov129_0211a8a4;
extern Unk020f0ae8Fn data_ov129_0211a8ac;
extern Unk020f0ae8Fn data_ov129_0211a8b4;
extern Unk020f0ae8Fn data_ov129_0211a8bc;
extern Unk020f0ae8Fn data_ov129_0211a8c4;
extern Unk020f0ae8Fn data_ov129_0211a8cc;
extern Unk020f0ae8Fn data_ov129_0211a8d4;
extern Unk020f0ae8Fn data_ov129_0211a8dc;
extern Unk020f0ae8Fn data_ov129_0211a8e4;
extern Unk020f0ae8Fn data_ov129_0211a8ec;
extern Unk020f0ae8Fn data_ov129_0211a8f4;
extern Unk020f0ae8Fn data_ov129_0211a8fc;
extern Unk020f0ae8Fn data_ov129_0211a904;
extern Unk020f0ae8Fn data_ov129_0211a90c;
extern Unk020f0ae8Fn data_ov129_0211a914;
extern Unk020f0ae8Fn data_ov129_0211a91c;
extern Unk020f0ae8Fn data_ov129_0211a924;
extern Unk020f0ae8Fn data_ov129_0211a92c;
extern Unk020f0ae8Fn data_ov129_0211a934;

extern Unk020f0ae8Fn gMultiFlyerMarkerStateAdvanceFuncs[];
extern Unk020f0ae8Fn gMultiFlyerWaveStepAdvanceFuncs[];
extern Unk020f0ae8Fn gMultiBonusStateAdvanceFuncs[];
extern Unk020f0ae8Fn gMultiFlyerOrbitStepAdvanceFuncs[];
extern Unk020f0ae8Fn gMultiFlyerStateAdvanceFuncs[];
extern Unk020f0ae8Fn gMultiFlyerSweepStepAdvanceFuncs[];
extern Unk020f0ae8Fn gMultiShotStateAdvanceFuncs[];
extern void *gShotImages[];
extern void *gBonusImage;
extern const s32 gSweepRowPosYs[];
extern const s32 gMultiScoreBySentAwayCount[];
extern void *data_ov127_020b3160[];

class UnkStruct_020f0ae8 : public UnkStruct_020b9698 {
public:
    UnkStruct_020f0ae8() {}
    virtual ~UnkStruct_020f0ae8();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void AddBonusSparks(s32 a);
    void DrawBonusSparks();
    void AdvanceBonusSparks();
    void ClearBonusSparks();
    void AddContactSparks(s32 a, s32 b);
    void DrawContactSparks();
    void AdvanceContactSparks();
    void ClearContactSparks();
    void AddBonusPuff(s32 a);
    void DrawBonusPuffs();
    void AdvanceBonusPuffs();
    void ClearBonusPuffs();
    void AdvanceTiltEase(s32 a);
    void RefreshTiltEaseState(s32 a);
    void func_ov129_020f1700(s32 a);
    void FollowFlyerAndRefreshTilt(s32 a);
    void DrawFlyerMarkers();
    void AdvanceFlyerMarkers();
    u8 AddFlyerMarker(u8 a);
    void ClearFlyerMarkers();
    void AdvanceBackgroundScroll();
    void ResetBackgroundScroll();
    void AdvanceFloatAwayThenAddBonus(s32 a);
    void AdvanceFollowFlyer(s32 a);
    void ShowAndEnterFollowState(s32 a);
    void StartBonusFloatAway(s32 a, s32 b);
    void RemoveBonusOfFlyer(s32 a, s32 b);
    void AddScorePopup(s32 a, s32 b, s32 c, u8 d);
    void DrawBonuses();
    void AdvanceBonuses();
    u8 AddBonus(s32 a);
    void ClearBonuses();
    void DrawSecondsRemaining();
    void AdvanceSecondsRemaining();
    void StartCountdown();
    void ResetCountdown();
    void RemoveFlyer(s32 a);
    void AdvanceWaveUntilOffScreen(s32 a);
    void StartWave(u8 a);
    void AdvanceWave(s32 a);
    void AdvanceOrbitUntilOffScreen(s32 a);
    void AdvanceOrbitUntilRepeatsEnd(s32 a);
    void StartOrbit(u8 a);
    void AdvanceOrbit(s32 a);
    void AdvanceSweepUntilOffScreen(s32 a);
    void AdvanceSweepPause(s32 a);
    void AdvanceSweepMove(s32 a);
    void StartSweep(u8 a);
    void AdvanceSweep(s32 a);
    void EnterRandomPatternState(s32 a);
    void RemoveFlyerAndAddBurstIfShotNear(s32 a);
    void DrawFlyers();
    void AdvanceFlyers();
    void StartFlyerWhenBelowLimit();
    void ClearFlyers();
    void DrawBursts();
    void AdvanceBurstsThenAddScore();
    void AddBurst(s32 a, s32 b, s32 c, s32 d);
    void EnterEndStateWhenSecondsRunOut();
    void DrawScorePopups();
    void AdvanceScorePopups();
    void ClearBandNearFixedPointOrReflected(s32 a);
    void PlotBg2Block(s32 a, s32 b, s32 c, s32 d);
    void RefreshBandLinesIfBandShot(s32 a);
    void RefreshBandLines(s32 a);
    void ClearShotFlags();
    void DrawThrownShots();
    void AdvanceThrownShots();
    void AdvanceUntilGrabbedThenEnterDrag(s32 a);
    void AdvanceDragThenLaunchOnRelease(s32 a);
    void AdvanceFlightThenEnterRemove(s32 a);
    void RemoveShot(s32 a);
    void ReflectOffOtherFlyingShots(s32 a);
    void AddShotWhenTimerEnds();
    void ResetPoolsAndTimers();
    void SetCounterLayout();

    /* c0 */ Unk020f0ae8J mScorePopups[10];
    /* 188 */ MultiShot mShots[48];
    /* d88 */ Unk020f0ae8H mBursts[10];
    /* e50 */ Unk020f0ae8F mFlyers[10];
    /* 1008 */ Bonus mBonuses[8];
    /* 10e8 */ FlyerMarker mFlyerMarkers[10];
    /* 11b0 */ Unk020f0ae8C mBonusPuffs[64];
    /* 16b0 */ Unk020f0ae8C mContactSparks[64];
    /* 1bb0 */ s32 mBackgroundScroll;
    /* 1bb4 */ s32 mBackgroundScrollPerCall;
    /* 1bb8 */ BonusSpark mBonusSparks[40];
    /* 1f78 */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 2074 */ s32 mState;
    /* 2078 */ s32 mBandLineError;
    /* 207c */ u16 mEndTimer;
    /* 207e */ u16 mNextShotTimers[2];
    /* 2082 */ u16 mHasAddedShot;
    /* 2084 */ u16 mFlyerTimer;
    /* 2086 */ u8 mBandShotNumbers[2];
    /* 2088 */ u8 mSecondsRemaining;
    /* 2089 */ u8 mSecondFrames;
    /* 208a */ u8 mIsCountdownShown;
    /* 208b */ u8 mIsCountdownStarted;
};

UnkStruct_020f07e4 *func_ov129_020f09f4(void);
