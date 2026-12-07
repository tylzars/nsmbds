#include "ov010/code_020ef6d8.h"
#include "ov010/unk_types.h"

void TileFollower::func_ov010_020ef6d8() {
    PlaneVector lookupPos;
    lookupPos.mX = mPos.mX;
    lookupPos.mY = mPos.mY;
    lookupPos.mY += 0x10000;
    lookupPos.mY &= -0x10000;
    s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
    if (tileValue == 2) {
        StartDiagonalLower();
    } else if (tileValue == 5) {
        func_ov010_020f10f8();
    } else if (tileValue == 6) {
        lookupPos.mX += 0x10000;
        mPos.mX = lookupPos.mX;
        ReverseSpeed();
        func_ov010_020f10c0();
    } else if (tileValue == 11) {
        StartShallowLowerBottom();
    } else if (tileValue == 14) {
        StartSteepLowerRight();
    } else if (tileValue == 18) {
        ReverseSpeed();
        mAngle = 0;
        StartSmallOrbitBottomLeft();
    } else if (tileValue == 19) {
        mAngle = 0xbfff;
        StartSmallOrbitTopRight();
    } else if (tileValue == 26) {
        lookupPos.mX -= 0x10000;
        mPos.mX = lookupPos.mX;
        ReverseSpeed();
        mAngle = 0;
        StartLargeOrbitBottomLeft();
    } else if (tileValue == 30) {
        lookupPos.mX -= 0x10000;
        mPos.mX = lookupPos.mX;
        mAngle = 0xbfff;
        StartLargeOrbitTopRight();
    } else {
        s32 savedX = mPos.mX;
        mPos.mX = savedX + 0x10000;
        mPos.mX = mPos.mX & -0x10000;
        ReverseSpeed();
        if (func_ov010_020f04ec()) {
            mPos.mX = savedX;
            ReverseSpeed();
            lookupPos.mY -= 0x10000;
            tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
            if (tileValue == 1) {
                lookupPos.mY -= 0x10000;
                mPos.mY = lookupPos.mY;
                StartDiagonalRise();
            } else if (tileValue == 4) {
                lookupPos.mX += 0x10000;
                lookupPos.mY -= 1;
                mPos.mX = lookupPos.mX;
                mPos.mY = lookupPos.mY;
                func_ov010_020f1168();
            } else if (tileValue == 6) {
                lookupPos.mX += 0x10000;
                lookupPos.mY -= 1;
                mPos.mX = lookupPos.mX;
                mPos.mY = lookupPos.mY;
                func_ov010_020f10c0();
            } else if (tileValue == 9) {
                lookupPos.mY -= 0x10000;
                mPos.mY = lookupPos.mY;
                StartShallowRiseTop();
            } else if (tileValue == 12) {
                lookupPos.mY -= 0x10000;
                mPos.mY = lookupPos.mY;
                StartSteepRiseRight();
            } else if (tileValue == 17) {
                lookupPos.mY -= 0x10000;
                mPos.mY = lookupPos.mY;
                ReverseSpeed();
                mAngle = 0x4000;
                StartSmallOrbitBottomRight();
            } else if (tileValue == 20) {
                lookupPos.mY -= 0x10000;
                mPos.mY = lookupPos.mY;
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
                StartFall();
            }
        }
    }
}
