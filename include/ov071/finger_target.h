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
#include "ov071/finger.h"

struct ProcessKindRecord;

class Process;

BOOL LoadFingerTargetObjVramFiles(void);

Process *CreateFingerTarget(void);

extern ProcessKindRecord gFingerTargetRecord;

class Collider;

class Finger;

class FingerTarget;

typedef BOOL (FingerTarget::*FingerTargetFn)(s32);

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

extern const s32 gFingerTargetVelocityX[];
extern const ColliderParams gFingerTargetColliderParams;
