#include "ov000/code_020a6c28.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a9c8c.h"
#include "code_01ffe8e0.h"
#include "itcm/tile_contact_top.h"
#include "ov000/code_020a6d3c.h"
#include "main/bounds_outside_view.h"

u32 TileContact::SnapToTopSlope(u32 b, s32 canRetryNeighbors) {
    u32 neighborTile;
    u32 z;
    s32 slopeShape;
    u32 resultBits;
    s32 passCount;
    s32 hasPendingProbe;
    s32 isVelocityXNegative;
    s32 slopeSideBefore;
    s32 slopeIndexBefore;
    s32 savedY;
    u16 columnToStore;
    u16 rowToStore;
    s32 passIndex;
    u16 neighborColumn;
    u16 tileRow;
    s32 surfaceDepth;
    s32 workY;
    s32 posX;
    u16 tileColumn;
    u16 workRow;
    s32 isSlopeSideSame;
    s32 subTileX;
    u32 tileValue;
    Vector *position;
    u16 x;
    s32 aboveY;
    s32 ruleIndex;
    s32 isLeftNeighbor;
    s32 slopeSnapSkipBits;
    s32 surfaceY;

    position = mPosition;
    workY = -position->y;
    posX = position->x;
    resultBits = 0;
    hasPendingProbe = 0;
    isVelocityXNegative = 0;
    passCount = 1;
    if (mVelocity->x < 0) {
        isVelocityXNegative = 1;
    }
    slopeSideBefore = GetSlopeSide();
    slopeIndexBefore = mSlopeIndex;
    isSlopeSideSame = 1;
    tileColumn = (posX & ~0xffff) >> 12;
    tileRow = (workY & ~0xffff) >> 12;
    workRow = tileRow;
    tileValue = GetTileValueAt(tileColumn, workRow);
    if (tileValue == 0x80000000 || tileValue == 0x10000) {
        goto fin;
    }
    if (tileColumn != mSlopeTileColumn || tileRow != mSlopeTileRow) {
        mUnk_b5 = mUnk_b4;
        mUnk_b4 = 0;
        if (tileRow > mSlopeTileRow) {
            if (gSlopeSideByShape[slopeIndexBefore] != gSlopeSideByShape[tileValue & 0xff]) {
                isSlopeSideSame = 0;
            }
        }
    }
    if ((tileValue & 0xf000) == 0xd000) {
        mUnk_b4 = 1;
    }
    if (isSlopeSideSame != 0 && mVelocity->y <= 0 && mHadSlopeContact != 0) {
        passCount = 2;
        hasPendingProbe = 1;
        workY = (workY & 0xffff0000) + 0xffff;
    }
    savedY = workY;
    columnToStore = tileColumn;
    rowToStore = tileRow;
    subTileX = posX & 0xf000;
again:
    for (passIndex = 0; passIndex < passCount; passIndex++) {
        if (mUnk_b5 != 0) {
            if (GetTileValueAt(tileColumn, workRow - 16) & 0x200000) {
                tileValue = 0x20000a;
            }
        }
        if (tileValue & 0x200000) {
            if ((tileValue & 0x002000ff) == 0x0020000a) {
                aboveY = (workY & 0xffff0000) - 1;
                x = (aboveY & ~0xffff) >> 12;
                z = GetTileValueAt(tileColumn, x);
                if (z & 0x200000) {
                    tileValue = z;
                    workY = aboveY;
                    workRow = x;
                    rowToStore = x;
                }
            }
            slopeShape = tileValue & 0xff;
            surfaceDepth = gTopSlopeProfiles[slopeShape].mLeftDepth +
                           (s32) (((s64) (posX & 0xffff) * gTopSlopeProfiles[slopeShape].mDepthSlope + 0x800) >> 12);
            if ((workY & 0xffff) >= surfaceDepth - 1) {
                slopeSnapSkipBits = GetSlopeSnapSkipBits(tileValue, b);
                if (slopeSnapSkipBits != 0) {
                    resultBits = slopeSnapSkipBits & 0x8000000;
                    goto done;
                }
                resultBits = 0x200;
                if (tileValue & 0x80000000) {
                    resultBits |= 0x40000000;
                } else {
                    b &= ~0x60000000;
                }
                if (b & 0x20000000) {
                    if (mOwner != NULL && mVelocity->y > 0) {
                        PlaneVector ownerOffset = ComputeRotatedPair(
                            mOwner->mPrevPos.x - (gSlopeOrigins[slopeShape].mOffsetX + (tileColumn << 12)),
                            mOwner->mPrevPos.y - (gSlopeOrigins[slopeShape].mOffsetY + (-workRow << 12)),
                            -gSlopeAnglesByShape[slopeShape].mAngle);
                        if (ownerOffset.mY > -0x1000) {
                            mVelocity->y = -128;
                            b &= ~0x20000000;
                            resultBits |= 0x80;
                        }
                    }
                }
                if (!(b & 0xe0000000)) {
                    surfaceY = (workY & 0xffff0000) + surfaceDepth;
                    if (surfaceY + mPosition->y > 0xc000) {
                        goto done;
                    }
                    mPosition->y = -surfaceY;
                    mSlopeIndex = slopeShape;
                    if (slopeShape == 10) {
                        mUphillKind = 2;
                    } else {
                        mUphillKind = IsUphillToward(isVelocityXNegative);
                    }
                } else {
                    mSlopeIndex = 10;
                    mUphillKind = 2;
                }
                TryStoreBestTile(tileValue);
                if (slopeIndexBefore != 10) {
                    if (GetSlopeSide() != slopeSideBefore) {
                        mSlopeSideChangeFlags |= 1;
                    }
                }
                if (mBestTileRank == 6) {
                    mVelocity->y = 0;
                }
                mHadSlopeContact = 1;
                goto fin;
            }
        }
        if (tileValue & 0x88990000) {
            break;
        }
        if (hasPendingProbe != 0) {
            hasPendingProbe = 0;
            workY += 0x4000;
            workRow = (workY & ~0xffff) >> 12;
            rowToStore = workRow;
            tileValue = GetTileValueAt(tileColumn, workRow);
        }
    }
    if (canRetryNeighbors != 0) {
        canRetryNeighbors = 0;
        isLeftNeighbor = 0;
        workRow = tileRow;
        workY = savedY;
        neighborColumn = tileColumn + 16;
        if (subTileX < 0x8000) {
            neighborColumn = tileColumn - 16;
            isLeftNeighbor = 1;
        }
        neighborTile = GetTileValueAt(neighborColumn, tileRow);
        for (ruleIndex = 0; ruleIndex < 4; ruleIndex++) {
            tileValue = ApplyNeighborSlopeRule(neighborTile, subTileX, ruleIndex, isLeftNeighbor);
            if (tileValue != 0) {
                goto again;
            }
        }
        tileValue = GetTileValueAt(neighborColumn, tileRow - 16);
        for (; ruleIndex < 8; ruleIndex++) {
            z = ApplyNeighborSlopeRule(tileValue, subTileX, ruleIndex, isLeftNeighbor);
            if (z != 0) {
                tileValue = z;
                goto again;
            }
        }
    }
done:
    mHadSlopeContact = 0;
fin:
    mSlopeTileColumn = columnToStore;
    mSlopeTileRow = rowToStore;
    if (resultBits & 0x200) {
        if (mTopTileValue == 0) {
            mTopTileValue = tileValue;
        }
    }
    return resultBits;
}
