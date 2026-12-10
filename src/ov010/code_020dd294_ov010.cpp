#include "ov010/code_020dc99c.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "ov000/code_020adc74.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"
#include "ov010/code_020dd294_ov010.h"
#include "ov000/code_020a12dc.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline s32 func_ov010_020dda58_inline(HorizontalMover *mover) {
    return mover->mPos.x;
}

inline Vector::Vector() {}

inline UnkStruct_02125b80::~UnkStruct_02125b80() {}

ProcessKindRecord data_ov010_02125f28 = {{CreateHorizontalMover, 0xa7, 0xce}, LoadNinePartQuadFilesWrapper};
ProcessKindRecord data_ov010_02125f34 = {{func_ov010_020ddd38, 0xa6, 0xcd}, LoadNinePartQuadFilesWrapper};

static inline Unk02125f48FnB func_ov010_02125f20_inline() {
    return &HorizontalMover::NopDraw;
}

extern "C" const s16 gHorizontalMoverMaxSpeeds[2] = {0x1000, 0x800};

static inline Unk02125f48Fn func_ov010_02125f10_inline() {
    return &HorizontalMover::AdvanceMovingState;
}

static inline Unk02125f48Fn func_ov010_02125f08_inline() {
    return &HorizontalMover::AdvanceHiddenState;
}

static inline Unk02125f48Fn func_ov010_02125f18_inline() {
    return &HorizontalMover::AdvanceHiddenState;
}

static inline Unk02125f48FnB func_ov010_02125ef8_inline() {
    return &HorizontalMover::FlushAndDraw;
}

static inline Unk02125f48Fn func_ov010_02125f00_inline() {
    return &HorizontalMover::AdvanceMovingState;
}

Process *func_ov010_020ddd38(void) {
    return new HorizontalMover();
}

Process *CreateHorizontalMover(void) {
    return new HorizontalMover();
}

BOOL HorizontalMover::SetCurrentFunc(Unk02125f48Fn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return 1;
}

void HorizontalMover::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

void ResolveHorizontalTopContact(HorizontalMover *mover, ReactiveObject *other) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(other->mGroup, WORLD_OBJECT_GROUP_REACTIVE_OBJECT) != 0) {
        other->mPushedSideBits = other->mPushedSideBits | 4;
    }
}

void ResolveHorizontalUndersideContact(HorizontalMover *mover, ReactiveObject *other) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(other->mGroup, WORLD_OBJECT_GROUP_REACTIVE_OBJECT) != 0) {
        other->mPushedSideBits = other->mPushedSideBits | 8;
    }
}

void ResolveHorizontalSideContact(HorizontalMover *mover, SlotPlayer *other) {
    s32 otherHorizontal;
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) == 0) {
        s32 otherKind = other->mGroup;
        if (func_ov010_020dcb2c_inline(otherKind, 2) != 0) {
            s32 v2 = mover->mBoundsLength + 0x1000;
            s32 v3 = (v2 >> 1) + mover->mPos.x;
            s32 v4 = (vu32) (v3 + mover->mOffsetX);
            if (other->mPos.x < v4) {
                other->mPushedSideBits = other->mPushedSideBits | 2;
            } else {
                other->mPushedSideBits = other->mPushedSideBits | 1;
            }
            return;
        }
        if (func_ov010_020dcb2c_inline(otherKind, 1) == 0) {
            return;
        }
        s32 v2 = mover->mBoundsLength + 0x1000;
        s32 v3 = func_ov010_020dda58_inline(mover) + (v2 >> 1);
        s32 v4 = (vu32) v3 + mover->mOffsetX;
        otherHorizontal = other->mPos.x;
        if (otherHorizontal < v4) {
            if (mover->mVelocityX < 0) {
                other->mMoverPushedSideBits = other->mMoverPushedSideBits | 4;
            }
        } else {
            if (mover->mVelocityX > 0) {
                other->mMoverPushedSideBits = other->mMoverPushedSideBits | 8;
            }
        }
        return;
    }
}

void HorizontalMover::NopDraw() {}

void HorizontalMover::FlushAndDraw() {
    Vector position(mPos);
    position.x = position.x + mOffsetX;
    position.x = position.x + mHalfLength;
    position.x = position.x & -0x1000;
    position.y = position.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    DrawNinePartQuad(mNinePartTextureParts, &position);
}

BOOL HorizontalMover::AdvanceHiddenState(s32 funcArgument) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mDrawFunc = func_ov010_02125f20_inline();
        mOffsetX = 0;
        mVelocityX = 0;
        mFacing = mStartLimitIndex;
        mBounds.RemoveFromList();
    } else if (step != -1) {
        if ((gFlags & mFlagMask) != 0) {
            SetCurrentFunc(func_ov010_02125f10_inline(), 0);
        }
    }
    return 1;
}

