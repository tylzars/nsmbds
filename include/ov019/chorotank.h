#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"
#include "main/second_startup_screen.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "main/code_020a0edc.h"

struct ProcessKindRecord;

#define CHOROTANK_BODY_STATE_READY 0
#define CHOROTANK_BODY_STATE_UNTIL_ACTIVATED 1
#define CHOROTANK_BODY_STATE_FLIP_SIDE 2
#define CHOROTANK_BODY_STATE_FIRE 3
#define CHOROTANK_BODY_STATE_SWEEP_FIRE 4
#define CHOROTANK_BODY_STATE_REQUEST_NEXT 5
#define CHOROTANK_BODY_STATE_ACTIVATE 6
#define CHOROTANK_BODY_STATE_FALL_AWAY 7

class Bombhei;

class Chorotank;

typedef void (Chorotank::*ChorotankVoidNoArgFn)();
typedef void (Chorotank::*ChorotankIndexFn)(s32);
typedef void (*ChorotankSideContactFn)(Chorotank *, SlotPlayer *);

struct ScrollLimitTracker {
    ScrollLimitTracker();
    void UpdateSpeed();
    void Resume();
    void Halt();
    void SetMaxSpeedAndSpeedPerCall(s32 maxSpeed, s32 speedPerCall);
    void SetTargetOffsetX(s32 targetOffsetX);
    void Reset(ReactiveObject *owner, s32 targetOffsetX, s32 speedX, s32 maxSpeed, s32 speedPerCall, s8 limitIndex);
    BOOL Update();

    /* 00 */ ReactiveObject *mOwner;
    /* 04 */ s32 mLimitX;
    /* 08 */ s32 mTargetX;
    /* 0c */ s32 mTargetOffsetX;
    /* 10 */ s32 mSpeedX;
    /* 14 */ s32 mMaxSpeed;
    /* 18 */ s32 mSpeedPerCall;
    /* 1c */ s8 mLimitIndex;
    /* 1d */ u8 mReachedTarget;
    /* 1e */ u8 mFrozen;
    /* 1f */ u8 pad_1f;
};

struct ChorotankTireOffset {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mZ;
};

class SlotPlayer;
class Collider;

class Chorotank : public ReactiveObject {
public:
    Chorotank();
    virtual ~Chorotank();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void NudgeUpLight();
    virtual void NudgeUpHeavy();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    virtual void StartPlayerStompJump(SlotPlayer *slotPlayer, s32 extraJumpSpeed);
    void ResetFogTable();
    void StartDefeatByGiant();
    void AddDamageAndStartHurtOrDefeat(s32 damageAdded);
    void RefreshNodeOffsetPosition();
    void RefreshNodeOffset(s32 bodyIndex);
    void UpdateChoropu();
    void AdvanceChoropuDefeatFall();
    void AdvanceChoropuHideAfterHurt();
    void AdvanceChoropuDuckAfterHurt();
    void AdvanceChoropuBlownOff();
    void AdvanceChoropuHurtSameLevel();
    void AdvanceChoropuHurtNewLevel();
    void AdvanceChoropuHideAfterContact();
    void AdvanceChoropuDuckAfterContact();
    void AdvanceChoropuThrowBomb();
    void ThrowBombhei(Bombhei *bombhei);
    void AdvanceChoropuAim();
    void AdvanceChoropuJumpLand();
    void AdvanceChoropuJumpRise();
    void AdvanceChoropuJumpStart();
    void AdvanceChoropuReady();
    void UpdateChoropuFallSpeed();
    void AdvanceBodyStates();
    void AdvanceBodyFallAway(s32 bodyIndex);
    void AdvanceBodyActivate(s32 bodyIndex);
    void AdvanceBodyRequestNext(s32 bodyIndex);
    void AdvanceBodySweepFire(s32 bodyIndex);
    void AdvanceBodyFire(s32 bodyIndex);
    void KeepBodyTrailEmitters(s32 bodyIndex);
    void KeepBodyShotEmitters(s32 bodyIndex);
    void CreateBodyShotEmitters(s32 bodyIndex);
    void AdvanceBodyFlipSide(s32 bodyIndex);
    void AdvanceBodyUntilActivated(s32 bodyIndex);
    void AdvanceBodyReady(s32 bodyIndex);

