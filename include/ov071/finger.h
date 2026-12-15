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

class Process;

BOOL LoadFingerFiles(void);

Process *CreateFinger(void);

extern ProcessKindRecord gFingerRecord;

class Finger;

typedef BOOL (Finger::*FingerFn)(s32);

class Finger : public ReactiveObject {
public:
    Finger();
    virtual ~Finger();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceApproachAngleAndAnimation(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(FingerFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimationBlend mFingerNsbmdAndNsbca;
    /* 4b8 */ FingerFn mCurrentFunc;
    /* 4c0 */ FingerFn mPrevFunc;
    /* 4c8 */ u8 pad_4c8[8];
    /* 4d0 */ s8 mCurrentFuncStep;
    /* 4d1 */ u8 pad_4d1[3];
};