BOOL HorizontalMover::AdvanceMovingState(s32 funcArgument) {
    s32 step;
    s32 direction;
    s32 maxSpeed;
    s32 fromLimitOffset;
    s32 toLimitOffset;
    s32 remainingVelocityLimit;
    s32 otherDirection;
    s32 velocity;
    s32 offset;

    step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mDrawFunc = func_ov010_02125ef8_inline();
        mBounds.AddToList();
    } else if (step != -1) {
        direction = mFacing & 1;
        offset = mOffsetX;
        maxSpeed = mMaxSpeed;
        otherDirection = (direction + 1) & 1;
        fromLimitOffset = mLimitOffsetXs[direction];
        toLimitOffset = mLimitOffsetXs[otherDirection];
        if (direction != 0) {
            offset = -offset;
            fromLimitOffset = -fromLimitOffset;
            toLimitOffset = -toLimitOffset;
        }
        velocity = offset - fromLimitOffset;
        remainingVelocityLimit = ((toLimitOffset - offset) >> 4) + 0x200;
        velocity = (velocity >> 4) + 0x200;
        if (velocity >= remainingVelocityLimit) {
            velocity = remainingVelocityLimit;
        }
        if (velocity > maxSpeed) {
            velocity = maxSpeed;
        }
        offset = offset + velocity;
        if (offset >= toLimitOffset) {
            velocity = 0;
            offset = toLimitOffset;
            mFacing = otherDirection;
        }
        if (direction != 0) {
            velocity = -velocity;
            offset = -offset;
        }
        mVelocityX = velocity;
        mOffsetX = offset;
        if (mFlagGated != 0) {
            if ((gFlags & mFlagMask) == 0) {
                SetCurrentFunc(func_ov010_02125f08_inline(), 0);
            }
        }
    }
    return 1;
}

s32 HorizontalMover::TryInitOnCreate() {
    if (UnkStruct_02125b80::TryInitOnCreate() == 0) {
        return 0;
    }
    u32 initWord = mUnk_08;
    u32 v2 = (initWord & 0xf) + 1;
    if (v2 < 2) {
        v2 = 2;
    }
    s32 v3 = 1 << ((initWord & 0x3000) >> 12);
    SetupSizeFromUnits(v2, v3);
    s32 length = v2 << 16;
    s32 halfLength = length >> 1;
    mHalfLength = halfLength;
    mPos.y = mPos.y - (v3 << 15);
    mOverlapBox.mOffsetX = halfLength;
    mOverlapBox.mOffsetY = 0;
    mOverlapBox.mHalfWidth = halfLength;
    mOverlapBox.mHalfHeight = v3 << 15;
    mOffsetX = 0;
    mCenterOffset.x = halfLength;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mBoundsLength = length - 0x2000;
    mBounds.InitWithBounds(this, 0x1000, v3 << 15, length - 0x2000, 0x1000 - (v3 << 15), ResolveHorizontalTopContact,
                           (BoundsContactFn) ResolveHorizontalUndersideContact,
                           (BoundsContactFn) ResolveHorizontalSideContact, 0, 0xff, 0);
    mBounds.mOptionFlags = BOUNDS_OPTION_FLAG_STORE_PENDING_SHIFT;
    if ((initWord & 0x100000) != 0) {
        mBounds.mOptionFlags = mBounds.mOptionFlags | 0x80;
    }
    mBounds.AddToList();
    s32 distance = (initWord & 0xf00) >> 8;
    u32 startDirection = (initWord & 0x10000) >> 16;
    mStartLimitIndex = startDirection;
    mFacing = startDirection;
    if (startDirection != 0) {
        mLimitOffsetXs[0] = -distance << 16;
        mLimitOffsetXs[1] = 0;
    } else {
        mLimitOffsetXs[0] = 0;
        mLimitOffsetXs[1] = distance << 16;
    }
    mMaxSpeed = gHorizontalMoverMaxSpeeds[(initWord & 0x1000000) >> 24];
    mVelocityX = 0;
    mDrawFunc = func_ov010_02125ef8_inline();
    mCurrentFunc = 0;
    u32 v6 = initWord & 0x10000000;
    mFlagGated = v6;
    if (v6 != 0) {
        SetCurrentFunc(func_ov010_02125f18_inline(), 0);
    } else {
        SetCurrentFunc(func_ov010_02125f00_inline(), 0);
    }
    return 1;
}

BOOL HorizontalMover::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return 1;
    }
    AdvanceCurrentFunc(0);
    {
        PlaneVector *v1 = &mBounds.mLocalTopLeft;
        PlaneVector *v2 = &mBounds.mLocalBottomRight;
        PlaneVector a = *v1;
        PlaneVector b = *v2;
        a.mX = mOffsetX + 0x1000;
        b.mX = mOffsetX + mBoundsLength;
        PlaneVector c = a;
        PlaneVector d = b;
        mBounds.SetLocalBoundsFromVectors(&c, &d, 0);
    }
    mCenterOffset.x = mHalfLength + mOffsetX;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mBounds.RefreshBounds();
    return 1;
}

s32 HorizontalMover::DrawObject() {
    (this->*mDrawFunc)();
    return 1;
}

s32 HorizontalMover::Release() {
    mBounds.RemoveFromList();
    return 1;
}

BOOL HorizontalMover::IsOutsideView() {
    if (mAlwaysInView != 0) {
        return 0;
    }
    if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
        return 0;
    }
    Vector position(mPos);
    position.x = position.x + mOffsetX;
    if (IsBoundsOutsideView(&position, &mOverlapBox, (s8) gCurrentSlot) != 0) {
        return 1;
    }
    return 0;
}
