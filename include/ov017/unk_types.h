#pragma once

#include "types.h"
#include "main/file_slot.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "autoload_2/process_create_delete.h"

class Togezo;
class ThunderJugem;
class ThunderJugemLightning;

typedef BOOL (ThunderJugemLightning::*ThunderJugemLightningFn)(s32);

class ThunderJugemLightning : public ReactiveObject {
public:
    virtual ~ThunderJugemLightning() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    static void RecordContactByIndex(Collider *ownCollider, Collider *otherCollider);
    BOOL AdvanceStrike(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(ThunderJugemLightningFn newFunc, s32 funcArgument);
    void SetOwner(ThunderJugem *owner);

    /* 3f4 */ ThunderJugemLightningFn mCurrentFunc;
    /* 3fc */ ThunderJugem *mOwner;
    /* 400 */ Vector mContactPositions[2];
    /* 420 */ s32 mColliderOffsetX;
    /* 424 */ s32 mColliderOffsetY;
    /* 428 */ s32 mColliderHalfWidth;
    /* 42c */ s32 mColliderHalfHeight;
    /* 430 */ s32 mBarHalfHeight;
    /* 434 */ s32 mBarOffsetBelow;
    /* 438 */ s32 mFirstLightningEmitterEntry;
    /* 43c */ s32 mSecondLightningEmitterEntry;
    /* 440 */ s32 mThirdLightningEmitterEntry;
    /* 444 */ s32 mFirstImpactEmitterEntry;
    /* 448 */ s32 mSecondImpactEmitterEntry;
    /* 44c */ s32 mThirdImpactEmitterEntry;
    /* 450 */ u16 mEndTimer;
    /* 452 */ u16 mImpactEmitterTimer;
    /* 454 */ u16 mStrikeTimer;
    /* 456 */ u16 mGrowTimer;
    /* 458 */ u16 mShrinking;
    /* 45a */ u8 mStrikeTimeout;
    /* 45b */ u8 mEnding;
    /* 45c */ u8 mActiveTimer;
    /* 45d */ s8 mCurrentFuncStep;
    /* 45e */ u8 mContactedSlots[2];
};

class ThunderJugem;
struct Collider;

typedef BOOL (ThunderJugem::*ThunderJugemFn)();

#define THUNDER_JUGEM_FOG_STATE_PULSE_START 1
#define THUNDER_JUGEM_FOG_STATE_PULSE 2
#define THUNDER_JUGEM_FOG_STATE_RAMP 3
#define THUNDER_JUGEM_FOG_STATE_HOLD_AFTER_RAMP 4
class ThunderJugem : public AnimatedModelObject {
public:
    virtual ~ThunderJugem() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void RefreshNodePositionsAfterDraw();
    BOOL AdvanceDefeat();
    void WriteDefeatTiles();
    BOOL AdvanceSpinToHomeHeight();
    BOOL AdvanceSquash();
    BOOL AdvanceKnockBackSpin();
    BOOL AdvanceHurtAfterStomp();
    BOOL AdvanceFlyAndCreateLightning();
    void RefreshEdgeAndClearContact();
    void CreateEmitterAtBoundsCenter();
    BOOL AdvanceCreateAndThrow();
    void SetThrownVelocity(Togezo *togezo);
    BOOL AdvanceFlyThenThrow();
    BOOL AdvanceFlipFacing();
    BOOL AdvanceCircleAndSwoop();
    void StartSwoop();
    BOOL AdvanceIntroEnd();
    BOOL AdvanceIntroLightning();
    BOOL AdvanceIntroGrow();
    BOOL AdvanceUntilFlag();
    void AdvanceCirclePosition();
    void AdvanceSwoop();
    void AdvanceSidewaysFlight(s32 flightMode);
    s32 AddSlotOffsetAndWrap(s32 pointX, s32 slotIndex);
    BOOL IsRightOfBoundsCenter(s32 pointX, s32 slotIndex);
    void StartNextAttack();
    void StopStrikeEmitters();
    void KeepStrikeEmitters();
    void StopChargeEmitters();
    void KeepChargeEmitters();
    void KeepFlightEmitter();
    BOOL IsOutsideViewBox(s32 halfWidthIndex);
    void AdvanceFogTable();
    BOOL GetDamageLevel();
    void UpdateFlash();
    void AdvanceCurrentFuncOrDefault();
    void SetCurrentFuncOnly(ThunderJugemFn *newFuncEntry);
    BOOL SetCurrentFunc(ThunderJugemFn *newFuncEntry);
    static ThunderJugemFn HandlerForGroup1(s32 use);
    static ThunderJugemFn AdvanceCreateAndThrowFunc();
    static ThunderJugemFn HandlerForGroup2(s32 use);
    static ThunderJugemFn AdvanceFlyThenThrowFunc();
    static ThunderJugemFn HandlerForGroup3(s32 use);
    static ThunderJugemFn AdvanceDefeatFunc();
    static ThunderJugemFn HandlerForGroup4(s32 use);
    static ThunderJugemFn AdvanceUntilFlagFunc();
    static ThunderJugemFn AdvanceSpinToHomeHeightFunc();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToRecordedContact();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *reactiveObject);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL StartHurtOrDefeat();

