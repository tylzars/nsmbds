#include "ov010/tile_follower_start.h"
#include "ov010/unk_types.h"
#include "code_01ffcedc.h"
#include "ov010/tile_follower_quad_grid.h"
#include "ov010/code_020f0fd4.h"
#include "main/code_0200c7d4.h"

BOOL TileFollower::TryStartShallowRiseBottom(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mY -= 0x10000;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    PlaneVector hitPos;
    BOOL hit;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        hit = TryGetCrossingOnSlopeLine(0x800, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mX += tilePos->mX;
        hitPos.mY += tilePos->mY;
        hitPos.mY = tilePos->mY;
        mPos.mX = hitPos.mX;
        mPos.mY = hitPos.mY;
        StartShallowRiseBottom();
    }
    return hit;
}

BOOL TileFollower::TryStartShallowRiseTop(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mY -= 0x8000;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    PlaneVector hitPos;
    BOOL hit;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        hit = TryGetCrossingOnSlopeLine(0x800, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mX += tilePos->mX;
        hitPos.mY += tilePos->mY;
        hitPos.mY = tilePos->mY;
        mPos.mX = hitPos.mX;
        mPos.mY = hitPos.mY;
        StartShallowRiseTop();
    }
    return hit;
}

BOOL TileFollower::TryStartShallowLowerTop(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    PlaneVector hitPos;
    BOOL hit;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        hit = TryGetCrossingOnSlopeLine(-0x800, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mX += tilePos->mX;
        hitPos.mY += tilePos->mY;
        hitPos.mY = tilePos->mY;
        hitPos.mY -= 0x10000;
        mPos.mX = hitPos.mX;
        mPos.mY = hitPos.mY;
        StartShallowLowerTop();
    }
    return hit;
}

BOOL TileFollower::TryStartShallowLowerBottom(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mY -= 0x8000;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    PlaneVector hitPos;
    BOOL hit;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        hit = TryGetCrossingOnSlopeLine(-0x800, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mX += tilePos->mX;
        hitPos.mY += tilePos->mY;
        tilePos->mY += 0x8000;
        hitPos.mY = tilePos->mY;
        hitPos.mY -= 0x10000;
        mPos.mX = hitPos.mX;
        mPos.mY = hitPos.mY;
        StartShallowLowerBottom();
    }
    return hit;
}

BOOL TileFollower::TryStartSteepRiseRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mX += 0x8000;
    tilePos->mY -= 0x10000;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    PlaneVector hitPos;
    BOOL hit;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        hit = TryGetCrossingOnSlopeLine(0x2000, 0x8000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mX += tilePos->mX;
        hitPos.mY += tilePos->mY;
        hitPos.mY = tilePos->mY;
        mPos.mX = hitPos.mX;
        mPos.mY = hitPos.mY;
        StartSteepRiseRight();
    }
    return hit;
}

BOOL TileFollower::TryStartSteepRiseLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mY -= 0x10000;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    PlaneVector hitPos;
    BOOL hit;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        hit = TryGetCrossingOnSlopeLine(0x2000, 0x8000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mX += tilePos->mX;
        hitPos.mY += tilePos->mY;
        hitPos.mY = tilePos->mY;
        mPos.mX = hitPos.mX;
        mPos.mY = hitPos.mY;
        StartSteepRiseLeft();
    }
    return hit;
}

BOOL TileFollower::TryStartSteepLowerRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mX += 0x8000;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    PlaneVector hitPos;
    BOOL hit;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        hit = TryGetCrossingOnSlopeLine(-0x2000, 0x8000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mX += tilePos->mX;
        hitPos.mY += tilePos->mY;
        hitPos.mY = tilePos->mY;
        hitPos.mY -= 0x10000;
        mPos.mX = hitPos.mX;
        mPos.mY = hitPos.mY;
        StartSteepLowerRight();
    }
    return hit;
}

