#include "ov010/tile_follower_try_start.h"
#include "ov010/unk_types.h"
#include "code_01ffcedc.h"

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
