#include "ov012/code_0212f900.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "ov012/code_02130e10.h"
#include "ov010/unk_types.h"
#include "autoload_2/process_create_delete.h"
#include "ov010/code_020db4c0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "ov012/unk_types.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"
#include "ov012/tile_follower_platform.h"

inline Vector::Vector() {}

ProcessKindRecord gTileFollowerPlatformRecord = {{CreateTileFollowerPlatform, 0xb6, 0xdd}, LoadFileAndResetNextZIndex};
// Row picked by bit 16 of the creation word, column by bits 24 and 25: the speed of the tile follower.
const s16 gTileFollowerPlatformSpeeds[2][4] = {{0x1000, 0x1800, 0x2000, 0x3000}, {-0x1000, -0x1800, -0x2000, -0x3000}};

static inline BOOL func_ov012_02131100_inline(s32 value, s32 compareValue) {
    return value == compareValue;
}

inline AngleLine::~AngleLine() {}

inline ThreePartQuadObject::~ThreePartQuadObject() {}
inline ZIndexReactiveObject::~ZIndexReactiveObject() {}

Process *CreateTileFollowerPlatform(void) {
    return new TileFollowerPlatform();
}

BOOL TileFollowerPlatform::SetCurrentFunc(TileFollowerPlatformFn newFunc, s32 funcArgument) {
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

void TileFollowerPlatform::AdvanceCurrentFunc(s32 funcArgument) {
    (this->*mCurrentFunc)(funcArgument);
}

BOOL TileFollowerPlatform::IsPlayerOnLine() {
    LineAttachment *attachment = mLine.mFirstRider;
    while (attachment != NULL) {
        if (attachment->mOwner->mGroup == 1) {
            return TRUE;
        }
        attachment = attachment->mNextObject;
    }
    return FALSE;
}

void TileFollowerPlatform::StartTileFollower() {
    u32 creationValue = mCreationParam;
    s32 speed = gTileFollowerPlatformSpeeds[(creationValue & 0x10000) >> 16][(creationValue & 0x3000000) >> 24];
    s32 y = mPos.y;
    s32 x = mPos.x;
    {
        PlaneVector startPos;
        startPos.mX = x;
        startPos.mY = y;
        mTileFollower.InitAtPosWithSpeed(&startPos, speed, 0);
    }
    {
        PlaneVector rightOffset;
        rightOffset.mX = 0x18000;
        rightOffset.mY = 0;
        mTileFollower.SetBlockOffset(&rightOffset, 1);
    }
    {
        PlaneVector leftOffset;
        leftOffset.mX = -0x18000;
        leftOffset.mY = 0;
        mTileFollower.SetBlockOffset(&leftOffset, 2);
    }
    mTileFollower.StartOnLeftTileOrFall();
}

BOOL TileFollowerPlatform::AdvanceHiddenState(s32 funcArgument) {
    s32 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        StartScaleShrink();
        mLine.RemoveFromList();
    } else if (funcStep == -1) {
        mPos.x = mStartPos.x;
        mPos.y = mStartPos.y;
        mPos.z = mStartPos.z;
        mLine.AddToList();
        StartScaleWave();
    } else if ((gFlags & mFlagMask) != 0) {
        if (((mCreationParam & 0x100000) >> 20) != 0) {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceUntilRiddenThenFollow, 0);
        } else {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceFollowTiles, 0);
        }
    }
    return TRUE;
}

BOOL TileFollowerPlatform::AdvanceUntilRiddenThenFollow(s32 funcArgument) {
    s32 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        if (mFlagGated != 0 && (gFlags & mFlagMask) == 0) {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceHiddenState, 0);
        } else {
            if (IsPlayerOnLine() != 0) {
                SetCurrentFunc(&TileFollowerPlatform::AdvanceFollowTiles, 0);
            }
            mLine.RefreshPointsFromOwner();
        }
    }
    return TRUE;
}

BOOL TileFollowerPlatform::AdvanceFollowTiles(s32 funcArgument) {
    s32 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
        StartTileFollower();
    } else if (funcStep != -1) {
        if (mFlagGated != 0 && (gFlags & mFlagMask) == 0) {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceHiddenState, 0);
        } else {
            mTileFollower.AdvanceUnlessStopped();
            {
                PlaneVector followerPos = mTileFollower.GetPos();
                mPos.x = followerPos.mX;
                mPos.y = followerPos.mY;
            }
            mLine.RefreshPointsFromOwner();
        }
    }
    return TRUE;
}

s32 TileFollowerPlatform::TryInitOnCreate() {
    if (ThreePartQuadObject::TryInitOnCreate() == 0) {
        return 0;
    }
    mThreePartQuad.SetupWithFlipBits(0);
    ResetScale();
    mLine.SetupFromArgs(this, 0, 0, 0x8000, 0x24000, -0x24000, 0, 0, NULL);
    mLine.mLineFlags = POINT_LINE_FLAG_COMPARE_Y_MOVEMENT;
    u32 creationValue = mCreationParam;
    mCurrentFunc = 0;
    u32 flagGated = creationValue & 0x10000000;
    mFlagGated = flagGated;
    if (flagGated != 0) {
        mStartPos.x = mPos.x;
        mStartPos.y = mPos.y;
        mStartPos.z = mPos.z;
        if ((gCreationFlagMask.mUnk_00 & gFlags) != 0) {
            mLine.AddToList();
            SetScaleFull();
            if (((creationValue & 0x100000) >> 20) != 0) {
                SetCurrentFunc(&TileFollowerPlatform::AdvanceUntilRiddenThenFollow, 0);
            } else {
                SetCurrentFunc(&TileFollowerPlatform::AdvanceFollowTiles, 0);
            }
        } else {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceHiddenState, 0);
        }
    } else {
        mLine.AddToList();
        SetScaleFull();
        if (((creationValue & 0x100000) >> 20) != 0) {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceUntilRiddenThenFollow, 0);
        } else {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceFollowTiles, 0);
        }
    }
    return 1;
}

BOOL TileFollowerPlatform::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    AdvanceScale();
    return TRUE;
}

s32 TileFollowerPlatform::DrawObject() {
    if (func_ov012_02131100_inline(mScaleState, 0)) {
        return 1;
    }
    Vector drawPos(mPos);
    drawPos.x = drawPos.x & -0x1000;
    drawPos.y = drawPos.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    static Vector quadOffset(-0x20000, 0x8000, 0);
    mThreePartQuad.DrawQuadsOfLength(&drawPos, &quadOffset, 0x40000, 0);
    return 1;
}

s32 TileFollowerPlatform::Release() {
    mLine.RemoveFromList();
    return 1;
}
