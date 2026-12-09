#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_020030d8.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"

class Bakubaku;

typedef BOOL (Bakubaku::*Unk02146c60Fn)();

class Collider;

// Bakubaku is a Japanese word for the sound of munching.
class Bakubaku : public AnimatedModelObject {
public:
    Bakubaku() {}
    virtual ~Bakubaku() {}
    virtual BOOL TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual void UpdateScalePulse();
    virtual s32 ReactToHazard();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    virtual void NotifyBeforeDraw();
    virtual void RefreshNodePositionsAfterDraw();
    BOOL AdvanceEatenUntilTimerEnds();
    BOOL AdvanceTowardOffsetUntilTimerEnds();
    BOOL AdvanceSuckThenBite();
    BOOL AdvanceTowardNearestUntilNear();
    void AdvanceTowardOffsetToNearest(s32 a);
    void AdvanceTowardNearestSlotObject(s32 a);
    BOOL AdvancePatrolUntilPlayerNear();
    void AdvancePatrolMovement();
    BOOL AdvanceRotateYawIfFlipped();
    BOOL AdvancePatrolDirection();
    void UpdateColliderFromNodePos();
    void UpdateSecondColliderOffset();
    BOOL IsSecondColliderInContact();
    void func_ov046_02148024();
    void func_ov046_02148064(s32 a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02146c60Fn *a);

    /* 4bc */ Collider mSecondCollider;
    /* 56c */ s32 mColliderOffsetX;
    /* 570 */ s32 mColliderOffsetY;
    /* 574 */ s32 mColliderHalfWidth;
    /* 578 */ s32 mColliderHalfHeight;
    /* 57c */ Vector mOffsetToNearest;
    /* 58c */ Vector mNodePos;
    /* 59c */ UnkStruct_020030d8 mUnk_59c[2];
    /* 5b4 */ Unk02146c60Fn *mCurrentFuncEntry;
    /* 5b8 */ u32 mIsOutsideEndBounds;
    /* 5bc */ s32 mPrevAnimationFrame;
    /* 5c0 */ s32 mPatrolCenterX;
    /* 5c4 */ s32 mApproachSpeed;
    /* 5c8 */ u8 pad_5c8[2];
    /* 5ca */ u16 mUnk_5ca[2];
    /* 5ce */ u16 mEatenTimer;
    /* 5d0 */ u8 pad_5d0[2];
    /* 5d2 */ u16 mIsPlayerAtNode;
    /* 5d4 */ u16 mAnimationHoldTimer;
    /* 5d6 */ s8 mUnk_5d6[2];
    /* 5d8 */ u8 mHasStartedAnimationHold;
    /* 5d9 */ u8 mHasCaughtPlayer;
    /* 5da */ u8 mIsPlayerContactIgnored;
    /* 5db */ u8 mHasSecondColliderContact;
    /* 5dc */ u8 mHasFlippedFacing;
    /* 5dd */ u8 mContactSlot;
    /* 5de */ u8 mIsRotatingYaw;
    /* 5df */ u8 mPatrolDirection;
    /* 5e0 */ u8 mVerticalReversalCount;
    /* 5e1 */ s8 mCurrentFuncStep;
    /* 5e2 */ u8 pad_5e2[2];
};

extern Unk02146c60Fn gBakubakuEatenFuncEntry;
extern Unk02146c60Fn gBakubakuTowardNearestFuncEntry;
extern Unk02146c60Fn gBakubakuDefaultFuncEntry;
extern Unk02146c60Fn gBakubakuSuckThenBiteFuncEntry;
extern Unk02146c60Fn gBakubakuTowardOffsetFuncEntry;

extern const s16 data_ov046_021483f4[2];
extern const s16 data_ov046_021483f8[2];
extern const s32 data_ov046_021483fc[2];
extern const s32 data_ov046_02148404[2];
extern const s32 data_ov046_0214840c[2];
extern const s32 data_ov046_02148414[2];
extern const ColliderParams data_ov046_0214841c;
extern const ColliderParams data_ov046_02148438;
