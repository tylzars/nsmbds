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

struct ProcessKindRecord;

extern ProcessKindRecord gThunderJugemLightningRecord;

class Process;

Process *CreateThunderJugemLightning(void);

struct Collider;

class ThunderJugemLightning;

class ThunderJugem;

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

ThunderJugemLightning *CreateThunderJugemLightningObject(Vector *position);

extern const ColliderParams gThunderJugemLightningColliderParams;
extern s32 gLightningContactSoundIdBySlot[2];
