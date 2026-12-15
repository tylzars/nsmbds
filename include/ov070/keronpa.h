#pragma once

#include "types.h"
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

Process *CreateKeronpa(void);

extern ProcessKindRecord gKeronpaRecord;

class Collider;

class Keronpa;

typedef BOOL (Keronpa::*KeronpaFn)(s32);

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
    const KeronpaFn &GetAdvanceShootSegmentFromDrawObject();
    const KeronpaFn &GetAdvanceChaseFromAdvanceShootSegment();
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

extern const ColliderParams gKeronpaColliderParams;
