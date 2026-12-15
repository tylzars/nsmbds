#pragma once

#include "types.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/s16_point_xy.h"
#include "main/sub_screen_animation.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "main/course_table.h"
#include "main/unk_types.h"
#include "main/slot_players.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"

extern const u16 gRippleAnglesPerCall[4];
extern const u32 gRippleAmplitudes[4];

struct Ripple;

typedef void (Ripple::*RippleFn)();

struct Ripple {
    /* 000 */ s32 mHeights[64];
    /* 100 */ RippleFn mHandlerFunc;
    /* 108 */ s32 mPosX;
    /* 10c */ s32 mAmplitude;
    /* 110 */ u16 mAnglePerCall;
    /* 112 */ u16 mAngle;
    /* 114 */ u8 mTimer;
    /* 115 */ u8 mHeadIndex;
    /* 116 */ u8 pad_116[2];
    void AdvanceActive();
    void NopHandler();
    void PushSampleAndDecayHeights();
    void DecayHeights();
    void StartAtPosition(s32 posX, u32 amplitude);
    void AdvanceHandlerFunc();
    void ResetAnglePerCallAndStop(u8 anglePerCallIndex);
};
