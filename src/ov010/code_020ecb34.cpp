#include "ov010/code_020ecb34.h"
#include "ov010/code_020eab14.h"
#include "main/code_0200c7d4.h"
#include "ov010/unk_types.h"

void TileFollower::AdvanceOrbitTopRight(s32 radius, s32 angleFactor) {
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
        if ((s16) (signedAngle - 0x8000) < 0) {
            PlaneVector exitPos;
            exitPos.mX = mOrbitTilePos.mX;
            exitPos.mY = mOrbitTilePos.mY;
            exitPos.mY += radius + 0x10000;
            s32 exitTile = GetTileValueAtFixedPos(exitPos.mX, exitPos.mY);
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
            } else if (exitTile == 17) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                StartSmallOrbitBottomRight();
            } else if (exitTile == 20) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                ReverseSpeed();
                mAngle = 0xbfff;
                mAngle = mAngle - (s16) (signedAngle - 0x8000);
                StartSmallOrbitTopLeft();
            } else if (exitTile == 25) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                StartLargeOrbitBottomRight();
            } else if (exitTile == 31) {
                exitPos.mY -= 0x10000;
                mPos.mX = exitPos.mX;
                mPos.mY = exitPos.mY;
                ReverseSpeed();
                mAngle = 0xbfff;
                mAngle = mAngle - (s16) (signedAngle - 0x8000);
                StartLargeOrbitTopLeft();
            } else {
                exitPos.mX -= 0x10000;
                exitTile = GetTileValueAtFixedPos(exitPos.mX, exitPos.mY);
                if (exitTile == 2) {
                    exitPos.mX += 0xffff;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    StartDiagonalLower();
                } else if (exitTile == 5) {
                    exitPos.mX += 0xffff;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    func_ov010_020f10f8();
                } else if (exitTile == 6) {
                    exitPos.mX += 0x10000;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    ReverseSpeed();
                    func_ov010_020f10c0();
                } else if (exitTile == 11) {
                    exitPos.mX += 0xffff;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    StartShallowLowerBottom();
                } else if (exitTile == 14) {
                    exitPos.mX += 0xffff;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    StartSteepLowerRight();
                } else if (exitTile == 18) {
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    ReverseSpeed();
                    mAngle = 0xffff;
                    mAngle = mAngle - (s16) (signedAngle - 0x8000);
                    StartSmallOrbitBottomLeft();
                } else if (exitTile == 19) {
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    mAngle = 0xc000;
                    mAngle = mAngle + (s16) (signedAngle - 0x8000);
                    StartSmallOrbitTopRight();
                } else if (exitTile == 26) {
                    exitPos.mX -= 0x10000;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    ReverseSpeed();
                    mAngle = 0xffff;
                    mAngle = mAngle - (s16) (signedAngle - 0x8000);
                    StartLargeOrbitBottomLeft();
                } else if (exitTile == 30) {
                    exitPos.mX -= 0x10000;
                    exitPos.mY -= 0x10000;
                    mPos.mX = exitPos.mX;
                    mPos.mY = exitPos.mY;
                    mAngle = 0xc000;
                    mAngle = mAngle + (s16) (signedAngle - 0x8000);
                    StartLargeOrbitTopRight();
                } else {
                    exitPos.mY -= 0x10000;
                    exitTile = GetTileValueAtFixedPos(exitPos.mX, exitPos.mY);
                    if (exitTile == 1) {
                        exitPos.mX += 0xffff;
                        exitPos.mY -= 0x10000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        StartDiagonalRise();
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
                        mAngle = mAngle - (s16) (signedAngle - 0x8000);
                        StartSmallOrbitBottomRight();
                    } else if (exitTile == 22) {
                        exitPos.mX -= 0x10000;
                        exitPos.mY -= 0x20000;
                        mPos.mX = exitPos.mX;
                        mPos.mY = exitPos.mY;
                        ReverseSpeed();
                        mAngle = 0x3fff;
                        mAngle = mAngle - (s16) (signedAngle - 0x8000);
                        StartLargeOrbitBottomRight();
                    } else {
                        mPos.mX = mOrbitTilePos.mX;
                        mPos.mY = mOrbitTilePos.mY;
                        mPos.mY += radius;
                        ReverseSpeed();
                        mVelocity.mX = 0;
                        mVelocity.mY = mSpeed;
                        StartFall();
                    }
                }
            }
        } else if ((s16) (signedAngle - 0xc000) >= 0) {
            PlaneVector otherExitPos;
            otherExitPos.mX = mOrbitTilePos.mX;
            otherExitPos.mY = mOrbitTilePos.mY;
            otherExitPos.mX += radius;
            otherExitPos.mY += 0x10000;
            s32 otherExitTile = GetTileValueAtFixedPos(otherExitPos.mX, otherExitPos.mY);
            if (otherExitTile == 1) {
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                StartDiagonalRise();
            } else if (otherExitTile == 4) {
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                func_ov010_020f1130();
            } else if (otherExitTile == 5) {
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                func_ov010_020f10f8();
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
                mAngle = mAngle - (s16) (signedAngle - 0xc000);
                StartSmallOrbitBottomRight();
            } else if (otherExitTile == 20) {
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                StartSmallOrbitTopLeft();
            } else if (otherExitTile == 25) {
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                ReverseSpeed();
                mAngle = 0x7fff;
                mAngle = mAngle - (s16) (signedAngle - 0xc000);
                StartLargeOrbitBottomRight();
            } else if (otherExitTile == 31) {
                otherExitPos.mY -= 0x10000;
                mPos.mX = otherExitPos.mX;
                mPos.mY = otherExitPos.mY;
                StartLargeOrbitTopLeft();
            } else {
                otherExitPos.mY -= 0x10000;
                otherExitTile = GetTileValueAtFixedPos(otherExitPos.mX, otherExitPos.mY);
                if (otherExitTile == 2) {
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    StartDiagonalLower();
                } else if (otherExitTile == 10) {
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    StartShallowLowerTop();
                } else if (otherExitTile == 15) {
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    StartSteepLowerLeft();
                } else if (otherExitTile == 18) {
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    ReverseSpeed();
                    mAngle = 0x3fff;
                    mAngle = mAngle - (s16) (signedAngle - 0xc000);
                    StartSmallOrbitBottomLeft();
                } else if (otherExitTile == 19) {
                    otherExitPos.mY -= 0x10000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    mAngle = 0x8000;
                    mAngle = mAngle + (s16) (signedAngle - 0xc000);
                    StartSmallOrbitTopRight();
                } else if (otherExitTile == 23) {
                    otherExitPos.mY -= 0x20000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    ReverseSpeed();
                    mAngle = 0x3fff;
                    mAngle = mAngle - (s16) (signedAngle - 0xc000);
                    StartLargeOrbitBottomLeft();
                } else if (otherExitTile == 27) {
                    otherExitPos.mY -= 0x20000;
                    mPos.mX = otherExitPos.mX;
                    mPos.mY = otherExitPos.mY;
                    mAngle = 0x8000;
                    mAngle = mAngle + (s16) (signedAngle - 0xc000);
                    StartLargeOrbitTopRight();
                } else {
                    otherExitPos.mX -= 0x10000;
                    otherExitTile = GetTileValueAtFixedPos(otherExitPos.mX, otherExitPos.mY);
                    if (otherExitTile == 1) {
                        otherExitPos.mX += 0xffff;
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        StartDiagonalRise();
                    } else if (otherExitTile == 4) {
                        otherExitPos.mX += 0x10000;
                        otherExitPos.mY -= 1;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        func_ov010_020f1168();
                    } else if (otherExitTile == 6) {
                        otherExitPos.mX += 0x10000;
                        otherExitPos.mY -= 1;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        func_ov010_020f10c0();
                    } else if (otherExitTile == 9) {
                        otherExitPos.mX += 0xffff;
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        StartShallowRiseTop();
                    } else if (otherExitTile == 12) {
                        otherExitPos.mX += 0xffff;
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        StartSteepRiseRight();
                    } else if (otherExitTile == 20) {
                        otherExitPos.mY -= 0x10000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        mAngle = 0xffff;
                        mAngle = mAngle - (s16) (signedAngle - 0xc000);
                        StartSmallOrbitTopLeft();
                    } else if (otherExitTile == 28) {
                        otherExitPos.mX -= 0x10000;
                        otherExitPos.mY -= 0x20000;
                        mPos.mX = otherExitPos.mX;
                        mPos.mY = otherExitPos.mY;
                        ReverseSpeed();
                        mAngle = 0xffff;
                        mAngle = mAngle - (s16) (signedAngle - 0xc000);
                        StartLargeOrbitTopLeft();
                    } else {
                        mPos.mX = mOrbitTilePos.mX;
                        mPos.mY = mOrbitTilePos.mY;
                        mPos.mX += radius;
                        mVelocity.mX = mSpeed;
                        mVelocity.mY = 0;
                        StartFall();
                    }
                }
            }
        }
    }
}
