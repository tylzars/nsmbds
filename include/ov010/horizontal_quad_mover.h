#pragma once

#include "types.h"
#include "main/second_startup_screen.h"
#include "ov010/unk_types.h"
#include "code_02070158.h"
#include "ov000/unk_types.h"
#include "ov011/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/slot_zoom.h"
#include "ov010/round_banner.h"
#include "autoload_2/process_create_delete.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/sub_oam_entries.h"
#include "main/smoothed_value.h"
#include "code_0204baf0.h"
#include "ov011/data_ov011.h"
#include "ov010/tile_follower_platform_scale.h"

struct ProcessKindRecord;

extern ProcessKindRecord gHorizontalQuadMoverKind162Record;
extern ProcessKindRecord gHorizontalQuadMoverRecord;

struct BoundsRect;

class Vector;

class Process;

class VerticalQuadMover;

typedef BOOL (VerticalQuadMover::*VerticalQuadMoverFn)(s32);

class HorizontalQuadMover;

typedef BOOL (HorizontalQuadMover::*HorizontalQuadMoverFn)(s32);

class HorizontalQuadMover : public ThreePartQuadObject {
public:
    HorizontalQuadMover() {}
    virtual ~HorizontalQuadMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(HorizontalQuadMoverFn newFunc, s32 funcArgument);

    /* 430 */ HorizontalQuadMoverFn mCurrentFunc;
    /* 438 */ AngleLine mLine;
    /* 4a8 */ BoundsRect mOverlapBox;
    /* 4b8 */ Vector mDrawOffset;
    /* 4c8 */ s32 mOffsetX;
    /* 4cc */ s32 mLimitOffsetXs[2];
    /* 4d4 */ s32 mLength;
    /* 4d8 */ s32 mHalfLength;
    /* 4dc */ s32 mFlagGated;
    /* 4e0 */ s16 mMaxSpeed;
    /* 4e2 */ s16 mVelocityX;
    /* 4e4 */ s8 mCurrentFuncStep;
    /* 4e5 */ u8 mStartLimitIndex;
    /* 4e6 */ u8 pad_4e6[2];
};

class BoundedNinePartQuadObject;

typedef void (BoundedNinePartQuadObject::*BoundedNinePartQuadObjectFn)();

Process *CreateHorizontalQuadMover(void);

Process *CreateHorizontalQuadMoverKind162(void);

extern const s16 gHorizontalQuadMoverMaxSpeeds[2];
