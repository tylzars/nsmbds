#include "ov010/code_020dc99c.h"
#include "ov010/code_02108bec.h"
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
