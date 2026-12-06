#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020e4e88_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02063894.h"

class UnkStruct_020e90c0;
typedef void (UnkStruct_020e90c0::*Unk020e90c0Fn)(s32);

extern const u8 gDasherFirstRunStates[];
extern const u16 gDasherStandFrameCounts[];
extern const u8 gIntroActorStandImages[];
extern const u8 gIntroActorMoveImages[];
extern const u16 gBlinkStepFrameCounts[];
extern Unk0200bed4A *data_ov128_02101590[];
extern Unk0200bed4A *data_ov128_0210245c[];
extern Unk020e90c0Fn gIntroActorStateAdvanceFuncs[];
extern Unk020e90c0Fn gDasherStateAdvanceFuncs[];
extern void *data_ov127_020b45e0[];

struct IntroActor {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mImageShownFrames;
    /* 14 */ u16 mCounter;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mImageIndex;
    /* 19 */ u8 mIsVisible;
    /* 1a */ u8 mState;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mIsActive;
    /* 1d */ u8 mSequenceIndex;
    /* 1e */ u8 mStep;
    /* 1f */ u8 pad_1f[0x1];
};

struct Dasher {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ u16 mImageShownFrames;
    /* 12 */ u16 mTimer;
    /* 14 */ u8 mIsActive;
    /* 15 */ u8 mState;
    /* 16 */ u8 mIsVisible;
    /* 17 */ u8 mImageIndex;
    /* 18 */ u8 mIsMovingRight;
    /* 19 */ u8 mIsStopRequested;
    /* 1a */ u8 pad_1a[0x2];
};

struct Roamer {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mSpeed;
    /* 0c */ u16 mAngle;
    /* 0e */ u16 mCounter;
    /* 10 */ u16 mImageShownFrames;
    /* 12 */ u16 mReverseTimer;
    /* 14 */ u16 mSoundTimer;
    /* 16 */ u8 mFadeLevel;
    /* 17 */ u8 mIsActive;
    /* 18 */ u8 mState;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mIsVisible;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mIsTrapped;
    /* 1d */ u8 mImageIndex;
    /* 1e */ u8 mIsMovingRight;
    /* 1f */ u8 mSpeedKind;
    /* 20 */ u8 mTrapOrder;
    /* 21 */ u8 mIsSoundRoamer;
    /* 22 */ u8 pad_22[0x2];
};

struct Burst {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mImageShownFrames;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mImageIndex;
    /* 0d */ u8 mIsActive;
    /* 0e */ u8 mIsVisible;
    /* 0f */ u8 pad_0f[0x1];
};

struct Marker {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u8 mTimer;
    /* 09 */ u8 mIsActive;
    /* 0a */ u8 mIsVisible;
    /* 0b */ u8 pad_0b[0x1];
};

struct OrderNumber {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ s32 mTimer;
    /* 10 */ u8 mIsActive;
    /* 11 */ u8 mIsVisible;
    /* 12 */ u8 mOrder;
    /* 13 */ u8 mStep;
};

