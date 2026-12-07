#include "ov010/code_020eab14.h"
#include "ov010/unk_types.h"

void TileFollower::AdvanceDiagonalRise() {
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mX = mSpeed;
    mVelocity.mX = mVelocity.mX * 0xb50;
    mVelocity.mX = mVelocity.mX >> 12;
    mVelocity.mY = mVelocity.mX;
    mPos.mX += mVelocity.mX;
    mPos.mY += mVelocity.mY;
    if (TryReverseOnBlock()) {
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mX = mSpeed;
        mVelocity.mX = mVelocity.mX * 0xb50;
        mVelocity.mX = mVelocity.mX >> 12;
        mVelocity.mY = mVelocity.mX;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 1) {
            if ((lookupPos.mX & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else {
                func_ov010_020efd10();
            }
        }
    }
}

void TileFollower::AdvanceDiagonalLower() {
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mX = mSpeed;
    mVelocity.mX = mVelocity.mX * 0xb50;
    mVelocity.mX = mVelocity.mX >> 12;
    mVelocity.mY = -mVelocity.mX;
    mPos.mX += mVelocity.mX;
    mPos.mY += mVelocity.mY;
    if (TryReverseOnBlock()) {
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mX = mSpeed;
        mVelocity.mX = mVelocity.mX * 0xb50;
        mVelocity.mX = mVelocity.mX >> 12;
        mVelocity.mY = -mVelocity.mX;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 2) {
            if ((lookupPos.mX & 0xffff) < 0x8000) {
                func_ov010_020efa74();
            } else {
                func_ov010_020ef6d8();
            }
        }
    }
}

void TileFollower::func_ov010_020eb8dc() {
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    s32 speedCopy = mSpeed;
    mVelocity.mX = 0;
    mVelocity.mY = speedCopy;
    mPos.mY += speedCopy;
    if (TryReverseOnBlock()) {
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        s32 speedAfterBlock = mSpeed;
        mVelocity.mX = 0;
        mVelocity.mY = speedAfterBlock;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mX -= 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 4) {
            if ((mPos.mY & 0xffff) < 0x8000) {
                if (tileValue == 6) {
                    func_ov010_020f10c0();
                } else {
                    func_ov010_020f00d0();
                }
            } else {
                lookupPos.mX += 0x10000;
                lookupPos.mX -= 1;
                mPos.mX = lookupPos.mX;
                mPos.mY = lookupPos.mY;
                func_ov010_020f1130();
            }
        }
    }
}

void TileFollower::func_ov010_020eb8c4() {
    mPos.mY -= 1;
    func_ov010_020efd10();
}

