#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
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
#include "main/file_slot.h"
#include "ov000/tile_contact.h"
#include "ov000/tile_contact_find.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"

#pragma once




















class Process;

struct ProcessKindRecord;

BOOL LoadMetBodyMetShellNsbmdAndMetNsbca(void);

Process *CreateMet(void);

extern ProcessKindRecord gMetRecord;

class Collider;

class Met;

typedef BOOL (Met::*MetFn)(s32);

class Met : public ReactiveObject {
public:
    virtual ~Met() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual BOOL AdvanceSlideState();
    virtual void AdvanceVisualsAfterMove();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual void StartSlideFromStriker(ReactiveObject *striker);
    virtual void StartSlide();
    virtual void StopSlide();
    virtual s32 ReactToHazard();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *otherObject);
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    BOOL TryResolveContactAndSetFacing(ReactiveObject *otherObject);
    BOOL AdvanceFlipFacingAndRotateYaw(s32 funcArgument);
    BOOL AdvanceUpsideDownUntilRecovered(s32 funcArgument);
    BOOL AdvanceRecoveryCountdown();
    BOOL AdvanceMoveAlongCeiling(s32 funcArgument);
    BOOL AdvanceMoveOnGround(s32 funcArgument);
    void AdvanceUpsideDownPitchAndFunc(s32 funcArgument);
    BOOL SetCurrentFunc(MetFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mMetBodyNsbmdAndMetNsbca;
    /* 49c */ ModelRender mMetShellNsbmd;
    /* 52c */ MetFn mCurrentFunc;
    /* 534 */ MetFn mPrevFunc;
    /* 53c */ ColliderParams mColliderParams;
    /* 558 */ TileBoundsRecord mUndersideBounds;
    /* 564 */ TileBoundsRecord mTopBounds;
    /* 570 */ TileBoundsRecord mSideBounds;
    /* 57c */ u16 mRecoveryHoldRemaining;
    /* 57e */ u16 mUnk_57e;
    /* 580 */ u8 mIsUpsideDown;
    /* 581 */ u8 mModelKind;
    /* 582 */ s8 mCurrentFuncStep;
    /* 583 */ u8 pad_583[1];
};

extern const u16 gMetRecoveryPitchOffsets[2];
extern const s16 gMetCeilingYawByFacing[2];
extern const s16 gMetSlideVelocityXByFacing[2];
extern const s16 gMetMoveVelocityXByFacing[2];
extern const TileBoundsRecord gMetUndersideBounds;
extern const TileBoundsRecord gMetTopBounds;
extern const TileBoundsRecord gMetSideBounds;
extern const TileBoundsRecord gMetCeilingSlideTopBounds;
extern const ColliderParams gMetColliderParams;
