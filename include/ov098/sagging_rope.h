#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov054/unk_types.h"
#include "ov054/rope.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov010/hanging_strip.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/file_slot.h"
#include "main/smoothed_value.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/content_object.h"
#include "ov010/content_block.h"
#include "ov010/content_object_value_tables.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov011/slot_player_state.h"

#pragma once


































class Process;

struct ProcessKindRecord;

BOOL LoadRopeEndNsbmdAndRopeNsbtx(void);

struct SaggingRopeParams {
    u32 pad_00 : 24;
    u32 mEndHeightUnits : 4;
    u32 mHalfLengthUnits : 4;
};

Process *CreateSaggingRope(void);

extern ProcessKindRecord gSaggingRopeRecord;

class SaggingRope : public ReactiveObject {
public:
    SaggingRope() {}
    virtual ~SaggingRope() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    PlaneVector ComputeInnerPointOffset(s32 pointIndex);

    /* 3f4 */ ThreePartLine mCurve;
    /* 494 */ Rope mRopeNsbtx;
    /* 5cc */ SmoothedValue mFirstSlotSag;
    /* 5ec */ SmoothedValue mSecondSlotSag;
    /* 60c */ ModelRender mRopeEndNsbmd;
    /* 69c */ AngleLine mEndBounds[2];
    /* 77c */ PlaneVector mCurvePoints[4];
    /* 7ac */ s32 mHalfLength;
    /* 7b0 */ u8 mPrevContactSlots;
    /* 7b1 */ u8 pad_7b1[3];
};
