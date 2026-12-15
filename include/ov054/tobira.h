#pragma once

#include "ov054/unk_types.h"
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

BOOL LoadTobiraFiles(void);

extern const u32 gTobiraSecondSoundIds[4];
extern const u32 gTobiraFirstSoundIds[4];

typedef struct TobiraAnimations {
    /* 00 */ s32 mFirstAnimation;
    /* 04 */ s32 mSecondAnimation;
} TobiraAnimations;

extern const TobiraAnimations gTobiraAnimationsByStyle[4];

// Tobira: tobira is Japanese for door.
class Tobira {
public:
    Tobira();
    virtual ~Tobira();
    BOOL AdvanceSecondAnimation();
    BOOL AdvanceFirstAnimation();
    BOOL DrawModel();
    BOOL TryInitModelAndAnimationByKind(s32 kind);
    static void *operator new(unsigned long size) {
        return func_0204c0d0(size);
    }
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 04 */ ModelRenderAnimation mModelAndAnimation;
    /* ac */ const TobiraAnimations *mAnimations;
    /* b0 */ Vector mPos;
    /* c0 */ Vector mScale;
    /* d0 */ s32 mModelFileId;
    /* d4 */ s32 mAnimationFileId;
    /* d8 */ s32 mKind;
    /* dc */ s32 mStyleIndex;
    /* e0 */ s32 mIsSoundStarted;
    /* e4 */ s32 mAnimationIndex;
};
