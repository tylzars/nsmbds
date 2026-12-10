#include "ov054/code_02160678_ov054.h"
#include "ov054/code_02160bd4_ov054.h"
#include "ov054/code_021618f0_ov054.h"
#include "ov054/code_02161f04_ov054.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "ov054/unk_types.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"
#include "code_01ffcedc.h"

extern "C" const s32 gPartTextureOffsets[3] = {0, -65536, -65536};

void LoadWTutaNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_TUTA_NSBTX, 0);
}

BOOL ThreePartCurveBand::TryLocateWTutaTexture() {
    return mTexture.LocateTexture(FindSlotFileData(FILE_ENEMY_W_TUTA_NSBTX)) != 0;
}

void ThreePartCurveBand::InitPartTextureParams() {
    WriteTextureParams(&mTexture, &mFirstPartTextureParams, 0, 0, 0);
    WriteTextureParams(&mTexture, &mSecondPartTextureParams, 0x10000, 1, 1);
    WriteTextureParams(&mTexture, &mThirdPartTextureParams, 0, 2, 2);
}

void ThreePartCurveBand::Draw(Vector *a, ThreePartBandPoint *b, ThreePartBandPoint *c) {
    ThreePartBandPoint *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s16 v38;
    s16 v39;
    if (b == c) {
        return;
    }
    v2 = b + 1;
    if (v2 == c) {
        return;
    }
    PlaneVector v1;
    v1 = ComputePairDifference(&v2->mPos, &b->mPos.mX);
    {
        Vector v3(*a);
        v3.x += 0x800;
        SetTranslateScaleAndAttr(v3, &gDrawScale);
    }
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_MODE = 2;
    v4 = b->mPart;
    v5 = b->mDistance;
    SetTexImageParamAndPlttBase(&mFirstPartTextureParams + v4);
    v6 = gPartTextureOffsets[v4];
    reg_G3_BEGIN_VTXS = 2;
    v7 = b->mDistance - v5;
    v8 = FX_Atan2Idx(v1.mY, v1.mX);
    unsigned long v9;
    unsigned long v10;
    {
        s32 v11 = (u16) (s16) ((s16) v8 + 0x4000) >> 4;
        PlaneVector v12;
        v12.mX = data_02080304[v11 * 2 + 1];
        v12.mX <<= 4;
        v12.mY = data_02080304[v11 * 2];
        v12.mY <<= 4;
        u32 v13;
        {
            PlaneVector v14 = ComputeSum(b->mPos, &v12.mX);
            v13 = (u16) (s16) (v7 >> 8);
            v38 = v14.mX >> 6;
            v39 = v14.mY >> 6;
            u32 v15 = (u16) v38 | ((u16) v39 << 16);
            v9 = (u16) (s16) (v6 >> 8) << 16;
            reg_G3_TEXCOORD = v13 | v9;
            reg_G3_VTX_16 = v15;
            reg_G3_VTX_16 = 0;
        }
        {
            PlaneVector v16 = ComputePairDifference(&b->mPos, &v12.mX);
            v38 = v16.mX >> 6;
            v39 = v16.mY >> 6;
            u32 v17 = (u16) v38 | ((u16) v39 << 16);
            v10 = (u16) (s16) ((v6 + 0x40000) >> 8) << 16;
            reg_G3_TEXCOORD = v13 | v10;
            reg_G3_VTX_XY = v17;
        }
    }
    b = v2 + 1;
    v2 += 2;
    for (; v2 < c; v2++) {
        v1 = ComputePairDifference(&v2->mPos, &b->mPos.mX);
        s32 v19 = b->mDistance - v5;
        u16 v20 = FX_Atan2Idx(v1.mY, v1.mX);
        s32 v21 = (u16) (s16) (v8 + (s16) ((((s16) ((s16) v20 - v8)) >> 1) + 0x4000)) >> 4;
        PlaneVector v22;
        v22.mX = data_02080304[v21 * 2 + 1];
        v22.mX <<= 4;
        v22.mY = data_02080304[v21 * 2];
        v22.mY <<= 4;
        s16 v40;
        s16 v41;
        u32 v24;
        u32 v25;
        {
            PlaneVector v26 = ComputeSum(b->mPos, &v22.mX);
            v25 = (u16) (s16) (v19 >> 8);
            v40 = v26.mX >> 6;
            v41 = v26.mY >> 6;
            reg_G3_TEXCOORD = v9 | v25;
            reg_G3_VTX_XY = (u16) v40 | ((u16) v41 << 16);
        }
        {
            PlaneVector v27 = ComputePairDifference(&b->mPos, &v22.mX);
            v38 = v27.mX >> 6;
            v39 = v27.mY >> 6;
            reg_G3_TEXCOORD = v10 | v25;
            v24 = (u16) v38 | ((u16) v39 << 16);
            reg_G3_VTX_XY = v24;
        }
        s32 v28 = b->mPart;
        if (v28 != v4) {
            v4 = v28;
            reg_G3_END_VTXS = 0;
            SetTexImageParamAndPlttBase(&mFirstPartTextureParams + v4);
            s32 v29 = gPartTextureOffsets[v4];
            v5 = b->mDistance;
            v9 = (u16) (s16) (v29 >> 8) << 16;
            v10 = (u16) (s16) ((v29 + 0x40000) >> 8) << 16;
            reg_G3_BEGIN_VTXS = 2;
            reg_G3_TEXCOORD = v9;
            reg_G3_VTX_XY = (u16) v40 | ((u16) v41 << 16);
            reg_G3_TEXCOORD = v10;
            reg_G3_VTX_XY = v24;
        }
        b = v2;
        v8 = v20;
    }
    {
        s32 v37 = b->mDistance - v5;
        s32 v30 = (u16) (s16) ((s16) v8 + 0x4000) >> 4;
        PlaneVector v31;
        v31.mX = data_02080304[v30 * 2 + 1];
        v31.mX <<= 4;
        v31.mY = data_02080304[v30 * 2];
        v31.mY <<= 4;
        u32 v32;
        {
            PlaneVector v33 = ComputeSum(b->mPos, &v31.mX);
            v32 = (u16) (s16) (v37 >> 8);
            v38 = v33.mX >> 6;
            v39 = v33.mY >> 6;
            u32 v34 = (u16) v38 | ((u16) v39 << 16);
            reg_G3_TEXCOORD = v9 | v32;
            reg_G3_VTX_XY = v34;
        }
        {
            PlaneVector v35 = ComputePairDifference(&b->mPos, &v31.mX);
            v38 = v35.mX >> 6;
            v39 = v35.mY >> 6;
            u32 v36 = (u16) v38 | ((u16) v39 << 16);
            reg_G3_TEXCOORD = v10 | v32;
            reg_G3_VTX_XY = v36;
        }
    }
    reg_G3_END_VTXS = 0;
}

