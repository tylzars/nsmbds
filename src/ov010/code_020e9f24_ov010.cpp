#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9620.h"
#include "main/code_02005230.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

void TileFollower::func_ov010_020ea964() {
    UnkStruct_020391e8 prevPos;
    s32 a;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_08 = mSpeed;
    mVelocity.mUnk_08 = mVelocity.mUnk_08 * 0xe42;
    mVelocity.mUnk_08 = mVelocity.mUnk_08 >> 12;
    mVelocity.mUnk_04 = mVelocity.mUnk_08 >> 1;
    s32 oldY = mPos.mUnk_08;
    s32 oldHorizontal = mPos.mUnk_04;
    mPos.mUnk_08 = oldY + mVelocity.mUnk_08;
    a = oldY & -0x10000;
    mPos.mUnk_04 = oldHorizontal & -0x8000;
    a = (s32) a;
    mPos.mUnk_04 = mPos.mUnk_04 + (mPos.mUnk_08 - a >> 1);
    if (TryReverseOnBlock()) {
        UnkStruct_020391e8 v5;
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_08 = mSpeed;
        mVelocity.mUnk_08 = mVelocity.mUnk_08 * 0xe42;
        mVelocity.mUnk_08 = mVelocity.mUnk_08 >> 12;
        mVelocity.mUnk_04 = mVelocity.mUnk_08 >> 1;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 12) {
            if (tileValue == 13) {
                func_ov010_020f0ed8();
            } else if ((mPos.mUnk_08 & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else if (tileValue == 14) {
                func_ov010_020f0e74();
            } else {
                StartFall();
            }
        } else if ((lookupPos.mUnk_04 & 0x8000) == 0) {
            StartFall();
        }
    }
}

void TileFollower::func_ov010_020ea7b4() {
    UnkStruct_020391e8 prevPos;
    s32 a;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_08 = mSpeed;
    mVelocity.mUnk_08 = mVelocity.mUnk_08 * 0xe42;
    mVelocity.mUnk_08 = mVelocity.mUnk_08 >> 12;
    mVelocity.mUnk_04 = mVelocity.mUnk_08 >> 1;
    s32 oldY = mPos.mUnk_08;
    s32 oldHorizontal = mPos.mUnk_04;
    mPos.mUnk_08 = oldY + mVelocity.mUnk_08;
    a = oldY & -0x10000;
    mPos.mUnk_04 = oldHorizontal & -0x8000;
    a = (u32) a;
    mPos.mUnk_04 = mPos.mUnk_04 + (mPos.mUnk_08 - a >> 1);
    if (TryReverseOnBlock()) {
        UnkStruct_020391e8 v5;
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_08 = mSpeed;
        mVelocity.mUnk_08 = mVelocity.mUnk_08 * 0xe42;
        mVelocity.mUnk_08 = mVelocity.mUnk_08 >> 12;
        mVelocity.mUnk_04 = mVelocity.mUnk_08 >> 1;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 13) {
            if (tileValue == 12) {
                func_ov010_020f0f24();
            } else if ((mPos.mUnk_08 & 0xffff) < 0x8000) {
                if (tileValue == 15) {
                    func_ov010_020f0e10();
                } else {
                    StartFall();
                }
            } else {
                func_ov010_020efd10();
            }
        } else if ((lookupPos.mUnk_04 & 0x8000) != 0) {
            StartFall();
        }
    }
}

void TileFollower::func_ov010_020ea5e8() {
    UnkStruct_020391e8 prevPos;
    s32 a;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_08 = mSpeed;
    mVelocity.mUnk_08 = mVelocity.mUnk_08 * -0xe42;
    mVelocity.mUnk_08 = mVelocity.mUnk_08 >> 12;
    mVelocity.mUnk_04 = -(mVelocity.mUnk_08 >> 1);
    s32 oldY = mPos.mUnk_08;
    s32 oldHorizontal = mPos.mUnk_04;
    mPos.mUnk_08 = oldY + mVelocity.mUnk_08;
    a = oldY & -0x10000;
    mPos.mUnk_04 = oldHorizontal & -0x8000;
    mPos.mUnk_04 = mPos.mUnk_04 + 0x7fff;
    a = (s32) a;
    mPos.mUnk_04 = mPos.mUnk_04 - (mPos.mUnk_08 - a >> 1);
    if (TryReverseOnBlock()) {
        UnkStruct_020391e8 v5;
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_08 = mSpeed;
        mVelocity.mUnk_08 = mVelocity.mUnk_08 * -0xe42;
        mVelocity.mUnk_08 = mVelocity.mUnk_08 >> 12;
        mVelocity.mUnk_04 = -(mVelocity.mUnk_08 >> 1);
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 14) {
            if (tileValue == 15) {
                func_ov010_020f0e10();
            } else if ((mPos.mUnk_08 & 0xffff) < 0x8000) {
                if (tileValue == 12) {
                    func_ov010_020f0f24();
                } else {
                    StartFall();
                }
            } else {
                func_ov010_020efa74();
            }
        } else if ((lookupPos.mUnk_04 & 0x8000) == 0) {
            StartFall();
        }
    }
}

