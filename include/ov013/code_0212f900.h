#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "ov000/code_020a6c28.h"
#include "ov013/code_02130e58.h"

class Collider;
class KoopaNew;

typedef BOOL (KoopaNew::*KoopaNewBoolNoArgFn)();

struct Unk0212f900A {
    union {
        KoopaNewBoolNoArgFn mFunc;
        struct {
            /* 00 */ s32 mUnk_00;
            /* 04 */ s32 mUnk_04;
        };
    };
};

struct BoundEdgeOffsetTable {
    /* 00 */ s32 mOffsets[2][2];
};

class UnkStruct_0212fae0 {
public:
    UnkStruct_0212fae0();
    ~UnkStruct_0212fae0();
    void Draw(ModelRender *modelList);
    void AdvanceAtPos(Vector *pos);
    void ResetAtPos(Vector *pos, s32 pieceIndex);

    /* 00 */ s8 mPieceIndex;
    /* 04 */ Rotation mRotation;
    /* 10 */ s16 mRotationPerCall;
    /* 14 */ Vector mPos;
};

class Collider;

typedef void (KoopaNew::*KoopaNewSlotPlayerFn)(SlotPlayer *);
typedef s32 (KoopaNew::*KoopaNewIntNoArgFn)();

#define KOOPA_NEW_JUMP_CYCLE_STEP_POSITIVE_VELOCITY_UNTIL_CRY 2
#define KOOPA_NEW_JUMP_CYCLE_STEP_POSITIVE_VELOCITY_UNTIL_SECOND_LIMIT 3
#define KOOPA_NEW_JUMP_CYCLE_STEP_TIMER_THEN_NEGATIVE_VELOCITY 4
#define KOOPA_NEW_JUMP_CYCLE_STEP_NEGATIVE_VELOCITY_UNTIL_LIMIT 5

