#include "ov010/code_020f0fd4.h"
#include "ov010/code_020efa74_ov010.h"

void TileFollower::SetNopHandlerFunc() {
    mHandlerKind = 0;
    mHandlerFunc = &TileFollower::NopHandler;
}

void TileFollower::StartFall() {
    mHandlerKind = 1;
    mHandlerFunc = &TileFollower::AdvanceFall;
}

void TileFollower::StartDiagonalRise() {
    mPos.mUnk_08 = (mPos.mUnk_08 & -0x10000) + (mPos.mUnk_04 & 0xffff);
    mHandlerKind = 2;
    mHandlerFunc = &TileFollower::AdvanceDiagonalRise;
}

void TileFollower::StartDiagonalLower() {
    mPos.mUnk_08 = ((mPos.mUnk_08 & -0x10000) + 0xffff) - (mPos.mUnk_04 & 0xffff);
    mHandlerKind = 3;
    mHandlerFunc = &TileFollower::AdvanceDiagonalLower;
}

void TileFollower::func_ov010_020f1168() {
    mPos.mUnk_04 &= -0x10000;
    mHandlerKind = 4;
    mHandlerFunc = &TileFollower::func_ov010_020eb8dc;
}

void TileFollower::func_ov010_020f1130() {
    mPos.mUnk_08 &= -0x10000;
    mHandlerKind = 5;
    mHandlerFunc = &TileFollower::func_ov010_020eb7bc;
}

void TileFollower::func_ov010_020f10f8() {
    mPos.mUnk_08 &= -0x10000;
    mHandlerKind = 6;
    mHandlerFunc = &TileFollower::func_ov010_020eb6bc;
}

void TileFollower::func_ov010_020f10c0() {
    mPos.mUnk_04 &= -0x10000;
    mHandlerKind = 7;
    mHandlerFunc = &TileFollower::func_ov010_020eb1f4;
}

void TileFollower::StartShallowRiseBottom() {
    mPos.mUnk_08 = (mPos.mUnk_08 & -0x10000) + ((mPos.mUnk_04 & 0xffff) >> 1);
    mHandlerKind = 8;
    mHandlerFunc = &TileFollower::AdvanceShallowRiseBottom;
}

void TileFollower::StartShallowRiseTop() {
    mPos.mUnk_08 = (mPos.mUnk_08 & -0x10000) + 0x8000 + ((mPos.mUnk_04 & 0xffff) >> 1);
    mHandlerKind = 9;
    mHandlerFunc = &TileFollower::AdvanceShallowRiseTop;
}

void TileFollower::StartShallowLowerTop() {
    mPos.mUnk_08 = ((mPos.mUnk_08 & -0x10000) + 0xffff) - ((mPos.mUnk_04 & 0xffff) >> 1);
    mHandlerKind = 10;
    mHandlerFunc = &TileFollower::AdvanceShallowLowerTop;
}

void TileFollower::StartShallowLowerBottom() {
    mPos.mUnk_08 = (mPos.mUnk_08 & -0x10000) + 0x7fff - ((mPos.mUnk_04 & 0xffff) >> 1);
    mHandlerKind = 11;
    mHandlerFunc = &TileFollower::AdvanceShallowLowerBottom;
}

void TileFollower::func_ov010_020f0f24() {
    mPos.mUnk_08 = (mPos.mUnk_08 & -0x10000) + ((mPos.mUnk_04 & 0x7fff) << 1);
    mHandlerKind = 12;
    mHandlerFunc = &TileFollower::func_ov010_020ea964;
}

void TileFollower::func_ov010_020f0ed8() {
    mPos.mUnk_08 = (mPos.mUnk_08 & -0x10000) + ((mPos.mUnk_04 & 0x7fff) << 1);
    mHandlerKind = 13;
    mHandlerFunc = &TileFollower::func_ov010_020ea7b4;
}

void TileFollower::func_ov010_020f0e74() {
    mPos.mUnk_08 = (mPos.mUnk_08 & -0x10000) + 0xffff - ((mPos.mUnk_04 & 0x7fff) << 1);
    mHandlerKind = 14;
    mHandlerFunc = &TileFollower::func_ov010_020ea5e8;
}

