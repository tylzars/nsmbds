#include "itcm/tile_contact_top.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a6c28.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a5b28.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020a8198.h"
#include "ov000/code_020b2408.h"
#include "code_01ffef50.h"

u32 TileContact::ProbeTopTilePoint(const TileBoundsRecord *bounds, u32 requestFlags) {
    u32 result;
    TileStrikeRecord pending;

    result = ProbeTopTile(bounds->mFirst, bounds->mSecond, requestFlags) & ~0x80000000;
    gLastTileBlockRow = 0xffff;
    gLastTileBlockColumn = 0xffff;
    pending.mStrikeTileBits = 0;
    result |= ProbeTopBumpTile(bounds->mFirst, bounds->mSecond, requestFlags, &pending);
    if (pending.mStrikeTileBits != 0 && (pending.mStrikeTileBits & TILE_VALUE_STRIKE_BLOCK)) {
        ResolveTileStrike(pending.mStrikePosX, pending.mStrikePosY, pending.mStrikeTileBits & TILE_STRIKE_RESOLVE_MASK,
                          0, 3, 0, mOwnerSlot, GetOwnerGroup());
    }
    return result;
}

u32 TileContact::ProbeTopTileSpan(const TileBoundsRecord *bounds, u32 requestFlags) {
    u32 result;
    s32 spanCursor;
    s32 spanEnd;
    s32 firstEndpoint;
    s32 probeOffset;
    s32 offsetY;
    TileStrikeRecord pending;
    spanEnd = bounds->mSecond;
    firstEndpoint = bounds->mFirst;
    result = 0;
    if (firstEndpoint < spanEnd) {
        spanCursor = firstEndpoint;
    } else {
        spanCursor = spanEnd;
        spanEnd = firstEndpoint;
    }
    probeOffset = spanCursor;
    offsetY = bounds->mThirdValues[0];
    if (spanCursor < spanEnd) {
        do {
            result |= ProbeTopTile(probeOffset, offsetY, requestFlags);
            probeOffset += 0x10000;
        } while (probeOffset < spanEnd);
    }
    result |= ProbeTopTile(spanEnd, offsetY, requestFlags);
    gLastTileBlockRow = 0xffff;
    gLastTileBlockColumn = 0xffff;
    offsetY = bounds->mThirdValues[0];
    if (result & 0x80000000) {
        spanCursor -= 0x1000;
        spanEnd += 0x1000;
        result &= ~0x80000000;
    }
    pending.mStrikeTileBits = 0;
    if (spanCursor < spanEnd) {
        do {
            result |= ProbeTopBumpTile(spanCursor, offsetY, requestFlags, &pending);
            spanCursor += 0x10000;
        } while (spanCursor < spanEnd);
    }
    result |= ProbeTopBumpTile(spanEnd, offsetY, requestFlags, &pending);
    if (pending.mStrikeTileBits != 0 && pending.mStrikeTileBits & TILE_VALUE_STRIKE_BLOCK) {
        ResolveTileStrike(pending.mStrikePosX, pending.mStrikePosY, pending.mStrikeTileBits & TILE_STRIKE_RESOLVE_MASK,
                          0, 3, 0, mOwnerSlot, GetOwnerGroup());
    }
    return result;
}

