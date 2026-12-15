#include "ov010/coin.h"
#include "ov010/rotating_platform.h"
#include "ov010/scrolling_quad_grid.h"
#include "ov010/cross_watcher.h"
#include "ov010/slot_zoom.h"
#include "ov000/code_020abcfc.h"
#include "main/file_slot.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "code_02057b94.h"
#include "ov010/slot_player.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "main/sound_requests.h"
#include "ov000/reactive_object.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/vertical_quad_mover.h"
#include "ov010/nine_part_quad_object.h"
#include "ov010/bounded_nine_part_quad_object.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/unk_types.h"
#include "ov010/carrying_segment_chain.h"
#include "ov010/slot_player_value_tables.h"
#include "main/model_render.h"
#include "main/second_startup_screen.h"
#include "main/file_slot_loading.h"
#include "ov010/three_part_quad.h"
#include "ov010/rotated_strip.h"
#include "ov012/unk_types.h"
#include "code_02044cc8.h"
#include "angle.h"

BOOL LoadFileAndResetNextZIndex(void) {
    LoadFileById(0xc70b0596);
    return ResetNextZIndex();
}

inline ZIndexReactiveObject::~ZIndexReactiveObject() {}

BOOL ThreePartQuadObject::TryCreateModelsOrLocateTexture() {
    return mThreePartQuad.TryLocateTextureById(0xc70b0596);
}

s32 ThreePartQuadObject::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    return ZIndexReactiveObject::TryInitOnCreate();
}

void ThreePartQuadObject::ResetScale() {
    mScaleValue = 0;
    mAmplitude = 0x1000;
    mWaveAngle = 0;
    mScaleState = 0;
}

void ThreePartQuadObject::AdvanceScale() {
    u8 state = mScaleState;
    if (state == 1) {
        s32 amplitudeBefore = mAmplitude;
        s32 amplitude = amplitudeBefore - ((amplitudeBefore >> 4) + 0x80);
        if (amplitude < 0) {
            amplitude = 0;
        }
        s32 scaleValue;
        if (amplitude == 0) {
            mScaleState = 2;
            scaleValue = 0x1000;
        } else {
            u16 newAngle = mWaveAngle + 0x1000;
            mWaveAngle = newAngle;
            scaleValue = 0x1000;
            scaleValue -= (s32) ((s64) amplitude * data_02080304[(newAngle >> 4 << 1) + 1] + 0x800 >> 12);
        }
        mAmplitude = amplitude;
        mScaleValue = scaleValue;
        mThreePartQuad.SetScale(scaleValue);
    } else if (state == 3) {
        s32 shrunkValue = mScaleValue - 0x1c0;
        if (shrunkValue <= 0x200) {
            shrunkValue = 0;
            mScaleState = 0;
        }
        mScaleValue = shrunkValue;
        mThreePartQuad.SetScale(shrunkValue);
    }
}

void ThreePartQuadObject::StartScaleWave() {
    mScaleValue = 0;
    mAmplitude = 0x1000;
    mWaveAngle = ANGLE_EIGHTH_TURN;
    mScaleState = 1;
}

void ThreePartQuadObject::StartScaleShrink() {
    if (mScaleValue != 0) {
        mScaleState = 3;
    } else {
        mScaleState = 0;
    }
}

void ThreePartQuadObject::SetScaleFull() {
    mScaleValue = 0x1000;
    mThreePartQuad.SetScale(0x1000);
    mScaleState = 2;
}

ThreePartQuadObject::~ThreePartQuadObject() {}

LoadedFile *LoadFileById(u32 fileId) {
    return AcquireHeapFileInActiveSlots(fileId, 0);
}
