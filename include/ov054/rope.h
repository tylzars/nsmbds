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

BOOL LoadRopeNsbtx(void);

class Rope {
public:
    void Draw(Vector *translation);
    void InitTextureParams();
    void UpdateCurve();
    void ClampThicknesses();
    void UpdateThicknesses();
    s32 ComputeThickness(s32 denom, s32 numer);
    BOOL TryLocateRopeTexture();

    /* 00 */ TextureHolder mTexture;
    /* 08 */ s32 mTexImageParam;
    /* 0c */ s32 mTexPlttBase;
    /* 10 */ PlaneVector mControlPoints[4];
    /* 40 */ PlaneVector mCurvePoints[15];
    /* f4 */ s32 mThicknesses[15];
    /* 130 */ PlaneVector *mCurveEnd;
    /* 134 */ u8 mCurveKind;
};
