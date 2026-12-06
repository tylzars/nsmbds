#include "ov010/code_020ef6d8.h"

void TileFollower::func_ov010_020ef6d8() {
    UnkStruct_020391e8 lookupPos;
    lookupPos.mUnk_04 = mPos.mUnk_04;
    lookupPos.mUnk_08 = mPos.mUnk_08;
    lookupPos.mUnk_08 += 0x10000;
    lookupPos.mUnk_08 &= -0x10000;
    s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
    if (tileValue == 2) {
        StartDiagonalLower();
    } else if (tileValue == 5) {
        func_ov010_020f10f8();
    } else if (tileValue == 6) {
        lookupPos.mUnk_04 += 0x10000;
        mPos.mUnk_04 = lookupPos.mUnk_04;
        func_ov010_020f4370();
        func_ov010_020f10c0();
    } else if (tileValue == 11) {
        StartShallowLowerBottom();
    } else if (tileValue == 14) {
        func_ov010_020f0e74();
    } else if (tileValue == 18) {
        func_ov010_020f4370();
        mAngle = 0;
        StartSmallOrbitBottomLeft();
    } else if (tileValue == 19) {
        mAngle = 0xbfff;
        StartSmallOrbitTopRight();
    } else if (tileValue == 26) {
        lookupPos.mUnk_04 -= 0x10000;
        mPos.mUnk_04 = lookupPos.mUnk_04;
        func_ov010_020f4370();
        mAngle = 0;
        StartLargeOrbitBottomLeft();
    } else if (tileValue == 30) {
        lookupPos.mUnk_04 -= 0x10000;
        mPos.mUnk_04 = lookupPos.mUnk_04;
        mAngle = 0xbfff;
        StartLargeOrbitTopRight();
    } else {
        s32 savedX = mPos.mUnk_04;
        mPos.mUnk_04 = savedX + 0x10000;
        mPos.mUnk_04 = mPos.mUnk_04 & -0x10000;
        func_ov010_020f4370();
        if (func_ov010_020f04ec()) {
            mPos.mUnk_04 = savedX;
            func_ov010_020f4370();
            lookupPos.mUnk_08 -= 0x10000;
            tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
            if (tileValue == 1) {
                lookupPos.mUnk_08 -= 0x10000;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                StartDiagonalRise();
            } else if (tileValue == 4) {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_08 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                func_ov010_020f1168();
            } else if (tileValue == 6) {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_08 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                func_ov010_020f10c0();
            } else if (tileValue == 9) {
                lookupPos.mUnk_08 -= 0x10000;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                StartShallowRiseTop();
            } else if (tileValue == 12) {
                lookupPos.mUnk_08 -= 0x10000;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                func_ov010_020f0f24();
            } else if (tileValue == 17) {
                lookupPos.mUnk_08 -= 0x10000;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                func_ov010_020f4370();
                mAngle = 0x4000;
                StartSmallOrbitBottomRight();
            } else if (tileValue == 20) {
                lookupPos.mUnk_08 -= 0x10000;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                mAngle = 0xffff;
                StartSmallOrbitTopLeft();
            } else if (tileValue == 22) {
                lookupPos.mUnk_04 -= 0x10000;
                lookupPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                func_ov010_020f4370();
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
                StartFall();
            }
        }
    }
}