    void AdvanceDefeatFinish();
    void AdvanceDefeatFog();
    void AdvanceStopSweep();
    void AdvanceSweepAcross();
    void AdvanceStopForSweep();
    void AdvanceAttack();
    void AdvanceIntroDrive();
    void AdvanceUntilFlag();
    void SetBodyState(s32 bodyIndex, s32 newState);
    void UpdateTires();
    void AdvanceCurrentFunc();
    void SetCurrentFunc(ChorotankVoidNoArgFn newFunc);
    void SetChoropuCurrentFunc(ChorotankVoidNoArgFn newFunc);
    ChorotankVoidNoArgFn GetUntilFlagFromTryInitOnCreate();
    ChorotankVoidNoArgFn GetChoropuDuckAfterContactFromChoropuAim();
    ChorotankVoidNoArgFn GetUntilFlagFromUpdateChoropu();
    ChorotankVoidNoArgFn GetChoropuThrowBombFromChoropuAim();
    ChorotankVoidNoArgFn GetAttackFromIntroDrive();
    ChorotankVoidNoArgFn GetChoropuJumpLandFromChoropuJumpRise();
    static ChorotankIndexFn GetBodyFlipSideForBodyStateTable();
    static ChorotankIndexFn GetBodyFireForBodyStateTable();
    static ChorotankIndexFn GetBodySweepFireForBodyStateTable();
    static ChorotankIndexFn GetBodyRequestNextForBodyStateTable();
    ChorotankVoidNoArgFn GetChoropuDuckAfterHurtFromChoropuHurtNewLevel();
    ChorotankVoidNoArgFn GetSweepAcrossFromStopForSweep();
    ChorotankVoidNoArgFn GetChoropuReadyFromTryInitOnCreate();
    ChorotankVoidNoArgFn GetChoropuJumpRiseFromChoropuJumpStart();
    ChorotankVoidNoArgFn GetChoropuDuckAfterHurtFromChoropuHurtSameLevel();
    ChorotankVoidNoArgFn GetAttackFromStopSweep();
    static ChorotankIndexFn GetBodyActivateForBodyStateTable();
    ChorotankVoidNoArgFn GetStopForSweepFromStopSweep();
    ChorotankVoidNoArgFn GetDefeatFogFromAddDamageAndStartHurtOrDefeat();
    ChorotankVoidNoArgFn GetDefeatFinishFromStartDefeatByGiant();
    ChorotankVoidNoArgFn GetChoropuHideAfterHurtFromChoropuDuckAfterHurt();
    ChorotankVoidNoArgFn GetChoropuReadyFromChoropuHideAfterHurt();
    ChorotankVoidNoArgFn GetChoropuDefeatFallFromAddDamageAndStartHurtOrDefeat();
    ChorotankVoidNoArgFn GetUntilFlagFromChoropuReady();
    ChorotankVoidNoArgFn GetStopSweepFromSweepAcross();
    ChorotankVoidNoArgFn GetIntroDriveFromUntilFlag();
    static ChorotankIndexFn GetBodyFallAwayForBodyStateTable();
    static ChorotankIndexFn GetBodyUntilActivatedForBodyStateTable();
    ChorotankVoidNoArgFn GetChoropuHideAfterContactFromChoropuDuckAfterContact();
    ChorotankVoidNoArgFn GetChoropuAimFromChoropuJumpLand();
    ChorotankVoidNoArgFn GetChoropuAimFromChoropuThrowBomb();
    ChorotankVoidNoArgFn GetSweepAcrossFromBodyReady();
    ChorotankVoidNoArgFn GetStopForSweepFromAttack();
    ChorotankVoidNoArgFn GetChoropuBlownOffFromStartDefeatByGiant();
    ChorotankVoidNoArgFn GetChoropuDuckAfterContactFromChoropuJumpLand();
    static ChorotankIndexFn GetBodyReadyForBodyStateTable();
    ChorotankVoidNoArgFn GetChoropuHurtNewLevelFromAddDamageAndStartHurtOrDefeat();
    ChorotankVoidNoArgFn GetChoropuDuckAfterContactFromChoropuThrowBomb();
    ChorotankVoidNoArgFn GetChoropuReadyFromChoropuHideAfterContact();
    ChorotankVoidNoArgFn GetSweepAcrossFromUpdateTires();
    ChorotankVoidNoArgFn GetChoropuJumpStartFromChoropuReady();
    ChorotankVoidNoArgFn GetIntroDriveFromChoropuReady();
    ChorotankVoidNoArgFn GetDefeatFinishFromDefeatFog();
    ChorotankVoidNoArgFn GetChoropuHurtSameLevelFromAddDamageAndStartHurtOrDefeat();