void ThreePartCurveBand::RefreshExtendedLengths(s32 count) {
    s32 *leading = &mLeadingExtendedLength;
    s32 *write = leading + 1;
    mLeadingExtendedLength = 0;
    s32 *source = mSegmentLengths;
    s32 *copyEnd = write + count - 1;
    do {
        *write++ = *source++;
    } while (write < copyEnd);
    write[-1] = write[-1] << 1;
}

PlaneVector *ThreePartCurveBand::RefreshExtendedPoints(s32 count) {
    PlaneVector *extended = mExtendedPoints;
    PlaneVector *control = mControlPoints;
    PlaneVector *write = extended + 1;
    extended->mX = control->mX;
    PlaneVector *copyEnd = write + count - 1;
    extended->mY = control->mY;
    do {
        *write++ = *control++;
    } while (write < copyEnd);
    PlaneVector lastDifference = ComputePairDifference(control, &control[-1].mX);
    lastDifference.mX = lastDifference.mX << 1;
    lastDifference.mY = lastDifference.mY << 1;
    PlaneVector mirrored = ComputeSum(lastDifference, &control[-1].mX);
    write->mX = mirrored.mX;
    write->mY = mirrored.mY;
    return write + 1;
}

void ThreePartCurveBand::ResetPointsAndParams() {
    MIi_CpuClear32(0, mControlPoints, 0x30);
    MIi_CpuClear32(0, mSegmentLengths, 12);
    InitPartTextureParams();
}

void ThreePartCurveBand::FlushAndDraw(Vector *pos, s32 totalLength, s32 pointCount) {
    RefreshExtendedLengths(pointCount);
    PlaneVector *pointsEnd = RefreshExtendedPoints(pointCount);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    BuildPointsAndDraw(pos, mExtendedPoints, pointsEnd, &mLeadingExtendedLength, mBandPoints, totalLength);
}