class KoopaNew : public ReactiveObject {
public:
    KoopaNew();
    virtual ~KoopaNew();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual void AdvanceVisualsAfterMove();
    virtual void ReactToProjectile();
    virtual void ReactToBlueShellSlide();
    virtual BOOL TryClaimContactFromPlayer(Collider *collider, Collider *otherCollider);
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *otherObject);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    void GetEmitterParticlePositions(Vector *positions, u32 handle, u32 maxCount);
    s32 GetMaxBoundEdgePosX();
    s32 GetMinBoundEdgePosX();
    void StartCarryAnimation();
    void StartFallAnimation();
    void StartRecoilAnimation();
    void StartIntroAnimation();
    void StartFinishAnimation();
    void StartJumpCyclesAnimation();
    void StartDefeatAnimation();
    void StartDefeatOnFlagAnimation();
    void StartLandingAnimation();
    void StartJumpAnimation();
    void StartReduceSpeedAnimation();
    void StartAccelerateToBoundAnimation();
    void StartRotateAndAccelerateAnimation();
    void StartObjectThenImpactAnimation();
    void StartThrowsAnimation();
    void StartCreateObjectNearHeadAnimation();
    void StartMoveAnimationReversed();
    void StartMoveAnimation();
    void StartRotateThenMoveToEdgeAnimation();
    void StartPauseAnimation();
    void DrawPieces();
    void ResetPieces(Vector *pos, const s8 *pieceIndices, s32 pieceCount);
    void DrawThirdKind();
    void DrawSecondKind();
    void DrawSecondModel();
    void DrawFirstKind();
    BOOL EaseHeadAngleToSlightTilt();
    void SetFourthBodyBoxLarge();
    void SetFourthBodyBoxSmall();
    void SetThirdBodyBoxLarge();
    void SetThirdBodyBoxSmall();
    void SetSecondBodyBoxLarge();
    void SetSecondBodyBoxSmall();
    void SetHeadBoxLarge();
    void SetHeadBoxSmall();
    void SetBodyBoxLarge();
    void SetBodyBoxSmall();
    BOOL TryStartBarrage();
    void ResetJumpTimerAndAdvanceAttackTimer();
    void AdvanceAllTimers();
    BOOL AdvanceDefeatThirdKind(s32 a);
    BOOL AdvanceDefeatedIntoPieces(s32 a);
    BOOL AdvanceDefeatSecondKind(s32 a);
    void StartImpactThirdKind();
    void StartImpactSecondKind();
    void StartImpactFirstKind();
    void AdvanceStartEventsWithSound();
    void AdvanceStartEventsWithShake();
    void AdvanceMoveSoundEvents();
    void AdvanceMoveEventsWithShake();
    void StartFiveParticlesAt(Vector *pos);
    void UpdateEmittersAtSlotHeight();
    void StartEmittersAtSlotHeight();
    BOOL AdvanceSecondModelRiseAndFall(s32 a);
    BOOL AdvanceJumpCycle();
    BOOL AdvanceJumpCyclesAfterDefeat(s32 a);
    BOOL AdvanceDefeatFirstKind(s32 a);
    BOOL AdvanceDefeatOnFlag(s32 a);
    BOOL AdvanceRecoilAfterContact(s32 a);
    BOOL AdvanceRecoilAfterDamage(s32 a);
    BOOL AdvanceFinishAnimationThenBreak(s32 a);
    BOOL AdvanceFinishAnimationThenDefeat(s32 a);
    BOOL AdvanceBreakIntoPieces(s32 a);
    BOOL AdvanceCarrySlotObjectThenBreak(s32 a);
    BOOL AdvanceShrinkToBodyScale(s32 a);
    BOOL AdvanceCarryAndJumpSlotObject(s32 a);
    BOOL AdvanceReduceSpeedToStop(s32 a);
    BOOL AdvanceAccelerateToBound(s32 a);
    BOOL AdvanceRotateAndAccelerate(s32 a);
    BOOL AdvanceRotateThenMoveToEdge(s32 a);
    s32 RefreshMoveDirection();
    BOOL TryFaceAfterTimer();
    void CreateBarrageObjectAtPos(Vector *pos);
    void CreateThreeObjectsAtPos(Vector *pos);
    void CreateObjectAtPosWithFlags(Vector *pos);
    void CreateObjectAtPos(Vector *pos);
    void CreateObjectNearHead();
    void ThrowProjectile();
    BOOL AdvanceThrows(s32 a);
    BOOL AdvanceObjectThenImpact(s32 a);
    BOOL AdvanceCreateObjectNearHead(s32 a);
    void StartJump();
    BOOL AdvanceLanding(s32 a);
    BOOL AdvanceJump(s32 a);
    BOOL GetEdgeReachedThirdKind();
    s32 GetEdgeReachedSecondKind();
    BOOL GetEdgeReachedFirstKind();
    s32 GetEdgeReached();
    void StartMoveInDirection();
    BOOL AdvanceMoveToEdge(s32 a);
    BOOL AdvanceBarrage(s32 a);
    void AdvanceAttackAndJumpTimers();
    BOOL AdvanceIntroThirdKind(s32 a);
    BOOL AdvanceIntroMoveInSecondKind(s32 a);
    BOOL AdvanceIntroLandingSecondKind(s32 a);
    BOOL AdvanceIntroLandingFirstKind(s32 a);
    BOOL AdvanceFallToGround(s32 a);
    BOOL AdvanceUntilFlag();
    BOOL AdvancePauseAtEdge(s32 a);
    BOOL NopTryInterrupt();

    /* 3f4 */ ModelRenderAnimationBlend mBodyModel;
    /* 4b8 */ ModelRenderAnimation mSecondModel;
    /* 560 */ ModelRender mPieceModels[6];
    /* 8c0 */ UnkStruct_0212fae0 mPieces[8];
    /* 9e0 */ KoopaNewCurrentFn mCurrentFunc;
    /* 9e8 */ void (KoopaNew::*mDrawFunc)();
    /* 9f0 */ void (KoopaNew::*mTimerFunc)();
    /* 9f8 */ BOOL (KoopaNew::*mTryActionFunc)(s32);
    /* a00 */ void (KoopaNew::*mCreateObjectFunc)(Vector *);
    /* a08 */ BOOL (KoopaNew::*mTryInterruptFunc)();
    /* a10 */ s32 (KoopaNew::*mEdgeReachedFunc)();
    /* a18 */ KoopaNewSlotPlayerFn mContactFunc;
    /* a20 */ void (KoopaNew::*mSetBodyBoxFunc)();
    /* a28 */ void (KoopaNew::*mSetHeadBoxFunc)();
    /* a30 */ void (KoopaNew::*mSetSecondBodyBoxFunc)();
    /* a38 */ void (KoopaNew::*mSetThirdBodyBoxFunc)();
    /* a40 */ void (KoopaNew::*mSetFourthBodyBoxFunc)();
    /* a48 */ void (KoopaNew::*mMoveEventsFunc)();
    /* a50 */ void (KoopaNew::*mStartMoveEventsFunc)();
    /* a58 */ void (KoopaNew::*mImpactFunc)();
    void EaseHeadAngleByHeight();
    BOOL EaseHeadAngleToZero();
    BOOL ThrowEaseHeadAngleToZero();
    BOOL ObjectEaseHeadAngleToZero();
    void UpdateHeadAngleTowardSlotObject();
    void UpdateSecondParticlePos();
    void UpdateFirstParticlePos();
    void UpdateThrowPos();
    void UpdateHeadPos();
    void RefreshBounds();
    void InitTimersAndStartFirstFunc();
    void InitTileContact();
    void SetFacingFromSide();
    void SetupKindFuncs();
    void StartThreeParticlesAt(Vector *pos);
    void StartHeadParticles();
    void StartDefaultActionAndClearFlags();
    BOOL TrySetJumpDirection();
    BOOL TryStartActionThirdKind(s32 index);
    BOOL TryStartActionSecondKind(s32 index);
    BOOL TryStartActionFirstKind(s32 index);
    void StartThrowTimer();
    void StartJumpTimer();
    void StartAttackTimer();
    void StartBarrageShake();
    void StartIntroShake();
    void StartCarryEndShakeAndSound();
    void StartShakeAndSoundId(s32 shakeStrength, s32 soundId);
    BOOL LatchFlagAndAdvanceCurrentFunc(s32 argument);
    void StartCarrySequence(s32 argument);
    void StartDefeatSequence(s32 argument);
    void StartRandomAttack(s32 argument);
    BOOL StartMoveToEdge();
    void ToggleDirectionAndStartMoveToEdge();
    void SetupDefeat();
    void KnockBackSlotObjectBySide(SlotPlayer *slotObject);
    void PushSlotObjectBack(SlotPlayer *slotObject);
    void UpdatePulseScale();
    void DamageAndKnockBackSlotObject(SlotPlayer *slotObject);
    void DamageSlotObjectIfVulnerable(SlotPlayer *slotObject);
    void ResolveBlueShellContact(SlotPlayer *slotObject);
    void StartRecoilFromContact(SlotPlayer *slotObject);
    void StartDefeatFromContact(SlotPlayer *slotObject);
    BOOL IsStompContact(Collider *collider, s32 allowRising);
    /* a60 */ s8 mCurrentFuncStep;
    /* a61 */ u8 pad_a61[1];
    /* a62 */ s16 mMoveDirection;
    /* a64 */ s32 mHandlerParam;
    /* a68 */ s8 mKind;
    /* a69 */ s8 mScaleIndex;
    /* a6a */ s8 mEventFlags;
    /* a6b */ s8 mThrowsRemaining;
    /* a6c */ Vector mHeadPos;
    /* a7c */ Vector mThrowPos;
    /* a8c */ Vector mFirstParticlePos;
    /* a9c */ Vector mSecondParticlePos;
    /* aac */ s32 mAccelPerCall;
    /* ab0 */ s32 mSavedSlotObjectVelocityX;
    /* ab4 */ s8 mIsFlagLatched;
    /* ab5 */ s8 mEndProgress;
    /* ab6 */ u8 pad_ab6[2];
    /* ab8 */ s32 mMinBoundPosX;
    /* abc */ s32 mMaxBoundPosX;
    /* ac0 */ s8 mJumpCyclesRemaining;
    /* ac1 */ s8 mJumpCycleStep;
    /* ac2 */ u8 pad_ac2;
    /* ac3 */ s8 mIsImpactDone;
    /* ac4 */ s8 mIsEdgeZoomRequested;
    /* ac5 */ u8 pad_ac5;
    /* ac6 */ u16 mContactTimer;
    /* ac8 */ s32 mScaleFactor;
    /* acc */ SlotPlayer *mSlotObject;
    /* ad0 */ s8 mRecoilDirection;
    /* ad1 */ s8 mIsHeadAngleEnabled;
    /* ad2 */ s16 mHeadAngle;
    /* ad4 */ s8 mPendingDirection;
    /* ad5 */ s8 mHealth;
    /* ad6 */ s8 mDamageLevelsRemaining;
    /* ad7 */ s8 mIsFlashing;
    /* ad8 */ u16 mTimer;
    /* ada */ u16 mFlashTimer;
    /* adc */ s16 mFaceTimer;
    /* ade */ s16 mPulseTimer;
    /* ae0 */ s8 mAttackTimerIndex;
    /* ae1 */ u8 pad_ae1;
    /* ae2 */ s16 mAttackTimer;
    /* ae4 */ s16 mJumpTimer;
    /* ae6 */ s16 mThrowTimer;
    /* ae8 */ s8 mParticleKind;
    /* ae9 */ u8 pad_ae9[1];
    /* aea */ s16 mBarrageIndex;
    /* aec */ Collider mMainCollider;
    /* b9c */ Collider mHeadCollider;
    /* c4c */ TileContact mTileContact;
    /* d04 */ s32 mFirstEmitterHandle;
    /* d08 */ s32 mSecondEmitterHandle;
};

void SetDefeatProgress(s32 progress);
void RotateJointByHeadAngle(NNSG3dRS *callbackInfo);
void RequestEdgeZoom(s32 requestedX);
void ClearShakesWrapper();
