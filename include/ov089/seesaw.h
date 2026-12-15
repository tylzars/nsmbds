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
#include "ov010/unk_types.h"
#include "ov010/tile_follower_platform_scale.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSeesawNsbmd(void);

Process *CreateSeesaw(void);

extern ProcessKindRecord gSeesawRecord;

class Seesaw;

typedef BOOL (Seesaw::*SeesawCurrentFn)(s32);

typedef void (Seesaw::*SeesawDrawFn)();

class Seesaw : public ReactiveObject {
public:
    Seesaw() {}
    virtual ~Seesaw() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void DrawModelWithAngleZ();
    void NopDraw();
    BOOL AdvanceShownState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    BOOL TrySetAngleAccelerationFromRiders();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(SeesawCurrentFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mSeesawNsbmd;
    /* 484 */ AngleLine mLine;
    /* 4f4 */ SeesawCurrentFn mCurrentFunc;
    /* 4fc */ SeesawDrawFn mDrawFunc;
    /* 504 */ u32 mFlagGated;
    /* 508 */ s8 mCurrentFuncStep;
    /* 509 */ s8 mAngleAcceleration;
    /* 50a */ s8 mAnglePerCall;
    /* 50b */ u8 pad_50b;
};