void CurveBand::RefreshExtendedLengths(s32 count) {
    s32 *leading = &mLeadingExtendedLength;
    s32 *write = leading + 1;
    mLeadingExtendedLength = 0;
    s32 *source = mSegmentLengths;
    s32 *copyEnd = write + count - 1;
    do {
        *write++ = *source++;
    } while (write < copyEnd);
    write[-1] = write[-1] << 1;
}

PlaneVector *CurveBand::RefreshExtendedPoints(s32 count) {
    PlaneVector *extended = mExtendedPoints;
    PlaneVector *control = mControlPoints;
    PlaneVector *write = extended + 1;
    extended->mX = control->mX;
    PlaneVector *copyEnd = write + count - 1;
    extended->mY = control->mY;
    do {
        *write++ = *control++;
    } while (write < copyEnd);
    PlaneVector lastDifference = ComputePairDifference(control, &control[-1].mX);
    lastDifference.mX = lastDifference.mX << 1;
    lastDifference.mY = lastDifference.mY << 1;
    PlaneVector mirrored = ComputeSum(lastDifference, &control[-1].mX);
    write->mX = mirrored.mX;
    write->mY = mirrored.mY;
    return write + 1;
}

void CurveBand::ResetPointsAndParams(u8 halfWidth, s32 textureHeight) {
    MIi_CpuClear32(0, mControlPoints, 0x30);
    MIi_CpuClear32(0, mSegmentLengths, 12);
    InitDrawParams(halfWidth, textureHeight, 0x10000, 2);
}

void CurveBand::FlushAndDraw(Vector *pos, s32 pointCount) {
    RefreshExtendedLengths(pointCount);
    PlaneVector *pointsEnd = RefreshExtendedPoints(pointCount);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    BuildPointsAndDraw(pos, mExtendedPoints, pointsEnd, &mLeadingExtendedLength, mBandPoints, 0);
}

s32 ThreePartCurveBand::GetRoundedOffsetOr(PlaneVector *start, PlaneVector *end) {
    PlaneVector difference = ComputePairDifference(end, &start->mX);
    difference.mX += 0x80;
    difference.mX >>= 8;
    difference.mY += 0x80;
    difference.mY >>= 8;
    return difference.mX | difference.mY;
}

ThreePartBandPoint *ThreePartCurveBand::AddPointIfApart(ThreePartBandPoint *next, PlaneVector *pos,
                                                        ThreePartBandPoint **lastAdded, s32 distance) {
    if (*lastAdded == 0) {
        next->mPos.mX = pos->mX;
        next->mPos.mY = pos->mY;
        *lastAdded = next;
        next->mDistance = distance;
        next++;
    } else if (GetRoundedOffsetOr(pos, &(*lastAdded)->mPos) != 0) {
        next->mPos.mX = pos->mX;
        next->mPos.mY = pos->mY;
        *lastAdded = next;
        next->mDistance = distance;
        next++;
    }
    return next;
}

ThreePartBandPoint *ThreePartCurveBand::RefreshBandPoints(PlaneVector *a, PlaneVector *b, s32 *c,
                                                          ThreePartBandPoint *d) {
    s32 v3;
    s32 v2;
    PlaneVector *v4;
    s32 *v7;
    s32 v8;
    s32 v6;
    PlaneVector *v5;
    PlaneVector *v9;
    v2 = v3 = 0;
    v2 *= 2;
    v3 -= c[0];
    ThreePartBandPoint *v1 = 0;
    do {
        v4 = WriteCurveFromControlPoints(a, a + 3, mCurvePoints, 8, 0x200);
        v6 = c[0] + c[1];
        v8 = 0;
        v5 = mCurvePoints;
        v7 = mCurveDistances;
        for (v9 = v5 + 1; v9 < v4; v5++, v9++) {
            v8 += v5->ComputeDistanceTo(&v9->mX);
            *v7++ = v8;
        }
        v5 = mCurvePoints;
        if (v8 < 0x100) {
            do {
                d = AddPointIfApart(d, v5, &v1, v2);
                v5++;
            } while (v5 < v4 - 1);
        } else {
            v7 = mCurveDistances;
            d = AddPointIfApart(d, v5, &v1, v2);
            v5++;
            do {
                s64 r = FX_InvFx64c(*v7, v8);
                s32 w = ((r * v6 + 0x80000000LL) >> 32);
                w += v2;
                d = AddPointIfApart(d, v5, &v1, w);
                v5++;
                v7++;
            } while (v5 < v4 - 1);
        }
        a++;
        v3 += c[0] * 2;
        v2 = v3 + c[1];
        c++;
    } while (a < b - 2);
    d = AddPointIfApart(d, v5, &v1, v2);
    return d;
}