void TileFollower::func_ov010_020f0e10() {
    mPos.mUnk_08 = (mPos.mUnk_08 & -0x10000) + 0xffff - ((mPos.mUnk_04 & 0x7fff) << 1);
    mHandlerKind = 15;
    mHandlerFunc = &TileFollower::func_ov010_020ea41c;
}

void TileFollower::StartTileCenterOrbit() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    s32 cellLeft = mPos.mUnk_04;
    s32 cellBottom = mPos.mUnk_08;
    mOrbitCenter.mUnk_04 = cellLeft + 0x8000;
    mOrbitCenter.mUnk_08 = cellBottom + 0x8000;
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 3;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 3;
    mHandlerKind = 16;
    mHandlerFunc = &TileFollower::AdvanceTileCenterOrbit;
}

void TileFollower::StartSmallOrbitBottomRight() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    s32 cellLeft = mPos.mUnk_04;
    s32 cellBottom = mPos.mUnk_08;
    mOrbitCenter.mUnk_04 = cellLeft + 0x10000;
    mOrbitCenter.mUnk_08 = cellBottom;
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 4;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 4;
    mHandlerKind = 17;
    mHandlerFunc = &TileFollower::AdvanceSmallOrbitBottomRight;
}

void TileFollower::StartSmallOrbitBottomLeft() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    mOrbitCenter.mUnk_04 = mPos.mUnk_04;
    mOrbitCenter.mUnk_08 = mPos.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 4;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 4;
    mHandlerKind = 18;
    mHandlerFunc = &TileFollower::AdvanceSmallOrbitBottomLeft;
}

void TileFollower::StartSmallOrbitTopRight() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    s32 cellLeft = mPos.mUnk_04;
    s32 cellBottom = mPos.mUnk_08;
    mOrbitCenter.mUnk_04 = cellLeft + 0x10000;
    mOrbitCenter.mUnk_08 = cellBottom + 0x10000;
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 4;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 4;
    mHandlerKind = 19;
    mHandlerFunc = &TileFollower::AdvanceSmallOrbitTopRight;
}

void TileFollower::StartSmallOrbitTopLeft() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    s32 centerY = mPos.mUnk_08 + 0x10000;
    s32 cellLeft = mPos.mUnk_04;
    mOrbitCenter.mUnk_04 = cellLeft;
    mOrbitCenter.mUnk_08 = centerY;
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 4;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 4;
    mHandlerKind = 20;
    mHandlerFunc = &TileFollower::AdvanceSmallOrbitTopLeft;
}

void TileFollower::StartLargeOrbitBottomLeft() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    mOrbitCenter.mUnk_04 = mPos.mUnk_04;
    mOrbitCenter.mUnk_08 = mPos.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 5;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 5;
    mHandlerKind = 21;
    mHandlerFunc = &TileFollower::AdvanceLargeOrbitBottomLeft;
}

void TileFollower::StartLargeOrbitBottomRight() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    s32 cellLeft = mPos.mUnk_04;
    s32 cellBottom = mPos.mUnk_08;
    mOrbitCenter.mUnk_04 = cellLeft + 0x20000;
    mOrbitCenter.mUnk_08 = cellBottom;
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 5;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 5;
    mHandlerKind = 22;
    mHandlerFunc = &TileFollower::AdvanceLargeOrbitBottomRight;
}

void TileFollower::StartLargeOrbitTopRight() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    s32 cellLeft = mPos.mUnk_04;
    s32 cellBottom = mPos.mUnk_08;
    mOrbitCenter.mUnk_04 = cellLeft + 0x20000;
    mOrbitCenter.mUnk_08 = cellBottom + 0x20000;
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 5;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 5;
    mHandlerKind = 23;
    mHandlerFunc = &TileFollower::AdvanceLargeOrbitTopRight;
}

