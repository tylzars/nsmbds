#include "ov010/code_020f4734.h"
#include "ov010/code_020f51f0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020f3860.h"
#include "code_02044cc8.h"

u16 gPartQuadBarLastPartKinds[26] = {2, 0, 2, 0, 1, 0, 0, 1, 2, 2, 2, 0, 1, 1, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0};

u16 gPartQuadBarFirstPartKinds[26] = {0, 2, 2, 0, 0, 1, 0, 2, 1, 2, 0, 2, 1, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0};

Unk0212704c data_ov010_0212704c = {func_ov010_020f584c, 0x10100d3, 0};

s32 UnkStruct_021270c8::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_2c6 = 0x10;
    Unk020f4734A recordBits = *(Unk020f4734A *) &mUnk_08;
    mHalfTileBit = 0;
    mLengthInTiles = recordBits.mLengthInTiles;
    mSplitTileCount = recordBits.mSplitTileCount;
    mSetIndex = recordBits.mSetIndex;
    mKind = recordBits.mKind;
    mDirection = recordBits.mDirection;
    mSlotIndex = recordBits.mSlotIndex;
    mInitialPos.x = mUnk_5c.x;
    mInitialPos.y = mUnk_5c.y;
    mInitialPos.z = mUnk_5c.z;
    s32 v2;
    if ((mLengthInTiles & 1) == 0) {
        v2 = (mLengthInTiles >> 1) << 16;
    } else {
        v2 = ((mLengthInTiles >> 1) << 16) + 0x8000;
    }
    switch (mKind) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            mUnk_5c.x += 0x10000;
            mUnk_5c.y -= v2;
            mBounds.func_ov000_020ab81c(this, -0x10000, v2, 0x10000, -v2, NopPartQuadBarBoundsCallback,
                                        (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                        0);
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
            mUnk_5c.x += 0x8000;
            mUnk_5c.y -= v2;
            mBounds.func_ov000_020ab81c(this, -0x8000, v2, 0x8000, -v2, NopPartQuadBarBoundsCallback,
                                        (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                        0);
            mHalfTileBit = 0x100;
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
            mUnk_5c.x += v2;
            mUnk_5c.y -= 0x10000;
            mBounds.func_ov000_020ab81c(this, -v2, 0x10000, v2, -0x10000, NopPartQuadBarBoundsCallback,
                                        (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                        0);
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
            mUnk_5c.x += v2;
            mUnk_5c.y -= 0x8000;
            mBounds.func_ov000_020ab81c(this, -v2, 0x8000, v2, -0x8000, NopPartQuadBarBoundsCallback,
                                        (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                        0);
            mHalfTileBit = 0x100;
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
    }
    mHomePos.x = mUnk_5c.x;
    mHomePos.y = mUnk_5c.y;
    mHomePos.z = mUnk_5c.z;
    mUnk_9c.mUnk_08 = 0;
    u16 kindIndex = mKind;
    s32 shapeBits;
    if (kindIndex > 16) {
        if (kindIndex <= 24) {
            shapeBits = 1;
        } else if (kindIndex <= 41) {
            shapeBits = 2;
        } else {
            shapeBits = 3;
        }
    } else {
        shapeBits = 0;
    }
    if (kindIndex >= 25) {
        kindIndex -= 25;
    }
    mPartQuadBar.SetupLengthAndParts(mLengthInTiles << 16, mSetIndex, shapeBits, gPartQuadBarFirstPartKinds[kindIndex],
                                     gPartQuadBarLastPartKinds[kindIndex], 0);
    if (mKind == 21 || mKind == 46) {
        mPartQuadBar.mReversed = 1;
    }
    mDrawOffsetX = 0;
    switch (mKind) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 25:
        case 26:
        case 27:
        case 28:
            SetCurrentFunc(&UnkStruct_021270c8::AdvanceRotateAndAccelerate, 0);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 17:
        case 18:
        case 19:
        case 20:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 42:
        case 43:
        case 44:
        case 45:
            mBounds.func_ov000_020ab3b4();
            SetCurrentFunc(&UnkStruct_021270c8::AdvanceEndTimerAlternateOffset, 0);
            break;
        case 21:
        case 22:
        case 23:
        case 24:
        case 46:
        case 47:
        case 48:
        case 49:
            mBounds.mUnk_60 = 0x1000000;
            mBounds.func_ov000_020ab3b4();
            mBounds.mUnk_6b = 4;
            SetCurrentFunc(&UnkStruct_021270c8::AdvanceMoveAndShorten, 0);
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 38:
        case 39:
        case 40:
        case 41:
            mBounds.mUnk_60 = 0x1000000;
            mBounds.func_ov000_020ab3b4();
            SetCurrentFunc(&UnkStruct_021270c8::AdvanceMoveAndShorten, 0);
            break;
    }
    return 1;
}

s32 UnkStruct_021270c8::func_v3() {
    mBounds.func_ov000_020ab350();
    mUnk_120.func_ov000_020a4658();
    return 1;
}

void UnkStruct_021270c8::func_v54(UnkStruct_020986e0 *a) {
    mBounds.func_ov000_020ab350();
    mUnk_120.func_ov000_020a4658();
    this->func_0204d08c();
}

UnkStruct_021270c8::~UnkStruct_021270c8() {}

s32 ComputeAngleFromSineRatio(s32 numerator, s32 denominator) {
    s32 signSource = numerator ^ denominator;
    s32 low;
    s32 scaledNumerator;
    s32 high;
    s32 stepsLeft;
    s32 boundsSum;
    s16 sine;
    if (numerator < 0) {
        numerator = -numerator;
    }
    if (denominator < 0) {
        denominator = -denominator;
    }
    if (denominator <= numerator) {
        low = 0x4000;
    } else {
        scaledNumerator = numerator << 12;
        high = 0x4000;
        stepsLeft = 12;
        low = 0;
        do {
            boundsSum = high + low;
            sine = data_02080304[(boundsSum >> 5) * 2];
            sine = (s32) sine;
            if (scaledNumerator < sine * denominator) {
                high = boundsSum >> 1;
            } else {
                low = boundsSum >> 1;
            }
            stepsLeft--;
        } while (stepsLeft > 0);
    }
    if (signSource < 0) {
        low = -low;
    }
    return low;
}

UnkStruct_020391e8 *UnkStruct_020391e8::WriteCurvePoints(UnkStruct_020391e8 *secondPoint,
                                                         UnkStruct_020391e8 *thirdPoint, UnkStruct_020391e8 *out,
                                                         s32 count, s32 step) {
    UnkStruct_020391e8 *outEnd = out + count;
    s32 curveParam = 0;
    do {
        s64 firstWeight = GetCurveWeightFirst(curveParam);
        s64 middleWeight = GetCurveWeightMiddle(curveParam);
        s64 lastWeight = GetCurveWeightLast(curveParam);
        out->mUnk_04 = ComputeWeightedSum(mUnk_04, secondPoint->mUnk_04, thirdPoint->mUnk_04, firstWeight, middleWeight,
                                          lastWeight);
        out->mUnk_08 = ComputeWeightedSum(mUnk_08, secondPoint->mUnk_08, thirdPoint->mUnk_08, firstWeight, middleWeight,
                                          lastWeight);
        out++;
        curveParam += step;
    } while (out < outEnd);
    return out;
}

UnkStruct_020391e8 *WriteCurveFromControlPoints(UnkStruct_020391e8 *firstPoint, UnkStruct_020391e8 *controlEnd,
                                                UnkStruct_020391e8 *out, s32 count, s32 step) {
    UnkStruct_020391e8 *thirdPoint = firstPoint + 2;
    UnkStruct_020391e8 *secondPoint = firstPoint + 1;
    for (; thirdPoint < controlEnd; thirdPoint++) {
        out = firstPoint->WriteCurvePoints(secondPoint, thirdPoint, out, count, step);
        firstPoint++;
        secondPoint++;
    }
    out->mUnk_04 = (firstPoint->mUnk_04 + secondPoint->mUnk_04) >> 1;
    out->mUnk_08 = (firstPoint->mUnk_08 + secondPoint->mUnk_08) >> 1;
    return out + 1;
}

s64 GetCurveWeightFirst(s32 curveParam) {
    return (s64) ((0x1000 - curveParam) * (0x1000 - curveParam)) << 7;
}

s64 GetCurveWeightMiddle(s32 curveParam) {
    return ((s64) ((0x1000 - curveParam) * curveParam) << 8) + 0x80000000LL;
}

s64 GetCurveWeightLast(s32 curveParam) {
    return (s64) (curveParam * curveParam) << 7;
}

s32 ComputeWeightedSum(s32 firstValue, s32 middleValue, s32 lastValue, s64 firstWeight, s64 middleWeight,
                       s64 lastWeight) {
    u32 firstTerm;
    u32 middleTerm;
    firstTerm = firstWeight * (s64) firstValue + 0x80000000LL >> 32;
    middleTerm = middleWeight * (s64) middleValue + 0x80000000LL >> 32;
    return firstTerm + middleTerm + (s32) (lastWeight * (s64) lastValue + 0x80000000LL >> 32);
}
