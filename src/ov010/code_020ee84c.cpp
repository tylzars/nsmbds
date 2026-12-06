#include "ov010/code_020ee84c.h"
#include "ov010/code_020eab14.h"

void TileFollower::AdvanceOrbitBottomLeft(s32 radius, s32 angleFactor) {
    UnkStruct_020391e8 prevPos;
    prevPos.mUnk_04 = mPos.mUnk_04;
    prevPos.mUnk_08 = mPos.mUnk_08;
    u16 prevAngle = mAngle;
    mAngle = prevAngle + (s32) (((s64) mSpeed * angleFactor + 0x800) >> 12);
    s32 negatedSine = -data_02080304[(mAngle >> 4) * 2];
    mVelocity.mUnk_04 = (s32) (((s64) negatedSine * mSpeed + 0x800) >> 12);
    s32 velocityCosine = data_02080304[(mAngle >> 4) * 2 + 1];
    mVelocity.mUnk_08 = (s32) (((s64) velocityCosine * mSpeed + 0x800) >> 12);
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    s32 posCosine = data_02080304[(mAngle >> 4) * 2 + 1];
    mPos.mUnk_04 += (s32) (((s64) posCosine * radius + 0x800) >> 12);
    s32 posSine = data_02080304[(mAngle >> 4) * 2];
    mPos.mUnk_08 += (s32) (((s64) posSine * radius + 0x800) >> 12);
    if (func_ov010_020f4294()) {
        mPos.mUnk_04 = prevPos.mUnk_04;
        mPos.mUnk_08 = prevPos.mUnk_08;
        mAngle = prevAngle;
        mVelocity.mUnk_04 = -mVelocity.mUnk_04;
        mVelocity.mUnk_08 = -mVelocity.mUnk_08;
    } else {
        s32 signedAngle = (s16) mAngle;
        if (signedAngle < 0) {
            UnkStruct_020391e8 exitPos;
            exitPos.mUnk_04 = mOrbitTilePos.mUnk_04;
            exitPos.mUnk_08 = mOrbitTilePos.mUnk_08;
            exitPos.mUnk_04 += radius;
            s32 exitTile = func_ov000_020a6d18(exitPos.mUnk_04, exitPos.mUnk_08);
            if (exitTile == 2) {
                exitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = exitPos.mUnk_04;
                mPos.mUnk_08 = exitPos.mUnk_08;
                func_ov010_020f4370();
                StartDiagonalLower();
            } else if (exitTile == 10) {
                exitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = exitPos.mUnk_04;
                mPos.mUnk_08 = exitPos.mUnk_08;
                func_ov010_020f4370();
                StartShallowLowerTop();
            } else if (exitTile == 15) {
                exitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = exitPos.mUnk_04;
                mPos.mUnk_08 = exitPos.mUnk_08;
                func_ov010_020f4370();
                func_ov010_020f0e10();
            } else if (exitTile == 18) {
                exitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = exitPos.mUnk_04;
                mPos.mUnk_08 = exitPos.mUnk_08;
                mAngle = 0x4000;
                mAngle = mAngle + signedAngle;
                StartSmallOrbitBottomLeft();
            } else if (exitTile == 19) {
                exitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = exitPos.mUnk_04;
                mPos.mUnk_08 = exitPos.mUnk_08;
                func_ov010_020f4370();
                mAngle = 0x7fff;
                mAngle = mAngle - signedAngle;
                StartSmallOrbitTopRight();
            } else if (exitTile == 23) {
                exitPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = exitPos.mUnk_04;
                mPos.mUnk_08 = exitPos.mUnk_08;
                mAngle = 0x4000;
                mAngle = mAngle + signedAngle;
                StartLargeOrbitBottomLeft();
            } else if (exitTile == 27) {
                exitPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = exitPos.mUnk_04;
                mPos.mUnk_08 = exitPos.mUnk_08;
                func_ov010_020f4370();
                mAngle = 0x7fff;
                mAngle = mAngle - signedAngle;
                StartLargeOrbitTopRight();
            } else {
                exitPos.mUnk_04 -= 0x10000;
                exitTile = func_ov000_020a6d18(exitPos.mUnk_04, exitPos.mUnk_08);
                if (exitTile == 1) {
                    exitPos.mUnk_04 += 0xffff;
                    exitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    StartDiagonalRise();
                } else if (exitTile == 4) {
                    exitPos.mUnk_04 += 0x10000;
                    exitPos.mUnk_08 -= 1;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    func_ov010_020f1168();
                } else if (exitTile == 6) {
                    exitPos.mUnk_04 += 0x10000;
                    exitPos.mUnk_08 -= 1;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    func_ov010_020f10c0();
                } else if (exitTile == 9) {
                    exitPos.mUnk_04 += 0xffff;
                    exitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    StartShallowRiseTop();
                } else if (exitTile == 12) {
                    exitPos.mUnk_04 += 0xffff;
                    exitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    func_ov010_020f0f24();
                } else if (exitTile == 17) {
                    exitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    func_ov010_020f4370();
                    mAngle = 0x3fff;
                    mAngle = mAngle - signedAngle;
                    StartSmallOrbitBottomRight();
                } else if (exitTile == 20) {
                    exitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    StartSmallOrbitTopLeft();
                } else if (exitTile == 22) {
                    exitPos.mUnk_04 -= 0x10000;
                    exitPos.mUnk_08 -= 0x20000;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    func_ov010_020f4370();
                    mAngle = 0x3fff;
                    mAngle = mAngle - signedAngle;
                    StartLargeOrbitBottomRight();
                } else if (exitTile == 28) {
                    exitPos.mUnk_04 -= 0x10000;
                    exitPos.mUnk_08 -= 0x20000;
                    mPos.mUnk_04 = exitPos.mUnk_04;
                    mPos.mUnk_08 = exitPos.mUnk_08;
                    StartLargeOrbitTopLeft();
                } else {
                    exitPos.mUnk_04 += 0x10000;
                    exitPos.mUnk_08 += 0x10000;
                    exitTile = func_ov000_020a6d18(exitPos.mUnk_04, exitPos.mUnk_08);
                    if (exitTile == 1) {
                        exitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = exitPos.mUnk_04;
                        mPos.mUnk_08 = exitPos.mUnk_08;
                        func_ov010_020f4370();
                        StartDiagonalRise();
                    } else if (exitTile == 4) {
                        exitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = exitPos.mUnk_04;
                        mPos.mUnk_08 = exitPos.mUnk_08;
                        func_ov010_020f4370();
                        func_ov010_020f1130();
                    } else if (exitTile == 5) {
                        exitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = exitPos.mUnk_04;
                        mPos.mUnk_08 = exitPos.mUnk_08;
                        func_ov010_020f4370();
                        func_ov010_020f10f8();
                    } else if (exitTile == 8) {
                        exitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = exitPos.mUnk_04;
                        mPos.mUnk_08 = exitPos.mUnk_08;
                        func_ov010_020f4370();
                        StartShallowRiseBottom();
                    } else if (exitTile == 13) {
                        exitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = exitPos.mUnk_04;
                        mPos.mUnk_08 = exitPos.mUnk_08;
                        func_ov010_020f4370();
                        func_ov010_020f0ed8();
                    } else if (exitTile == 20) {
                        exitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = exitPos.mUnk_04;
                        mPos.mUnk_08 = exitPos.mUnk_08;
                        func_ov010_020f4370();
                        mAngle = 0xbfff;
                        mAngle = mAngle - signedAngle;
                        StartSmallOrbitTopLeft();
                    } else if (exitTile == 31) {
                        exitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = exitPos.mUnk_04;
                        mPos.mUnk_08 = exitPos.mUnk_08;
                        func_ov010_020f4370();
                        mAngle = 0xbfff;
                        mAngle = mAngle - signedAngle;
                        StartLargeOrbitTopLeft();
                    } else {
                        mPos.mUnk_04 = mOrbitTilePos.mUnk_04;
                        mPos.mUnk_08 = mOrbitTilePos.mUnk_08;
                        mPos.mUnk_04 += radius;
                        mVelocity.mUnk_04 = 0;
                        mVelocity.mUnk_08 = mSpeed;
                        StartFall();
                    }
                }
            }
        } else if ((s16) (signedAngle - 0x4000) >= 0) {
            UnkStruct_020391e8 otherExitPos;
            otherExitPos.mUnk_04 = mOrbitTilePos.mUnk_04;
            otherExitPos.mUnk_08 = mOrbitTilePos.mUnk_08;
            otherExitPos.mUnk_04 -= 0x10000;
            otherExitPos.mUnk_08 += radius;
            s32 otherExitTile = func_ov000_020a6d18(otherExitPos.mUnk_04, otherExitPos.mUnk_08);
            if (otherExitTile == 1) {
                func_ov010_020f4370();
                otherExitPos.mUnk_04 += 0xffff;
                otherExitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                StartDiagonalRise();
            } else if (otherExitTile == 4) {
                func_ov010_020f4370();
                otherExitPos.mUnk_04 += 0x10000;
                otherExitPos.mUnk_08 -= 1;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                func_ov010_020f1168();
            } else if (otherExitTile == 6) {
                func_ov010_020f4370();
                otherExitPos.mUnk_04 += 0x10000;
                otherExitPos.mUnk_08 -= 1;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                func_ov010_020f10c0();
            } else if (otherExitTile == 9) {
                func_ov010_020f4370();
                otherExitPos.mUnk_04 += 0xffff;
                otherExitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                StartShallowRiseTop();
            } else if (otherExitTile == 12) {
                func_ov010_020f4370();
                otherExitPos.mUnk_04 += 0xffff;
                otherExitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                func_ov010_020f0f24();
            } else if (otherExitTile == 17) {
                otherExitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                StartSmallOrbitBottomRight();
            } else if (otherExitTile == 20) {
                func_ov010_020f4370();
                otherExitPos.mUnk_08 -= 0x10000;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                mAngle = 0xffff;
                mAngle = mAngle - (s16) (signedAngle - 0x4000);
                StartSmallOrbitTopLeft();
            } else if (otherExitTile == 22) {
                otherExitPos.mUnk_04 -= 0x10000;
                otherExitPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                StartLargeOrbitBottomRight();
            } else if (otherExitTile == 28) {
                func_ov010_020f4370();
                otherExitPos.mUnk_04 -= 0x10000;
                otherExitPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = otherExitPos.mUnk_04;
                mPos.mUnk_08 = otherExitPos.mUnk_08;
                mAngle = 0xffff;
                mAngle = mAngle - (s16) (signedAngle - 0x4000);
                StartLargeOrbitTopLeft();
            } else {
                otherExitPos.mUnk_08 += 0x10000;
                otherExitTile = func_ov000_020a6d18(otherExitPos.mUnk_04, otherExitPos.mUnk_08);
                if (otherExitTile == 2) {
                    func_ov010_020f4370();
                    otherExitPos.mUnk_04 += 0xffff;
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    StartDiagonalLower();
                } else if (otherExitTile == 5) {
                    func_ov010_020f4370();
                    otherExitPos.mUnk_04 += 0xffff;
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    func_ov010_020f10f8();
                } else if (otherExitTile == 6) {
                    otherExitPos.mUnk_04 += 0x10000;
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    func_ov010_020f10c0();
                } else if (otherExitTile == 11) {
                    func_ov010_020f4370();
                    otherExitPos.mUnk_04 += 0xffff;
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    StartShallowLowerBottom();
                } else if (otherExitTile == 14) {
                    func_ov010_020f4370();
                    otherExitPos.mUnk_04 += 0xffff;
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    func_ov010_020f0e74();
                } else if (otherExitTile == 18) {
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    mAngle = signedAngle - 0x4000;
                    StartSmallOrbitBottomLeft();
                } else if (otherExitTile == 19) {
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    func_ov010_020f4370();
                    mAngle = 0xbfff;
                    mAngle = mAngle - (s16) (signedAngle - 0x4000);
                    StartSmallOrbitTopRight();
                } else if (otherExitTile == 26) {
                    otherExitPos.mUnk_04 -= 0x10000;
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    mAngle = signedAngle - 0x4000;
                    StartLargeOrbitBottomLeft();
                } else if (otherExitTile == 30) {
                    otherExitPos.mUnk_04 -= 0x10000;
                    otherExitPos.mUnk_08 -= 0x10000;
                    mPos.mUnk_04 = otherExitPos.mUnk_04;
                    mPos.mUnk_08 = otherExitPos.mUnk_08;
                    func_ov010_020f4370();
                    mAngle = 0xbfff;
                    mAngle = mAngle - (s16) (signedAngle - 0x4000);
                    StartLargeOrbitTopRight();
                } else {
                    otherExitPos.mUnk_04 += 0x10000;
                    otherExitTile = func_ov000_020a6d18(otherExitPos.mUnk_04, otherExitPos.mUnk_08);
                    if (otherExitTile == 1) {
                        otherExitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = otherExitPos.mUnk_04;
                        mPos.mUnk_08 = otherExitPos.mUnk_08;
                        StartDiagonalRise();
                    } else if (otherExitTile == 8) {
                        otherExitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = otherExitPos.mUnk_04;
                        mPos.mUnk_08 = otherExitPos.mUnk_08;
                        StartShallowRiseBottom();
                    } else if (otherExitTile == 13) {
                        otherExitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = otherExitPos.mUnk_04;
                        mPos.mUnk_08 = otherExitPos.mUnk_08;
                        func_ov010_020f0ed8();
                    } else if (otherExitTile == 17) {
                        otherExitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = otherExitPos.mUnk_04;
                        mPos.mUnk_08 = otherExitPos.mUnk_08;
                        func_ov010_020f4370();
                        mAngle = 0x7fff;
                        mAngle = mAngle - (s16) (signedAngle - 0x4000);
                        StartSmallOrbitBottomRight();
                    } else if (otherExitTile == 25) {
                        otherExitPos.mUnk_08 -= 0x10000;
                        mPos.mUnk_04 = otherExitPos.mUnk_04;
                        mPos.mUnk_08 = otherExitPos.mUnk_08;
                        func_ov010_020f4370();
                        mAngle = 0x7fff;
                        mAngle = mAngle - (s16) (signedAngle - 0x4000);
                        StartLargeOrbitBottomRight();
                    } else {
                        mPos.mUnk_04 = mOrbitTilePos.mUnk_04;
                        mPos.mUnk_08 = mOrbitTilePos.mUnk_08;
                        mPos.mUnk_08 += radius;
                        func_ov010_020f4370();
                        mVelocity.mUnk_04 = mSpeed;
                        mVelocity.mUnk_08 = 0;
                        StartFall();
                    }
                }
            }
        }
    }
}
