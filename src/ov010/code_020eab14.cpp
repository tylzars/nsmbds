#include "ov010/code_020eab14.h"
#include "ov010/unk_types.h"

void TileFollower::AdvanceDiagonalRise() {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_04 = mSpeed;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xb50;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
    mVelocity.mUnk_08 = mVelocity.mUnk_04;
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 += mVelocity.mUnk_08;
    if (TryReverseOnBlock()) {
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_04 = mSpeed;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xb50;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
        mVelocity.mUnk_08 = mVelocity.mUnk_04;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 1) {
            if ((lookupPos.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else {
                func_ov010_020efd10();
            }
        }
    }
}

void TileFollower::AdvanceDiagonalLower() {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_04 = mSpeed;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xb50;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
    mVelocity.mUnk_08 = -mVelocity.mUnk_04;
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 += mVelocity.mUnk_08;
    if (TryReverseOnBlock()) {
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_04 = mSpeed;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xb50;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
        mVelocity.mUnk_08 = -mVelocity.mUnk_04;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 2) {
            if ((lookupPos.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020efa74();
            } else {
                func_ov010_020ef6d8();
            }
        }
    }
}

void TileFollower::func_ov010_020eb8dc() {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    s32 speedCopy = mSpeed;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = speedCopy;
    mPos.mUnk_08 += speedCopy;
    if (TryReverseOnBlock()) {
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        s32 speedAfterBlock = mSpeed;
        mVelocity.mUnk_04 = 0;
        mVelocity.mUnk_08 = speedAfterBlock;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_04 -= 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 4) {
            if ((mPos.mUnk_08 & 0xffff) < 0x8000) {
                if (tileValue == 6) {
                    func_ov010_020f10c0();
                } else {
                    func_ov010_020f00d0();
                }
            } else {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_04 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                func_ov010_020f1130();
            }
        }
    }
}

void TileFollower::func_ov010_020eb8c4() {
    mPos.mUnk_08 -= 1;
    func_ov010_020efd10();
}

void TileFollower::func_ov010_020eb7bc() {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    s32 speedCopy = mSpeed;
    mVelocity.mUnk_04 = speedCopy;
    mVelocity.mUnk_08 = 0;
    mPos.mUnk_04 += speedCopy;
    if (TryReverseOnBlock()) {
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_04 = mSpeed;
        mVelocity.mUnk_08 = 0;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 4) {
            if ((lookupPos.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020f1168();
            } else if (tileValue == 5) {
                func_ov010_020f10f8();
            } else {
                func_ov010_020eb8c4();
            }
        }
    }
}

void TileFollower::func_ov010_020eb6bc() {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    s32 speedCopy = mSpeed;
    mVelocity.mUnk_04 = speedCopy;
    mVelocity.mUnk_08 = 0;
    mPos.mUnk_04 += speedCopy;
    if (TryReverseOnBlock()) {
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_04 = mSpeed;
        mVelocity.mUnk_08 = 0;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 5) {
            if ((lookupPos.mUnk_04 & 0xffff) < 0x8000) {
                mPos.mUnk_08 -= 1;
                func_ov010_020efa74();
            } else {
                func_ov010_020eb8c4();
            }
        }
    }
}

