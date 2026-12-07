#include "ov000/code_020a6c28.h"
#include "ov000/code_020a94c8.h"

u32 TileContact::RefreshSideContactFlags(u32 *velocityPtr, u32 extraFlags) {
    u32 result;
    u32 requestFlags;
    s32 side;
    u32 resultPart;
    s32 horizontalVelocity;
    s32 clearedBits;
    mDamageFlags &= ~0xc;
    mUnk_a8 &= ~2;
    result = 0;
    mAttachedTo[2] = NULL;
    if (velocityPtr != 0) {
        horizontalVelocity = *velocityPtr;
    } else {
        horizontalVelocity = mVelocity->x;
    }
    if (horizontalVelocity < 0) {
        side = 1;
    } else {
        side = 0;
    }
    if (mSideBounds != 0) {
        requestFlags = mSideBounds->mFlags | extraFlags;
        if (data_ov000_020cab18 != 0) {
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
            resultPart = (this->*data_ov000_020cabfc)(requestFlags, side, 0);
            if (resultPart != 0) {
                clearedBits = result & ~(0x15 << side);
                result = clearedBits | resultPart;
            }
        }
    }
    if (mDamageFlags & 0x80) {
        mDamageFlags &= ~0x8c;
    }
    mContactFlags &= ~(0x15 << side);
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
