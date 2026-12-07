#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9620.h"
#include "main/code_02005230.h"

inline Vector::Vector() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

void TileFollower::AdvanceSteepRiseRight() {
    PlaneVector prevPos;
    s32 rowBase;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mY = mSpeed;
    mVelocity.mY = mVelocity.mY * 0xe42;
    mVelocity.mY = mVelocity.mY >> 12;
    mVelocity.mX = mVelocity.mY >> 1;
    s32 oldY = mPos.mY;
    s32 oldHorizontal = mPos.mX;
    mPos.mY = oldY + mVelocity.mY;
    rowBase = oldY & -0x10000;
    mPos.mX = oldHorizontal & -0x8000;
    rowBase = (s32) rowBase;
    mPos.mX = mPos.mX + (mPos.mY - rowBase >> 1);
    if (TryReverseOnBlock()) {
        PlaneVector v5;
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mY = mSpeed;
        mVelocity.mY = mVelocity.mY * 0xe42;
        mVelocity.mY = mVelocity.mY >> 12;
        mVelocity.mX = mVelocity.mY >> 1;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 12) {
            if (tileValue == 13) {
                StartSteepRiseLeft();
            } else if ((mPos.mY & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else if (tileValue == 14) {
                StartSteepLowerRight();
            } else {
                StartFall();
            }
        } else if ((lookupPos.mX & 0x8000) == 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceSteepRiseLeft() {
    PlaneVector prevPos;
    s32 rowBase;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mY = mSpeed;
    mVelocity.mY = mVelocity.mY * 0xe42;
    mVelocity.mY = mVelocity.mY >> 12;
    mVelocity.mX = mVelocity.mY >> 1;
    s32 oldY = mPos.mY;
    s32 oldHorizontal = mPos.mX;
    mPos.mY = oldY + mVelocity.mY;
    rowBase = oldY & -0x10000;
    mPos.mX = oldHorizontal & -0x8000;
    rowBase = (u32) rowBase;
    mPos.mX = mPos.mX + (mPos.mY - rowBase >> 1);
    if (TryReverseOnBlock()) {
        PlaneVector v5;
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mY = mSpeed;
        mVelocity.mY = mVelocity.mY * 0xe42;
        mVelocity.mY = mVelocity.mY >> 12;
        mVelocity.mX = mVelocity.mY >> 1;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 13) {
            if (tileValue == 12) {
                StartSteepRiseRight();
            } else if ((mPos.mY & 0xffff) < 0x8000) {
                if (tileValue == 15) {
                    StartSteepLowerLeft();
                } else {
                    StartFall();
                }
            } else {
                func_ov010_020efd10();
            }
        } else if ((lookupPos.mX & 0x8000) != 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceSteepLowerRight() {
    PlaneVector prevPos;
    s32 rowBase;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mY = mSpeed;
    mVelocity.mY = mVelocity.mY * -0xe42;
    mVelocity.mY = mVelocity.mY >> 12;
    mVelocity.mX = -(mVelocity.mY >> 1);
    s32 oldY = mPos.mY;
    s32 oldHorizontal = mPos.mX;
    mPos.mY = oldY + mVelocity.mY;
    rowBase = oldY & -0x10000;
    mPos.mX = oldHorizontal & -0x8000;
    mPos.mX = mPos.mX + 0x7fff;
    rowBase = (s32) rowBase;
    mPos.mX = mPos.mX - (mPos.mY - rowBase >> 1);
    if (TryReverseOnBlock()) {
        PlaneVector v5;
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mY = mSpeed;
        mVelocity.mY = mVelocity.mY * -0xe42;
        mVelocity.mY = mVelocity.mY >> 12;
        mVelocity.mX = -(mVelocity.mY >> 1);
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 14) {
            if (tileValue == 15) {
                StartSteepLowerLeft();
            } else if ((mPos.mY & 0xffff) < 0x8000) {
                if (tileValue == 12) {
                    StartSteepRiseRight();
                } else {
                    StartFall();
                }
            } else {
                func_ov010_020efa74();
            }
        } else if ((lookupPos.mX & 0x8000) == 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceSteepLowerLeft() {
    PlaneVector prevPos;
    s32 rowBase;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mY = mSpeed;
    mVelocity.mY = mVelocity.mY * -0xe42;
    mVelocity.mY = mVelocity.mY >> 12;
    mVelocity.mX = -(mVelocity.mY >> 1);
    s32 oldY = mPos.mY;
    s32 oldHorizontal = mPos.mX;
    mPos.mY = oldY + mVelocity.mY;
    rowBase = oldY & -0x10000;
    mPos.mX = oldHorizontal & -0x8000;
    mPos.mX = mPos.mX + 0x7fff;
    rowBase = (u32) rowBase;
    mPos.mX = mPos.mX - (mPos.mY - rowBase >> 1);
    if (TryReverseOnBlock()) {
        PlaneVector v5;
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mY = mSpeed;
        mVelocity.mY = mVelocity.mY * -0xe42;
        mVelocity.mY = mVelocity.mY >> 12;
        mVelocity.mX = -(mVelocity.mY >> 1);
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 15) {
            if (tileValue == 14) {
                StartSteepLowerRight();
            } else if ((mPos.mY & 0xffff) < 0x8000) {
                func_ov010_020ef6d8();
            } else if (tileValue == 13) {
                StartSteepRiseLeft();
            } else {
                StartFall();
            }
        } else if ((lookupPos.mX & 0x8000) != 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceTileCenterOrbit() {
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    u16 prevAngle = mAngle;
    mAngle = prevAngle + (s32) (((s64) mSpeed * 0x517 + 0x800) >> 12);
    s32 negatedSine = -data_02080304[(mAngle >> 4) * 2];
    mVelocity.mX = (s32) (((s64) negatedSine * mSpeed + 0x800) >> 12);
    s32 cosine = data_02080304[(mAngle >> 4) * 2 + 1];
    mVelocity.mY = (s32) (((s64) cosine * mSpeed + 0x800) >> 12);
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 3;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 3;
    if (TryReverseOnBlock()) {
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mAngle = prevAngle;
        mVelocity.mX = -mVelocity.mX;
        mVelocity.mY = -mVelocity.mY;
    }
}

void TileFollower::AdvanceSmallOrbitBottomRight() {
    AdvanceOrbitBottomRight(0x10000, 0x28b);
}

void TileFollower::AdvanceSmallOrbitBottomLeft() {
    AdvanceOrbitBottomLeft(0x10000, 0x28b);
}

void TileFollower::AdvanceSmallOrbitTopRight() {
    AdvanceOrbitTopRight(0x10000, 0x28b);
}

void TileFollower::AdvanceSmallOrbitTopLeft() {
    AdvanceOrbitTopLeft(0x10000, 0x28b);
}

void TileFollower::AdvanceLargeOrbitBottomLeft() {
    AdvanceOrbitBottomLeft(0x20000, 0x145);
}

void TileFollower::AdvanceLargeOrbitBottomRight() {
    AdvanceOrbitBottomRight(0x20000, 0x145);
}

void TileFollower::AdvanceLargeOrbitTopRight() {
    AdvanceOrbitTopRight(0x20000, 0x145);
}

void TileFollower::AdvanceLargeOrbitTopLeft() {
    AdvanceOrbitTopLeft(0x20000, 0x145);
}

void TileFollower::InitAtPosWithSpeed(UnkStruct_020030d8 *pos, s32 speed, u8 noReverse) {
    mNoReverseOnBlock = noReverse;
    ClearBlockOffsets();
    mVelocity.mX = 0;
    mVelocity.mY = 0;
    mPos.mX = pos->mX;
    mPos.mY = pos->mY;
    mPrevPos.mX = pos->mX;
    mPrevPos.mY = pos->mY;
    mSpeed = speed;
    mReversed = 0;
    mBlockedFlags = 0;
    SetNopHandlerFunc();
    mStopped = 0;
}

void TileFollower::AdvanceUnlessStopped() {
    if (mStopped != 0) {
        return;
    }
    (this->*mHandlerFunc)();
    mPrevPos.mX = mPos.mX;
    mPrevPos.mY = mPos.mY;
}

UnkStruct_020030d8 TileFollower::GetPos() {
    UnkStruct_020030d8 result;
    result.mX = mPos.mX;
    result.mY = mPos.mY;
    return result;
}

void TileFollower::SetPos(UnkStruct_020030d8 *pos) {
    mPos.mX = pos->mX;
    mPos.mY = pos->mY;
}

s32 TileFollower::SetSpeedWithDirection(s32 speed) {
    if (mReversed != 0) {
        speed = -speed;
    }
    mSpeed = speed;
    return mSpeed;
}

void TileFollower::SetBlockOffset(UnkStruct_020030d8 *offset, u32 index) {
    if (index >= 3) {
        HaltWithRegisters();
    }
    mBlockOffsets[index].mX = offset->mX;
    mBlockOffsets[index].mY = offset->mY;
}

void TileFollower::StartOnLeftTileOrFall() {
    if ((mPos.mX & 0xffff) == 0) {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        lookupPos.mX -= 0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue == 6) {
            func_ov010_020f10c0();
        } else if (tileValue == 4) {
            func_ov010_020f1168();
        } else {
            StartFall();
        }
    } else {
        StartFall();
    }
}

void PlatformRef::SetPlatform(WavePlatform *platform) {
    mPlatform = platform;
}

void PlatformRef::RequestEndAndClearPlatform() {
    if (mPlatform != 0) {
        mPlatform->RequestEnd();
        mPlatform = 0;
    }
}

void PlatformRef::SetPlatformY(s32 newVertical) {
    if (mPlatform != 0) {
        mPlatform->mPos.y = newVertical;
    }
}

void PlatformRef::StartWave() {
    if (mPlatform != 0) {
        mPlatform->StartWave();
    }
}

void PlatformRef::StartFallAndClearPlatform() {
    if (mPlatform != 0) {
        mPlatform->SetSecondCurrentFunc((Unk02126d18FnA) &RiderPlatform::AdvanceFallAndEndIfOutOfBounds, 0);
        mPlatform = 0;
    }
}

u32 PlatformRef::IsAnyRiderOn() {
    u32 anyFlag = 0;
    if (mPlatform != 0) {
        anyFlag = mPlatform->IsAnyRiderOn();
    }
    return anyFlag;
}

u8 PlatformRef::IsRiderOn(s32 index) {
    u8 flag = 0;
    if (mPlatform != 0) {
        flag = mPlatform->mRiderFlags[index];
    }
    return flag;
}

Vector *PlatformRef::GetPlatformPos() {
    Vector *pos = 0;
    if (mPlatform != 0) {
        pos = &mPlatform->mPos;
    }
    return pos;
}