    /* 3f4 */ ScrollLimitTracker mScrollLimitTracker;
    /* 414 */ ModelRender mTireModel;
    /* 4a4 */ ModelRenderAnimation mBodyModels[3];
    /* 69c */ ModelRenderAnimation mChoropuModel;
    /* 744 */ ChorotankVoidNoArgFn mCurrentFunc;
    /* 74c */ ChorotankVoidNoArgFn mChoropuCurrentFunc;
    /* 754 */ ChorotankVoidNoArgFn mChoropuPrevFunc;
    /* 75c */ ChorotankVoidNoArgFn mPrevFunc;
    /* 764 */ Bounds mTireCollider;
    /* 7d0 */ BoundsRecord mTireBounds;
    /* 7ec */ s32 mCarriedBombheiId;
    /* 7f0 */ PlaneVector mTireHalfSize;
    /* 7fc */ Vector mTirePos;
    /* 80c */ Vector mChoropuPos;
    /* 81c */ Vector mChoropuVelocity;
    /* 82c */ Vector mChoropuMinVelocity;
    /* 83c */ Vector mNodeOffsetPos;
    /* 84c */ Rotation mChoropuRotation;
    /* 858 */ Vector mTireVelocity;
    /* 868 */ s32 mChoropuGravity;
    /* 86c */ s32 mCreationPosY;
    /* 870 */ s32 mDamage;
    /* 874 */ s32 mPlayerOffsetX;
    /* 878 */ u32 mRightwardEmitterEntries[4];
    /* 888 */ u32 mLeftwardEmitterEntries[4];
    /* 898 */ u32 mFirstDefeatEmitterEntry;
    /* 89c */ u32 mSecondDefeatEmitterEntry;
    /* 8a0 */ u16 mTireOffsetAngle;
    /* 8a2 */ u16 mSweepTimer;
    /* 8a4 */ s16 mChoropuSpinSpeed;
    /* 8a6 */ u16 mBombThrowTimer;
    /* 8a8 */ u8 mAttackCounter;
    /* 8a9 */ u8 mPlayerFar;
    /* 8aa */ u8 mFireNext;
    /* 8ab */ u8 mDriveSoundOn;
    /* 8ac */ u8 mIntroTimer;
    /* 8ad */ u8 mIntroStep;
    /* 8ae */ u8 mIntroStartTimer;
    /* 8af */ u8 pad_8af;
    /* 8b0 */ s8 mCurrentFuncStep;
    /* 8b1 */ s8 mChoropuCurrentFuncStep;
    /* 8b2 */ u8 mLastBodyIndex;
    /* 8b3 */ u8 mActivateNextBody;
    /* 8b4 */ u8 mPlayerOnTop;
    /* 8b5 */ u8 mPendingActivations;
    /* 8b6 */ u8 mPlayerOnTopFrames;
    /* 8b7 */ u8 mPlayerOnTopTooLong;
    /* 8b8 */ u8 mStopTimer;
    /* 8b9 */ u8 mBodyActivating;
    /* 8ba */ u8 mReadyBodyBits;
    /* 8bb */ u8 mChoropuFacing;
    /* 8bc */ u8 mChoropuFacingTimer;
    /* 8bd */ u8 mHurtTimer;
    /* 8be */ u8 mDefeatActive;
    /* 8bf */ u8 mDefeatFogRunning;
    /* 8c0 */ u8 mSweepShotTimer;
    /* 8c1 */ u8 mDefeatedByGiant;
    /* 8c2 */ u8 mDefeatEndTimer;
    /* 8c3 */ u8 mFogState;
    /* 8c4 */ u8 mFogStartTimer;
    /* 8c5 */ u8 mFogPulseTimer;
    /* 8c6 */ u8 mFogPulseStarted;
    /* 8c7 */ u8 mFogPulseCount;
    /* 8c8 */ u8 mFogTableByte;
    /* 8c9 */ u8 pad_8c9[3];
    /* 8cc */ u32 mFogTable[8];
    /* 8ec */ u32 mFirstRightShotEmitterEntries[3];
    /* 8f8 */ u32 mSecondRightShotEmitterEntries[3];
    /* 904 */ u32 mRightTrailEmitterEntries[3];
    /* 910 */ u32 mFirstLeftShotEmitterEntries[3];
    /* 91c */ u32 mSecondLeftShotEmitterEntries[3];
    /* 928 */ u32 mLeftTrailEmitterEntries[3];
    /* 934 */ u8 mShotEmitterTimers[3];
    /* 937 */ u8 mTrailEmitterTimers[3];
    /* 93a */ u8 mSweepShotTimers[3];
    /* 93d */ s8 mBodyStates[3];
    /* 940 */ s8 mBodyStateSteps[3];
    /* 943 */ u8 pad_943;
    /* 944 */ s16 mBodyAngleSpeeds[3];
    /* 94a */ u8 pad_94a[3];
    /* 94d */ u8 mFireTimers[3];
    /* 950 */ u8 mBodySides[3];
    /* 953 */ u8 pad_953[0x954 - 0x953];
    /* 954 */ PlaneVector mBodyColliderHalfSizes[3];
    /* 978 */ PlaneVector mShotColliderHalfSizes[3];
    /* 99c */ Bounds mBodyColliders[3];
    /* ae0 */ Bounds mShotColliders[3];
    /* c24 */ BoundsRecord mBodyColliderBounds[3];
    /* c78 */ BoundsRecord mShotColliderBounds[3];
    /* ccc */ ChorotankTireOffset mTireOffsets[3];
    /* cf0 */ Rotation mTireRotations[3];
    /* d14 */ Vector mShotNodeOffsets[3];
    /* d44 */ Vector mBodyPos[3];
    /* d74 */ Rotation mBodyRotations[3];
    /* d98 */ Vector mBodyVelocities[3];
};

