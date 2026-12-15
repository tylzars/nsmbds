#include "ov010/horizontal_mover.h"
#include "ov010/vertical_mover.h"
#include "ov010/koopa_troopa.h"
#include "ov010/carrying_segment_chain.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/vertical_quad_mover.h"
#include "ov010/nine_part_quad_object.h"
#include "ov010/bounded_nine_part_quad_object.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/slot_shakes.h"
#include "ov000/code_020abcfc.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov011/slot_player_state.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "ov000/code_020adc74.h"
#include "ov000/course_scene.h"

static inline BOOL IsValueEqual(s32 value, s32 expected) {
    return value == expected;
}

void VerticalMover::ResolveTopContact(VerticalMover *mover, SlotPlayer *other) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    s32 otherKind = other->mGroup;
    if (IsValueEqual(otherKind, 2) != 0) {
        other->mPushedSideBits = other->mPushedSideBits | 4;
        return;
    }
    s32 isKindOne = IsValueEqual(otherKind, 1);
    if (isKindOne == 0) {
        return;
    }
    if (isKindOne == 0) {
        return;
    }
    if (mover->mVelocity.y > 0) {
        other->mMoverPushedSideBits = other->mMoverPushedSideBits | 1;
    }
}

void VerticalMover::ResolveUndersideContact(VerticalMover *mover, SlotPlayer *other) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    s32 otherKind = other->mGroup;
    if (IsValueEqual(otherKind, 2) != 0) {
        other->mPushedSideBits = other->mPushedSideBits | 8;
        return;
    }
    if (IsValueEqual(otherKind, 1) == 0) {
        return;
    }
    if (mover->mVelocity.y < 0) {
        other->mMoverPushedSideBits = other->mMoverPushedSideBits | 2;
    }
}

void VerticalMover::ResolveSideContact(VerticalMover *mover, ReactiveObject *other) {
    s32 centerHorizontal;
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    if (IsValueEqual(other->mGroup, WORLD_OBJECT_GROUP_REACTIVE_OBJECT) != 0) {
        centerHorizontal = mover->mHalfLength + mover->mPos.x;
        centerHorizontal = (u32) centerHorizontal;
        if (other->mPos.x < centerHorizontal) {
            other->mPushedSideBits = other->mPushedSideBits | 2;
        } else {
            other->mPushedSideBits = other->mPushedSideBits | 1;
        }
    }
}
