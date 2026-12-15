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
#include "ov010/hanging_strip.h"

struct TileBoundsRecord;

#pragma once






















class Process;

struct ProcessKindRecord;

BOOL LoadGamaguchiFiles();

Process *CreateGamaguchi();

extern ProcessKindRecord gGamaguchiRecord;

class Collider;

class Gamaguchi;

typedef BOOL (Gamaguchi::*GamaguchiFn)();

// Gamaguchi: gama is Japanese for a toad and guchi for a mouth.
class Gamaguchi : public AnimatedModelObject {
public:
    virtual ~Gamaguchi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceCreateCoinsThenRequestEnd();
    BOOL AdvanceHideThenEndWithContent();
    BOOL AdvancePulseScaleYThenHop();
    BOOL AdvanceHopWithSoundAndEmitters();
    BOOL AdvanceFallUntilFirstTimerEnds();
    BOOL AdvanceAnimationUntilPlayerWithin();
    BOOL AdvanceUntilPlayerWithin();
    void CreateCoinAtOffsetY();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(GamaguchiFn *newFuncEntry);

    /* 4bc */ GamaguchiFn *mCurrentFuncEntry;
    /* 4c0 */ u8 pad_4c0[4];
    /* 4c4 */ u16 mIsHopInPlace;
    /* 4c6 */ u16 mCoinCreateCount;
    /* 4c8 */ u16 mStompCount;
    /* 4ca */ u16 mFogTimer;
    /* 4cc */ u16 mPulseStepCount;
    /* 4ce */ u16 mPulseIndex;
    /* 4d0 */ u16 mIsPulseShrinking;
    /* 4d2 */ u16 mPulseTimer;
    /* 4d4 */ u16 mFaceNearestTimer;
    /* 4d6 */ u16 mProjectileReactCount;
    /* 4d8 */ u8 mHopStep;
    /* 4d9 */ s8 mCurrentFuncStep;
};

extern const s32 gGamaguchiEmitterOffsetXByFacing[2];
extern const s32 gGamaguchiHopVelocityXByFacing[2];
extern const TileBoundsRecord gGamaguchiUndersideBounds;
extern const TileBoundsRecord gGamaguchiSideBounds;
extern const TileBoundsRecord gGamaguchiTopBounds;
extern const s32 gGamaguchiScaleYPulseAmounts[4];
extern const ColliderParams gGamaguchiColliderParams;
extern GamaguchiFn gGamaguchiAnimationUntilWithinFuncEntry;
extern GamaguchiFn gGamaguchiFallFuncEntry;
extern GamaguchiFn gGamaguchiUntilWithinFuncEntry;
extern GamaguchiFn gGamaguchiHandler;
extern GamaguchiFn gGamaguchiHideThenEndFuncEntry;
extern GamaguchiFn gPulseScaleYThenHopFuncEntry;
extern GamaguchiFn gGamaguchiHopWithSoundFuncEntry;
