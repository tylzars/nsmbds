#include "ov012/code_0212f900.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov012/code_02130e10.h"
#include "ov010/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_020db4c0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "ov012/unk_types.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline Vector::Vector() {}

ProcessKindRecord gTileFollowerPlatformRecord = {{CreateTileFollowerPlatform, 0xb6, 0xdd}, LoadFileAndResetNextZIndex};
// Row picked by bit 16 of the creation word, column by bits 24 and 25: the speed of the tile follower.
const s16 gTileFollowerPlatformSpeeds[2][4] = {{0x1000, 0x1800, 0x2000, 0x3000}, {-0x1000, -0x1800, -0x2000, -0x3000}};

static inline BOOL func_ov012_02131100_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

struct Unk02131734 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020a0edc *mUnk_04;
    /* 08 */ u8 pad_08[4];
    /* 0c */ Unk02131734 *mUnk_0c;
};

Process *CreateTileFollowerPlatform(void) {
    return new TileFollowerPlatform();
}

BOOL TileFollowerPlatform::SetCurrentFunc(Unk02132378Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void TileFollowerPlatform::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL TileFollowerPlatform::IsPlayerOnLine() {
    Unk02131734 *attachment = (Unk02131734 *) mLine.mUnk_10;
    while (attachment != 0) {
        if (attachment->mUnk_04->mGroup == 1) {
            return TRUE;
        }
        attachment = attachment->mUnk_0c;
    }
    return FALSE;
}

void TileFollowerPlatform::StartTileFollower() {
    u32 creationValue = mUnk_08;
    s32 speed = gTileFollowerPlatformSpeeds[(creationValue & 0x10000) >> 16][(creationValue & 0x3000000) >> 24];
    s32 y = mPos.y;
    s32 x = mPos.x;
    {
        UnkStruct_020030d8 startPos;
        startPos.mX = x;
        startPos.mY = y;
        mTileFollower.InitAtPosWithSpeed(&startPos, speed, 0);
    }
    {
        UnkStruct_020030d8 rightOffset;
        rightOffset.mX = 0x18000;
        rightOffset.mY = 0;
        mTileFollower.SetBlockOffset(&rightOffset, 1);
    }
    {
        UnkStruct_020030d8 leftOffset;
        leftOffset.mX = -0x18000;
        leftOffset.mY = 0;
        mTileFollower.SetBlockOffset(&leftOffset, 2);
    }
    mTileFollower.StartOnLeftTileOrFall();
}

BOOL TileFollowerPlatform::AdvanceHiddenState(s32 a) {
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
        if (((mUnk_08 & 0x100000) >> 20) != 0) {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceUntilRiddenThenFollow, 0);
        } else {
            SetCurrentFunc(&TileFollowerPlatform::AdvanceFollowTiles, 0);
        }
    }
    return TRUE;
}

BOOL TileFollowerPlatform::AdvanceUntilRiddenThenFollow(s32 a) {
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

BOOL TileFollowerPlatform::AdvanceFollowTiles(s32 a) {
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
                UnkStruct_020030d8 followerPos = mTileFollower.GetPos();
                mPos.x = followerPos.mX;
                mPos.y = followerPos.mY;
            }
            mLine.RefreshPointsFromOwner();
        }
    }
    return TRUE;
}

s32 TileFollowerPlatform::TryInitOnCreate() {
    if (UnkStruct_021257d0::TryInitOnCreate() == 0) {
        return 0;
    }
    mThreePartQuad.SetupWithFlipBits(0);
    ResetScale();
    mLine.SetupFromArgs(this, 0, 0, 0x8000, 0x24000, -0x24000, 0, 0, 0);
    mLine.mUnk_4e = 4;
    u32 creationValue = mUnk_08;
    mCurrentFunc = 0;
    u32 flagGated = creationValue & 0x10000000;
    mFlagGated = flagGated;
    if (flagGated != 0) {
        mStartPos.x = mPos.x;
        mStartPos.y = mPos.y;
        mStartPos.z = mPos.z;
        if ((data_ov000_020ca2cc.mUnk_00 & gFlags) != 0) {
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
    G3_LoadMtx43(&data_02085b20);
    static Vector b(-0x20000, 0x8000, 0);
    mThreePartQuad.DrawQuadsOfLength(&drawPos, &b, 0x40000, 0);
    return 1;
}

s32 TileFollowerPlatform::Release() {
    mLine.RemoveFromList();
    return 1;
}
