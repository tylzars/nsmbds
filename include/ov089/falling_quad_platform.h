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

Process *CreateFallingQuadPlatform(void);

extern ProcessKindRecord gFallingQuadPlatformRecord;

class FallingQuadPlatform;

typedef BOOL (FallingQuadPlatform::*FallingQuadPlatformFn)(s32);

// FallingQuadPlatform: waits for an object of group 1 on its line, then falls; in every state it asks to end when out
// of bounds.
class FallingQuadPlatform : public ThreePartQuadObject {
public:
    FallingQuadPlatform() {}
    virtual ~FallingQuadPlatform() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceFall(s32 funcArgument);
    BOOL AdvanceUntilRiddenThenFall(s32 funcArgument);
    BOOL IsPlayerOnLine();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(FallingQuadPlatformFn newFunc, s32 funcArgument);

    /* 430 */ AngleLine mLine;
    /* 4a0 */ Vector mDrawOffset;
    /* 4b0 */ FallingQuadPlatformFn mCurrentFunc;
    /* 4b8 */ s32 mLength;
    /* 4bc */ s8 mCurrentFuncStep;
    /* 4bd */ u8 pad_4bd[3];
};