u32 TileContact::ProbeTopTile(s32 offsetX, s32 offsetY, u32 requestFlags) {
    s32 positionY;
    s32 probeY;
    s32 passesTileTest;
    s32 yMask;
    Vector *position;
    u16 tileX;
    u16 tileY;
    u32 tileValue;
    u32 result;
    s32 cellNegY;
    s32 cellX;
    s32 cellY;
    u32 tileTestMask;
    s32 tableKind;
    s32 maskedTileBits;
    s32 prevPosY;
    s32 deltaLimit;
    s32 snappedPosY;
    s32 snapDeltaY;
    s32 isBlockFlagAllowed;

    position = mPosition;
    positionY = position->y;
    probeY = -(positionY + offsetY);
    tileX = (position->x + offsetX) >> 12;
    tileY = probeY >> 12;
    tileValue = GetTileValueAt(tileX, tileY);
    if (tileValue == 0x100007) {
        return 0;
    }
    if (mTopTileValue == 0) {
        mTopTileValue = tileValue;
    }
    result = 0;
    passesTileTest = 0;
    cellNegY = (tileY & 0xfff0) << 12;
    cellX = (tileX & 0xfff0) << 12;
    cellY = -cellNegY;
    tileTestMask = 0x88990000;
    if (requestFlags & 0x4000) {
        tileTestMask |= 0x400;
    }
    if (requestFlags & 0x400) {
        tileTestMask |= 0x400000;
    }
    Vector cellCenter(cellX + 0x8000, cellY - 0x8000, 0);
    if (tileValue >= 0x28 && tileValue < 0x2b) {
        if (requestFlags & 0x200000) {
            gTileMapView->QueueTileWriteWithTimer(tileValue, tileX, tileY);
        }
    } else if (tileValue & 0x20000) {
        if (requestFlags & 0x100000) {
            CollectCoinTile(tileX, tileY, tileValue, &cellCenter);
        }
    } else if ((requestFlags & 0x02002000) == 0x02002000 && (tileValue & 0x1c0000) && !(tileValue & 0x20000000)) {
        tableKind = 1;
        if (tileValue & TILE_VALUE_STRIKE_BLOCK) {
            tableKind = 0;
        }
        if (tileValue & 0x80000) {
            tableKind = 2;
        }
        WriteTileAndBreakBlock(cellX, cellY, tileValue & 0xff, tableKind, 3, mOwnerSlot, GetOwnerGroup());
        if (GetOwnerGroup() == 1) {
            AddGaugeValueClamped(mOwnerSlot, 10);
        }
        if (requestFlags & 0x4000000) {
            StartSoundId(SE_PLY_STAR_ATTACK, &cellCenter);
        }
        result |= 0x10000000;
        if (!(requestFlags & 0x10000000)) {
            result |= 0x100;
        }
    } else if ((requestFlags & 0x02002000) == 0x02002000 && (requestFlags & 0x1800) &&
               IsTileRunKind(tileValue, tileX, tileY) != 0 &&
               CreateTileRun(tileValue, tileX, tileY, 2, mOwnerSlot) != -1) {
    } else {
        if ((tileValue & 0x10000000) && ((tileValue & 4) || (tileValue & 3) == 2)) {
            mDamageFlags |= 1;
            if (mDamageKind < (s8) (tileValue & 0xff)) {
                mDamageKind = tileValue & 0xff;
            }
        } else if (tileValue & tileTestMask) {
            mDamageFlags |= 0x80;
        }
        if ((tileValue & (tileTestMask & 0x7ffffbff)) != 0 ||
            ((tileValue & tileTestMask) != 0 && (tileValue & 0x200000) == 0)) {
            if (tileValue & 0x140000) {
                result |= 0x80000000;
            }
            isBlockFlagAllowed = DoesRequestAllowTile(tileValue, requestFlags);
            if (isBlockFlagAllowed != 0 && (requestFlags & 0x10000000)) {
                return 0;
            }
            if (tileValue & 0x8000000) {
                if ((tileValue & 0xf) & (1 << (((tileX & 8) >> 3) + ((tileY & 8) >> 2)))) {
                    passesTileTest = 1;
                    yMask = 0x7000;
                }
            } else {
                yMask = 0xf000;
                passesTileTest = 1;
            }
            maskedTileBits = tileValue & 0x80000400;
            if (maskedTileBits != 0 && (tileValue & 0xf000) != 0x3000) {
                prevPosY = mPrevPos.mY;
                if (prevPosY != 0) {
                    if (-prevPosY > cellNegY) {
                        passesTileTest = 0;
                    }
                } else if (mOwner != NULL) {
                    if (-mOwner->mPrevPos.y > cellNegY) {
                        passesTileTest = 0;
                    }
                }
            }
            if (passesTileTest != 0) {
                if (maskedTileBits != 0) {
                    result |= 0x40000000;
                } else {
                    requestFlags &= ~0x40000000;
                }
                if (TryStoreBestTileSevenAsZero(tileValue) != 0 &&
                    (requestFlags & TILE_BOUNDS_RECORD_FLAGS_BOTH_HIGH_BITS) == 0) {
                    snappedPosY = -positionY & -0x1000;
                    snapDeltaY = -(probeY & yMask);
                    if (mPosDelta.mY != 0) {
                        deltaLimit = mPosDelta.mY - 0x1000;
                        if (deltaLimit > -0x2000) {
                            deltaLimit = -0x2000;
                        }
                        if (snapDeltaY < deltaLimit) {
                            snapDeltaY = deltaLimit;
                        }
                        if (snapDeltaY > 0) {
                            snapDeltaY = 0;
                        }
                    }
                    mPosition->y = -(snappedPosY + snapDeltaY);
                }
                result |= 0x100;
            }
        }
    }
    return result;
}