void TileFollower::StartLargeOrbitTopLeft() {
    mPos.mUnk_04 &= -0x10000;
    mPos.mUnk_08 &= -0x10000;
    mOrbitTilePos.mUnk_04 = mPos.mUnk_04;
    mOrbitTilePos.mUnk_08 = mPos.mUnk_08;
    s32 centerY = mPos.mUnk_08 + 0x20000;
    s32 cellLeft = mPos.mUnk_04;
    mOrbitCenter.mUnk_04 = cellLeft;
    mOrbitCenter.mUnk_08 = centerY;
    mPos.mUnk_04 = mOrbitCenter.mUnk_04;
    mPos.mUnk_08 = mOrbitCenter.mUnk_08;
    mPos.mUnk_04 += data_02080304[(mAngle >> 4) * 2 + 1] << 5;
    mPos.mUnk_08 += data_02080304[(mAngle >> 4) * 2] << 5;
    mHandlerKind = 24;
    mHandlerFunc = &TileFollower::AdvanceLargeOrbitTopLeft;
}

void TileFollower::NopHandler() {}

void TileFollower::AdvanceFall() {
    mPos.mUnk_04 += mVelocity.mUnk_04;
    s32 v1 = mVelocity.mUnk_08 - 0x100;
    if (v1 < -0x4000) {
        v1 = -0x4000;
    }
    mVelocity.mUnk_08 = v1;
    mPos.mUnk_08 += v1;
    func_ov010_020f1284();
}

BOOL TileFollower::func_ov010_020f04ec() {
    UnkStruct_020391e8 lookupPos;
    lookupPos.mUnk_04 = mPos.mUnk_04;
    lookupPos.mUnk_08 = mPos.mUnk_08;
    lookupPos.mUnk_08 += 0x10000;
    lookupPos.mUnk_08 &= -0x10000;
    s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
    if (tileValue == 1) {
        StartDiagonalRise();
        return 0;
    } else if (tileValue == 4) {
        func_ov010_020f1130();
        return 0;
    } else if (tileValue == 5) {
        func_ov010_020f10f8();
        return 0;
    } else if (tileValue == 8) {
        StartShallowRiseBottom();
        return 0;
    } else if (tileValue == 13) {
        func_ov010_020f0ed8();
        return 0;
    } else if (tileValue == 17) {
        func_ov010_020f4370();
        mAngle = 0x7fff;
        StartSmallOrbitBottomRight();
        return 0;
    } else if (tileValue == 20) {
        mAngle = 0xc000;
        StartSmallOrbitTopLeft();
        return 0;
    } else if (tileValue == 25) {
        func_ov010_020f4370();
        mAngle = 0x7fff;
        StartLargeOrbitBottomRight();
        return 0;
    } else if (tileValue != 31) {
        return 1;
    }
    mAngle = 0xc000;
    StartLargeOrbitTopLeft();
    return 0;
}

BOOL TileFollower::func_ov010_020f0348() {
    UnkStruct_020391e8 lookupPos;
    lookupPos.mUnk_04 = mPos.mUnk_04;
    lookupPos.mUnk_08 = mPos.mUnk_08;
    lookupPos.mUnk_08 += 0x10000;
    lookupPos.mUnk_08 &= -0x10000;
    s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
    if (tileValue == 2) {
        StartDiagonalLower();
        return 0;
    } else if (tileValue == 10) {
        StartShallowLowerTop();
        return 0;
    } else if (tileValue == 15) {
        func_ov010_020f0e10();
        return 0;
    } else if (tileValue == 18) {
        func_ov010_020f4370();
        mAngle = 0x3fff;
        StartSmallOrbitBottomLeft();
        return 0;
    } else if (tileValue == 19) {
        mAngle = 0x8000;
        StartSmallOrbitTopRight();
        return 0;
    } else if (tileValue == 23) {
        lookupPos.mUnk_08 -= 0x20000;
        mPos.mUnk_08 = lookupPos.mUnk_08;
        func_ov010_020f4370();
        mAngle = 0x3fff;
        StartLargeOrbitBottomLeft();
        return 0;
    } else if (tileValue != 27) {
        return 1;
    }
    lookupPos.mUnk_08 -= 0x20000;
    mPos.mUnk_08 = lookupPos.mUnk_08;
    mAngle = 0x8000;
    StartLargeOrbitTopRight();
    return 0;
}

