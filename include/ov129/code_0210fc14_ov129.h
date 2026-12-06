#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_0210cde8_ov129.h"
#include "main/code_02010094.h"
#include "main/unk_types.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"

struct MultiIntroActor {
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

struct MultiRoamer {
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
    /* 22 */ u8 mTrapperIndex;
    /* 23 */ u8 pad_23[0x1];
};

struct Unk02110428D {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u8 mTimer;
    /* 09 */ u8 mIsActive;
    /* 0a */ u8 mIsVisible;
    /* 0b */ u8 pad_0b[0x1];
};

struct MultiBurst {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ u16 mImageShownFrames;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mImageIndex;
    /* 0d */ u8 mIsActive;
    /* 0e */ u8 mIsVisible;
    /* 0f */ u8 pad_0f[0x1];
};

struct MultiOrderNumber {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityY;
    /* 0c */ s32 mTimer;
    /* 10 */ u8 mIsActive;
    /* 11 */ u8 mIsVisible;
    /* 12 */ u8 mOrder;
    /* 13 */ u8 mStep;
    /* 14 */ u8 mPlayerIndex;
    /* 15 */ u8 pad_15[0x3];
};

struct ReflectingImage {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mSpeed;
    /* 0c */ u16 mAngle;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mIsActive;
    /* 11 */ u8 mState;
    /* 12 */ u8 mIsVisible;
    /* 13 */ u8 pad_13[0x1];
};

class UnkStruct_02110428;
typedef void (UnkStruct_02110428::*Unk02110428Fn)(s32);
extern Unk02110428Fn gAdvanceSetupThenEnterMoveFunc;
extern Unk02110428Fn gAdvanceStandThenEnterLowerFunc;
extern Unk02110428Fn gAdvanceTimerThenReverseAndFadeFunc;
extern Unk02110428Fn gAdvanceMoveInThenEnterPoseFunc;
extern Unk02110428Fn gAdvanceStartThenEnterMoveFunc;
extern Unk02110428Fn gAdvanceMoveAndReflectFunc;
extern Unk02110428Fn gAdvanceTimerThenEndIntroFunc;
extern Unk02110428Fn gAdvanceLowerThenRiseFunc;
extern Unk02110428Fn gAdvanceStartThenEnterMoveInFunc;
extern Unk02110428Fn gAdvanceStopReflectingImageFunc;
extern Unk02110428Fn gAdvanceFadeThenEnterReverseFunc;
extern Unk02110428Fn gAdvanceTimerThenAddBurstFunc;
extern Unk02110428Fn gAdvanceMoveAndTrapUntilTimerFunc;
extern Unk02110428Fn gAdvanceMoveStopAndTrapFunc;
extern Unk02110428Fn gAdvanceFadeThenEnterMoveFunc;
extern Unk02110428Fn gAdvanceMoveUntilIntroEndsFunc;
typedef void (UnkStruct_02110428::*Unk02110428FnB)();
extern Unk02110428FnB gAdvanceStartThenEnterIntroFunc;
extern Unk02110428FnB gAdvanceNumberingThenResultFunc;
extern Unk02110428FnB gAdvanceResultThenMessageOrRankFunc;
extern Unk02110428FnB gAdvanceIntroFunc;
extern Unk02110428FnB gAdvanceDrawingAndCountdownFunc;

class UnkStruct_02110428 : public UnkStruct_020b9698 {
public:
    UnkStruct_02110428();
    s32 func_vd0();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual void func_v32();
    virtual ~UnkStruct_02110428();
    void AdvanceMoveUntilIntroEnds(s32 a);
    void AdvanceSetupThenEnterMove(s32 a);
    void AdvanceRoamerImage(s32 a);
    void AdvanceRoamers();
    void SetupRoamersForRound();
    void AdvanceStrokeDrawing();
    void RefreshTouch();
    void ResetRoundState();
    void AdvanceResultThenMessageOrRank();
    void AdvanceNumberingThenEnterResult();
    void AdvanceDrawingAndCountdown();
    void AdvanceIntro();
    void AdvanceStartThenEnterIntro();
    void DrawExtra();
    void AdvanceExtra();
    void StartExtra();
    void ClearExtra();
    void StopReflectingImageAndExtra();
    void AdvanceStopReflectingImage(s32 a);
    void AdvanceMoveAndReflect(s32 a);
    void AdvanceStartThenEnterMove(s32 a);
    void DrawReflectingImage();
    void AdvanceReflectingImage();
    void StartReflectingImage();
    void ClearReflectingImage();
    void ClearCountdown();
    void StartCountdown();
    void DrawCountdown();
    void AdvanceCountdown();
    void ResetCountdown();
    void AdvanceBlink();
    void DrawIntroImage();
    void NopIntro();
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
    void DrawMarkers();
    void AdvanceMarkers();
    void AddMarker(s32 a);
    void EnableDrawingAfterFadeIn();
    void EnterNumberingIfTimeUpOrAllTrapped();
    void DrawRoamers();
    void StartFreeRoamersLeaving();
    void TrapIfSharedOrStrokeAtPoints(s32 a);
    void ClearSpeedIfStrokeNear(s32 a);
    void MoveAndReflectIfSpeedKindNonZero(s32 a);
    void AdvanceTimerThenReverseAndFade(s32 a);
    void AdvanceFadeThenEnterReverseTimer(s32 a);
    void AdvanceTimerThenAddBurstAndRemove(s32 a);
    void AdvanceMoveAndTrapUntilTimer(s32 a);
    void AdvanceMoveStopAndTrap(s32 a);
    void AdvanceFadeThenEnterMoveAndTrap(s32 a);
    void ReflectAtWalls(s32 a);
    void MoveAlongAngle(s32 a);
    void EnterFadeForMovingRoamers();