extern const s32 gChorotankMoveSpeedBySide[];
extern const s32 gChorotankScoreIndices[];
extern const s16 gChorotankChoropuAngleY[];
extern const s32 gChorotankChoropuVelocityX[];
extern const s32 gChorotankChoropuFacingOffsetX[];
extern const u16 gChorotankFuseTimers[];
extern const s32 gChorotankChoropuOffsetsY[];
extern const s32 gChorotankShotNodeOffsetsX[];
extern const Vec3 gChorotankNodeOffset;

class Process;

extern ChorotankIndexFn gChorotankBodyStateFuncs[];
extern const ColliderParams gChorotankColliderParams;
extern ChorotankSideContactFn gChorotankBodySideContactFuncs[];
extern ChorotankSideContactFn gChorotankShotSideContactFuncs[];
extern const s16 gChorotankAngleSpeedLimits[];
extern const s16 gChorotankAngleSpeedSteps[][2];
extern const s16 gChorotankAngleSpeedsBySide[][2];
extern const s32 gChorotankSmallShotVelocityX[];
extern const s32 gChorotankBodyAnimationIndices[];
extern const s32 gChorotankActivateAnimationIndices[];
extern const s32 gChorotankBodyEmitterOffsetsX[];
extern const s32 gChorotankFireAnimationIndices[];
extern const s32 gChorotankChoropuVelocitiesY[];
extern const s32 gChorotankFallVelocitiesX[];
extern const s32 gChorotankFallVelocitiesY[];
extern const s32 gChorotankGiantFallVelocitiesX[];
extern const s32 gChorotankGiantFallVelocitiesY[];
extern const s32 gChorotankFallSpinStepsX[];
extern const s32 gChorotankFallSpinStepsZ[];
extern const s32 gChorotankBodyOffsetsY[];
extern const s32 gChorotankBodyColliderHalfSizes[];
extern const s32 gChorotankShotColliderHalfSizes[];

void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue);
class Process;

extern const s16 gChorotankBodyYawStepsBySide[][2];

extern const ChorotankTireOffset gChorotankTireOffsets[];
extern const TileBoundsRecord gChorotankTileBounds;

extern const u8 gChorotankAllReadyBits[];
extern const s32 gChorotankVelocityXBySide[];

BOOL LoadKoopaKeyNsbmd();
BOOL LoadKillerNsbmd();
BOOL LoadBombheiFiles();

extern const s32 gChorotankScrollOffsetsX[];

void ResolveFirstShotColliderContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
void ResolveFirstBodyContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
void ResolveTireContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
void ExplodeBombheiOnContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
void ResolveBodyTopContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
void WriteTireNodeOffsetsAndRotations(NNSG3dRS *nodeCallbackState);
void ConcatJointRotation(NNSG3dJntAnmResult *jointResult, Rotation *rotation);
void SetJointTranslation(NNSG3dJntAnmResult *jointResult, ChorotankTireOffset *tireOffset);
Process *CreateChorotank();
void ResolveThirdShotColliderContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
void ResolveSecondShotColliderContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
void ResolveThirdBodyContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
void ResolveSecondBodyContact(Chorotank *chorotank, SlotPlayer *slotPlayer);
BOOL LoadChorotankFiles(void);

extern ProcessKindRecord gChorotankRecord;
