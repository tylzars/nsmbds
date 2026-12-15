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

struct ProcessKindRecord;

class SlotPlayer;

extern ProcessKindRecord gBakubakuRecord;

class Process;

BOOL LoadBakubakuFiles(void);

Process *CreateBakubaku(void);

class Collider;

class Bakubaku;

typedef BOOL (Bakubaku::*BakubakuFn)();

// Bakubaku is a Japanese word for the sound of munching.
class Bakubaku : public AnimatedModelObject {
public:
    Bakubaku() {}
    virtual ~Bakubaku() {}
    virtual BOOL TryInitOnCreate();
    virtual s32 Release();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual void UpdateScalePulse();
    virtual s32 ReactToHazard();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    virtual void NotifyBeforeDraw();
    virtual void RefreshNodePositionsAfterDraw();
    BOOL AdvanceEatenUntilTimerEnds();
    BOOL AdvanceTowardOffsetUntilTimerEnds();
    BOOL AdvanceSuckThenBite();
    BOOL AdvanceTowardNearestUntilNear();
    void AdvanceTowardOffsetToNearest(s32 speed);
    void AdvanceTowardNearestSlotObject(s32 speed);
    BOOL AdvancePatrolUntilPlayerNear();
    void AdvancePatrolMovement();
    BOOL AdvanceRotateYawIfFlipped();
    BOOL AdvancePatrolDirection();
    void UpdateColliderFromNodePos();
    void UpdateSecondColliderOffset();
    BOOL IsSecondColliderInContact();
    void AdvanceSlotMoveEntries();
    void AdvanceSlotMoveEntry(s32 entryIndex);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(BakubakuFn *newFuncEntry);

    /* 4bc */ Collider mSecondCollider;
    /* 56c */ s32 mColliderOffsetX;
    /* 570 */ s32 mColliderOffsetY;
    /* 574 */ s32 mColliderHalfWidth;
    /* 578 */ s32 mColliderHalfHeight;
    /* 57c */ Vector mOffsetToNearest;
    /* 58c */ Vector mNodePos;
    /* 59c */ PlaneVector mMoveEntrySpeedAndVelocityY[2];
    /* 5b4 */ BakubakuFn *mCurrentFuncEntry;
    /* 5b8 */ u32 mIsOutsideEndBounds;
    /* 5bc */ s32 mPrevAnimationFrame;
    /* 5c0 */ s32 mPatrolCenterX;
    /* 5c4 */ s32 mApproachSpeed;
    /* 5c8 */ u8 pad_5c8[2];
    /* 5ca */ u16 mMoveEntryTimer[2];
    /* 5ce */ u16 mEatenTimer;
    /* 5d0 */ u8 pad_5d0[2];
    /* 5d2 */ u16 mIsPlayerAtNode;
    /* 5d4 */ u16 mAnimationHoldTimer;
    /* 5d6 */ s8 mMoveEntrySlot[2];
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

extern BakubakuFn gBakubakuEatenFuncEntry;
extern BakubakuFn gBakubakuTowardNearestFuncEntry;
extern BakubakuFn gBakubakuDefaultFuncEntry;
extern BakubakuFn gBakubakuSuckThenBiteFuncEntry;
extern BakubakuFn gBakubakuTowardOffsetFuncEntry;
extern const s16 gBakubakuRotateYawPerCallByFacing[2];
extern const s16 gBakubakuAngleYTable[2];
extern const s32 gBakubakuVelocityYIncrements[2];
extern const s32 gBakubakuVelocityYLimits[2];
extern const s32 gBakubakuVelocityXByFacing[2];
extern const s32 gBakubakuTargetVelocityXByPatrol[2];
extern const ColliderParams gBakubakuSecondColliderParams;
extern const ColliderParams gBakubakuMainColliderParams;