BOOL TileFollower::TryStartSteepLowerLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    PlaneVector hitPos;
    BOOL hit;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        hit = TryGetCrossingOnSlopeLine(-0x2000, 0x8000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mX += tilePos->mX;
        hitPos.mY += tilePos->mY;
        hitPos.mY = tilePos->mY;
        hitPos.mY -= 0x10000;
        mPos.mX = hitPos.mX;
        mPos.mY = hitPos.mY;
        StartSteepLowerLeft();
    }
    return hit;
}

BOOL TileFollower::TryStartTileCenterOrbit(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mX += 0x8000;
    tilePos->mY -= 0x8000;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x40000, &relPrevPos, &relPos);
    }
    if (crossed) {
        mAngle = FX_Atan2Idx(pos->mY, pos->mX);
        tilePos->mX -= 0x8000;
        mPos.mX = tilePos->mX;
        mPos.mY = tilePos->mY;
        StartTileCenterOrbit();
    }
    return crossed;
}

BOOL TileFollower::TryStartSmallOrbitBottomRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mX += 0x10000;
    tilePos->mY -= 0x10000;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x100000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mY, pos->mX);
    if ((u16) (angle - 0x4000) >= 0x4000) {
        return FALSE;
    }
    mAngle = angle;
    tilePos->mX -= 0x10000;
    mPos.mX = tilePos->mX;
    mPos.mY = tilePos->mY;
    StartSmallOrbitBottomRight();
    return crossed;
}

BOOL TileFollower::TryStartSmallOrbitBottomLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mY -= 0x10000;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x100000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mY, pos->mX);
    if (angle >= 0x4000) {
        return FALSE;
    }
    mAngle = angle;
    mPos.mX = tilePos->mX;
    mPos.mY = tilePos->mY;
    StartSmallOrbitBottomLeft();
    return crossed;
}

BOOL TileFollower::TryStartSmallOrbitTopRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mX += 0x10000;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x100000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mY, pos->mX);
    if ((u16) (angle - 0x8000) >= 0x4000) {
        return FALSE;
    }
    mAngle = angle;
    tilePos->mX -= 0x10000;
    tilePos->mY -= 0x10000;
    mPos.mX = tilePos->mX;
    mPos.mY = tilePos->mY;
    StartSmallOrbitTopRight();
    return crossed;
}

BOOL TileFollower::TryStartSmallOrbitTopLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x100000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mY, pos->mX);
    if ((u16) (angle - 0xc000) >= 0x4000) {
        return FALSE;
    }
    mAngle = angle;
    tilePos->mY -= 0x10000;
    mPos.mX = tilePos->mX;
    mPos.mY = tilePos->mY;
    StartSmallOrbitTopLeft();
    return crossed;
}

BOOL TileFollower::TryStartLargeOrbitBottomLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mY -= 0x20000;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x400000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mY, pos->mX);
    if (angle >= 0x4000) {
        return FALSE;
    }
    mAngle = angle;
    mPos.mX = tilePos->mX;
    mPos.mY = tilePos->mY;
    StartLargeOrbitBottomLeft();
    return crossed;
}

BOOL TileFollower::TryStartLargeOrbitBottomRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mX += 0x20000;
    tilePos->mY -= 0x20000;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x400000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mY, pos->mX);
    if ((u16) (angle - 0x4000) >= 0x4000) {
        return FALSE;
    }
    mAngle = angle;
    tilePos->mX -= 0x20000;
    mPos.mX = tilePos->mX;
    mPos.mY = tilePos->mY;
    StartLargeOrbitBottomRight();
    return crossed;
}

BOOL TileFollower::TryStartLargeOrbitTopRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    tilePos->mX += 0x20000;
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x400000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mY, pos->mX);
    if ((u16) (angle - 0x8000) >= 0x4000) {
        return FALSE;
    }
    mAngle = angle;
    tilePos->mX -= 0x20000;
    tilePos->mY -= 0x20000;
    mPos.mX = tilePos->mX;
    mPos.mY = tilePos->mY;
    StartLargeOrbitTopRight();
    return crossed;
}

