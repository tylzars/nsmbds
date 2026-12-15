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

struct ProcessKindRecord;

class Process;

BOOL LoadObjCorkNsbmd(void);

Process *CreateObjCork(void);

extern ProcessKindRecord gObjCorkRecord;

class ObjCork;

typedef BOOL (ObjCork::*ObjCorkFn)(s32);

class ObjCork : public ReactiveObject {
public:
    ObjCork() {}
    virtual ~ObjCork() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceMoveSpinAndEmit(s32 funcArgument);
    BOOL AdvanceFirstStepOnly(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(ObjCorkFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mObjCorkNsbmd;
    /* 484 */ Bounds mBounds;
    /* 4f0 */ ObjCorkFn mCurrentFunc;
    /* 4f8 */ u32 mEmitter154Handle;
    /* 4fc */ s8 mCurrentFuncStep;
    /* 4fd */ u8 pad_4fd[3];
};
