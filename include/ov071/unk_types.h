#pragma once

#include "types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"

class Finger;

typedef BOOL (Finger::*FingerFn)(s32);

class Finger : public ReactiveObject {
public:
    Finger();
    virtual ~Finger();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceApproachAngleAndAnimation(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(FingerFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimationBlend mFingerNsbmdAndNsbca;
    /* 4b8 */ FingerFn mCurrentFunc;
    /* 4c0 */ FingerFn mPrevFunc;
    /* 4c8 */ u8 pad_4c8[8];
    /* 4d0 */ s8 mCurrentFuncStep;
    /* 4d1 */ u8 pad_4d1[3];
};

class FingerTarget;

typedef BOOL (FingerTarget::*FingerTargetFn)(s32);

class Collider;

// FingerTarget: stores its position in gFingerTargetPos and sets gFingerTargetActive, which Finger reads.
class FingerTarget : public ReactiveObject {
public:
    FingerTarget();
    virtual ~FingerTarget();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceHoldShownThenPatrol(s32 funcArgument);
    BOOL AdvancePatrolHidden(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(FingerTargetFn newFunc, s32 funcArgument);

    /* 3f4 */ Vector mUnk_3f4;
    /* 404 */ FingerTargetFn mCurrentFunc;
    /* 40c */ FingerTargetFn mPrevFunc;
    /* 414 */ s32 mLimitMin;
    /* 418 */ s32 mLimitMax;
    /* 41c */ s32 mUnk_41c;
    /* 420 */ s32 mUnk_420;
    /* 424 */ s16 mHoldTimer;
    /* 426 */ u8 pad_426[6];
    /* 42c */ u8 mUnk_42c;
    /* 42d */ u8 pad_42d[3];
};

class Kabochan;

typedef BOOL (Kabochan::*KabochanFn)(s32);

class Collider;

// Kabochan: kabocha is Japanese for a pumpkin and chan is an affectionate suffix.
class Kabochan : public ReactiveObject {
public:
    Kabochan() {}
    virtual ~Kabochan() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToStomp();
    virtual BOOL TryClaimContactFromPlayer(Collider *firstCollider, Collider *secondCollider);
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *otherObject);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceFlipFacingAndRotateYaw(s32 funcArgument);
    BOOL AdvanceMoveUntilSideContact(s32 funcArgument);
    void DecayPulseStep();
    void UpdatePulse();
    void UpdateScaleFromPulse();
    BOOL UpdatePulseAndScale();
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(KabochanFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mKabochanNsbmdAndNsbca;
    /* 49c */ AnimationHolderBase mKabochanNsbtp;
    /* 4b4 */ u8 pad_4b4[0xc];
    /* 4c0 */ KabochanFn mCurrentFunc;
    /* 4c8 */ s8 mCurrentFuncStep;
    /* 4c9 */ u8 mStompsRemaining;
    /* 4ca */ s8 mPulseTimer;
    /* 4cb */ u8 pad_4cb[1];
    /* 4cc */ s32 mPulseScale;
    /* 4d0 */ s32 mPulseStep;
    /* 4d4 */ s32 mAnimationSpeed;
};

class BalloonTeresa;

typedef BOOL (BalloonTeresa::*BalloonTeresaFn)();

class Collider;

// BalloonTeresa: teresa is the Japanese name of the Boo.
class BalloonTeresa : public AnimatedModelObject {
public:
    virtual ~BalloonTeresa() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL TryRequestEndOutOfEndBounds();
    BOOL AdvanceGrowWhileApproaching();
    BOOL AdvanceShrinkOnFlag();
    BOOL AdvanceApproachSlotObject();
    void UpdateApproachInsideRect();
    void UpdateApproachSlotObject();
    void UpdateScaleAndCollider(s32 scaleRequest);
    BOOL AdvanceTowardSlotObject();
    void UpdateGrowSound();
    void UpdateShrinkSound();
    void UpdateShrinkEmitters();
    void UpdateGrowEmitters();
    BOOL TryClampPosIntoConfineRect();
    BOOL IsObjectInConfineRect(WorldObject *object);
    BOOL TryFinishRotation();
    BOOL IsInsideViewBounds();
    void SkipApproachIfSeqVariablePositive();
    void AdvanceImageSequence();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(BalloonTeresaFn *newFuncEntry);

    /* 4bc */ AnimationHolder mBalloonTeresaNsbtp;
    /* 4e8 */ s32 mColliderOffsetHorizontal;
    /* 4ec */ s32 mColliderOffsetVertical;
    /* 4f0 */ s32 mColliderSizeHorizontal;
    /* 4f4 */ s32 mColliderSizeVertical;
    /* 4f8 */ Vector mNodeOffset;
    /* 508 */ Vector mUnk_508;
    /* 518 */ Vector mShrinkEmitterPos;
    /* 528 */ Vector mGrowEmitterPos;
    /* 538 */ Vector mUnk_538;
    /* 548 */ BalloonTeresaFn *mCurrentFuncEntry;
    /* 54c */ s32 mUnk_54c;
    /* 550 */ s32 mUniformScale;
    /* 554 */ s32 mSineOffset;
    /* 558 */ s32 mGrowSoundTimer;
    /* 55c */ u8 pad_55c[4];
    /* 560 */ s32 mKind;
    /* 564 */ s32 mUsesModel;
    /* 568 */ u32 mSpeedTableIndex;
    /* 56c */ s32 mCreationParamNibble;
    /* 570 */ s32 mIsConfinedToRect;
    /* 574 */ s32 mFirstShrinkEmitterHandle;
    /* 578 */ s32 mSecondShrinkEmitterHandle;
    /* 57c */ s32 mFirstGrowEmitterHandle;
    /* 580 */ s32 mSecondGrowEmitterHandle;
    /* 584 */ s32 mThirdGrowEmitterHandle;
    /* 588 */ s32 mFourthGrowEmitterHandle;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s16 mSineAngle;
    /* 596 */ u16 mUnk_596;
    /* 598 */ u16 mSequenceKind;
    /* 59a */ u16 mShrinkSoundTimer;
    /* 59c */ u16 mSequenceIndex;
    /* 59e */ u16 mImageIndex;
    /* 5a0 */ u16 mImageShownFrames;
    /* 5a2 */ u16 mIsRotating;
    /* 5a4 */ u16 mIsApproachSkipped;
    /* 5a6 */ u16 mRotateTimer;
    /* 5a8 */ u16 mStopTimer;
    /* 5aa */ u8 mTargetOffsetIndex;
    /* 5ab */ u8 mStopKind;
    /* 5ac */ u8 mConfineRectId;
    /* 5ad */ s8 mCurrentFuncStep;
    /* 5ae */ u8 pad_5ae[2];
};

// ModelBalloonTeresa: the BalloonTeresa of kind 0x2a; creation takes the branch that sets mUsesModel to 1.
class ModelBalloonTeresa : public BalloonTeresa {
public:
    virtual ~ModelBalloonTeresa() {}
};

extern const ColliderParams gBalloonTeresaColliderParams;
extern const s32 gTargetOffsetByIndex[];
extern const s32 gMaxSpeedVertical[];
extern const s32 gAccelPerCallHorizontal[];
extern const s32 gAccelPerCallHorizontalDiagonal[];
extern const s32 gMaxSpeedHorizontal[];
extern const s32 gMaxSpeedHorizontalDiagonal[];
extern const s32 gAccelPerCallVertical[];
extern const s16 gRotationPerCallSlow[];
extern const s16 gRotationLimitFast[];
extern const s16 gRotationPerCallFast[];
extern const s16 gRotationLimitSlow[];
extern const u16 gImageSequenceNormal[];
extern const u16 gImageSequenceRotate[];
extern const s32 gFingerTargetVelocityX[];
extern const ColliderParams gFingerTargetColliderParams;
extern const u16 gKabochanPaletteOffsetByIndex[];
extern const s16 gKabochanAngleYPerCallByFacing[];
extern const s16 gKabochanAngleYTable[];
extern const TileBoundsRecord gKabochanTopBounds;
extern const TileBoundsRecord gKabochanUndersideBounds;
extern const TileBoundsRecord gKabochanSideBounds;
extern const ColliderParams gKabochanColliderParams;
extern u16 gKabochanTexPlttBase;
extern BalloonTeresaFn gBalloonTeresaGrowFuncEntry;
extern BalloonTeresaFn gBalloonTeresaDefaultFuncEntry;
extern BalloonTeresaFn gBalloonTeresaShrinkFuncEntry;
