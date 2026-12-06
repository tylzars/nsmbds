#include "ov010/code_020dc99c.h"
#include "autoload_3/data_0208af3c.h"
#include "ov000/code_020adc74.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 value, s32 expected) {
    return value == expected;
}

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
        mUnk_5c.y = mHomeY;
        mLimitIndex = mStartLimitIndex;
        mBounds.func_ov000_020ab350();
    } else if (step != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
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
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else if (v1 == -1) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else {
        direction = mLimitIndex & 1;
        v1 = mUnk_5c.y;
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
        mUnk_cc.y = velocity;
        mUnk_5c.y = v1;
        if (mFlagGated != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                SetCurrentFunc(&VerticalMover::AdvanceHiddenState, 0);
            }
        }
    }
    return 1;
}

extern "C" const s16 gVerticalMoverMaxSpeeds[2] = {0x1000, 0x800};

s32 VerticalMover::func_v0() {
    if (UnkStruct_02125c9c::func_v0() == 0) {
        return 0;
    }
    mHomeY = mUnk_5c.y;
    u32 initWord = mUnk_08;
    s32 distance = (initWord & 0xf00) >> 8;
    mUnk_384.mUnk_04 = 0x40;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = (distance << 5) + 0x80;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = (distance << 5) + 0x80;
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
    mLimitYs[0] = mLimitYs[0] + mUnk_5c.y;
    mLimitYs[1] = mLimitYs[1] + mUnk_5c.y;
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

BOOL VerticalMover::func_v20() {
    AdvanceCurrentFunc(0);
    UnkStruct_02125c9c::func_v20();
    return 1;
}

void func_ov010_020dcbec(VerticalMover *mover, Unk020dcb2c *other) {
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
    if (mover->mUnk_cc.y > 0) {
        other->mUnk_9c4 = other->mUnk_9c4 | 1;
    }
}

void func_ov010_020dcb88(VerticalMover *mover, Unk020dcb2c *other) {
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
    if (mover->mUnk_cc.y < 0) {
        other->mUnk_9c4 = other->mUnk_9c4 | 2;
    }
}

void func_ov010_020dcb2c(VerticalMover *mover, Unk020dcb2c *other) {
    s32 centerHorizontal;
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(other->mUnk_11c, 2) != 0) {
        centerHorizontal = mover->mHalfLength + mover->mUnk_5c.x;
        centerHorizontal = (u32) centerHorizontal;
        if (other->mUnk_60 < centerHorizontal) {
            other->mUnk_2bf = other->mUnk_2bf | 2;
        } else {
            other->mUnk_2bf = other->mUnk_2bf | 1;
        }
    }
}
