#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

struct ProcessKindRecord;

class Process;

BOOL LoadAJikuFilesAndResetNextZIndex(void);

Process *CreateAJiku(void);

extern ProcessKindRecord gAJikuRecord;

class AJiku;

typedef void (AJiku::*AJikuVoidNoArgFn)();

typedef BOOL (AJiku::*AJikuFn)(s32);

extern const s16 gAJikuAnglesPerCall[2];

// AJiku: jiku is Japanese for an axis or axle.
class AJiku : public ZIndexReactiveObject {
public:
    virtual ~AJiku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceShownState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    void AddLinesToList();
    void RemoveLinesFromList2();
    void UpdateLineOffsets();
    void DrawAtFourOffsets();
    void UpdateLinePointsFromOwner();
    void RemoveLinesFromList();
    void InitLines();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(AJikuFn newFunc, s32 funcArgument);
    void FlushBufferAndDrawWithModel();
    void NopDraw();

    /* 3f4 */ ModelRender mAJikuNsbmd;
    /* 484 */ ThreePartQuad mWheelLiftNsbtx;
    /* 4b8 */ AJikuVoidNoArgFn mDrawFunc;
    /* 4c0 */ AJikuFn mCurrentFunc;
    /* 4c8 */ AngleLine mLines[4];
    /* 688 */ s32 mFlagGated;
    /* 68c */ s16 mAnglePerCall;
    /* 68e */ s8 mCurrentFuncStep;
    /* 68f */ u8 pad_68f;
};
