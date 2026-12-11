#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "autoload_2/code_0204d23c.h"
#include "main/file_slot.h"

class Hojiro;
class HojiroCreator;

typedef BOOL (Hojiro::*Unk021799c0Fn)();
typedef BOOL (HojiroCreator::*HojiroCreatorFn)();

class Collider;

class Hojiro : public AnimatedModelObject {
public:
    Hojiro() {}
    virtual ~Hojiro() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    void PlaceLeftOfViewByPlayerHeight();
    BOOL AdvanceStopThenAccelerate();
    BOOL AdvanceMoveBackAndForth();
    void ReduceAnimationSpeed(s32 speedReduction);
    BOOL AdvanceVelocityAndTryReverse();
    void UpdateCollidersFromAngleZ();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    void StartDefeatedFlight();
    void RemoveSecondColliderIfAny();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021799c0Fn *newFuncEntry);

    /* 4bc */ Collider mSecondCollider;
    /* 56c */ s32 mColliderOffsetHorizontal;
    /* 570 */ s32 mColliderOffsetVertical;
    /* 574 */ s32 mColliderSizeHorizontal;
    /* 578 */ s32 mColliderSizeVertical;
    /* 57c */ s32 mSecondColliderOffsetHorizontal;
    /* 580 */ s32 mSecondColliderOffsetVertical;
    /* 584 */ s32 mSecondColliderSizeHorizontal;
    /* 588 */ s32 mSecondColliderSizeVertical;
    /* 58c */ Unk021799c0Fn *mCurrentFuncEntry;
    /* 590 */ s32 mStartPosX;
    /* 594 */ s32 mCenterOffsetHorizontalFactor;
    /* 598 */ s32 mCenterOffsetVertical;
    /* 59c */ s32 mAnimationSpeed;
    /* 5a0 */ u32 mTiltAngleZ;
    /* 5a4 */ s32 mKind;
    /* 5a8 */ s32 mSizeKind;
    /* 5ac */ s32 mMoveKind;
    /* 5b0 */ u16 mIsAngleZDecreasing;
    /* 5b2 */ u16 mUnk_5b2;
    /* 5b4 */ u16 mTiltDelayTimer;
    /* 5b6 */ u16 mStep;
    /* 5b8 */ u16 mStopTimer;
    /* 5ba */ u8 mIsTilting;
    /* 5bb */ u8 pad_5bb;
    /* 5bc */ u8 mIsReversingFacing;
    /* 5bd */ u8 mMoveDirection;
    /* 5be */ s8 mCurrentFuncStep;
    /* 5bf */ u8 pad_5bf;
};

class HojiroCreator : public ReactiveObject {
public:
    HojiroCreator() {}
    virtual ~HojiroCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateWhileInRect();
    void CreateChildPairWhenTimerEnds(SlotPlayer *player, s32 slotIndex);
    Process *CreateChildPairAtRightEdge(SlotPlayer *player);
    void CreateNextRemainingChild();
    BOOL IsInsideRect(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(HojiroCreatorFn *newFuncEntry);

    /* 3f4 */ Vector mUnk_3f4;
    /* 404 */ HojiroCreatorFn *mCurrentFuncEntry;
    /* 408 */ u8 pad_408[8];
    /* 410 */ s32 mUnk_410;
    /* 414 */ s32 mUnk_414;
    /* 418 */ u16 mFirstCreateTimer;
    /* 41a */ u16 mSecondCreateTimer;
    /* 41c */ u16 mCreateCount;
    /* 41e */ u8 mPickedRow;
    /* 41f */ u8 mCreateRemaining;
    /* 420 */ u8 mUnk_420;
    /* 421 */ u8 mUnk_421;
    /* 422 */ u8 mCreatePerSlot;
    /* 423 */ u8 mRectId;
    /* 424 */ u8 pad_424[2];
    /* 426 */ s8 mCurrentFuncStep;
    /* 427 */ u8 pad_427;
};

extern Unk021799c0Fn gMoveBackAndForthFuncEntry;
extern Unk021799c0Fn gStopThenAccelerateFuncEntry;
extern HojiroCreatorFn gHojiroCreatorInRectFuncEntry;

extern const s16 gAngleYPerCallByFacing[2];
extern const s16 gAngleYLimitByFacing[2];
extern const s16 gAngleZPerCallByMoveKind[4];
extern const s16 gAngleZLimitByMoveKind[4];
extern const s32 gHojiroSpeedPerCallByMoveKind[2];
extern const s32 gHojiroAngleCapVelocityXKind1ByFacing[2];
extern const s32 gAccelerateStartVelocityXKind1[2];
extern const s32 gAccelerateStartVelocityXKind0[2];
extern const s32 gAccelerateStartVelocityXOtherKind[2];
extern const s32 gInitialVelocityXByFacing[2];
extern const s32 gHojiroStartVelocityXKind1ByFacing[2];
extern const s32 gHojiroStartVelocityXKind2ByFacing[2];
extern const s32 gHojiroStartVelocityXKind0ByFacing[2];
extern const s32 gDefeatedVelocityXByOppositeFacing[2];
extern const s32 gAccelerateSpeedPerCallByKind[2];
extern const s32 gReverseMoveParams[4];
extern const ColliderParams gHojiroLargeColliderParams;
extern const ColliderParams gHojiroSmallColliderParams;
extern const s32 gSecondChildOffsetYByRow[3];
extern const s32 gRemainingOffsetYByIndex[3];
extern const s32 gRemainingOffsetXByIndex[3];
extern const s32 gChildStartYByRow[3];
extern const u16 gCreateTimerValues[8];