void TileFollower::func_ov010_020eb7bc() {
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    s32 speedCopy = mSpeed;
    mVelocity.mX = speedCopy;
    mVelocity.mY = 0;
    mPos.mX += speedCopy;
    if (TryReverseOnBlock()) {
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mX = mSpeed;
        mVelocity.mY = 0;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 4) {
            if ((lookupPos.mX & 0xffff) < 0x8000) {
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
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    s32 speedCopy = mSpeed;
    mVelocity.mX = speedCopy;
    mVelocity.mY = 0;
    mPos.mX += speedCopy;
    if (TryReverseOnBlock()) {
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mX = mSpeed;
        mVelocity.mY = 0;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 5) {
            if ((lookupPos.mX & 0xffff) < 0x8000) {
                mPos.mY -= 1;
                func_ov010_020efa74();
            } else {
                func_ov010_020eb8c4();
            }
        }
    }
}

void TileFollower::func_ov010_020eb1f4() {
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    s32 speedCopy = mSpeed;
    mVelocity.mX = 0;
    mVelocity.mY = speedCopy;
    mPos.mY += speedCopy;
    if (TryReverseOnBlock()) {
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        s32 speedAfterBlock = mSpeed;
        mVelocity.mX = 0;
        mVelocity.mY = speedAfterBlock;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        lookupPos.mX -= 0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 6) {
            if ((mPos.mY & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else if (tileValue == 1) {
                lookupPos.mX += 0x10000;
                lookupPos.mX -= 1;
                mPos.mX = lookupPos.mX;
                StartDiagonalRise();
            } else if (tileValue == 4) {
                func_ov010_020f1168();
            } else if (tileValue == 9) {
                lookupPos.mX += 0x10000;
                lookupPos.mX -= 1;
                mPos.mX = lookupPos.mX;
                StartShallowRiseTop();
            } else if (tileValue == 12) {
                lookupPos.mX += 0x10000;
                lookupPos.mX -= 1;
                mPos.mX = lookupPos.mX;
                StartSteepRiseRight();
            } else if (tileValue == 17) {
                mPos.mX = lookupPos.mX;
                ReverseSpeed();
                mAngle = 0x4000;
                StartSmallOrbitBottomRight();
            } else if (tileValue == 20) {
                mPos.mX = lookupPos.mX;
                mAngle = 0xffff;
                StartSmallOrbitTopLeft();
            } else if (tileValue == 22) {
                lookupPos.mX -= 0x10000;
                lookupPos.mY -= 0x20000;
                mPos.mX = lookupPos.mX;
                mPos.mY = lookupPos.mY;
                ReverseSpeed();
                mAngle = 0x4000;
                StartLargeOrbitBottomRight();
            } else if (tileValue == 28) {
                lookupPos.mX -= 0x10000;
                lookupPos.mY -= 0x20000;
                mPos.mX = lookupPos.mX;
                mPos.mY = lookupPos.mY;
                mAngle = 0xffff;
                StartLargeOrbitTopLeft();
            } else {
                lookupPos.mX += 0x10000;
                tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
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
                    lookupPos.mY -= 0x20000;
                    mPos.mY = lookupPos.mY;
                    mAngle = 0x3fff;
                    StartLargeOrbitBottomLeft();
                } else if (tileValue == 27) {
                    lookupPos.mY -= 0x20000;
                    mPos.mY = lookupPos.mY;
                    ReverseSpeed();
                    mAngle = 0x8000;
                    StartLargeOrbitTopRight();
                } else {
                    lookupPos.mY += 0x10000;
                    tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
                    if (tileValue == 1) {
                        lookupPos.mY -= 0x10000;
                        mPos.mY = lookupPos.mY;
                        ReverseSpeed();
                        StartDiagonalRise();
                    } else if (tileValue == 4) {
                        lookupPos.mY -= 0x10000;
                        mPos.mY = lookupPos.mY;
                        ReverseSpeed();
                        func_ov010_020f1130();
                    } else if (tileValue == 5) {
                        lookupPos.mY -= 0x10000;
                        mPos.mY = lookupPos.mY;
                        ReverseSpeed();
                        func_ov010_020f10f8();
                    } else if (tileValue == 8) {
                        lookupPos.mY -= 0x10000;
                        mPos.mY = lookupPos.mY;
                        ReverseSpeed();
                        StartShallowRiseBottom();
                    } else if (tileValue == 13) {
                        lookupPos.mY -= 0x10000;
                        mPos.mY = lookupPos.mY;
                        ReverseSpeed();
                        StartSteepRiseLeft();
                    } else if (tileValue == 20) {
                        lookupPos.mY -= 0x10000;
                        mPos.mY = lookupPos.mY;
                        ReverseSpeed();
                        mAngle = 0xc000;
                        StartSmallOrbitTopLeft();
                    } else if (tileValue == 31) {
                        lookupPos.mY -= 0x10000;
                        mPos.mY = lookupPos.mY;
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
    PlaneVector prevPos;
    PlaneVector *prevPosPtr;
    s32 scaledSpeed;
    s32 columnBase;
    PlaneVector *lookupPosPtr;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mX = mSpeed;
    scaledSpeed = mVelocity.mX * 0xe42;
    mVelocity.mX = scaledSpeed;
    mVelocity.mX = mVelocity.mX >> 12;
    mVelocity.mY = mVelocity.mX >> 1;
    s32 oldY = mPos.mY;
    s32 oldHorizontal = mPos.mX;
    mPos.mX = oldHorizontal + mVelocity.mX;
    mPos.mY = oldY & -0x10000;
    columnBase = oldHorizontal & -0x10000;
    columnBase = (u32) columnBase;
    mPos.mY = mPos.mY + (mPos.mX - columnBase >> 1);
    if (TryReverseOnBlock()) {
        PlaneVector v6;
        mPos.mX = prevPos.mX;
        prevPosPtr = &prevPos;
        mPos.mY = prevPosPtr->mY;
        mVelocity.mX = mSpeed;
        mVelocity.mX = mVelocity.mX * 0xe42;
        mVelocity.mX = mVelocity.mX >> 12;
        mVelocity.mY = mVelocity.mX >> 1;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPosPtr = &lookupPos;
        lookupPosPtr->mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 8) {
            if (tileValue == 9) {
                StartShallowRiseTop();
            } else if ((lookupPos.mX & 0xffff) < 0x8000) {
                if (tileValue == 11) {
                    StartShallowLowerBottom();
                } else {
                    StartFall();
                }
            } else {
                func_ov010_020efd10();
            }
        } else if ((mPos.mY & 0x8000) != 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceShallowRiseTop() {
    PlaneVector prevPos;
    s32 columnBase;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mX = mSpeed;
    mVelocity.mX = mVelocity.mX * 0xe42;
    mVelocity.mX = mVelocity.mX >> 12;
    mVelocity.mY = mVelocity.mX >> 1;
    s32 oldY = mPos.mY;
    s32 oldHorizontal = mPos.mX;
    mPos.mX = oldHorizontal + mVelocity.mX;
    mPos.mY = oldY & -0x10000;
    mPos.mY = mPos.mY + 0x8000;
    columnBase = oldHorizontal & -0x10000;
    columnBase = (u32) columnBase;
    mPos.mY = mPos.mY + (mPos.mX - columnBase >> 1);
    if (TryReverseOnBlock()) {
        PlaneVector v6;
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mX = mSpeed;
        mVelocity.mX = mVelocity.mX * 0xe42;
        mVelocity.mX = mVelocity.mX >> 12;
        mVelocity.mY = mVelocity.mX >> 1;
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 9) {
            if (tileValue == 8) {
                StartShallowRiseBottom();
            } else if ((lookupPos.mX & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else if (tileValue == 10) {
                StartShallowLowerTop();
            } else {
                StartFall();
            }
        } else if ((mPos.mY & 0x8000) == 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceShallowLowerTop() {
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mX = mSpeed;
    mVelocity.mX = mVelocity.mX * 0xe42;
    mVelocity.mX = mVelocity.mX >> 12;
    mVelocity.mY = -(mVelocity.mX >> 1);
    s32 rowBase = mPos.mY & -0x10000;
    s32 columnBase = mPos.mX & -0x10000;
    mPos.mX += mVelocity.mX;
    mPos.mY = rowBase;
    mPos.mY += 0xffff;
    s32 columnOffset = mPos.mX - columnBase;
    mPos.mY -= columnOffset >> 1;
    if (TryReverseOnBlock()) {
        PlaneVector v6;
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mVelocity.mX = mSpeed;
        mVelocity.mX = mVelocity.mX * 0xe42;
        mVelocity.mX = mVelocity.mX >> 12;
        mVelocity.mY = -(mVelocity.mX >> 1);
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 10) {
            if (tileValue == 11) {
                StartShallowLowerBottom();
            } else if ((lookupPos.mX & 0xffff) < 0x8000) {
                if (tileValue == 9) {
                    StartShallowRiseTop();
                } else {
                    StartFall();
                }
            } else {
                func_ov010_020ef6d8();
            }
        } else if ((mPos.mY & 0x8000) == 0) {
            StartFall();
        }
    }
}

void TileFollower::AdvanceShallowLowerBottom() {
    s32 columnBase;
    PlaneVector prevPos;
    s32 prevVertical;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    mVelocity.mX = mSpeed;
    mVelocity.mX = mVelocity.mX * 0xe42;
    mVelocity.mX = mVelocity.mX >> 12;
    mVelocity.mY = -(mVelocity.mX >> 1);
    s32 oldY = mPos.mY;
    s32 oldHorizontal = mPos.mX;
    mPos.mX = oldHorizontal + mVelocity.mX;
    mPos.mY = oldY & -0x10000;
    columnBase = oldHorizontal & -0x10000;
    mPos.mY = mPos.mY + 0x7fff;
    columnBase = (s32) columnBase;
    mPos.mY = mPos.mY - (mPos.mX - columnBase >> 1);
    if (TryReverseOnBlock()) {
        PlaneVector v6;
        mPos.mX = prevPos.mX;
        prevVertical = *((volatile s32 *) (&prevPos.mY));
        mPos.mY = prevVertical;
        mVelocity.mX = mSpeed;
        mVelocity.mX = mVelocity.mX * 0xe42;
        mVelocity.mX = mVelocity.mX >> 12;
        mVelocity.mY = -(mVelocity.mX >> 1);
    } else {
        PlaneVector lookupPos;
        lookupPos.mX = mPos.mX;
        lookupPos.mY = mPos.mY;
        lookupPos.mY += 0x10000;
        lookupPos.mY &= -0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue != 11) {
            if (tileValue == 10) {
                StartShallowLowerTop();
            } else if ((lookupPos.mX & 0xffff) < 0x8000) {
                func_ov010_020efa74();
            } else if (tileValue == 8) {
                StartShallowRiseBottom();
            } else {
                StartFall();
            }
        } else if ((mPos.mY & 0x8000) != 0) {
            StartFall();
        }
    }
}
