#include "ov010/code_020dc99c.h"
#include "ov000/code_020adc74.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 value, s32 expected) {
    return value == expected;
}

void ResolveVerticalTopContact(VerticalMover *mover, Unk020dcb2c *other) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    s32 otherKind = other->mUnk_11c;
    if (func_ov010_020dcb2c_inline(otherKind, 2) != 0) {
        other->mUnk_2bf = other->mUnk_2bf | 4;
        return;
    }
    s32 isKindOne = func_ov010_020dcb2c_inline(otherKind, 1);
    if (isKindOne == 0) {
        return;
    }
    if (isKindOne == 0) {
        return;
    }
    if (mover->mVelocity.y > 0) {
        other->mUnk_9c4 = other->mUnk_9c4 | 1;
    }
}

void ResolveVerticalUndersideContact(VerticalMover *mover, Unk020dcb2c *other) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    s32 otherKind = other->mUnk_11c;
    if (func_ov010_020dcb2c_inline(otherKind, 2) != 0) {
        other->mUnk_2bf = other->mUnk_2bf | 8;
        return;
    }
    if (func_ov010_020dcb2c_inline(otherKind, 1) == 0) {
        return;
    }
    if (mover->mVelocity.y < 0) {
        other->mUnk_9c4 = other->mUnk_9c4 | 2;
    }
}

void ResolveVerticalSideContact(VerticalMover *mover, Unk020dcb2c *other) {
    s32 centerHorizontal;
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(other->mUnk_11c, 2) != 0) {
        centerHorizontal = mover->mHalfLength + mover->mPos.x;
        centerHorizontal = (u32) centerHorizontal;
        if (other->mUnk_60 < centerHorizontal) {
            other->mUnk_2bf = other->mUnk_2bf | 2;
        } else {
            other->mUnk_2bf = other->mUnk_2bf | 1;
        }
    }
}