u32 TileContact::ProbeTopBumpTile(s32 offsetX, s32 offsetY, u32 requestFlags, TileStrikeRecord *pending) {
    Vector *position;
    s32 probeY;
    u16 tileY;
    u16 tileX;
    u32 tileValue;
    u32 result;
    s32 cellNegY;
    s32 cellX;
    s32 cellY;
    s32 isBlockFlagAllowed;

    position = mPosition;
    probeY = -(position->y + offsetY);
    tileX = (position->x + offsetX) >> 12;
    tileY = probeY >> 12;
    tileValue = GetTileValueAt(tileX, tileY);
    cellNegY = (tileY & 0xfff0) << 12;
    cellX = (tileX & 0xfff0) << 12;
    cellY = -cellNegY;
    result = 0;
    if (TrySetTileBlock(tileX, tileY) != 0) {
        Vector tilePosition(tileX << 12, -(tileY << 12), 0);
        if ((tileValue & 0x200) && !(requestFlags & 0x40000000)) {
            if (requestFlags & 0x800000) {
                CreateFallingBlockOrPlatform(cellX, cellY, tileValue & 0xff);
            }
        } else if ((tileValue & TILE_VALUE_STRIKE_BLOCK) && !(tileValue & 0x20000000)) {
            if (requestFlags & 0x400000) {
                ResolveTileStrike(cellX, cellY, tileValue & 0x3f, 0, 3, 0, mOwnerSlot, GetOwnerGroup());
                result |= 0x80000000;
            }
        } else if (tileValue & 0x100000) {
            isBlockFlagAllowed = DoesRequestAllowTile(tileValue, requestFlags);
            if (isBlockFlagAllowed != 0) {
                if (ResolveTileStrike(cellX, cellY, tileValue & 0xff, 1, 3, 0, mOwnerSlot, GetOwnerGroup()) != 0) {
                    result |= 0x80000000;
                } else if (requestFlags & 0x4000000) {
                    StartSoundId(SE_PLY_STAR_ATTACK, &tilePosition);
                }
                if (tileValue == 0x100003) {
                    result |= 0x1000000;
                }
                result |= 0x10000000;
            } else if (requestFlags & 0x1000000) {
                ResolveTileStrike(cellX, cellY, tileValue & 0xff, 1, 3, 1, mOwnerSlot, GetOwnerGroup());
                result |= 0x80000000;
            }
        }
    }
    if (pending != NULL && pending->mStrikeTileBits != 0) {
        if (pending->mStrikeTileBits & TILE_VALUE_STRIKE_BLOCK) {
            ResolveTileStrike(pending->mStrikePosX, pending->mStrikePosY,
                              pending->mStrikeTileBits & TILE_STRIKE_RESOLVE_MASK, 0, 3, 0, mOwnerSlot,
                              GetOwnerGroup());
        }
        pending->mStrikeTileBits = 0;
    }
    return result;
}

u32 ApplyNeighborSlopeRule(u32 tileValue, s32 positionInTile, u32 ruleIndex, u32 sideIndex) {
    u32 isOnRuleSide;

    isOnRuleSide = 0;
    if (sideIndex != 0) {
        if (positionInTile < gNeighborSlopeRules[ruleIndex][sideIndex].mSplitPosX) {
            isOnRuleSide = 1;
        }
    } else {
        if (positionInTile >= gNeighborSlopeRules[ruleIndex][sideIndex].mSplitPosX) {
            isOnRuleSide = 1;
        }
    }
    if (isOnRuleSide != 0 && (tileValue & 0x200000)) {
        if ((tileValue & 0xff) == gNeighborSlopeRules[ruleIndex][sideIndex].mMatchShape) {
            return (tileValue & ~0xff) | gNeighborSlopeRules[ruleIndex][sideIndex].mReplacementShape;
        }
    }
    return 0;
}
