#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "code_02057b94.h"

class SlotPlayer;
class ThrowingBros;

typedef BOOL (ThrowingBros::*Unk021726c0Fn)();

class Collider;

class ThrowingBros : public AnimatedModelObject {
public:
    ThrowingBros() {}
    virtual ~ThrowingBros() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToStomp();
    virtual void ResolveEnemyContact(Collider *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetRenderObjectUser(void *a);
    BOOL AdvanceMoveAndThrowBoomerangs();
    void UpdateMoveAndAddPendingThrow(s32 a);
    void UpdateHaltSideways();
    BOOL AdvanceJumpAndThrowKindThree();
    BOOL AdvanceJumpAndThrowHammers();
    void AdvanceRotationToFacing();
    void AdvanceNodeAngle();
    s32 FindPendingThrow();
    s32 TakeDueThrow();
    void UpdateThrowTimers();
    void AddPendingThrow(s32 a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021726c0Fn *a);

    /* 4bc */ UnkStruct_02019948 mProjectileModel;
    /* 54c */ Unk021726c0Fn *mCurrentFuncEntry;
    /* 550 */ Vector mThrowNodePos;
    /* 560 */ Vector mProjectilePos;
    /* 570 */ Rotation mProjectileRotation;
    /* 57c */ s32 mNodeAngleAccumulated;
    /* 580 */ s16 mNodeAngle;
    /* 582 */ u16 mBackAndForthFrames;
    /* 584 */ u16 mRiseTimer;
    /* 586 */ u16 mJumpTimer;
    /* 588 */ u16 mActionFrames;
    /* 58a */ u16 mThrowHoldTimer;
    /* 58c */ u16 mPaletteIndex;
    /* 58e */ u16 mBroKind;
    /* 590 */ u16 mCycleIndex;
    /* 592 */ u16 mIsPeriodicJumping;
    /* 594 */ u16 mThrowTimers[3];
    /* 59a */ u16 mUnk_59a[3];
    /* 5a0 */ u16 mIsRotatingToFacing;
    /* 5a2 */ u16 mIsNodeAngleOverridden;
    /* 5a4 */ u16 mNodeAngleStep;
    /* 5a6 */ u16 mThrowStep;
    /* 5a8 */ u16 mThrowsRemaining;
    /* 5aa */ u8 mHandlerFrames;
    /* 5ab */ s8 mCurrentFuncStep;
};

class UnkStruct_02173c9c : public ThrowingBros {
public:
    UnkStruct_02173c9c() {}
    virtual ~UnkStruct_02173c9c() {}
};

class BoomerangBros : public ThrowingBros {
public:
    BoomerangBros() {}
    virtual ~BoomerangBros() {}
};

class UnkStruct_02173e1c;

typedef BOOL (UnkStruct_02173e1c::*Unk02173e1cFn)();

class Collider;

class UnkStruct_02173e1c : public AnimatedModelObject {
public:
    UnkStruct_02173e1c() {}
    virtual ~UnkStruct_02173e1c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPowerThreeContact();
    virtual void func_v48();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void RefreshNodePositionsAfterDraw();
    void ClearCapturedSlots();
    void CaptureSlot(s32 a);
    void AdvanceRotationToFacing();
    void CreateProjectile();
    void UpdateThrow();
    void AdvanceThrow();
    void AdvanceCurrentFuncOrDefault();
    BOOL AdvanceLandingAnimation();
    BOOL AdvanceJump();
    BOOL AdvanceAnimationThenJump();
    BOOL AdvanceThrowThenJump();
    BOOL AdvanceBackAndForth();
    BOOL SetCurrentFunc(Unk02173e1cFn *a);

    /* 4ba */ u8 pad_4ba[2];
    /* 4bc */ Collider mSecondCollider;
    /* 56c */ s32 mColliderOffsetX;
    /* 570 */ s32 mColliderOffsetY;
    /* 574 */ s32 mColliderHalfWidth;
    /* 578 */ s32 mColliderHalfHeight;
    /* 57c */ UnkStruct_02019948 mProjectileModel;
    /* 60c */ Unk02173e1cFn *mCurrentFuncEntry;
    /* 610 */ FixedTileBoundsRecord mTileBoundsRecord;
    /* 620 */ Vector mThrowNodePos;
    /* 630 */ Vector mProjectilePos;
    /* 640 */ Vector mColliderNodePos;
    /* 650 */ Vector mProjectileScale;
    /* 660 */ Rotation mProjectileRotation;
    /* 66c */ Rotation mUnk_66c;
    /* 678 */ s32 mProjectileUniformScale;
    /* 67c */ u8 pad_67c[6];
    /* 682 */ u16 mProjectileHoldTimer;
    /* 684 */ u16 mCycleIndex;
    /* 686 */ u16 mCycleTimer;
    /* 688 */ u16 mUnk_688;
    /* 68a */ u16 mIsThrowing;
    /* 68c */ u16 mIsRotatingToFacing;
    /* 68e */ u16 mCaptureTimer;
    /* 690 */ u16 mThrowStep;
    /* 692 */ u16 mJumpKind;
    /* 694 */ u16 mIsActionPending;
    /* 696 */ s8 mCapturedSlots[2];
    /* 698 */ s8 mCurrentFuncStep;
    /* 699 */ u8 pad_699[3];
};

extern u16 gAllKindsPaletteBase;
extern const s16 gProjectileAngleZByFacing[2];
extern const u16 gRiseTimerByIndex[2];
extern const s16 gProjectileAngleYByFacing[2];
extern const u16 gPaletteOffsetByIndex[4];
extern const s32 gProjectileOffsetXByFacing[2];
extern const s32 gProjectileOffsetZByFacing[2];
extern const s32 gJumpVelocityByIndex[2];
extern const TileBoundsRecord gAllKindsTopBounds;
extern const TileBoundsRecord gAllKindsSideBounds;
extern const ColliderParams gAllKindsColliderParams;
extern Unk021726c0Fn gJumpAndThrowHammersFuncEntry;
extern Unk021726c0Fn gMoveAndThrowBoomerangsFuncEntry;
extern Unk021726c0Fn gJumpAndThrowKindThreeFuncEntry;
extern Unk02173e1cFn data_ov056_0217595c;
extern Unk02173e1cFn data_ov056_02175964;
extern Unk02173e1cFn data_ov056_0217596c;
extern Unk02173e1cFn data_ov056_02175974;
extern Unk02173e1cFn data_ov056_0217597c;
extern const ColliderParams data_ov056_021752f4;
extern const ColliderParams data_ov056_02175310;