void ThreePartCurveBand::InsertGapAt(ThreePartBandPoint *first, ThreePartBandPoint *end) {
    ThreePartBandPoint *dest = end + 1;
    if (end <= first) {
        return;
    }
    do {
        end--;
        dest--;
        dest->mPos.mX = end->mPos.mX;
        dest->mPos.mY = end->mPos.mY;
        dest->mDistance = end->mDistance;
        dest->mPart = end->mPart;
    } while (end > first);
}

ThreePartBandPoint *ThreePartCurveBand::AssignParts(ThreePartBandPoint *a, ThreePartBandPoint *b, s32 c) {
    if (a->mDistance < 0x20000) {
        ThreePartBandPoint *v1 = b - 1;
        do {
            a->mPart = 0;
            s32 v2 = a[1].mDistance;
            if (v2 == 0x20000) {
                a++;
                goto L_second;
            }
            if (v2 > 0x20000) {
                PlaneVector v3;
                v3.mX = a[1].mPos.mX;
                v3.mY = a[1].mPos.mY;
                v3.mX = v3.mX - a->mPos.mX;
                v3.mY = v3.mY - a->mPos.mY;
                v3.mX = MUL_FIXED12_ROUNDED(v3.mX, 0x20000 - a->mDistance);
                v3.mX = FX_Div(v3.mX, v2 - a->mDistance);
                v3.mY = MUL_FIXED12_ROUNDED(v3.mY, 0x20000 - a->mDistance);
                v3.mY = FX_Div(v3.mY, v2 - a->mDistance);
                v3.mX = v3.mX + a->mPos.mX;
                v3.mY = v3.mY + a->mPos.mY;
                if (GetRoundedOffsetOr(&v3, &a[1].mPos) == 0) {
                    a++;
                } else if (GetRoundedOffsetOr(&v3, &a->mPos) != 0) {
                    a++;
                    InsertGapAt(a, b);
                    b++;
                    a->mPos.mX = v3.mX;
                    a->mPos.mY = v3.mY;
                }
                a->mDistance = 0x20000;
                goto L_second;
            }
            a++;
        } while (a != v1);
        a->mPart = 0;
        return b;
    }
L_second:
    s32 v4 = c * 2;
    if (a->mDistance < v4 - 0x20000) {
        ThreePartBandPoint *v5 = b - 1;
        do {
            a->mPart = 1;
            s32 v6 = a[1].mDistance;
            if (v6 == v4 - 0x20000) {
                a++;
                goto L_end;
            }
            if (v6 > v4 - 0x20000) {
                PlaneVector v7;
                v7.mX = a[1].mPos.mX;
                v7.mY = a[1].mPos.mY;
                v7.mX = v7.mX - a->mPos.mX;
                v7.mY = v7.mY - a->mPos.mY;
                v7.mX = MUL_FIXED12_ROUNDED(v7.mX, v4 - 0x20000 - a->mDistance);
                v7.mX = FX_Div(v7.mX, v6 - a->mDistance);
                v7.mY = MUL_FIXED12_ROUNDED(v7.mY, v4 - 0x20000 - a->mDistance);
                v7.mY = FX_Div(v7.mY, v6 - a->mDistance);
                v7.mX = v7.mX + a->mPos.mX;
                v7.mY = v7.mY + a->mPos.mY;
                if (GetRoundedOffsetOr(&v7, &a[1].mPos) == 0) {
                    a++;
                } else if (GetRoundedOffsetOr(&v7, &a->mPos) != 0) {
                    a++;
                    InsertGapAt(a, b);
                    b++;
                    a->mPos.mX = v7.mX;
                    a->mPos.mY = v7.mY;
                }
                a->mDistance = v4 - 0x20000;
                goto L_end;
            }
            a++;
        } while (a != v5);
        a->mPart = 1;
        return b;
    }
L_end:
    do {
        a->mPart = 2;
        a++;
    } while (a < b);
    return b;
}