void TileFollower::func_ov010_020eb1f4() {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    s32 speedCopy = mSpeed;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = speedCopy;
    mPos.mUnk_08 += speedCopy;
    if (TryReverseOnBlock()) {
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        s32 speedAfterBlock = mSpeed;
        mVelocity.mUnk_04 = 0;
        mVelocity.mUnk_08 = speedAfterBlock;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        lookupPos.mUnk_04 -= 0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 6) {
            if ((mPos.mUnk_08 & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else if (tileValue == 1) {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_04 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                StartDiagonalRise();
            } else if (tileValue == 4) {
                func_ov010_020f1168();
            } else if (tileValue == 9) {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_04 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                StartShallowRiseTop();
            } else if (tileValue == 12) {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_04 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                StartSteepRiseRight();
            } else if (tileValue == 17) {
                mPos.mUnk_04 = lookupPos.mUnk_04;
                ReverseSpeed();
                mAngle = 0x4000;
                StartSmallOrbitBottomRight();
            } else if (tileValue == 20) {
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mAngle = 0xffff;
                StartSmallOrbitTopLeft();
            } else if (tileValue == 22) {
                lookupPos.mUnk_04 -= 0x10000;
                lookupPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                ReverseSpeed();
                mAngle = 0x4000;
                StartLargeOrbitBottomRight();
            } else if (tileValue == 28) {
                lookupPos.mUnk_04 -= 0x10000;
                lookupPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                mAngle = 0xffff;
                StartLargeOrbitTopLeft();
            } else {
                lookupPos.mUnk_04 += 0x10000;
                tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
                if (tileValue == 2) {
                    ReverseSpeed();
                    StartDiagonalLower();
                } else if (tileValue == 10) {
                    ReverseSpeed();
                    StartShallowLowerTop();
                } else if (tileValue == 15) {
                    ReverseSpeed();
                    StartSteepLowerLeft();
                } else if (tileValue == 18) {
                    mAngle = 0x3fff;
                    StartSmallOrbitBottomLeft();
                } else if (tileValue == 19) {
                    ReverseSpeed();
                    mAngle = 0x8000;
                    StartSmallOrbitTopRight();
                } else if (tileValue == 23) {
                    lookupPos.mUnk_08 -= 0x20000;
                    mPos.mUnk_08 = lookupPos.mUnk_08;
                    mAngle = 0x3fff;
                    StartLargeOrbitBottomLeft();
                } else if (tileValue == 27) {
                    lookupPos.mUnk_08 -= 0x20000;
                    mPos.mUnk_08 = lookupPos.mUnk_08;
                    ReverseSpeed();
                    mAngle = 0x8000;
                    StartLargeOrbitTopRight();
                } else {
                    lookupPos.mUnk_08 += 0x10000;
                    tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
                    if (tileValue == 1) {
                        lookupPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_08 = lookupPos.mUnk_08;
                        ReverseSpeed();
                        StartDiagonalRise();
                    } else if (tileValue == 4) {
                        lookupPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_08 = lookupPos.mUnk_08;
                        ReverseSpeed();
                        func_ov010_020f1130();
                    } else if (tileValue == 5) {
                        lookupPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_08 = lookupPos.mUnk_08;
                        ReverseSpeed();
                        func_ov010_020f10f8();
                    } else if (tileValue == 8) {
                        lookupPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_08 = lookupPos.mUnk_08;
                        ReverseSpeed();
                        StartShallowRiseBottom();
                    } else if (tileValue == 13) {
                        lookupPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_08 = lookupPos.mUnk_08;
                        ReverseSpeed();
                        StartSteepRiseLeft();
                    } else if (tileValue == 20) {
                        lookupPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_08 = lookupPos.mUnk_08;
                        ReverseSpeed();
                        mAngle = 0xc000;
                        StartSmallOrbitTopLeft();
                    } else if (tileValue == 31) {
                        lookupPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_08 = lookupPos.mUnk_08;
                        ReverseSpeed();
                        mAngle = 0xc000;
                        StartLargeOrbitTopLeft();
                    } else {
                        StartFall();
                    }
                }
            }
        }
    }
}

void TileFollower::AdvanceShallowRiseBottom() {
    UnkStruct_020391e8 prevPos;
    UnkStruct_020391e8 *prevPosPtr;
    s32 scaledSpeed;
    s32 columnBase;
    UnkStruct_020391e8 *lookupPosPtr;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_04 = mSpeed;
    scaledSpeed = mVelocity.mUnk_04 * 0xe42;
    mVelocity.mUnk_04 = scaledSpeed;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
    mVelocity.mUnk_08 = mVelocity.mUnk_04 >> 1;
    s32 oldY = mPos.mUnk_08;
    s32 oldHorizontal = mPos.mUnk_04;
    mPos.mUnk_04 = oldHorizontal + mVelocity.mUnk_04;
    mPos.mUnk_08 = oldY & -0x10000;
    columnBase = oldHorizontal & -0x10000;
    columnBase = (u32) columnBase;
    mPos.mUnk_08 = mPos.mUnk_08 + (mPos.mUnk_04 - columnBase >> 1);
    if (TryReverseOnBlock()) {
        UnkStruct_020391e8 v6;
        mPos.mUnk_04 = prevPos.mUnk_04;
        prevPosPtr = (UnkStruct_020391e8 *) (&prevPos);
        mPos.mUnk_08 = prevPosPtr->mUnk_08;
        mVelocity.mUnk_04 = mSpeed;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xe42;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
        mVelocity.mUnk_08 = mVelocity.mUnk_04 >> 1;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPosPtr = (UnkStruct_020391e8 *) (&lookupPos);
        lookupPosPtr->mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 8) {
            if (tileValue == 9) {
                StartShallowRiseTop();
            } else if ((lookupPos.mUnk_04 & 0xffff) < 0x8000) {
                if (tileValue == 11) {
                    StartShallowLowerBottom();
                } else {
                    StartFall();
                }
            } else {
                func_ov010_020efd10();
            }
        } else if ((mPos.mUnk_08 & 0x8000) != 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceShallowRiseTop() {
    UnkStruct_020391e8 prevPos;
    s32 columnBase;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_04 = mSpeed;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xe42;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
    mVelocity.mUnk_08 = mVelocity.mUnk_04 >> 1;
    s32 oldY = mPos.mUnk_08;
    s32 oldHorizontal = mPos.mUnk_04;
    mPos.mUnk_04 = oldHorizontal + mVelocity.mUnk_04;
    mPos.mUnk_08 = oldY & -0x10000;
    mPos.mUnk_08 = mPos.mUnk_08 + 0x8000;
    columnBase = oldHorizontal & -0x10000;
    columnBase = (u32) columnBase;
    mPos.mUnk_08 = mPos.mUnk_08 + (mPos.mUnk_04 - columnBase >> 1);
    if (TryReverseOnBlock()) {
        UnkStruct_020391e8 v6;
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_04 = mSpeed;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xe42;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
        mVelocity.mUnk_08 = mVelocity.mUnk_04 >> 1;
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 9) {
            if (tileValue == 8) {
                StartShallowRiseBottom();
            } else if ((lookupPos.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else if (tileValue == 10) {
                StartShallowLowerTop();
            } else {
                StartFall();
            }
        } else if ((mPos.mUnk_08 & 0x8000) == 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceShallowLowerTop() {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_04 = mSpeed;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xe42;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
    mVelocity.mUnk_08 = -(mVelocity.mUnk_04 >> 1);
    s32 rowBase = mPos.mUnk_08 & -0x10000;
    s32 columnBase = mPos.mUnk_04 & -0x10000;
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 = rowBase;
    mPos.mUnk_08 += 0xffff;
    s32 columnOffset = mPos.mUnk_04 - columnBase;
    mPos.mUnk_08 -= columnOffset >> 1;
    if (TryReverseOnBlock()) {
        UnkStruct_020391e8 v6;
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mVelocity.mUnk_04 = mSpeed;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xe42;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
        mVelocity.mUnk_08 = -(mVelocity.mUnk_04 >> 1);
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 10) {
            if (tileValue == 11) {
                StartShallowLowerBottom();
            } else if ((lookupPos.mUnk_04 & 0xffff) < 0x8000) {
                if (tileValue == 9) {
                    StartShallowRiseTop();
                } else {
                    StartFall();
                }
            } else {
                func_ov010_020ef6d8();
            }
        } else if ((mPos.mUnk_08 & 0x8000) == 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceShallowLowerBottom() {
    s32 columnBase;
    UnkStruct_020391e8 prevPos;
    s32 prevVertical;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    mVelocity.mUnk_04 = mSpeed;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xe42;
    mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
    mVelocity.mUnk_08 = -(mVelocity.mUnk_04 >> 1);
    s32 oldY = mPos.mUnk_08;
    s32 oldHorizontal = mPos.mUnk_04;
    mPos.mUnk_04 = oldHorizontal + mVelocity.mUnk_04;
    mPos.mUnk_08 = oldY & -0x10000;
    columnBase = oldHorizontal & -0x10000;
    mPos.mUnk_08 = mPos.mUnk_08 + 0x7fff;
    columnBase = (s32) columnBase;
    mPos.mUnk_08 = mPos.mUnk_08 - (mPos.mUnk_04 - columnBase >> 1);
    if (TryReverseOnBlock()) {
        UnkStruct_020391e8 v6;
        mPos.mUnk_04 = prevPos.mUnk_04;
        prevVertical = *((volatile s32 *) (&prevPos.mUnk_08));
        mPos.mUnk_08 = prevVertical;
        mVelocity.mUnk_04 = mSpeed;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 * 0xe42;
        mVelocity.mUnk_04 = mVelocity.mUnk_04 >> 12;
        mVelocity.mUnk_08 = -(mVelocity.mUnk_04 >> 1);
    } else {
        UnkStruct_020391e8 lookupPos;
        lookupPos.mUnk_04 = mPos.mUnk_04;
        lookupPos.mUnk_08 = mPos.mUnk_08;
        lookupPos.mUnk_08 += 0x10000;
        lookupPos.mUnk_08 &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue != 11) {
            if (tileValue == 10) {
                StartShallowLowerTop();
            } else if ((lookupPos.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020efa74();
            } else if (tileValue == 8) {
                StartShallowRiseBottom();
            } else {
                StartFall();
            }
        } else if ((mPos.mUnk_08 & 0x8000) != 0) {
            StartFall();
        }
    }
}
