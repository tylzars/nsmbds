#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"

#define OBJ_BELLOWS_INVERSE_SCALED_NODE 3

struct ProcessKindRecord;

struct NNSG3dRS;

// NNSG3dRS.mC[1] values for which WriteObjBellowsJointScales writes mJointScale and mInverseJointScale.
#define OBJ_BELLOWS_SCALED_NODE 2

class Process;

void WriteObjBellowsJointScales(NNSG3dRS *renderState);

BOOL LoadObjBellowsNsbmd(void);

Process *CreateObjBellows(void);

extern ProcessKindRecord gObjBellowsRecord;

class ObjBellows;

typedef BOOL (ObjBellows::*ObjBellowsFn)(s32);

#define OBJ_BELLOWS_CONTACT_LEVEL_GROUND_POUND_DIVE 2

class ObjBellows : public ReactiveObject {
public:
    ObjBellows() {}
    virtual ~ObjBellows() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc renderCallback);
    void SetRenderObjectUser(void *user);
    BOOL AdvanceRiseTop(s32 funcArgument);
    BOOL AdvanceLowerTopUntilNoContact(s32 funcArgument);
    BOOL AdvanceUntilContactThenLower(s32 funcArgument);
    BOOL AdvanceStepThenSwitchToContactWait(s32 funcArgument);
    void UpdateBoundsTopAndJointScales(s32 topY);
    void UpdateJointScales(s32 scaleInput);
    s32 UpdateContactLevel();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(ObjBellowsFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mObjBellowsNsbmd;
    /* 484 */ Bounds mBounds;
    /* 4f0 */ s32 mJointScale;
    /* 4f4 */ s32 mInverseJointScale;
    /* 4f8 */ ObjBellowsFn mCurrentFunc;
    /* 500 */ u32 mContactFlags;
    /* 504 */ s8 mCurrentFuncStep;
    /* 505 */ u8 mContactLevel;
    /* 506 */ u8 mLowerShift;
    /* 507 */ u8 pad_507;
};