void TileFollower::func_ov010_020f00d0() {
    UnkStruct_020391e8 lookupPos;
    lookupPos.mUnk_04 = mPos.mUnk_04;
    lookupPos.mUnk_08 = mPos.mUnk_08;
    lookupPos.mUnk_08 += 0x10000;
    lookupPos.mUnk_08 &= -0x10000;
    func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
    if (func_ov010_020f04ec()) {
        lookupPos.mUnk_04 -= 0x10000;
        s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue == 2) {
            lookupPos.mUnk_04 += 0x10000;
            lookupPos.mUnk_04 &= -0x10000;
            lookupPos.mUnk_04 -= 1;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            func_ov010_020f4370();
            StartDiagonalLower();
        } else if (tileValue == 5) {
            lookupPos.mUnk_04 += 0x10000;
            lookupPos.mUnk_04 &= -0x10000;
            lookupPos.mUnk_04 -= 1;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            func_ov010_020f4370();
            func_ov010_020f10f8();
        } else if (tileValue == 6) {
            func_ov010_020f10c0();
        } else if (tileValue == 11) {
            lookupPos.mUnk_04 += 0x10000;
            lookupPos.mUnk_04 &= -0x10000;
            lookupPos.mUnk_04 -= 1;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            func_ov010_020f4370();
            StartShallowLowerBottom();
        } else if (tileValue == 14) {
            lookupPos.mUnk_04 += 0x10000;
            lookupPos.mUnk_04 &= -0x10000;
            lookupPos.mUnk_04 -= 1;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            func_ov010_020f4370();
            func_ov010_020f0e74();
        } else if (tileValue == 18) {
            mPos.mUnk_04 = lookupPos.mUnk_04;
            mAngle = 0;
            StartSmallOrbitBottomLeft();
        } else if (tileValue == 19) {
            mPos.mUnk_04 = lookupPos.mUnk_04;
            func_ov010_020f4370();
            mAngle = 0xbfff;
            StartSmallOrbitTopRight();
        } else if (tileValue == 26) {
            lookupPos.mUnk_04 -= 0x10000;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            mAngle = 0;
            StartLargeOrbitBottomLeft();
        } else if (tileValue == 30) {
            lookupPos.mUnk_04 -= 0x10000;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            func_ov010_020f4370();
            mAngle = 0xbfff;
            StartLargeOrbitTopRight();
        } else {
            s32 savedY = mPos.mUnk_08;
            mPos.mUnk_08 = savedY - 0x10000;
            if (func_ov010_020f0348()) {
                mPos.mUnk_08 = savedY;
                StartFall();
            }
        }
    }
}

void TileFollower::func_ov010_020efd10() {
    UnkStruct_020391e8 lookupPos;
    lookupPos.mUnk_04 = mPos.mUnk_04;
    lookupPos.mUnk_08 = mPos.mUnk_08;
    lookupPos.mUnk_08 += 0x10000;
    lookupPos.mUnk_08 &= -0x10000;
    s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
    if (tileValue == 1) {
        StartDiagonalRise();
    } else if (tileValue == 4) {
        lookupPos.mUnk_04 += 0x10000;
        mPos.mUnk_04 = lookupPos.mUnk_04;
        func_ov010_020f1168();
    } else if (tileValue == 6) {
        lookupPos.mUnk_04 += 0x10000;
        mPos.mUnk_04 = lookupPos.mUnk_04;
        func_ov010_020f10c0();
    } else if (tileValue == 9) {
        StartShallowRiseTop();
    } else if (tileValue == 12) {
        func_ov010_020f0f24();
    } else if (tileValue == 17) {
        func_ov010_020f4370();
        mAngle = 0x4000;
        StartSmallOrbitBottomRight();
    } else if (tileValue == 20) {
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
        lookupPos.mUnk_08 += 0x10000;
        tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
        if (tileValue == 2) {
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            StartDiagonalLower();
        } else if (tileValue == 5) {
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            func_ov010_020f10f8();
        } else if (tileValue == 6) {
            lookupPos.mUnk_04 += 0x10000;
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            func_ov010_020f4370();
            func_ov010_020f10c0();
        } else if (tileValue == 11) {
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            StartShallowLowerBottom();
        } else if (tileValue == 14) {
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            func_ov010_020f0e74();
        } else if (tileValue == 18) {
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            func_ov010_020f4370();
            mAngle = 0;
            StartSmallOrbitBottomLeft();
        } else if (tileValue == 19) {
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            mAngle = 0xbfff;
            StartSmallOrbitTopRight();
        } else if (tileValue == 26) {
            lookupPos.mUnk_04 -= 0x10000;
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            func_ov010_020f4370();
            mAngle = 0;
            StartLargeOrbitBottomLeft();
        } else if (tileValue == 30) {
            lookupPos.mUnk_04 -= 0x10000;
            lookupPos.mUnk_08 -= 0x10000;
            mPos.mUnk_04 = lookupPos.mUnk_04;
            mPos.mUnk_08 = lookupPos.mUnk_08;
            mAngle = 0xbfff;
            StartLargeOrbitTopRight();
        } else {
            s32 savedX = mPos.mUnk_04;
            mPos.mUnk_04 = savedX + 0x10000;
            mPos.mUnk_04 = mPos.mUnk_04 & -0x10000;
            func_ov010_020f4370();
            if (func_ov010_020f0348()) {
                mPos.mUnk_04 = savedX;
                func_ov010_020f4370();
                StartFall();
            }
        }
    }
}

