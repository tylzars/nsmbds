#include "ov010/code_020dc99c.h"
#include "autoload_3/data_0208af3c.h"
#include "ov000/code_020adc74.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02125b80::~UnkStruct_02125b80() {}

inline UnkStruct_02125c9c::~UnkStruct_02125c9c() {}

static inline void func_ov010_020dd03c_inline(VerticalMover *mover) {
    mover->mDrawFunc = (Unk02125c9cFn) &UnkStruct_02125c9c::NopDraw;
}

static inline void func_ov010_020dcee8_inline(VerticalMover *mover) {
    mover->mDrawFunc = (Unk02125c9cFn) &UnkStruct_02125c9c::FlushAndDraw;
}

Unk02125dd8 data_ov010_02125dd8 = {CreateVerticalMover, 0xcc00a5, LoadNinePartQuadFilesWrapper};

VerticalMover *CreateVerticalMover(void) {
    return new VerticalMover();
}

BOOL VerticalMover::SetCurrentFunc(Unk02125decFn newFunc, s32 funcArgument) {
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

void VerticalMover::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL VerticalMover::AdvanceHiddenState(s32 funcArgument) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        func_ov010_020dd03c_inline(this);
        mPos.y = mHomeY;
        mLimitIndex = mStartLimitIndex;
        mBounds.func_ov000_020ab350();
    } else if (step != -1) {
        if ((gFlags & mFlagMask) != 0) {
            SetCurrentFunc(&VerticalMover::AdvanceMovingState, 0);
        }
    }
    return 1;
}

BOOL VerticalMover::AdvanceMovingState(s32 funcArgument) {
    s32 remainingVelocityLimit;
    s32 fromLimit;
    s32 direction;
    s32 toLimit;
    s32 otherDirection;
    s32 velocity;
    s32 maxSpeed;
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov010_020dcee8_inline(this);
        mBounds.func_ov000_020ab3b4();
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (v1 == -1) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else {
        direction = mLimitIndex & 1;
        v1 = mPos.y;
        maxSpeed = mMaxSpeed;
        otherDirection = (direction + 1) & 1;
        fromLimit = mLimitYs[direction];
        toLimit = mLimitYs[otherDirection];
        if (direction != 0) {
            v1 = -v1;
            fromLimit = -fromLimit;
            toLimit = -toLimit;
        }
        velocity = v1 - fromLimit;
        remainingVelocityLimit = ((toLimit - v1) >> 4) + 0x200;
        velocity = (velocity >> 4) + 0x200;
        if (velocity >= remainingVelocityLimit) {
            velocity = remainingVelocityLimit;
        }
        if (velocity > maxSpeed) {
            velocity = maxSpeed;
        }
        v1 = v1 + velocity;
        if (v1 >= toLimit) {
            velocity = 0;
            v1 = toLimit;
            mLimitIndex = otherDirection;
        }
        if (direction != 0) {
            velocity = -velocity;
            v1 = -v1;
        }
        mVelocity.y = velocity;
        mPos.y = v1;
        if (mFlagGated != 0) {
            if ((gFlags & mFlagMask) == 0) {
                SetCurrentFunc(&VerticalMover::AdvanceHiddenState, 0);
            }
        }
    }
    return 1;
}

extern "C" const s16 gVerticalMoverMaxSpeeds[2] = {0x1000, 0x800};

s32 VerticalMover::TryInitOnCreate() {
    if (UnkStruct_02125c9c::TryInitOnCreate() == 0) {
        return 0;
    }
    mHomeY = mPos.y;
    u32 initWord = mUnk_08;
    s32 distance = (initWord & 0xf00) >> 8;
    mBoundsOffset.mUnk_04 = 0x40;
    mBoundsOffset.mUnk_08 = 0;
    mEndBoundsSize.mUnk_04 = 0x80;
    mEndBoundsSize.mUnk_08 = (distance << 5) + 0x80;
    mViewBoundsSize.mUnk_04 = 0x80;
    mViewBoundsSize.mUnk_08 = (distance << 5) + 0x80;
    u32 startDirection = (initWord & 0x10000) >> 16;
    mStartLimitIndex = startDirection;
    mLimitIndex = startDirection;
    if (startDirection != 0) {
        mLimitYs[0] = -distance << 16;
        mLimitYs[1] = 0;
    } else {
        mLimitYs[0] = 0;
        mLimitYs[1] = distance << 16;
    }
    mLimitYs[0] = mLimitYs[0] + mPos.y;
    mLimitYs[1] = mLimitYs[1] + mPos.y;
    mMaxSpeed = gVerticalMoverMaxSpeeds[(initWord & 0x1000000) >> 24];
    mCurrentFunc = 0;
    u32 v4 = initWord & 0x10000000;
    mFlagGated = v4;
    if (v4 != 0) {
        SetCurrentFunc(&VerticalMover::AdvanceHiddenState, 0);
    } else {
        SetCurrentFunc(&VerticalMover::AdvanceMovingState, 0);
    }
    return 1;
}

BOOL VerticalMover::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    UnkStruct_02125c9c::AdvanceNormalState();
    return 1;
}
