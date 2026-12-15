#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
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

class WaterlandUzu;
typedef BOOL (WaterlandUzu::*WaterlandUzuFn)(s32);

class CurrentParticle {
public:
    CurrentParticle();
    ~CurrentParticle();
    void Draw();
    void Advance();
    BOOL TryStart(s32 posX, s32 posY, s32 directionIndex, u8 startTimer);

    /* 00 */ PlaneVector mPos;
    /* 0c */ PlaneVector mVelocity;
    /* 18 */ u8 mDirectionIndex;
    /* 19 */ u8 mTimer;
    /* 1a */ u8 mDriftFrames;
    /* 1b */ u8 mIsDrifting;
    /* 1c */ u8 mIsActive;
    /* 1d */ u8 pad_1d[3];
};

// WMaruta: maruta is Japanese for a log.
class WMaruta : public ReactiveObject {
public:
    WMaruta() {}
    virtual ~WMaruta() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ ModelRender mWMarutaNsbmd;
    /* 484 */ AngleLine mRiderLine;
    /* 4f4 */ s16 mSpeedSum;
    /* 4f6 */ u8 pad_4f6[2];
    /* 4f8 */ u8 mWasRidden;
    /* 4f9 */ u8 pad_4f9[3];
};

class WaterCurrent : public ReactiveObject {
public:
    WaterCurrent() {}
    virtual ~WaterCurrent() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL TryPushPlayer();
    void StartParticle();

    /* 3f4 */ CurrentParticle mParticles[3];
    /* 454 */ u8 pad_454[8];
    /* 45c */ ColliderParams mColliderParams;
    /* 478 */ PlaneVector mWatchedTilePos;
    /* 484 */ u16 mParticleFrames;
    /* 486 */ u8 mDirectionIndex;
    /* 487 */ u8 pad_487;
    /* 488 */ u8 mHasWatchedTile;
    /* 489 */ u8 pad_489[3];
};

// WaterlandUzu: uzu is Japanese for a whirlpool.
class WaterlandUzu : public ReactiveObject {
public:
    WaterlandUzu();
    virtual ~WaterlandUzu();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceGrowState(s32 funcArgument);
    BOOL AdvanceShrinkState(s32 funcArgument);
    BOOL AdvanceTimerThenShrinkState(s32 funcArgument);
    void StartSoundAboveUnlessRunning();
    BOOL AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(WaterlandUzuFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mWaterlandUzuNsbmdAndNsbca;
    /* 49c */ AnimationHolder mWaterlandUzuNsbta;
    /* 4c8 */ WaterlandUzuFn mCurrentFunc;
    /* 4d0 */ WaterlandUzuFn mPrevFunc;
    /* 4d8 */ u8 pad_4d8[4];
    /* 4dc */ s16 mTimer;
    /* 4de */ u8 pad_4de[6];
    /* 4e4 */ s8 mCurrentFuncStep;
    /* 4e5 */ u8 mHidesWhenShrunk;
    /* 4e6 */ u8 pad_4e6[2];
};

extern const s8 gParticleSwayOffsets[4];
extern const s32 gParticleStartSpeedsVertical[4];
extern const s16 gPushByDistance[8];
extern const s32 gScanOffsetsHorizontal[4];
extern const s32 gScanOffsetsVertical[4];
extern const s32 gParticleStartSpeedsHorizontal[4];
extern const s32 gParticleStartOffsets[4][2];
extern const ColliderParams gWaterCurrentColliderParams[4];
extern const BoundsRect gWaterlandUzuBoundsRect;
extern const ColliderParams gWaterlandUzuColliderParams;
extern AngleLineRecord gWMarutaLineRecord;

void ResolveWaterlandUzuContact(Collider *collider, Collider *otherCollider);