void TileFollower::func_ov010_020efa74() {
    UnkStruct_020391e8 lookupPos;
    lookupPos.mUnk_04 = mPos.mUnk_04;
    lookupPos.mUnk_08 = mPos.mUnk_08;
    lookupPos.mUnk_08 += 0x10000;
    lookupPos.mUnk_08 &= -0x10000;
    func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
    if (func_ov010_020f0348()) {
        s32 savedY = mPos.mUnk_08;
        mPos.mUnk_08 = savedY + 0x10000;
        if (func_ov010_020f04ec()) {
            mPos.mUnk_08 = savedY;
            lookupPos.mUnk_08 += 0x10000;
            func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
            lookupPos.mUnk_08 -= 0x10000;
            lookupPos.mUnk_04 -= 0x10000;
            s32 tileValue = func_ov000_020a6d18(lookupPos.mUnk_04, lookupPos.mUnk_08);
            if (tileValue == 6) {
                func_ov010_020f4370();
                func_ov010_020f10c0();
            } else if (tileValue == 4) {
                func_ov010_020f4370();
                func_ov010_020f1168();
            } else if (tileValue == 1) {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_04 &= -0x10000;
                lookupPos.mUnk_04 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                func_ov010_020f4370();
                StartDiagonalRise();
            } else if (tileValue == 9) {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_04 &= -0x10000;
                lookupPos.mUnk_04 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                func_ov010_020f4370();
                StartShallowRiseTop();
            } else if (tileValue == 12) {
                lookupPos.mUnk_04 += 0x10000;
                lookupPos.mUnk_04 &= -0x10000;
                lookupPos.mUnk_04 -= 1;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                func_ov010_020f4370();
                func_ov010_020f0f24();
            } else if (tileValue == 17) {
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mAngle = 0x4000;
                StartSmallOrbitBottomRight();
            } else if (tileValue == 20) {
                mPos.mUnk_04 = lookupPos.mUnk_04;
                func_ov010_020f4370();
                mAngle = 0xffff;
                StartSmallOrbitTopLeft();
            } else if (tileValue == 22) {
                lookupPos.mUnk_04 -= 0x10000;
                lookupPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                mAngle = 0x4000;
                StartLargeOrbitBottomRight();
            } else if (tileValue == 28) {
                lookupPos.mUnk_04 -= 0x10000;
                lookupPos.mUnk_08 -= 0x20000;
                mPos.mUnk_04 = lookupPos.mUnk_04;
                mPos.mUnk_08 = lookupPos.mUnk_08;
                func_ov010_020f4370();
                mAngle = 0xffff;
                StartLargeOrbitTopLeft();
            } else {
                StartFall();
            }
        }
    }
}