void ThreePartCurveBand::BuildPointsAndDraw(Vector *pos, PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths,
                                            ThreePartBandPoint *bandPoints, s32 totalLength) {
    ThreePartBandPoint *bandEnd = RefreshBandPoints(points, pointsEnd, lengths, bandPoints);
    ThreePartBandPoint *partedEnd = AssignParts(bandPoints, bandEnd, totalLength);
    Draw(pos, bandPoints, partedEnd);
}

UnkStruct_0200314c *CurveBand::RefreshBandPoints(PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths,
                                                 UnkStruct_0200314c *bandPoints, s32 startDistance) {
    PlaneVector *curveEnd;
    s32 windowStartDistance;
    s32 windowLength;
    s32 totalDistance;
    s32 *distanceCursor;
    PlaneVector *curveCursor;
    PlaneVector *nextCurvePoint;
    windowStartDistance = startDistance - (lengths[0] >> 1);
    do {
        curveEnd = WriteCurveFromControlPoints(points, points + 3, mCurvePoints, 8, 0x200);
        windowLength = (lengths[0] >> 1) + (lengths[1] >> 1);
        totalDistance = 0;
        curveCursor = mCurvePoints;
        distanceCursor = mCurveDistances;
        for (nextCurvePoint = curveCursor + 1; nextCurvePoint < curveEnd; curveCursor++, nextCurvePoint++) {
            totalDistance += curveCursor->ComputeDistanceTo(&nextCurvePoint->mX);
            *distanceCursor++ = totalDistance;
        }
        curveCursor = mCurvePoints;
        if (totalDistance < 0x100) {
            do {
                bandPoints->mUnk_00.mX = curveCursor->mX;
                bandPoints->mUnk_00.mY = curveCursor->mY;
                bandPoints->mUnk_0c = startDistance;
                curveCursor++;
                bandPoints++;
            } while (curveCursor < curveEnd - 1);
        } else {
            distanceCursor = mCurveDistances;
            bandPoints->mUnk_00.mX = curveCursor->mX;
            bandPoints->mUnk_00.mY = curveCursor->mY;
            bandPoints->mUnk_0c = startDistance;
            curveCursor++;
            bandPoints++;
            do {
                bandPoints->mUnk_00.mX = curveCursor->mX;
                bandPoints->mUnk_00.mY = curveCursor->mY;
                s64 r = FX_InvFx64c(*distanceCursor, totalDistance);
                s32 q = ((r * windowLength + 0x80000000LL) >> 32);
                q += startDistance;
                bandPoints->mUnk_0c = q;
                curveCursor++;
                distanceCursor++;
                bandPoints++;
            } while (curveCursor < curveEnd - 1);
        }
        windowStartDistance += lengths[0];
        points++;
        startDistance = windowStartDistance + (lengths[1] >> 1);
        lengths++;
    } while (points < pointsEnd - 2);
    bandPoints->mUnk_00.mX = curveCursor->mX;
    bandPoints->mUnk_00.mY = curveCursor->mY;
    bandPoints->mUnk_0c = startDistance;
    return bandPoints + 1;
}

void CurveBand::BuildPointsAndDraw(Vector *pos, PlaneVector *points, PlaneVector *pointsEnd, s32 *lengths,
                                   UnkStruct_0200314c *bandPoints, s32 startDistance) {
    UnkStruct_0200314c *bandEnd = RefreshBandPoints(points, pointsEnd, lengths, bandPoints, startDistance);
    Draw(pos, bandPoints, bandEnd);
}

BOOL LoadTextureById(u32 a) {
    AcquireHeapFileInActiveSlots(a, 0);
    return 1;
}

BOOL CurveBand::TryLocateTextureById(u32 a) {
    return mTexture.LocateTexture(FindSlotFileData(a)) != 0;
}

s32 CurveBand::ComputeOffsetAndRoundedOr(PlaneVector *start, PlaneVector *end, PlaneVector *offsetOut) {
    PlaneVector difference = ComputePairDifference(end, &start->mX);
    offsetOut->mX = difference.mX;
    offsetOut->mY = difference.mY;
    difference.mX += 0x80;
    difference.mX >>= 8;
    difference.mY += 0x80;
    difference.mY >>= 8;
    return difference.mX | difference.mY;
}

void CurveBand::InitDrawParams(u8 halfWidth, s32 textureHeight, u32 textureFlags, s32 primitiveType) {
    mTextureHeight = textureHeight;
    mHalfWidth = halfWidth;
    mPrimitiveType = primitiveType;
    WriteTextureParams(&mTexture, &mTextureParams, textureFlags | 0x40000000, 0, 0);
}

