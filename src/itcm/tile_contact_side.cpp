#include "ov000/code_020a6c28.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a9c8c.h"
#include "code_01ffe8e0.h"
#include "itcm/tile_contact_top.h"
#include "ov000/code_020a6d3c.h"
#include "main/bounds_outside_view.h"
#include "ov000/code_020a94c8.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a5b28.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020b2408.h"

u32 TileContact::SnapToTopSlope(u32 requestFlags, s32 canRetryNeighbors) {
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
    if (tileValue != 0x80000000 && tileValue != 0x10000) {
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
                surfaceDepth =
                    gTopSlopeProfiles[slopeShape].mLeftDepth +
                    (s32) (((s64) (posX & 0xffff) * gTopSlopeProfiles[slopeShape].mDepthSlope + 0x800) >> 12);
                if ((workY & 0xffff) >= surfaceDepth - 1) {
                    slopeSnapSkipBits = GetSlopeSnapSkipBits(tileValue, requestFlags);
                    if (slopeSnapSkipBits != 0) {
                        resultBits = slopeSnapSkipBits & 0x8000000;
                        goto done;
                    }
                    resultBits = 0x200;
                    if (tileValue & 0x80000000) {
                        resultBits |= 0x40000000;
                    } else {
                        requestFlags &= ~0x60000000;
                    }
                    if (requestFlags & 0x20000000) {
                        if (mOwner != NULL && mVelocity->y > 0) {
                            PlaneVector ownerOffset = ComputeRotatedPair(
                                mOwner->mPrevPos.x - (gSlopeOrigins[slopeShape].mOffsetX + (tileColumn << 12)),
                                mOwner->mPrevPos.y - (gSlopeOrigins[slopeShape].mOffsetY + (-workRow << 12)),
                                -gSlopeAnglesByShape[slopeShape].mAngle);
                            if (ownerOffset.mY > -0x1000) {
                                mVelocity->y = -128;
                                requestFlags &= ~0x20000000;
                                resultBits |= 0x80;
                            }
                        }
                    }
                    if (!(requestFlags & 0xe0000000)) {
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
    }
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

u32 TileContact::RefreshSideContactFlags(u32 *velocityPtr, u32 extraFlags) {
    u32 result;
    u32 requestFlags;
    s32 side;
    u32 resultPart;
    s32 velocityX;
    s32 clearedBits;
    mDamageFlags &= ~0xc;
    mUnk_a8 &= ~2;
    result = 0;
    mAttachedTo[2] = NULL;
    if (velocityPtr != NULL) {
        velocityX = *velocityPtr;
    } else {
        velocityX = mVelocity->x;
    }
    if (velocityX < 0) {
        side = 1;
    } else {
        side = 0;
    }
    if (mSideBounds != NULL) {
        requestFlags = mSideBounds->mFlags | extraFlags;
        if (gIsTileProbeBitsMasked != 0) {
            requestFlags &= ~0x1800;
        }
        *(mSideTileRanks + side + 2) = mSideTileRanks[side];
        mSideTileRanks[side] = 0x10;
        mSideTileValues[side] = 0;
        switch (requestFlags & 1) {
            case 0:
                result = ProbeSideTilePoint(mSideBounds, side, requestFlags);
                break;

            case 1:
                result = ProbeSideTileSpan(mSideBounds, side, requestFlags);
                break;
        }

        if ((requestFlags & 0x200) == 0) {
            resultPart = (this->*gFindSideContactsFunc)(requestFlags, side, 0);
            if (resultPart != 0) {
                clearedBits = result & ~(0x15 << side);
                result = clearedBits | resultPart;
            }
        }
    }
    if (mDamageFlags & TILE_CONTACT_DAMAGE_FLAG_CLEARS_DAMAGE) {
        mDamageFlags &= ~0x8c;
    }
    mContactFlags &= ~(TILE_CONTACT_SIDE_RIGHT_MASK << side);
    mContactFlags |= result & ~0x80000000;
    return result & ~0x80000000;
}

u32 TileContact::ProbeSideTilePoint(const TileBoundsRecord *bounds, u32 side, u32 requestFlags) {
    u32 result;
    s32 column;

    column = bounds->mFirst;
    if (side == 1) {
        column = -0x1000 - column;
    }
    result = ProbeSideTile(column, bounds->mSecond, requestFlags, side, side);
    if (result & 0xc) {
        result |= 0x10 << side;
    }
    return result;
}

u32 TileContact::ProbeSideTileSpan(const TileBoundsRecord *bounds, u32 side, u32 requestFlags) {
    s32 column;
    u32 result;
    s32 rowStart;
    s32 rowEnd;
    s32 sampleCount;
    u32 fullCount;
    u32 sampleResult;
    rowEnd = bounds->mSecond;
    column = bounds->mFirst;
    if (column < rowEnd) {
        rowStart = column;
    } else {
        rowStart = rowEnd;
        rowEnd = column;
    }
    result = 0;
    column = bounds->mThirdValues[0];
    fullCount = (sampleCount = result);
    if (side == 1) {
        column = -0x1000 - column;
    }
    if (rowStart < rowEnd) {
        do {
            sampleResult = ProbeSideTile(column, rowStart, requestFlags, side, side);
            result |= sampleResult;
            if (sampleResult & 0xc) {
                fullCount++;
            }
            rowStart += 0x10000;
            sampleCount++;
        } while (rowStart < rowEnd);
    }
    sampleResult = ProbeSideTile(column, rowEnd, requestFlags, side, side);
    result |= sampleResult;
    if (sampleResult & 0xc) {
        fullCount++;
    }
    if (sampleCount + 1 == fullCount) {
        result |= 0x10 << side;
    }
    return result;
}

u32 TileContact::ProbeSideTile(s32 columnOffset, s32 rowOffset, u32 requestFlags, u32 side, u32 wallSide) {
    u32 pushed;
    s32 sampleColumn;
    u16 tileColumn;
    u16 tileRow;
    s32 tileLeft;
    s32 tileTop;
    u32 solidMask;
    s32 sampleRow;
    Vector *positionPtr;
    u32 resultBits;
    s32 column;
    u32 tileValue;
    u32 sampleColumnMask;
    s32 tableKind;
    s32 isRequestAllowed;
    s32 tileRunResult;
    s32 deltaLimit;
    s32 columnDelta;
    s32 isDamaging;

    positionPtr = mPosition;
    resultBits = 0;
    column = positionPtr->x;
    sampleRow = positionPtr->y + rowOffset;
    sampleColumn = column + columnOffset;
    tileColumn = sampleColumn >> 12;
    tileRow = -sampleRow >> 12;
    tileLeft = (tileColumn & 0xfff0) << 12;
    tileTop = -((tileRow & 0xfff0) << 12);
    pushed = 0;
    tileValue = GetTileValueAt(tileColumn, tileRow);
    solidMask = 0x08990000;
    if (mContactFlags & TILE_CONTACT_FLAG_SLOPE) {
        solidMask &= ~0x800000;
    }
    if (gIsTileProbeBitsMasked != 0) {
        if (tileValue & TILE_VALUE_STRIKE_BLOCK) {
            tileValue &= ~0x10000;
        }
        tileValue &= ~0x1c0000;
    }
    Vector tileCenterPos(tileLeft + 0x8000, tileTop - 0x8000, 0);
    if (tileValue >= 0x28 && tileValue < 0x2b) {
        if (requestFlags & 0x200000) {
            gTileMapView->QueueTileWriteWithTimer(tileValue, tileColumn, tileRow);
        }
    } else if (tileValue & 0x20000) {
        if (requestFlags & 0x100000) {
            CollectCoinTile(tileColumn, tileRow, tileValue, &tileCenterPos);
        }
    } else if ((requestFlags & 0x2000) && (tileValue & 0x1c0000) && !(tileValue & 0x20000000)) {
        tableKind = 1;
        if (tileValue & TILE_VALUE_STRIKE_BLOCK) {
            tableKind = 0;
        }
        if (tileValue & 0x80000) {
            tableKind = 2;
        }
        WriteTileAndBreakBlock(tileLeft, tileTop, tileValue & 0xff, tableKind, side & 0xff, mOwnerSlot,
                               GetOwnerGroup());
        if (GetOwnerGroup() == 1) {
            AddGaugeValueClamped(mOwnerSlot, 10);
        }
        if (requestFlags & 0x4000000) {
            StartSoundId(SE_PLY_STAR_ATTACK, &tileCenterPos);
        }
        resultBits |= 0x10000000;
    } else {
        if (tileValue & TILE_VALUE_STRIKE_BLOCK) {
            if (tileValue >= 0x20040030) {
                return 0;
            }
            if (requestFlags & 0x400000) {
                ResolveTileStrike(tileLeft, tileTop, tileValue & 0xff, 0, side & 0xff, 0, mOwnerSlot, GetOwnerGroup());
                resultBits |= 0x80000000;
            }
        }
        if (tileValue & solidMask) {
            isRequestAllowed = DoesRequestAllowTile(tileValue, requestFlags);
            if (isRequestAllowed != 0) {
                if (ResolveTileStrike(tileLeft, tileTop, tileValue & 0xff, 1, side & 0xff, 0, mOwnerSlot,
                                      GetOwnerGroup()) != 0) {
                    resultBits |= 0x80000000;
                }
                if (requestFlags & 0x4000000) {
                    StartSoundId(SE_PLY_STAR_ATTACK, &tileCenterPos);
                }
                if (requestFlags & 0x10000000) {
                    return 0;
                }
                if ((tileValue & 0x100) && (requestFlags & 0x8000000)) {
                    return 0;
                }
            } else if ((tileValue & 0x1000000) && (requestFlags & 0x1800) && !(u8) (mUnk_a8 & 2)) {
                u8 direction = 0;
                if (mVelocity->x < 0) {
                    direction = 1;
                }
                tileRunResult = CreateTileRun(tileValue, tileColumn, tileRow, direction, mOwnerSlot);
                if (tileRunResult >= 0) {
                    mUnk_a8 |= 2;
                    if (tileRunResult == 0) {
                        return 0x200000;
                    }
                }
            }
            if (tileValue & 0x8000000) {
                if ((tileValue & 0xf) & (1 << (((tileColumn & 8) >> 3) + ((tileRow & 8) >> 2)))) {
                    pushed = 1;
                    sampleColumnMask = 0x7000;
                }
            } else {
                sampleColumnMask = 0xf000;
                pushed = 1;
            }
            if (pushed != 0) {
                column &= ~0xfff;
                if (side != 0) {
                    deltaLimit = mPosDelta.mX;
                    columnDelta = sampleColumnMask - (sampleColumnMask & sampleColumn);
                    if (deltaLimit != 0) {
                        deltaLimit = -deltaLimit;
                        if (deltaLimit < 0x2000) {
                            deltaLimit = 0x2000;
                        }
                        if (columnDelta > deltaLimit) {
                            columnDelta = deltaLimit;
                        }
                    }
                } else {
                    deltaLimit = mPosDelta.mX;
                    columnDelta = -(sampleColumn & sampleColumnMask);
                    if (deltaLimit != 0) {
                        deltaLimit = -deltaLimit;
                        if (deltaLimit > -0x2000) {
                            deltaLimit = -0x2000;
                        }
                        if (columnDelta < deltaLimit) {
                            columnDelta = deltaLimit;
                        }
                    }
                    column += 0xfffLL;
                }
                column += columnDelta;
                if (columnDelta != 0 && !(requestFlags & TILE_BOUNDS_RECORD_FLAGS_BOTH_HIGH_BITS)) {
                    mPosition->x = column;
                }
                if (columnDelta != 0) {
                    if (side != 0) {
                        resultBits |= 2;
                    } else {
                        resultBits |= 1;
                    }
                }
                if (side != 0) {
                    resultBits |= 8;
                } else {
                    resultBits |= 4;
                }
                KeepBestSideTile(tileValue, side);
            }
        }
        isDamaging = 0;
        if (tileValue & 0x10000000) {
            if (tileValue & 4) {
                isDamaging = 1;
            } else if (side == wallSide && (tileValue & 3) == wallSide) {
                if ((side == 0 && mPosDelta.mX > 0) || (side == 1 && mPosDelta.mX < 0)) {
                    isDamaging = 1;
                }
            }
        }
        if (isDamaging != 0) {
            if (wallSide != 0) {
                mDamageFlags |= 4;
            } else {
                mDamageFlags |= 8;
            }
            if (mDamageKind < (s8) (u8) tileValue) {
                mDamageKind = (u8) tileValue;
            }
        } else if (tileValue & 0x08990000) {
            mDamageFlags |= 0x80;
        }
    }
    return resultBits;
}