    /* 4bc */ ThunderJugemFn *mCurrentFuncEntry;
    /* 4c0 */ ThunderJugemFn *mSavedFuncEntry;
    /* 4c4 */ s32 mCarriedObjectId;
    /* 4c8 */ Vector mThrowNodePos;
    /* 4d8 */ Vector mCarryNodePos;
    /* 4e8 */ Vector mCircleCenter;
    /* 4f8 */ s32 mGroundContactHeight;
    /* 4fc */ s32 mHomeHeight;
    /* 500 */ s32 mSwoopSpeedPerCall;
    /* 504 */ s32 mDefeatStartHeight;
    /* 508 */ s32 mIntroSwayAmplitude;
    /* 50c */ s32 mIntroSwayCenter;
    /* 510 */ s32 mKnockBackSpinPerCall;
    /* 514 */ s32 mFlightEmitterEntry;
    /* 518 */ s32 mFirstChargeEmitterEntry;
    /* 51c */ s32 mSecondChargeEmitterEntry;
    /* 520 */ s32 mFirstStrikeEmitterEntry;
    /* 524 */ s32 mSecondStrikeEmitterEntry;
    /* 528 */ s32 mFirstDefeatEmitterEntry;
    /* 52c */ s32 mSecondDefeatEmitterEntry;
    /* 530 */ s32 mUnk_530;
    /* 534 */ s32 mUnk_534;
    /* 538 */ u32 mAngleProgress;
    /* 53c */ u32 mSpinProgress;
    /* 540 */ u16 mSpinPerCall;
    /* 542 */ u16 mChargeEmitterTimer;
    /* 544 */ u16 mStrikeEmitterTimer;
    /* 546 */ u16 mGroundCheckTimer;
    /* 548 */ u16 mDamage;
    /* 54a */ u16 mUnk_54a;
    /* 54c */ u16 mGroundContactCount;
    /* 54e */ u16 mSquashHoldTimer;
    /* 550 */ u16 mAttackTableIndex;
    /* 552 */ u16 mLightningCount;
    /* 554 */ u16 mThrowTimer;
    /* 556 */ u16 mHurtTimer;
    /* 558 */ u16 mDefeatStep;
    /* 55a */ u16 mFlashToggle;
    /* 55c */ u16 mFlashIntervalTimer;
    /* 55e */ u16 mFlashRemaining;
    /* 560 */ u16 mThrowCount;
    /* 562 */ u16 mDefeatTimer;
    /* 564 */ u16 mUnk_564;
    /* 566 */ u16 mUnk_566;
    /* 568 */ u16 mSwoopStarted;
    /* 56a */ u16 mSwoopKind;
    /* 56c */ u16 mChargeTimer;
    /* 56e */ u16 mAtBoundsEdge;
    /* 570 */ u16 mColliderEnableTimer;
    /* 572 */ u16 mUnk_572;
    /* 574 */ u16 mLightningContact;
    /* 576 */ u16 mKnockBackTimer;
    /* 578 */ u16 mSavedRotation;
    /* 57a */ s16 mCircleAngle;
    /* 57c */ u8 mSubStep;
    /* 57d */ u8 mGiantContactResult;
    /* 57e */ u8 mGroundPoundCount;
    /* 57f */ u8 mStompCount;
    /* 580 */ u8 mEdgeZoomActive;
    /* 581 */ u8 mSlotIndex;
    /* 582 */ u8 mStomperSlot;
    /* 583 */ u8 mUnk_583;
    /* 584 */ s8 mCurrentFuncStep;
    /* 585 */ u8 pad_585[0x588 - 0x585];
    /* 588 */ s32 mFogTable[8];
    /* 5a8 */ u8 mFogDirection;
    /* 5a9 */ u8 mUnk_5a9;
    /* 5aa */ u8 mFogPulseTimer;
    /* 5ab */ u8 mUnk_5ab;
    /* 5ac */ u8 mFogPulseCount;
    /* 5ad */ u8 mFogTableByte;
    /* 5ae */ u8 mFogState;
};

ThunderJugemLightning *CreateThunderJugemLightningObject(Vector *position);

extern ThunderJugemFn gThunderJugemDefaultFuncEntry;
extern ThunderJugemFn gCircleAndSwoopFuncEntry;
extern ThunderJugemFn gDefeatFuncEntry;
extern ThunderJugemFn gSpinToHomeHeightFuncEntry;
extern const TileBoundsRecord gThunderJugemTopBounds;
extern const TileBoundsRecord gThunderJugemSideBounds;
extern const ColliderParams gThunderJugemColliderParams;
extern const ColliderParams gThunderJugemLightningColliderParams;
extern const u8 gDefeatBounceVolumeByCount[4];
extern const s16 gAngleYBySide[2];
extern const s32 gDefeatVelocityXByIndex[2];
extern const s32 gSpinTargetVelocityXByFacing[2];
extern const s32 gTargetVelocityXByRightOfCenter[2];

extern s32 gLightningContactSoundIdBySlot[2];
