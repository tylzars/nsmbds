#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "ov000/unk_types.h"

class KeronpaCreator;
typedef BOOL (KeronpaCreator::*KeronpaCreatorFn)(s32);

// KeronpaCreator: creates kind 0x6c (Keronpa) at the right edge of the view while the slot object is in its rect.
class KeronpaCreator : public ReactiveObject {
public:
    virtual ~KeronpaCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect(s32 funcArgument);
    s32 CreateChildAtRightEdge(ReactiveObject *slotObject);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(KeronpaCreatorFn newFunc, s32 funcArgument);

    /* 3f4 */ KeronpaCreatorFn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ s8 mCurrentFuncStep;
    /* 403 */ u8 mRectId;
};

class Keronpa;
typedef BOOL (Keronpa::*KeronpaFn)(s32);

class Collider;

// Keronpa: the stem of the file /enemy/keronpa.nsbca this object loads.
class Keronpa : public ReactiveObject {
public:
    virtual ~Keronpa() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    BOOL AdvanceFall(s32 funcArgument);
    BOOL AdvanceBurst(s32 funcArgument);
    BOOL AdvanceShootSegment(s32 funcArgument);
    BOOL AdvanceChase(s32 funcArgument);
    void UpdateChaseVelocity();
    u16 RefreshAimAngle();
    void WriteOffsetToNearestPlayer(PlaneVector *offset);
    void InitTrail();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(KeronpaFn newFunc, s32 funcArgument);
    const KeronpaFn &GetAdvanceFallFromReactToEnemyContact();
    const KeronpaFn &GetAdvanceChaseFromDrawObject();
    const KeronpaFn &GetAdvanceBurstFromAdvanceChase();
    const KeronpaFn &GetAdvanceFallFromReactToStomp();
    const KeronpaFn &GetAdvanceChaseFromTryInitOnCreate();
    const KeronpaFn &GetAdvanceBurstFromDrawObject();
    const KeronpaFn &GetAdvanceFallFromReactToPlayerAttack();
    const KeronpaFn &GetAdvanceShootSegmentFromDrawObject();
    const KeronpaFn &GetAdvanceChaseFromAdvanceShootSegment();
    const KeronpaFn &GetAdvanceFallFromReactToMovingPlayer();
    const KeronpaFn &GetAdvanceFallFromReactToPowerThreeContact();
    const KeronpaFn &GetAdvanceFallFromReactToProjectile();
    const KeronpaFn &GetAdvanceFallFromReactToBlueShellSlide();
    const KeronpaFn &GetAdvanceBurstFromResolveContactWithPlayer();
    const KeronpaFn &GetAdvanceShootSegmentFromAdvanceChase();

    /* 3f4 */ ModelRenderAnimation mKeronpaNsbmdAndNsbca;
    /* 49c */ ModelRender mKeronpaBodyNsbmd;
    /* 52c */ AnimationHolderBase mKeronpaBodyNsbtp;
    /* 544 */ u8 pad_544[8];
    /* 54c */ PlaneVector mTrail[64];
    /* 84c */ KeronpaFn mCurrentFunc;
    /* 854 */ u16 mAimAngle;
    /* 856 */ s8 mCurrentFuncStep;
    /* 857 */ u8 mSegmentsRemaining;
    /* 858 */ u8 mTrailIndex;
    /* 859 */ u8 mSegmentSpacing;
    /* 85a */ u8 mTimer;
    /* 85b */ u8 mBodyPatternFrames;
};

class Collider;

class KeronpaBody : public ReactiveObject {
public:
    virtual ~KeronpaBody() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    void CreateEmittersThenRequestEnd();
    void SetVelocityFactorsFromAngle(s32 angle);

    /* 3f4 */ ModelRender mKeronpaBodyNsbmd;
    /* 484 */ AnimationHolderBase mKeronpaBodyNsbtp;
    /* 49c */ u8 pad_49c[8];
    /* 4a4 */ s32 mSpeedScale;
    /* 4a8 */ s16 mVelocityFactorX;
    /* 4aa */ s16 mVelocityFactorY;
    /* 4ac */ u8 mNsbtpFrames;
    /* 4ad */ u8 pad_4ad[3];
};

extern const ColliderParams gKeronpaColliderParams;
extern const ColliderParams gKeronpaBodyColliderParams;
