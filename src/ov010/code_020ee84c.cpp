#include "ov010/code_020ee84c.h"
#include "ov010/code_020eab14.h"
#include "main/code_0200c7d4.h"
#include "ov010/unk_types.h"

void TileFollower::AdvanceOrbitBottomLeft(s32 radius, s32 angleFactor) {
    PlaneVector prevPos;
    prevPos.mX = mPos.mX;
    prevPos.mY = mPos.mY;
    u16 prevAngle = mAngle;
    mAngle = prevAngle + (s32) (((s64) mSpeed * angleFactor + 0x800) >> 12);
    s32 negatedSine = -data_02080304[(mAngle >> 4) * 2];
    mVelocity.mX = (s32) (((s64) negatedSine * mSpeed + 0x800) >> 12);
    s32 velocityCosine = data_02080304[(mAngle >> 4) * 2 + 1];
    mVelocity.mY = (s32) (((s64) velocityCosine * mSpeed + 0x800) >> 12);
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    s32 posCosine = data_02080304[(mAngle >> 4) * 2 + 1];
    mPos.mX += (s32) (((s64) posCosine * radius + 0x800) >> 12);
    s32 posSine = data_02080304[(mAngle >> 4) * 2];
    mPos.mY += (s32) (((s64) posSine * radius + 0x800) >> 12);
    if (TryReverseOnBlock()) {
        mPos.mX = prevPos.mX;
        mPos.mY = prevPos.mY;
        mAngle = prevAngle;
        mVelocity.mX = -mVelocity.mX;
        mVelocity.mY = -mVelocity.mY;
    } else {
        s32 signedAngle = (s16) mAngle;
        if (signedAngle < 0) {
            PlaneVector exitPos;
            exitPos.mX = mOrbitTilePos.mX;
            exitPos.mY = mOrbitTilePos.mY;
            exitPos.mX += radius;
            s32 exitTile = GetTileValueAtFixedPos(exitPos.mX, exitPos.mY);
            if (exitTile == 2) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                ReverseSpeed();
                StartDiagonalLower();
            } else if (exitTile == 10) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                ReverseSpeed();
                StartShallowLowerTop();
            } else if (exitTile == 15) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                ReverseSpeed();
                StartSteepLowerLeft();
            } else if (exitTile == 18) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                mAngle = 0x4000;
                mAngle = mAngle + signedAngle;
                StartSmallOrbitBottomLeft();
            } else if (exitTile == 19) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                ReverseSpeed();
                mAngle = 0x7fff;
                mAngle = mAngle - signedAngle;
                StartSmallOrbitTopRight();
            } else if (exitTile == 23) {
                exitPos.mY -= 0x20000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                mAngle = 0x4000;
                mAngle = mAngle + signedAngle;
                StartLargeOrbitBottomLeft();
            } else if (exitTile == 27) {
                exitPos.mY -= 0x20000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                ReverseSpeed();
                mAngle = 0x7fff;
                mAngle = mAngle - signedAngle;
                StartLargeOrbitTopRight();
            } else {
                exitPos.mX -= 0x10000;
                exitTile = GetTileValueAtFixedPos(exitPos.mX, exitPos.mY);
                if (exitTile == 1) {
                    exitPos.mX += 0xffff;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    StartDiagonalRise();
                } else if (exitTile == 4) {
                    exitPos.mX += 0x10000;
                    exitPos.mY -= 1;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    func_ov010_020f1168();
                } else if (exitTile == 6) {
                    exitPos.mX += 0x10000;
                    exitPos.mY -= 1;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    func_ov010_020f10c0();
                } else if (exitTile == 9) {
                    exitPos.mX += 0xffff;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    StartShallowRiseTop();
                } else if (exitTile == 12) {
                    exitPos.mX += 0xffff;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    StartSteepRiseRight();
                } else if (exitTile == 17) {
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    ReverseSpeed();
                    mAngle = 0x3fff;
                    mAngle = mAngle - signedAngle;
                    StartSmallOrbitBottomRight();
                } else if (exitTile == 20) {
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    StartSmallOrbitTopLeft();
                } else if (exitTile == 22) {
                    exitPos.mX -= 0x10000;
                    exitPos.mY -= 0x20000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    ReverseSpeed();
                    mAngle = 0x3fff;
                    mAngle = mAngle - signedAngle;
                    StartLargeOrbitBottomRight();
                } else if (exitTile == 28) {
                    exitPos.mX -= 0x10000;
                    exitPos.mY -= 0x20000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    StartLargeOrbitTopLeft();
                } else {
                    exitPos.mX += 0x10000;
                    exitPos.mY += 0x10000;
                    exitTile = GetTileValueAtFixedPos(exitPos.mX, exitPos.mY);
                    if (exitTile == 1) {
                        exitPos.mY -= 0x10000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        ReverseSpeed();
                        StartDiagonalRise();
                    } else if (exitTile == 4) {
                        exitPos.mY -= 0x10000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        ReverseSpeed();
                        func_ov010_020f1130();
                    } else if (exitTile == 5) {
                        exitPos.mY -= 0x10000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        ReverseSpeed();
                        func_ov010_020f10f8();
                    } else if (exitTile == 8) {
                        exitPos.mY -= 0x10000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        ReverseSpeed();
                        StartShallowRiseBottom();
                    } else if (exitTile == 13) {
                        exitPos.mY -= 0x10000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        ReverseSpeed();
                        StartSteepRiseLeft();
                    } else if (exitTile == 20) {
                        exitPos.mY -= 0x10000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        ReverseSpeed();
                        mAngle = 0xbfff;
                        mAngle = mAngle - signedAngle;
                        StartSmallOrbitTopLeft();
                    } else if (exitTile == 31) {
                        exitPos.mY -= 0x10000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        ReverseSpeed();
                        mAngle = 0xbfff;
                        mAngle = mAngle - signedAngle;
                        StartLargeOrbitTopLeft();
                    } else {
                        mPos.mX = mOrbitTilePos.mX;
                        mPos.mY = mOrbitTilePos.mY;
                        mPos.mX += radius;
                        mVelocity.mX = 0;
                        mVelocity.mY = mSpeed;
                        StartFall();
                    }
                }
            }
        } else if ((s16) (signedAngle - 0x4000) >= 0) {
            PlaneVector otherExitPos;
            otherExitPos.mX = mOrbitTilePos.mX;
            otherExitPos.mY = mOrbitTilePos.mY;
            otherExitPos.mX -= 0x10000;
            otherExitPos.mY += radius;
            s32 otherExitTile = GetTileValueAtFixedPos(otherExitPos.mX, otherExitPos.mY);
            if (otherExitTile == 1) {
                ReverseSpeed();
                otherExitPos.mX += 0xffff;
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                StartDiagonalRise();
            } else if (otherExitTile == 4) {
                ReverseSpeed();
                otherExitPos.mX += 0x10000;
                otherExitPos.mY -= 1;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                func_ov010_020f1168();
            } else if (otherExitTile == 6) {
                ReverseSpeed();
                otherExitPos.mX += 0x10000;
                otherExitPos.mY -= 1;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                func_ov010_020f10c0();
            } else if (otherExitTile == 9) {
                ReverseSpeed();
                otherExitPos.mX += 0xffff;
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                StartShallowRiseTop();
            } else if (otherExitTile == 12) {
                ReverseSpeed();
                otherExitPos.mX += 0xffff;
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                StartSteepRiseRight();
            } else if (otherExitTile == 17) {
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                StartSmallOrbitBottomRight();
            } else if (otherExitTile == 20) {
                ReverseSpeed();
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                mAngle = 0xffff;
                mAngle = mAngle - (s16) (signedAngle - 0x4000);
                StartSmallOrbitTopLeft();
            } else if (otherExitTile == 22) {
                otherExitPos.mX -= 0x10000;
                otherExitPos.mY -= 0x20000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                StartLargeOrbitBottomRight();
            } else if (otherExitTile == 28) {
                ReverseSpeed();
                otherExitPos.mX -= 0x10000;
                otherExitPos.mY -= 0x20000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                mAngle = 0xffff;
                mAngle = mAngle - (s16) (signedAngle - 0x4000);
                StartLargeOrbitTopLeft();
            } else {
                otherExitPos.mY += 0x10000;
                otherExitTile = GetTileValueAtFixedPos(otherExitPos.mX, otherExitPos.mY);
                if (otherExitTile == 2) {
                    ReverseSpeed();
                    otherExitPos.mX += 0xffff;
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    StartDiagonalLower();
                } else if (otherExitTile == 5) {
                    ReverseSpeed();
                    otherExitPos.mX += 0xffff;
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    func_ov010_020f10f8();
                } else if (otherExitTile == 6) {
                    otherExitPos.mX += 0x10000;
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    func_ov010_020f10c0();
                } else if (otherExitTile == 11) {
                    ReverseSpeed();
                    otherExitPos.mX += 0xffff;
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    StartShallowLowerBottom();
                } else if (otherExitTile == 14) {
                    ReverseSpeed();
                    otherExitPos.mX += 0xffff;
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    StartSteepLowerRight();
                } else if (otherExitTile == 18) {
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    mAngle = signedAngle - 0x4000;
                    StartSmallOrbitBottomLeft();
                } else if (otherExitTile == 19) {
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    ReverseSpeed();
                    mAngle = 0xbfff;
                    mAngle = mAngle - (s16) (signedAngle - 0x4000);
                    StartSmallOrbitTopRight();
                } else if (otherExitTile == 26) {
                    otherExitPos.mX -= 0x10000;
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    mAngle = signedAngle - 0x4000;
                    StartLargeOrbitBottomLeft();
                } else if (otherExitTile == 30) {
                    otherExitPos.mX -= 0x10000;
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    ReverseSpeed();
                    mAngle = 0xbfff;
                    mAngle = mAngle - (s16) (signedAngle - 0x4000);
                    StartLargeOrbitTopRight();
                } else {
                    otherExitPos.mX += 0x10000;
                    otherExitTile = GetTileValueAtFixedPos(otherExitPos.mX, otherExitPos.mY);
                    if (otherExitTile == 1) {
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        StartDiagonalRise();
                    } else if (otherExitTile == 8) {
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        StartShallowRiseBottom();
                    } else if (otherExitTile == 13) {
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        StartSteepRiseLeft();
                    } else if (otherExitTile == 17) {
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        mAngle = 0x7fff;
                        mAngle = mAngle - (s16) (signedAngle - 0x4000);
                        StartSmallOrbitBottomRight();
                    } else if (otherExitTile == 25) {
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        mAngle = 0x7fff;
                        mAngle = mAngle - (s16) (signedAngle - 0x4000);
                        StartLargeOrbitBottomRight();
                    } else {
                        mPos.mX = mOrbitTilePos.mX;
                        mPos.mY = mOrbitTilePos.mY;
                        mPos.mY += radius;
                        ReverseSpeed();
                        mVelocity.mX = mSpeed;
                        mVelocity.mY = 0;
                        StartFall();
                    }
                }
            }
        }
    }
}