    /* 0c0 */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 1bc */ PenMarkers mPenMarkers;
    /* 1fc */ UnkStruct_020c0c04 mRankRows;
    /* 290 */ UnkStruct_02010dc4 mUnk_290;
    /* 298 */ UnkStruct_02010ce0 mTrappedMasks;
    /* 2a0 */ MultiRoamer mRoamers[24];
    /* 600 */ Unk02110428D mMarkers[24];
    /* 720 */ MultiBurst mBursts[16];
    /* 820 */ MultiOrderNumber mOrderNumbers[24];
    /* a60 */ MultiIntroActor mIntroActors[1];
    /* a80 */ s32 mIntroImagePosX;
    /* a84 */ s32 mIntroImagePosY;
    /* a88 */ u8 mUnk_a88;
    /* a89 */ u8 mIsIntroImageVisible;
    /* a8a */ u8 pad_a8a[0x2];
    /* a8c */ ReflectingImage mReflectingImages[1];
    /* aa0 */ s32 mExtraPosX;
    /* aa4 */ s32 mExtraPosY;
    /* aa8 */ u8 mIsExtraActive;
    /* aa9 */ u8 mIsExtraVisible;
    /* aaa */ u8 mExtraImageIndex;
    /* aab */ u8 mExtraImageShownFrames;
    /* aac */ u8 mExtraSequenceIndex;
    /* aad */ u8 pad_aad[0x3];
    /* ab0 */ s32 mState;
    /* ab4 */ s32 mTouchPosX;
    /* ab8 */ s32 mTouchPosY;
    /* abc */ s32 mPrevTouchPosX;
    /* ac0 */ s32 mPrevTouchPosY;
    /* ac4 */ s32 mPlayingStrokeSoundId;
    /* ac8 */ u16 mTimer;
    /* aca */ u16 mStateCounter;
    /* acc */ u16 mBlinkFrames;
    /* ace */ u16 mSecondsRemaining;
    /* ad0 */ u16 mSecondFrames;
    /* ad2 */ u8 mIsTouching;
    /* ad3 */ u8 mIsSuccess;
    /* ad4 */ u8 mIsDrawingEnabled;
    /* ad5 */ u8 mTrappedCount;
    /* ad6 */ u8 mBlendRoamerIndex;
    /* ad7 */ u8 mPatternIndex;
    /* ad8 */ u8 mBlinkStep;
    /* ad9 */ u8 mRoamerCount;
    /* ada */ u8 mFirstTrappedIndex;
    /* adb */ u8 mIsDrawingStopped;
    /* adc */ u8 mIsCountdownShown;
    /* add */ u8 mIsCountdownStarted;
    /* ade */ u8 mIsRankMessageShown;
    /* adf */ u8 pad_adf[0x1];
};

extern void *data_ov127_020b45e0[];
extern void *data_ov129_02120bcc;
extern void *data_ov129_02120bf0[];
extern const u8 gMultiIntroActorStandImages[];
extern const u16 gMultiBlinkStepFrameCounts[];
extern const s32 gExtraImageIndices[];
extern Unk02110428Fn gReflectingImageStateAdvanceFuncs[];
extern Unk02110428FnB gMultiRoundStateAdvanceFuncs[];
extern Unk02110428Fn gMultiRoamerStateAdvanceFuncs[];
extern const s32 gMultiRoamerSpeedKindByPattern[];
extern const s32 gMultiRoamerStartKindByPattern[];
extern const s32 gMultiRoamerCountByPattern[];

UnkStruct_0210d5cc *func_ov129_02110304();