void TileFollower::func_ov010_020ea41c() {
    UnkStruct_020391e8 prevPos;
    s32 a;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_08 = mSpeed;
    mVelocity.mUnk_08 = mVelocity.mUnk_08 * -0xe42;
    mVelocity.mUnk_08 = mVelocity.mUnk_08 >> 12;
    mVelocity.mUnk_04 = -(mVelocity.mUnk_08 >> 1);
    s32 oldY = mPos.mUnk_08;
    s32 oldHorizontal = mPos.mUnk_04;
    mPos.mUnk_08 = oldY + mVelocity.mUnk_08;
    a = oldY & -0x10000;
    mPos.mUnk_04 = oldHorizontal & -0x8000;
    mPos.mUnk_04 = mPos.mUnk_04 + 0x7fff;
    a = (u32) a;
    mPos.mUnk_04 = mPos.mUnk_04 - (mPos.mUnk_08 - a >> 1);
    if (TryReverseOnBlock()) {
        UnkStruct_020391e8 v5;
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_08 = mSpeed;
        mVelocity.mUnk_08 = mVelocity.mUnk_08 * -0xe42;
        mVelocity.mUnk_08 = mVelocity.mUnk_08 >> 12;
        mVelocity.mUnk_04 = -(mVelocity.mUnk_08 >> 1);
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 15) {
            if (tileValue == 14) {
                func_ov010_020f0e74();
            } else if ((mPos.mUnk_08 & 0xffff) < 0x8000) {
                func_ov010_020ef6d8();
            } else if (tileValue == 13) {
                func_ov010_020f0ed8();
            } else {
                StartFall();
            }
        } else if ((lookupPos.mUnk_04 & 0x8000) != 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceTileCenterOrbit() {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    u16 prevAngle = mAngle;
    mAngle = prevAngle + (s32) (((s64) mSpeed * 0x517 + 0x800) >> 12);
    s32 negatedSine = -data_02080304[(mAngle >> 4) * 2];
    mVelocity.mUnk_04 = (s32) (((s64) negatedSine * mSpeed + 0x800) >> 12);
    s32 cosine = data_02080304[(mAngle >> 4) * 2 + 1];
    mVelocity.mUnk_08 = (s32) (((s64) cosine * mSpeed + 0x800) >> 12);
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 3;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 3;
    if (TryReverseOnBlock()) {
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mAngle = prevAngle;
        mVelocity.mUnk_04 = -mVelocity.mUnk_04;
        mVelocity.mUnk_08 = -mVelocity.mUnk_08;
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
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = 0;
    mPos.mUnk_04 = pos->mUnk_04;
    mPos.mUnk_08 = pos->mUnk_08;
    mPrevPos.mUnk_04 = pos->mUnk_04;
    mPrevPos.mUnk_08 = pos->mUnk_08;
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
    mPrevPos.mUnk_04 = mPos.mUnk_04;
    mPrevPos.mUnk_08 = mPos.mUnk_08;
}

UnkStruct_020030d8 TileFollower::GetPos() {
    UnkStruct_020030d8 result;
    result.mUnk_04 = mPos.mUnk_04;
    result.mUnk_08 = mPos.mUnk_08;
    return result;
}

void TileFollower::SetPos(UnkStruct_020030d8 *pos) {
    mPos.mUnk_04 = pos->mUnk_04;
    mPos.mUnk_08 = pos->mUnk_08;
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
        func_020045ec();
    }
    mBlockOffsets[index].mUnk_04 = offset->mUnk_04;
    mBlockOffsets[index].mUnk_08 = offset->mUnk_08;
}

void TileFollower::StartOnLeftTileOrFall() {
    if ((mPos.mUnk_04 & 0xffff) == 0) {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        lookupPos.mUnk_04 -= 0x10000;
        s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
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
        mPlatform->func_0204d08c();
        mPlatform = 0;
    }
}

void PlatformRef::SetPlatformY(s32 newVertical) {
    if (mPlatform != 0) {
        mPlatform->mUnk_5c.y = newVertical;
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

UnkStruct_02039208 *PlatformRef::GetPlatformPos() {
    UnkStruct_02039208 *pos = 0;
    if (mPlatform != 0) {
        pos = &mPlatform->mUnk_5c;
    }
    return pos;
}
