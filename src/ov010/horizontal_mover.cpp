#include "ov010/code_020dc99c.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "ov000/code_020adc74.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"
#include "ov010/horizontal_mover.h"
#include "ov000/course_scene.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline s32 func_ov010_020dda58_inline(HorizontalMover *mover) {
    return mover->mPos.x;
}

inline Vector::Vector() {}

inline NinePartQuadObject::~NinePartQuadObject() {}

ProcessKindRecord gHorizontalMoverRecord = {{CreateHorizontalMover, 0xa7, 0xce}, LoadNinePartQuadFilesWrapper};
ProcessKindRecord gHorizontalMoverKind166Record = {{CreateHorizontalMoverKind166, 0xa6, 0xcd},
                                                   LoadNinePartQuadFilesWrapper};

inline HorizontalMoverVoidNoArgFn HorizontalMover::GetNopDrawFromAdvanceHiddenState() {
    return &HorizontalMover::NopDraw;
}

extern "C" const s16 gHorizontalMoverMaxSpeeds[2] = {0x1000, 0x800};

inline HorizontalMoverBoolS32ArgFn HorizontalMover::GetAdvanceMovingStateFromAdvanceHiddenState() {
    return &HorizontalMover::AdvanceMovingState;
}

inline HorizontalMoverBoolS32ArgFn HorizontalMover::GetAdvanceHiddenStateFromAdvanceMovingState() {
    return &HorizontalMover::AdvanceHiddenState;
}

inline HorizontalMoverBoolS32ArgFn HorizontalMover::GetAdvanceHiddenStateFromTryInitOnCreate() {
    return &HorizontalMover::AdvanceHiddenState;
}

inline HorizontalMoverVoidNoArgFn HorizontalMover::GetFlushAndDrawFromAdvanceMovingStateAndTryInitOnCreate() {
    return &HorizontalMover::FlushAndDraw;
}

inline HorizontalMoverBoolS32ArgFn HorizontalMover::GetAdvanceMovingStateFromTryInitOnCreate() {
    return &HorizontalMover::AdvanceMovingState;
}

Process *CreateHorizontalMoverKind166(void) {
    return new HorizontalMover();
}

Process *CreateHorizontalMover(void) {
    return new HorizontalMover();
}

BOOL HorizontalMover::SetCurrentFunc(HorizontalMoverBoolS32ArgFn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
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
            s32 spanLength = mover->mBoundsLength + 0x1000;
            s32 boundsMidX = (spanLength >> 1) + mover->mPos.x;
            s32 shiftedMidX = (vu32) (boundsMidX + mover->mOffsetX);
            if (other->mPos.x < shiftedMidX) {
                other->mPushedSideBits = other->mPushedSideBits | 2;
            } else {
                other->mPushedSideBits = other->mPushedSideBits | 1;
            }
            return;
        }
        if (func_ov010_020dcb2c_inline(otherKind, 1) == 0) {
            return;
        }
        s32 spanLength = mover->mBoundsLength + 0x1000;
        s32 boundsMidX = func_ov010_020dda58_inline(mover) + (spanLength >> 1);
        s32 shiftedMidX = (vu32) boundsMidX + mover->mOffsetX;
        otherHorizontal = other->mPos.x;
        if (otherHorizontal < shiftedMidX) {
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
        mDrawFunc = GetNopDrawFromAdvanceHiddenState();
        mOffsetX = 0;
        mVelocityX = 0;
        mFacing = mStartLimitIndex;
        mBounds.RemoveFromList();
    } else if (step != -1) {
        if ((gFlags & mFlagMask) != 0) {
            SetCurrentFunc(GetAdvanceMovingStateFromAdvanceHiddenState(), 0);
        }
    }
    return TRUE;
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
        mDrawFunc = GetFlushAndDrawFromAdvanceMovingStateAndTryInitOnCreate();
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
                SetCurrentFunc(GetAdvanceHiddenStateFromAdvanceMovingState(), 0);
            }
        }
    }
    return TRUE;
}

s32 HorizontalMover::TryInitOnCreate() {
    if (NinePartQuadObject::TryInitOnCreate() == 0) {
        return 0;
    }
    u32 initWord = mCreationParam;
    u32 lengthUnits = (initWord & 0xf) + 1;
    if (lengthUnits < 2) {
        lengthUnits = 2;
    }
    s32 heightUnits = 1 << ((initWord & 0x3000) >> 12);
    SetupSizeFromUnits(lengthUnits, heightUnits);
    s32 length = lengthUnits << 16;
    s32 halfLength = length >> 1;
    mHalfLength = halfLength;
    mPos.y = mPos.y - (heightUnits << 15);
    mOverlapBox.mOffsetX = halfLength;
    mOverlapBox.mOffsetY = 0;
    mOverlapBox.mHalfWidth = halfLength;
    mOverlapBox.mHalfHeight = heightUnits << 15;
    mOffsetX = 0;
    mCenterOffset.x = halfLength;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mBoundsLength = length - 0x2000;
    mBounds.InitWithBounds(this, 0x1000, heightUnits << 15, length - 0x2000, 0x1000 - (heightUnits << 15),
                           ResolveHorizontalTopContact, (BoundsContactFn) ResolveHorizontalUndersideContact,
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
    mDrawFunc = GetFlushAndDrawFromAdvanceMovingStateAndTryInitOnCreate();
    mCurrentFunc = 0;
    u32 gatedBit = initWord & 0x10000000;
    mFlagGated = gatedBit;
    if (gatedBit != 0) {
        SetCurrentFunc(GetAdvanceHiddenStateFromTryInitOnCreate(), 0);
    } else {
        SetCurrentFunc(GetAdvanceMovingStateFromTryInitOnCreate(), 0);
    }
    return 1;
}

BOOL HorizontalMover::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    {
        PlaneVector *topLeftSource = &mBounds.mLocalTopLeft;
        PlaneVector *bottomRightSource = &mBounds.mLocalBottomRight;
        PlaneVector topLeft = *topLeftSource;
        PlaneVector bottomRight = *bottomRightSource;
        topLeft.mX = mOffsetX + 0x1000;
        bottomRight.mX = mOffsetX + mBoundsLength;
        PlaneVector c = topLeft;
        PlaneVector d = bottomRight;
        mBounds.SetLocalBoundsFromVectors(&c, &d, NULL);
    }
    mCenterOffset.x = mHalfLength + mOffsetX;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mBounds.RefreshBounds();
    return TRUE;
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
        return FALSE;
    }
    if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
        return FALSE;
    }
    Vector position(mPos);
    position.x = position.x + mOffsetX;
    if (IsBoundsOutsideView(&position, &mOverlapBox, gCurrentSlot) != 0) {
        return TRUE;
    }
    return FALSE;
}
