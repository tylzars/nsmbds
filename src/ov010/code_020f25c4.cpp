#include "ov010/code_020f25c4.h"
#include "ov010/unk_types.h"
#include "code_01ffcedc.h"

BOOL TileFollower::TryStartShallowRiseBottom(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                             UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x10000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(0x800, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartShallowRiseBottom();
    }
    return hit;
}

BOOL TileFollower::TryStartShallowRiseTop(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                          UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x8000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(0x800, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartShallowRiseTop();
    }
    return hit;
}

BOOL TileFollower::TryStartShallowLowerTop(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                           UnkStruct_020391e8 *pos) {
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(-0x800, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        hitPos.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartShallowLowerTop();
    }
    return hit;
}

BOOL TileFollower::TryStartShallowLowerBottom(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                              UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x8000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(-0x800, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        tilePos->mUnk_08 += 0x8000;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        hitPos.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartShallowLowerBottom();
    }
    return hit;
}

BOOL TileFollower::TryStartSteepRiseRight(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                          UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x8000;
    tilePos->mUnk_08 -= 0x10000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(0x2000, 0x8000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartSteepRiseRight();
    }
    return hit;
}

BOOL TileFollower::TryStartSteepRiseLeft(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                         UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x10000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(0x2000, 0x8000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartSteepRiseLeft();
    }
    return hit;
}

BOOL TileFollower::TryStartSteepLowerRight(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                           UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x8000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(-0x2000, 0x8000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        hitPos.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartSteepLowerRight();
    }
    return hit;
}

BOOL TileFollower::TryStartSteepLowerLeft(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                          UnkStruct_020391e8 *pos) {
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(-0x2000, 0x8000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        hitPos.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartSteepLowerLeft();
    }
    return hit;
}

BOOL TileFollower::TryStartTileCenterOrbit(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                           UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x8000;
    tilePos->mUnk_08 -= 0x8000;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x40000, &relPrevPos, &relPos);
    }
    if (crossed) {
        mAngle = FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
        tilePos->mUnk_04 -= 0x8000;
        mPos.mUnk_04 = tilePos->mUnk_04;
        mPos.mUnk_08 = tilePos->mUnk_08;
        StartTileCenterOrbit();
    }
    return crossed;
}

BOOL TileFollower::TryStartSmallOrbitBottomRight(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                                 UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x10000;
    tilePos->mUnk_08 -= 0x10000;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x100000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
    if ((u16) (angle - 0x4000) >= 0x4000) {
        return 0;
    }
    mAngle = angle;
    tilePos->mUnk_04 -= 0x10000;
    mPos.mUnk_04 = tilePos->mUnk_04;
    mPos.mUnk_08 = tilePos->mUnk_08;
    StartSmallOrbitBottomRight();
    return crossed;
}

BOOL TileFollower::TryStartSmallOrbitBottomLeft(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                                UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x10000;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x100000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
    if (angle >= 0x4000) {
        return 0;
    }
    mAngle = angle;
    mPos.mUnk_04 = tilePos->mUnk_04;
    mPos.mUnk_08 = tilePos->mUnk_08;
    StartSmallOrbitBottomLeft();
    return crossed;
}

BOOL TileFollower::TryStartSmallOrbitTopRight(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                              UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x10000;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x100000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
    if ((u16) (angle - 0x8000) >= 0x4000) {
        return 0;
    }
    mAngle = angle;
    tilePos->mUnk_04 -= 0x10000;
    tilePos->mUnk_08 -= 0x10000;
    mPos.mUnk_04 = tilePos->mUnk_04;
    mPos.mUnk_08 = tilePos->mUnk_08;
    StartSmallOrbitTopRight();
    return crossed;
}

BOOL TileFollower::TryStartSmallOrbitTopLeft(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                             UnkStruct_020391e8 *pos) {
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x100000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
    if ((u16) (angle - 0xc000) >= 0x4000) {
        return 0;
    }
    mAngle = angle;
    tilePos->mUnk_08 -= 0x10000;
    mPos.mUnk_04 = tilePos->mUnk_04;
    mPos.mUnk_08 = tilePos->mUnk_08;
    StartSmallOrbitTopLeft();
    return crossed;
}

BOOL TileFollower::TryStartLargeOrbitBottomLeft(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                                UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x20000;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x400000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
    if (angle >= 0x4000) {
        return 0;
    }
    mAngle = angle;
    mPos.mUnk_04 = tilePos->mUnk_04;
    mPos.mUnk_08 = tilePos->mUnk_08;
    StartLargeOrbitBottomLeft();
    return crossed;
}

BOOL TileFollower::TryStartLargeOrbitBottomRight(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                                 UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x20000;
    tilePos->mUnk_08 -= 0x20000;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x400000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
    if ((u16) (angle - 0x4000) >= 0x4000) {
        return 0;
    }
    mAngle = angle;
    tilePos->mUnk_04 -= 0x20000;
    mPos.mUnk_04 = tilePos->mUnk_04;
    mPos.mUnk_08 = tilePos->mUnk_08;
    StartLargeOrbitBottomRight();
    return crossed;
}

BOOL TileFollower::TryStartLargeOrbitTopRight(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                              UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x20000;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x400000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
    if ((u16) (angle - 0x8000) >= 0x4000) {
        return 0;
    }
    mAngle = angle;
    tilePos->mUnk_04 -= 0x20000;
    tilePos->mUnk_08 -= 0x20000;
    mPos.mUnk_04 = tilePos->mUnk_04;
    mPos.mUnk_08 = tilePos->mUnk_08;
    StartLargeOrbitTopRight();
    return crossed;
}

BOOL TileFollower::TryStartLargeOrbitTopLeft(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                             UnkStruct_020391e8 *pos) {
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    BOOL crossed;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        crossed = DoesMotionCrossCircle(0x400000, &relPrevPos, &relPos);
    }
    if (!crossed) {
        return crossed;
    }
    u16 angle = (s32) FX_Atan2Idx(pos->mUnk_08, pos->mUnk_04);
    if ((u16) (angle - 0xc000) >= 0x4000) {
        return 0;
    }
    mAngle = angle;
    tilePos->mUnk_08 -= 0x20000;
    mPos.mUnk_04 = tilePos->mUnk_04;
    mPos.mUnk_08 = tilePos->mUnk_08;
    StartLargeOrbitTopLeft();
    return crossed;
}