class UnkStruct_020e90c0 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e90c0() {}
    virtual s32 func_v0();
    void EnterDasherEndPose();
    void RequestDasherStop();
    void DrawDasher();
    void AdvanceEndPoseRiseThenImages(s32 a);
    void func_ov128_020e9344();
    void AdvanceStopAndLoadImages(s32 a);
    void AdvanceRunOutThenEnterStop(s32 a);
    void AdvanceTimerThenEnterOppositeRun(s32 a);
    void AdvanceRunRight(s32 a);
    void AdvanceRunLeft(s32 a);
    void AdvanceTimerThenEnterRandomRun(s32 a);
    void AdvanceRiseThenEnterTimer(s32 a);
    void AdvanceDasher();
    void StartDasher();
    void ClearDasher();
    void AdvanceBlink();
    void DrawIntroImage();
    void func_ov128_020e9be4();
    void ShowIntroImage();
    void HideIntroImage();
    void DrawIntroActor();
    void AdvanceTimerThenEndIntro(s32 a);
    void AdvanceLowerThenRise(s32 a);
    void AdvanceStandThenEnterLower(s32 a);
    void AdvanceMoveInThenEnterPose(s32 a);
    void AdvanceStartThenEnterMoveIn(s32 a);
    void AdvanceIntroActor();
    void StartIntroActor();
    void ClearIntroActor();
    void DrawOrderNumbers();
    void ClearOrderNumbers();
    BOOL IsAnyOrderNumberBusy();
    void AdvanceOrderNumbers();
    void AddOrderNumber(s32 a);
    void AddOrderNumbersForTrapped();
    void DrawBursts();
    void AdvanceBursts();
    void AddBurst(s32 a);
    void DrawCountdown();
    void AdvanceCountdown();
    void StartCountdownIfDrawingEnabled();
    void DrawMarkers();
    void AdvanceMarkers();
    void AddMarker(s32 a);
    void EnableDrawingAfterFadeIn();
    void EnterNumberingIfTimeUpOrAllTrapped();
    void DrawRoamers();
    void StartFreeRoamersLeaving();
    void TrapIfStrokeAtPoints(s32 a);
    void ReverseAngleIfStrokeNear(s32 a);
    void MoveAndReflectIfSpeedKindNonZero(s32 a);
    void AdvanceTimerThenReverseAndFade(s32 a);
    void AdvanceFadeThenEnterReverseTimer(s32 a);
    void AdvanceTimerThenAddBurstAndRemove(s32 a);
    void AdvanceMoveAndTrapUntilTimer(s32 a);
    void AdvanceMoveReverseAndTrap(s32 a);
    void AdvanceFadeThenEnterMoveAndTrap(s32 a);
    void ReflectAtWalls(s32 a);
    void MoveAlongAngle(s32 a);
    void EnterFadeForMovingRoamers();
    void AdvanceMoveUntilIntroEnds(s32 a);
    void AdvanceSetupThenEnterMove(s32 a);
    void AdvanceRoamerImage(s32 a);
    void AdvanceRoamers();
    void SetupRoamersForRound();
    void AdvanceStrokeDrawing();
    void RefreshTouch();
    void ResetRoundState();
    void AdvanceResultTimerThenChangeTally();
    void AdvanceNumberingThenEnterResult();
    void AdvanceDrawingAndCountdown();
    void AdvanceIntro();
    void AdvanceStartThenEnterIntro();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual void func_v29();

    /* 2520 */ Roamer mRoamers[16];
    /* 2760 */ Marker mMarkers[16];
    /* 2820 */ Burst mBursts[16];
    /* 2920 */ OrderNumber mOrderNumbers[16];
    /* 2a60 */ IntroActor mIntroActors[1];
    /* 2a80 */ s32 mIntroImagePosX;
    /* 2a84 */ s32 mIntroImagePosY;
    /* 2a88 */ u8 mUnk_2a88;
    /* 2a89 */ u8 mIsIntroImageVisible;
    /* 2a8a */ u8 pad_2a8a[0x2];
    /* 2a8c */ Dasher mDashers[1];
    /* 2aa8 */ s32 mState;
    /* 2aac */ s32 mTouchPosX;
    /* 2ab0 */ s32 mTouchPosY;
    /* 2ab4 */ s32 mPrevTouchPosX;
    /* 2ab8 */ s32 mPrevTouchPosY;
    /* 2abc */ s32 mUnk_2abc;
    /* 2ac0 */ s32 mUnk_2ac0;
    /* 2ac4 */ u8 pad_2ac4[0x4];
    /* 2ac8 */ s32 mUnk_2ac8;
    /* 2acc */ u16 mTimer;
    /* 2ace */ u16 mBlinkTimer;
    /* 2ad0 */ u16 mUnk_2ad0;
    /* 2ad2 */ u8 pad_2ad2[0x2];
    /* 2ad4 */ u16 mSecondsRemaining;
    /* 2ad6 */ u16 mEntryTimer;
    /* 2ad8 */ u16 mBlinkFrames;
    /* 2ada */ u8 mSecondFrames;
    /* 2adb */ u8 mIsCountdownShown;
    /* 2adc */ u8 mIsCountdownStarted;
    /* 2add */ u8 mIsTouching;
    /* 2ade */ u8 pad_2ade[0x1];
    /* 2adf */ u8 mIsSuccess;
    /* 2ae0 */ u8 mIsDrawingEnabled;
    /* 2ae1 */ u8 mTrappedCount;
    /* 2ae2 */ u8 mBlendRoamerIndex;
    /* 2ae3 */ u8 mPatternIndex;
    /* 2ae4 */ u8 mBlinkStep;
    /* 2ae5 */ u8 mRoamerCount;
    /* 2ae6 */ u8 mFirstTrappedIndex;
    /* 2ae7 */ u8 mIsTimeUp;
};

UnkStruct_020e6094 *func_ov128_020e9090(void);