void CurveBand::Draw(Vector *a, UnkStruct_0200314c *b, UnkStruct_0200314c *c) {
    PlaneVector v1;
    s16 v28;
    s16 v29;
    UnkStruct_0200314c *v2;
    for (v2 = b + 1; v2 < c; v2++) {
        if (ComputeOffsetAndRoundedOr(&b->mUnk_00, &v2->mUnk_00, &v1) != 0) {
            break;
        }
    }
    if (v2 == c) {
        return;
    }
    {
        Vector v3(*a);
        v3.x += 0x800;
        SetTranslateScaleAndAttr(v3, &gDrawScale);
    }
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_MODE = 2;
    SetTexImageParamAndPlttBase(&mTextureParams);
    s32 v4 = (s8) mHalfWidth;
    s32 v5 = mTextureHeight;
    reg_G3_BEGIN_VTXS = mPrimitiveType;
    u16 v6 = FX_Atan2Idx(v1.mY, v1.mX);
    u32 v7;
    {
        s32 v8 = (u16) (s16) ((s16) v6 + 0x4000) >> 4;
        PlaneVector v9(data_02080304[v8 * 2 + 1], data_02080304[v8 * 2]);
        v9.mX *= v4;
        v9.mY *= v4;
        {
            PlaneVector v10 = ComputeSum(b->mUnk_00, &v9.mX);
            v28 = v10.mY >> 6;
            v29 = v10.mX >> 6;
            u32 v11 = (u16) v29 | ((u16) v28 << 16);
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_16 = v11;
            reg_G3_VTX_16 = 0;
        }
        {
            PlaneVector v12 = ComputePairDifference(&b->mUnk_00, &v9.mX);
            u16 v27 = (s16) (v5 >> 8);
            v28 = v12.mY >> 6;
            v29 = v12.mX >> 6;
            u32 v13 = (u16) v29 | ((u16) v28 << 16);
            v7 = v27 << 16;
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8) | (v27 << 16);
            reg_G3_VTX_XY = v13;
        }
    }
    b = v2;
    for (v2++; v2 < c; v2++) {
        if (ComputeOffsetAndRoundedOr(&b->mUnk_00, &v2->mUnk_00, &v1) != 0) {
            u16 v14 = FX_Atan2Idx(v1.mY, v1.mX);
            s32 v15 = (u16) (s16) (v6 + (s16) ((((s16) ((s16) v14 - v6)) >> 1) + 0x4000)) >> 4;
            PlaneVector v16(data_02080304[v15 * 2 + 1], data_02080304[v15 * 2]);
            v16.mX *= v4;
            v16.mY *= v4;
            {
                PlaneVector v17 = ComputeSum(b->mUnk_00, &v16.mX);
                v28 = v17.mY >> 6;
                v29 = v17.mX >> 6;
                u32 v18 = (u16) v29 | ((u16) v28 << 16);
                reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
                reg_G3_VTX_XY = v18;
            }
            {
                PlaneVector v19 = ComputePairDifference(&b->mUnk_00, &v16.mX);
                v28 = v19.mY >> 6;
                v29 = v19.mX >> 6;
                u32 v20 = (u16) v29 | ((u16) v28 << 16);
                v6 = v14;
                reg_G3_TEXCOORD = v7 | (u16) (s16) (b->mUnk_0c >> 8);
                b = v2;
                reg_G3_VTX_XY = v20;
            }
        }
    }
    {
        s32 v21 = (u16) (s16) ((s16) v6 + 0x4000) >> 4;
        PlaneVector v22(data_02080304[v21 * 2 + 1], data_02080304[v21 * 2]);
        v22.mX *= v4;
        v22.mY *= v4;
        {
            PlaneVector v23 = ComputeSum(b->mUnk_00, &v22.mX);
            v28 = v23.mY >> 6;
            v29 = v23.mX >> 6;
            u32 v24 = (u16) v29 | ((u16) v28 << 16);
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_XY = v24;
        }
        {
            PlaneVector v25 = ComputePairDifference(&b->mUnk_00, &v22.mX);
            v28 = v25.mY >> 6;
            v29 = v25.mX >> 6;
            u32 v26 = (u16) v29 | ((u16) v28 << 16);
            reg_G3_TEXCOORD = v7 | (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_XY = v26;
        }
    }
    reg_G3_END_VTXS = 0;
}