BOOL TileFollower::TryStartLargeOrbitTopLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos) {
    pos->mX -= tilePos->mX;
    pos->mY -= tilePos->mY;
    prevPos->mX -= tilePos->mX;
    prevPos->mY -= tilePos->mY;
    BOOL crossed;
    {
        PlaneVector relPrevPos;
        relPrevPos.mX = prevPos->mX;
        relPrevPos.mY = prevPos->mY;
        PlaneVector relPos;
        relPos.mX = pos->mX;
        relPos.mY = pos->mY;
        crossed = DoesMotionCrossCircle(0x400000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mY, pos->mX);
    if ((u16) (angle - 0xc000) >= 0x4000) {
        return FALSE;
    }
    mAngle = angle;
    tilePos->mY -= 0x20000;
    mPos.mX = tilePos->mX;
    mPos.mY = tilePos->mY;
    StartLargeOrbitTopLeft();
    return crossed;
}

void TileFollower::StartOnCrossedTile() {
    PlaneVector prevPosRounded;
    prevPosRounded.mX = mPrevPos.mX;
    prevPosRounded.mY = mPrevPos.mY;
    prevPosRounded.mX &= -0x1000;
    prevPosRounded.mY &= -0x1000;
    PlaneVector posRounded;
    posRounded.mX = mPos.mX;
    posRounded.mY = mPos.mY;
    posRounded.mX &= -0x1000;
    posRounded.mY &= -0x1000;
    PlaneVector scanStart;
    scanStart.mX = posRounded.mX;
    scanStart.mY = posRounded.mY;
    scanStart.mX &= -0x10000;
    scanStart.mY -= 1;
    scanStart.mX -= 0x10000;
    scanStart.mY &= -0x10000;
    PlaneVector scanEnd;
    scanEnd.mX = scanStart.mX;
    scanEnd.mY = scanStart.mY;
    scanEnd.mX += 0x30000;
    scanEnd.mY += 0x30000;
    PlaneVector shiftedCell;
    PlaneVector cell(scanStart.mX, scanStart.mY);
    BOOL started;
    for (; cell.mY < scanEnd.mY; cell.mY += 0x10000) {
        for (cell.mX = scanStart.mX; cell.mX < scanEnd.mX; cell.mX += 0x10000) {
            switch (GetTileValueAtFixedPos(cell.mX, cell.mY)) {
                case 1: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartDiagonalRise(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 2: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartDiagonalLower(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 4: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartCornerBottomEdge(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    {
                        PlaneVector tilePosCopy(cell.mX, cell.mY);
                        PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                        PlaneVector posCopy(posRounded.mX, posRounded.mY);
                        started = TryStartCornerRightEdge(&tilePosCopy, &prevPosCopy, &posCopy);
                    }
                    if (started) {
                        return;
                    }
                    break;
                case 5: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartBottomEdge(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 6: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartRightEdge(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 8: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartShallowRiseBottom(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 9: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartShallowRiseTop(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 10: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartShallowLowerTop(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 11: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartShallowLowerBottom(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 12: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSteepRiseRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 13: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSteepRiseLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 14: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSteepLowerRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 15: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSteepLowerLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 16: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartTileCenterOrbit(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 17: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSmallOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 18: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSmallOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 19: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSmallOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 20: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartSmallOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 26: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mX -= 0x10000;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 24: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX -= 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 23: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 22: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX -= 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 21: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 25: {
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitBottomRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 27: {
                    PlaneVector tilePosCopy(cell.mX, cell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 29: {
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 30: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mX -= 0x10000;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopRight(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 31: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 32: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mX -= 0x10000;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mY += 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
                case 28: {
                    shiftedCell.mX = cell.mX;
                    shiftedCell.mY = cell.mY;
                    shiftedCell.mX -= 0x10000;
                    PlaneVector tilePosCopy(shiftedCell.mX, shiftedCell.mY);
                    PlaneVector prevPosCopy(prevPosRounded.mX, prevPosRounded.mY);
                    PlaneVector posCopy(posRounded.mX, posRounded.mY);
                    started = TryStartLargeOrbitTopLeft(&tilePosCopy, &prevPosCopy, &posCopy);
                }
                    if (started) {
                        return;
                    }
                    break;
            }
        }
    }
}

void TileFollower::SetNopHandlerFunc() {
    mHandlerKind = 0;
    mHandlerFunc = &TileFollower::NopHandler;
}

void TileFollower::StartFall() {
    mHandlerKind = 1;
    mHandlerFunc = &TileFollower::AdvanceFall;
}

void TileFollower::StartDiagonalRise() {
    mPos.mY = (mPos.mY & -0x10000) + (mPos.mX & 0xffff);
    mHandlerKind = 2;
    mHandlerFunc = &TileFollower::AdvanceDiagonalRise;
}

void TileFollower::StartDiagonalLower() {
    mPos.mY = ((mPos.mY & -0x10000) + 0xffff) - (mPos.mX & 0xffff);
    mHandlerKind = 3;
    mHandlerFunc = &TileFollower::AdvanceDiagonalLower;
}

void TileFollower::StartCornerRightEdge() {
    mPos.mX &= -0x10000;
    mHandlerKind = 4;
    mHandlerFunc = &TileFollower::AdvanceCornerRightEdge;
}

void TileFollower::StartCornerBottomEdge() {
    mPos.mY &= -0x10000;
    mHandlerKind = 5;
    mHandlerFunc = &TileFollower::AdvanceCornerBottomEdge;
}

void TileFollower::StartBottomEdge() {
    mPos.mY &= -0x10000;
    mHandlerKind = 6;
    mHandlerFunc = &TileFollower::AdvanceBottomEdge;
}

void TileFollower::StartRightEdge() {
    mPos.mX &= -0x10000;
    mHandlerKind = 7;
    mHandlerFunc = &TileFollower::AdvanceRightEdge;
}

void TileFollower::StartShallowRiseBottom() {
    mPos.mY = (mPos.mY & -0x10000) + ((mPos.mX & 0xffff) >> 1);
    mHandlerKind = 8;
    mHandlerFunc = &TileFollower::AdvanceShallowRiseBottom;
}

void TileFollower::StartShallowRiseTop() {
    mPos.mY = (mPos.mY & -0x10000) + 0x8000 + ((mPos.mX & 0xffff) >> 1);
    mHandlerKind = 9;
    mHandlerFunc = &TileFollower::AdvanceShallowRiseTop;
}

void TileFollower::StartShallowLowerTop() {
    mPos.mY = ((mPos.mY & -0x10000) + 0xffff) - ((mPos.mX & 0xffff) >> 1);
    mHandlerKind = 10;
    mHandlerFunc = &TileFollower::AdvanceShallowLowerTop;
}

void TileFollower::StartShallowLowerBottom() {
    mPos.mY = (mPos.mY & -0x10000) + 0x7fff - ((mPos.mX & 0xffff) >> 1);
    mHandlerKind = 11;
    mHandlerFunc = &TileFollower::AdvanceShallowLowerBottom;
}

void TileFollower::StartSteepRiseRight() {
    mPos.mY = (mPos.mY & -0x10000) + ((mPos.mX & 0x7fff) << 1);
    mHandlerKind = 12;
    mHandlerFunc = &TileFollower::AdvanceSteepRiseRight;
}

void TileFollower::StartSteepRiseLeft() {
    mPos.mY = (mPos.mY & -0x10000) + ((mPos.mX & 0x7fff) << 1);
    mHandlerKind = 13;
    mHandlerFunc = &TileFollower::AdvanceSteepRiseLeft;
}

void TileFollower::StartSteepLowerRight() {
    mPos.mY = (mPos.mY & -0x10000) + 0xffff - ((mPos.mX & 0x7fff) << 1);
    mHandlerKind = 14;
    mHandlerFunc = &TileFollower::AdvanceSteepLowerRight;
}

void TileFollower::StartSteepLowerLeft() {
    mPos.mY = (mPos.mY & -0x10000) + 0xffff - ((mPos.mX & 0x7fff) << 1);
    mHandlerKind = 15;
    mHandlerFunc = &TileFollower::AdvanceSteepLowerLeft;
}

void TileFollower::StartTileCenterOrbit() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    s32 cellLeft = mPos.mX;
    s32 cellBottom = mPos.mY;
    mOrbitCenter.mX = cellLeft + 0x8000;
    mOrbitCenter.mY = cellBottom + 0x8000;
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 3;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 3;
    mHandlerKind = 16;
    mHandlerFunc = &TileFollower::AdvanceTileCenterOrbit;
}

void TileFollower::StartSmallOrbitBottomRight() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    s32 cellLeft = mPos.mX;
    s32 cellBottom = mPos.mY;
    mOrbitCenter.mX = cellLeft + 0x10000;
    mOrbitCenter.mY = cellBottom;
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 4;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 4;
    mHandlerKind = 17;
    mHandlerFunc = &TileFollower::AdvanceSmallOrbitBottomRight;
}

void TileFollower::StartSmallOrbitBottomLeft() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    mOrbitCenter.mX = mPos.mX;
    mOrbitCenter.mY = mPos.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 4;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 4;
    mHandlerKind = 18;
    mHandlerFunc = &TileFollower::AdvanceSmallOrbitBottomLeft;
}

void TileFollower::StartSmallOrbitTopRight() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    s32 cellLeft = mPos.mX;
    s32 cellBottom = mPos.mY;
    mOrbitCenter.mX = cellLeft + 0x10000;
    mOrbitCenter.mY = cellBottom + 0x10000;
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 4;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 4;
    mHandlerKind = 19;
    mHandlerFunc = &TileFollower::AdvanceSmallOrbitTopRight;
}

void TileFollower::StartSmallOrbitTopLeft() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    s32 centerY = mPos.mY + 0x10000;
    s32 cellLeft = mPos.mX;
    mOrbitCenter.mX = cellLeft;
    mOrbitCenter.mY = centerY;
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 4;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 4;
    mHandlerKind = 20;
    mHandlerFunc = &TileFollower::AdvanceSmallOrbitTopLeft;
}

void TileFollower::StartLargeOrbitBottomLeft() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    mOrbitCenter.mX = mPos.mX;
    mOrbitCenter.mY = mPos.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 5;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 5;
    mHandlerKind = 21;
    mHandlerFunc = &TileFollower::AdvanceLargeOrbitBottomLeft;
}

void TileFollower::StartLargeOrbitBottomRight() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    s32 cellLeft = mPos.mX;
    s32 cellBottom = mPos.mY;
    mOrbitCenter.mX = cellLeft + 0x20000;
    mOrbitCenter.mY = cellBottom;
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 5;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 5;
    mHandlerKind = 22;
    mHandlerFunc = &TileFollower::AdvanceLargeOrbitBottomRight;
}

void TileFollower::StartLargeOrbitTopRight() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    s32 cellLeft = mPos.mX;
    s32 cellBottom = mPos.mY;
    mOrbitCenter.mX = cellLeft + 0x20000;
    mOrbitCenter.mY = cellBottom + 0x20000;
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 5;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 5;
    mHandlerKind = 23;
    mHandlerFunc = &TileFollower::AdvanceLargeOrbitTopRight;
}

void TileFollower::StartLargeOrbitTopLeft() {
    mPos.mX &= -0x10000;
    mPos.mY &= -0x10000;
    mOrbitTilePos.mX = mPos.mX;
    mOrbitTilePos.mY = mPos.mY;
    s32 centerY = mPos.mY + 0x20000;
    s32 cellLeft = mPos.mX;
    mOrbitCenter.mX = cellLeft;
    mOrbitCenter.mY = centerY;
    mPos.mX = mOrbitCenter.mX;
    mPos.mY = mOrbitCenter.mY;
    mPos.mX += data_02080304[(mAngle >> 4) * 2 + 1] << 5;
    mPos.mY += data_02080304[(mAngle >> 4) * 2] << 5;
    mHandlerKind = 24;
    mHandlerFunc = &TileFollower::AdvanceLargeOrbitTopLeft;
}

void TileFollower::NopHandler() {}

void TileFollower::AdvanceFall() {
    mPos.mX += mVelocity.mX;
    s32 fallVelocity = mVelocity.mY - 0x100;
    if (fallVelocity < -0x4000) {
        fallVelocity = -0x4000;
    }
    mVelocity.mY = fallVelocity;
    mPos.mY += fallVelocity;
    StartOnCrossedTile();
}

BOOL TileFollower::func_ov010_020f04ec() {
    PlaneVector lookupPos;
    lookupPos.mX = mPos.mX;
    lookupPos.mY = mPos.mY;
    lookupPos.mY += 0x10000;
    lookupPos.mY &= -0x10000;
    s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
    if (tileValue == 1) {
        StartDiagonalRise();
        return FALSE;
    } else if (tileValue == 4) {
        StartCornerBottomEdge();
        return FALSE;
    } else if (tileValue == 5) {
        StartBottomEdge();
        return FALSE;
    } else if (tileValue == 8) {
        StartShallowRiseBottom();
        return FALSE;
    } else if (tileValue == 13) {
        StartSteepRiseLeft();
        return FALSE;
    } else if (tileValue == 17) {
        ReverseSpeed();
        mAngle = 0x7fff;
        StartSmallOrbitBottomRight();
        return FALSE;
    } else if (tileValue == 20) {
        mAngle = 0xc000;
        StartSmallOrbitTopLeft();
        return FALSE;
    } else if (tileValue == 25) {
        ReverseSpeed();
        mAngle = 0x7fff;
        StartLargeOrbitBottomRight();
        return FALSE;
    } else if (tileValue != 31) {
        return TRUE;
    }
    mAngle = 0xc000;
    StartLargeOrbitTopLeft();
    return FALSE;
}

BOOL TileFollower::func_ov010_020f0348() {
    PlaneVector lookupPos;
    lookupPos.mX = mPos.mX;
    lookupPos.mY = mPos.mY;
    lookupPos.mY += 0x10000;
    lookupPos.mY &= -0x10000;
    s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
    if (tileValue == 2) {
        StartDiagonalLower();
        return FALSE;
    } else if (tileValue == 10) {
        StartShallowLowerTop();
        return FALSE;
    } else if (tileValue == 15) {
        StartSteepLowerLeft();
        return FALSE;
    } else if (tileValue == 18) {
        ReverseSpeed();
        mAngle = 0x3fff;
        StartSmallOrbitBottomLeft();
        return FALSE;
    } else if (tileValue == 19) {
        mAngle = 0x8000;
        StartSmallOrbitTopRight();
        return FALSE;
    } else if (tileValue == 23) {
        lookupPos.mY -= 0x20000;
        mPos.mY = lookupPos.mY;
        ReverseSpeed();
        mAngle = 0x3fff;
        StartLargeOrbitBottomLeft();
        return FALSE;
    } else if (tileValue != 27) {
        return TRUE;
    }
    lookupPos.mY -= 0x20000;
    mPos.mY = lookupPos.mY;
    mAngle = 0x8000;
    StartLargeOrbitTopRight();
    return FALSE;
}

void TileFollower::func_ov010_020f00d0() {
    PlaneVector lookupPos;
    lookupPos.mX = mPos.mX;
    lookupPos.mY = mPos.mY;
    lookupPos.mY += 0x10000;
    lookupPos.mY &= -0x10000;
    GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
    if (func_ov010_020f04ec()) {
        lookupPos.mX -= 0x10000;
        s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue == 2) {
            lookupPos.mX += 0x10000;
            lookupPos.mX &= -0x10000;
            lookupPos.mX -= 1;
            mPos.mX = lookupPos.mX;
            ReverseSpeed();
            StartDiagonalLower();
        } else if (tileValue == 5) {
            lookupPos.mX += 0x10000;
            lookupPos.mX &= -0x10000;
            lookupPos.mX -= 1;
            mPos.mX = lookupPos.mX;
            ReverseSpeed();
            StartBottomEdge();
        } else if (tileValue == 6) {
            StartRightEdge();
        } else if (tileValue == 11) {
            lookupPos.mX += 0x10000;
            lookupPos.mX &= -0x10000;
            lookupPos.mX -= 1;
            mPos.mX = lookupPos.mX;
            ReverseSpeed();
            StartShallowLowerBottom();
        } else if (tileValue == 14) {
            lookupPos.mX += 0x10000;
            lookupPos.mX &= -0x10000;
            lookupPos.mX -= 1;
            mPos.mX = lookupPos.mX;
            ReverseSpeed();
            StartSteepLowerRight();
        } else if (tileValue == 18) {
            mPos.mX = lookupPos.mX;
            mAngle = 0;
            StartSmallOrbitBottomLeft();
        } else if (tileValue == 19) {
            mPos.mX = lookupPos.mX;
            ReverseSpeed();
            mAngle = 0xbfff;
            StartSmallOrbitTopRight();
        } else if (tileValue == 26) {
            lookupPos.mX -= 0x10000;
            mPos.mX = lookupPos.mX;
            mAngle = 0;
            StartLargeOrbitBottomLeft();
        } else if (tileValue == 30) {
            lookupPos.mX -= 0x10000;
            mPos.mX = lookupPos.mX;
            ReverseSpeed();
            mAngle = 0xbfff;
            StartLargeOrbitTopRight();
        } else {
            s32 savedY = mPos.mY;
            mPos.mY = savedY - 0x10000;
            if (func_ov010_020f0348()) {
                mPos.mY = savedY;
                StartFall();
            }
        }
    }
}

void TileFollower::func_ov010_020efd10() {
    PlaneVector lookupPos;
    lookupPos.mX = mPos.mX;
    lookupPos.mY = mPos.mY;
    lookupPos.mY += 0x10000;
    lookupPos.mY &= -0x10000;
    s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
    if (tileValue == 1) {
        StartDiagonalRise();
    } else if (tileValue == 4) {
        lookupPos.mX += 0x10000;
        mPos.mX = lookupPos.mX;
        StartCornerRightEdge();
    } else if (tileValue == 6) {
        lookupPos.mX += 0x10000;
        mPos.mX = lookupPos.mX;
        StartRightEdge();
    } else if (tileValue == 9) {
        StartShallowRiseTop();
    } else if (tileValue == 12) {
        StartSteepRiseRight();
    } else if (tileValue == 17) {
        ReverseSpeed();
        mAngle = 0x4000;
        StartSmallOrbitBottomRight();
    } else if (tileValue == 20) {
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
        lookupPos.mY += 0x10000;
        tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
        if (tileValue == 2) {
            lookupPos.mY -= 0x10000;
            mPos.mY = lookupPos.mY;
            StartDiagonalLower();
        } else if (tileValue == 5) {
            lookupPos.mY -= 0x10000;
            mPos.mY = lookupPos.mY;
            StartBottomEdge();
        } else if (tileValue == 6) {
            lookupPos.mX += 0x10000;
            lookupPos.mY -= 0x10000;
            mPos.mX = lookupPos.mX;
            mPos.mY = lookupPos.mY;
            ReverseSpeed();
            StartRightEdge();
        } else if (tileValue == 11) {
            lookupPos.mY -= 0x10000;
            mPos.mY = lookupPos.mY;
            StartShallowLowerBottom();
        } else if (tileValue == 14) {
            lookupPos.mY -= 0x10000;
            mPos.mY = lookupPos.mY;
            StartSteepLowerRight();
        } else if (tileValue == 18) {
            lookupPos.mY -= 0x10000;
            mPos.mY = lookupPos.mY;
            ReverseSpeed();
            mAngle = 0;
            StartSmallOrbitBottomLeft();
        } else if (tileValue == 19) {
            lookupPos.mY -= 0x10000;
            mPos.mY = lookupPos.mY;
            mAngle = 0xbfff;
            StartSmallOrbitTopRight();
        } else if (tileValue == 26) {
            lookupPos.mX -= 0x10000;
            lookupPos.mY -= 0x10000;
            mPos.mX = lookupPos.mX;
            mPos.mY = lookupPos.mY;
            ReverseSpeed();
            mAngle = 0;
            StartLargeOrbitBottomLeft();
        } else if (tileValue == 30) {
            lookupPos.mX -= 0x10000;
            lookupPos.mY -= 0x10000;
            mPos.mX = lookupPos.mX;
            mPos.mY = lookupPos.mY;
            mAngle = 0xbfff;
            StartLargeOrbitTopRight();
        } else {
            s32 savedX = mPos.mX;
            mPos.mX = savedX + 0x10000;
            mPos.mX = mPos.mX & -0x10000;
            ReverseSpeed();
            if (func_ov010_020f0348()) {
                mPos.mX = savedX;
                ReverseSpeed();
                StartFall();
            }
        }
    }
}

void TileFollower::func_ov010_020efa74() {
    PlaneVector lookupPos;
    lookupPos.mX = mPos.mX;
    lookupPos.mY = mPos.mY;
    lookupPos.mY += 0x10000;
    lookupPos.mY &= -0x10000;
    GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
    if (func_ov010_020f0348()) {
        s32 savedY = mPos.mY;
        mPos.mY = savedY + 0x10000;
        if (func_ov010_020f04ec()) {
            mPos.mY = savedY;
            lookupPos.mY += 0x10000;
            GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
            lookupPos.mY -= 0x10000;
            lookupPos.mX -= 0x10000;
            s32 tileValue = GetTileValueAtFixedPos(lookupPos.mX, lookupPos.mY);
            if (tileValue == 6) {
                ReverseSpeed();
                StartRightEdge();
            } else if (tileValue == 4) {
                ReverseSpeed();
                StartCornerRightEdge();
            } else if (tileValue == 1) {
                lookupPos.mX += 0x10000;
                lookupPos.mX &= -0x10000;
                lookupPos.mX -= 1;
                mPos.mX = lookupPos.mX;
                ReverseSpeed();
                StartDiagonalRise();
            } else if (tileValue == 9) {
                lookupPos.mX += 0x10000;
                lookupPos.mX &= -0x10000;
                lookupPos.mX -= 1;
                mPos.mX = lookupPos.mX;
                ReverseSpeed();
                StartShallowRiseTop();
            } else if (tileValue == 12) {
                lookupPos.mX += 0x10000;
                lookupPos.mX &= -0x10000;
                lookupPos.mX -= 1;
                mPos.mX = lookupPos.mX;
                ReverseSpeed();
                StartSteepRiseRight();
            } else if (tileValue == 17) {
                mPos.mX = lookupPos.mX;
                mAngle = 0x4000;
                StartSmallOrbitBottomRight();
            } else if (tileValue == 20) {
                mPos.mX = lookupPos.mX;
                ReverseSpeed();
                mAngle = 0xffff;
                StartSmallOrbitTopLeft();
            } else if (tileValue == 22) {
                lookupPos.mX -= 0x10000;
                lookupPos.mY -= 0x20000;
                mPos.mX = lookupPos.mX;
                mPos.mY = lookupPos.mY;
                mAngle = 0x4000;
                StartLargeOrbitBottomRight();
            } else if (tileValue == 28) {
                lookupPos.mX -= 0x10000;
                lookupPos.mY -= 0x20000;
                mPos.mX = lookupPos.mX;
                mPos.mY = lookupPos.mY;
                ReverseSpeed();
                mAngle = 0xffff;
                StartLargeOrbitTopLeft();
            } else {
                StartFall();
            }
        }
    }
}
