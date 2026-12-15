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

struct ProcessKindRecord;

class Process;

BOOL LoadBigPukupukuFilesAndTexPlttBase(void);

Process *CreateBigPukupuku(void);

extern ProcessKindRecord gBigPukupukuRecord;

class Collider;

class BigPukupuku;

typedef BOOL (BigPukupuku::*BigPukupukuFn)();

class BigPukupuku : public AnimatedModelObject {
public:
    BigPukupuku() {}
    virtual ~BigPukupuku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    virtual void NotifyBeforeDraw();
    BOOL AdvanceUntilNearestInBoxThenChase();
    BOOL AdvanceVelocityYFromTablesAndMove();
    BOOL ClampHeightToLimit();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(BigPukupukuFn *newFuncEntry);

    /* 4bc */ BigPukupukuFn *mCurrentFuncEntry;
    /* 4c0 */ s32 mVariant;
    /* 4c4 */ s32 mBobKind;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ u16 mPaletteIndex;
    /* 4ce */ u8 mUnk_4ce;
    /* 4cf */ u8 mBobTableIndex;
    /* 4d0 */ u8 mTimer;
    /* 4d1 */ s8 mCurrentFuncStep;
    /* 4d2 */ u8 pad_4d2[2];
};

extern const u16 gBigPukupukuTexPlttOffsets[2];
extern const s16 gBigPukupukuAngleYByFacing[2];
extern const s32 gBigPukupukuCornerOffsetXByFacing[2];
extern const s32 gBobVelocityLimitsKindZero[2];
extern const s32 gBobVelocityStepsKindZero[2];
extern const s32 gBigPukupukuVelocityYIncrements[2];
extern const s32 gBigPukupukuVelocityXByFacing[2];
extern const s32 gBigPukupukuHorizontalVelocities[2];
extern const s32 gBobVelocityLimitsKindNonzero[2];
extern const ColliderParams gBigPukupukuColliderParams;
extern u16 gBigPukupukuTexPlttBase;
extern BigPukupukuFn gVelocityYFromTablesFuncEntry;
extern BigPukupukuFn gBigPukupukuHandler;
