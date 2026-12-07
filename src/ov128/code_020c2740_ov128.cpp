#include "ov128/code_020c39d8_ov128.h"
#include "ov128/code_020c3350_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "ov128/code_020c0db8_ov128.h"
#include "ov128/code_020bff00_ov128.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02019c88.h"
#include "ov128/unk_types.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_01ffc968.h"

s32 data_ov128_020fe70c = 280;
s32 data_ov128_020fe6f0 = 280;
s32 data_ov128_020fe6f4 = -310;
s32 data_ov128_020fe6f8 = -310;
s32 data_ov128_020fe6fc = 280;

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov128_020c39d8_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov128_020c39d8_inlineB(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline s32 func_ov128_020c39d8_inline3(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

void UnkStruct_020c2740::SetupFromPoints(s16 *firstPoint, s16 *secondPoint) {
    mFirstPoint.mUnk_00 = firstPoint[0];
    mFirstPoint.mUnk_02 = firstPoint[1];
    mSecondPoint.mUnk_00 = secondPoint[0];
    mSecondPoint.mUnk_02 = secondPoint[1];
    firstPoint[0] = firstPoint[0] - 128;
    firstPoint[1] = -firstPoint[1];
    secondPoint[0] = secondPoint[0] - 128;
    secondPoint[1] = -secondPoint[1];
    if (((const s16 *) firstPoint)[0] > ((const s16 *) secondPoint)[0]) {
        Unk02044280 a;
        a.mUnk_00 = firstPoint[0];
        a.mUnk_02 = firstPoint[1];
        firstPoint[0] = secondPoint[0];
        firstPoint[1] = secondPoint[1];
        secondPoint[0] = a.mUnk_00;
        secondPoint[1] = a.mUnk_02;
    }
    UnkStruct_02039208 firstVec(firstPoint[0] << 12, firstPoint[1] << 12, 0);
    UnkStruct_02039208 secondVec(secondPoint[0] << 12, secondPoint[1] << 12, 0);
    mCenter = (ComputeVectorSum(&firstVec, &secondVec)).ComputeMultiplied(2048);
    mDirection = ComputeVectorDifference(&secondVec, &firstVec);
    mDirection.Normalize();
    mCrossDirection = mDirection.ComputeCrossProduct((Vec3 *) &UnkStruct_02039208(0, 0, 4096).x);
    if (mCrossDirection.y < 0) {
        mCrossDirection.x = -mCrossDirection.x;
        mCrossDirection.y = -mCrossDirection.y;
    }
    mUnk_48.x = 0;
    mUnk_48.y = 0;
    mUnk_48.z = 0;
    mUnk_58.x = -mCrossDirection.x;
    mUnk_58.y = -mCrossDirection.y;
    mUnk_58.z = -mCrossDirection.z;
    mUnk_58.MultiplyInPlace(2048);
    func_ov128_020c39d8_inline(&firstVec, mCenter);
    func_ov128_020c39d8_inline(&secondVec, mCenter);
    s32 length = firstVec.ComputeDistanceTo(&secondVec);
    mHalfLength = length >> 1;
    s32 thirdLength = length / 3;
    Vec3 *gridPoint = mGridPoints;
    Vec3 *initialGridPoint = mInitialGridPoints;
    for (s32 row = 0; row < 4; row++) {
        s32 n = row * 256 - 384;
        for (s32 column = 0; column < 4; column++) {
            s32 s = column * 0x555;
            s32 r = column * 256 - 384;
            s32 complement = 4096 - s;
            s32 u = 4096 - (384 - (r < 0 ? -r : r));
            s32 v = 4096 - (384 - (n < 0 ? -n : n));
            s32 w = func_ov128_020c39d8_inline3(u, v);
            s32 x = (s32) (((s64) s * w + 0x800) >> 12);
            gridPoint->x = (s32) (((s64) secondVec.x * x + 0x800) >> 12);
            gridPoint->x += (s32) (((s64) firstVec.x * (s32) (((s64) complement * w + 0x800) >> 12) + 0x800) >> 12);
            gridPoint->y = (s32) (((s64) secondVec.y * x + 0x800) >> 12);
            gridPoint->y += (s32) (((s64) firstVec.y * (s32) (((s64) complement * w + 0x800) >> 12) + 0x800) >> 12);
            gridPoint->z = row * thirdLength - mHalfLength;
            gridPoint->z = (s32) (((s64) gridPoint->z * (s32) (((s64) w * w + 0x800) >> 12) + 0x800) >> 12);
            *initialGridPoint = *gridPoint;
            gridPoint++;
            initialGridPoint++;
        }
    }
    mAngle = 0;
    mAngleStep = 5120;
    mAlpha = 31;
    RefreshGridOffsets(&mUnk_48, &mUnk_58);
    RefreshGridNormals();
    UnkStruct_020c2008 *crossedTarget = NULL;
    mScale = UnkStruct_02039208(4096, 4096, 4096);
    s32 a2 = 0;
    s32 z = 0;
    UnkStruct_02039208 b2(0, 0, 0);
    UnkStruct_02039208 c2(0, 0, 0);
    for (s32 targetIndex = 0; targetIndex < 5; targetIndex++) {
        if (gRibbonTargets[targetIndex] == NULL) {
            continue;
        }
        if (gRibbonTargets[targetIndex]->IsCrossable() == 0) {
            continue;
        }
        UnkStruct_02039208 e2(*gRibbonTargets[targetIndex]->GetPosition());
        UnkStruct_02039208 f2(*gRibbonTargets[targetIndex]->GetVelocity());
        func_ov128_020c39d8_inline(&e2, mCenter);
        s32 g2 = func_ov128_020c39d8_inlineB(&mDirection, e2);
        s32 h2 = func_ov128_020c39d8_inlineB(&mCrossDirection, e2);
        s32 i2 = func_ov128_020c39d8_inlineB(&mCrossDirection, f2);
        func_ov128_020c39d8_inlineB(&mDirection, f2);
        if (i2 < 256 && h2 <= a2 && h2 > -147456 && g2 > -mHalfLength && g2 < mHalfLength) {
            b2.x = e2.x;
            b2.y = e2.y;
            b2.z = e2.z;
            crossedTarget = gRibbonTargets[targetIndex];
            c2.x = f2.x;
            c2.y = f2.y;
            c2.z = f2.z;
            a2 = h2;
            z = g2;
        }
    }
    if (crossedTarget != NULL) {
        mUnk_48.x = b2.x;
        mUnk_48.y = b2.y;
        mUnk_48.z = b2.z;
        mUnk_58.x = c2.x;
        mUnk_58.y = c2.y;
        mUnk_58.z = c2.z;
        s32 j2 = FX_Div((z < 0 ? -z : z), mHalfLength);
        if (func_ov128_020c39d8_inline3((z < 0 ? -z : z), mHalfLength) < 0x400000) {
            s32 l2 = (data_ov128_020fe708 * j2 + data_ov128_020fe6f0 * (4096 - j2)) >> 12;
            crossedTarget->mRibbonContactKind = 2;
            func_ov130_021231c8(320, 6, 0, l2, func_ov130_02123200(mCenter.x + 0x80000));
        } else {
            s32 l2 = (data_ov128_020fe6f4 * j2 + data_ov128_020fe700 * (4096 - j2)) >> 12;
            crossedTarget->mRibbonContactKind = 1;
            func_ov130_021231c8(317, 6, 0, l2, func_ov130_02123200(mCenter.x + 0x80000));
        }
        crossedTarget->mCrossDirection.x = mCrossDirection.x;
        crossedTarget->mCrossDirection.y = mCrossDirection.y;
        crossedTarget->mCrossDirection.z = mCrossDirection.z;
        crossedTarget->mCrossOffset = z;
        crossedTarget->mCrossHalfLength = mHalfLength;
        mStatus = 3;
        RefreshGridOffsets(&mUnk_48, &mUnk_58);
        SetAlphaFadeHandlerFunc();
        return;
    } else {
        mTimer = 600;
        mStatus = 1;
        SetApplyTargetsAndMoveHandlerFunc();
    }
}

static inline void func_ov128_020c3350_inline(UnkStruct_02039208 *a, Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov128_020c3350_inlineB(UnkStruct_02039208 *a, Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline s32 func_ov128_020c3350_inline3(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

BOOL UnkStruct_020c2740::ApplyCrossedTargets() {
    s32 z;
    s32 z2;
    for (s32 j = 0; j < 5; j++) {
        if (gRibbonTargets[j] == NULL) {
            continue;
        }
        if (gRibbonTargets[j]->IsCrossable() == 0) {
            continue;
        }
        UnkStruct_02039208 k(*gRibbonTargets[j]->GetPosition());
        UnkStruct_02039208 l(*gRibbonTargets[j]->GetPrevPosition());
        UnkStruct_02039208 m = ComputeVectorDifference(&k, &l);
        func_ov128_020c3350_inline(&k, mCenter);
        func_ov128_020c3350_inline(&l, mCenter);
        s32 u = func_ov128_020c3350_inlineB(&mDirection, k);
        s32 v = func_ov128_020c3350_inlineB(&mCrossDirection, k);
        s32 w = func_ov128_020c3350_inlineB(&mDirection, l);
        s32 x = func_ov128_020c3350_inlineB(&mCrossDirection, l);
        func_ov128_020c3350_inlineB(&mCrossDirection, m);
        func_ov128_020c3350_inlineB(&mDirection, m);
        UnkStruct_020391e8 n(w, x);
        UnkStruct_020391e8 o(u, v);
        UnkStruct_020391e8 p(-mHalfLength, 0);
        UnkStruct_020391e8 q(mHalfLength, 0);
        UnkStruct_020391e8 r = ComputePairDifference(&p, &q.mUnk_04);
        UnkStruct_020391e8 s = ComputePairDifference(&p, &n.mUnk_04);
        UnkStruct_020391e8 t = ComputePairDifference(&p, &o.mUnk_04);
        s32 y = 0;
        z = r.ComputeCrossProduct(&s.mUnk_04);
        s32 a2 = r.ComputeCrossProduct(&t.mUnk_04);
        if (z < -1) {
            z = -1;
        } else if (z > 1) {
            z = 1;
        }
        if (a2 < -1) {
            a2 = -1;
        } else if (a2 > 1) {
            a2 = 1;
        }
        if (z * a2 <= 0 && z > a2) {
            r = ComputePairDifference(&n, &o.mUnk_04);
            s = ComputePairDifference(&n, &p.mUnk_04);
            t = ComputePairDifference(&n, &q.mUnk_04);
            z2 = r.ComputeCrossProduct(&s.mUnk_04);
            a2 = r.ComputeCrossProduct(&t.mUnk_04);
            if (z2 < -1) {
                z2 = -1;
            } else if (z2 > 1) {
                z2 = 1;
            }
            if (a2 < -1) {
                a2 = -1;
            } else if (a2 > 1) {
                a2 = 1;
            }
            if (z2 * a2 <= 0) {
                y = 1;
            }
        }
        if (y != 0) {
            mUnk_48.x = k.x;
            mUnk_48.y = k.y;
            mUnk_48.z = k.z;
            mUnk_58.x = m.x;
            mUnk_58.y = m.y;
            mUnk_58.z = m.z;
            s32 c2 = FX_Div((u < 0 ? -u : u), mHalfLength);
            if (func_ov128_020c3350_inline3((u < 0 ? -u : u), mHalfLength) < 0x400000) {
                s32 f2 = (data_ov128_020fe6f8 * c2 + data_ov128_020fe6fc * (4096 - c2)) >> 12;
                gRibbonTargets[j]->mRibbonContactKind = 2;
                func_ov130_021231c8(320, 6, 0, f2, func_ov130_02123200(mCenter.x + 0x80000));
            } else {
                s32 f2 = (data_ov128_020fe704 * c2 + data_ov128_020fe70c * (4096 - c2)) >> 12;
                gRibbonTargets[j]->mRibbonContactKind = 1;
                func_ov130_021231c8(317, 6, 0, f2, func_ov130_02123200(mCenter.x + 0x80000));
            }
            gRibbonTargets[j]->mCrossDirection = mCrossDirection;
            gRibbonTargets[j]->mCrossOffset = u;
            gRibbonTargets[j]->mCrossHalfLength = mHalfLength;
            mAngle = 0;
            RefreshGridOffsets(&mUnk_48, &mUnk_58);
            if (--mCrossesLeft == 0) {
                mStatus = 3;
                SetAlphaFadeHandlerFunc();
                return TRUE;
            }
            mColorIndex++;
            continue;
        } else {
            UnkStruct_02039208 b3 = ComputeVectorSum(&k, (Vec3 *) &mDirection.ComputeMultiplied(mHalfLength).x);
            UnkStruct_02039208 c3 = ComputeVectorDifference(&k, (Vec3 *) &mDirection.ComputeMultiplied(mHalfLength).x);
            if (b3.y < 0 && b3.y > -0x30000) {
                if (b3.x > -0x8000 && b3.x < 0) {
                    if (m.x > 0) {
                        gRibbonTargets[j]->mRibbonContactKind = 3;
                    }
                }
            } else if (c3.y < 0 && c3.y > -0x30000 && c3.x > 0 && c3.x < 0x8000) {
                if (m.x < 0) {
                    gRibbonTargets[j]->mRibbonContactKind = 3;
                }
            }
        }
    }
    return FALSE;
}

void UnkStruct_020c2740::SetApplyTargetsAndMoveHandlerFunc() {
    mHandlerFunc = &UnkStruct_020c2740::AdvanceApplyTargetsAndMoveGrid;
}

void UnkStruct_020c2740::AdvanceApplyTargetsAndMoveGrid() {
    ApplyCrossedTargets();
    mAngle = mAngle + mAngleStep;
    s32 a = data_02080304[(mAngle >> 4) * 2];
    s32 b = (s32) (((s64) mCrossDirection.x * -a + 0x800) >> 12);
    s32 c = (s32) (((s64) mCrossDirection.y * -a + 0x800) >> 12);
    Vec3 *e = mInitialGridPoints;
    Vec3 *d = mGridPoints;
    s32 *f = mGridOffsets;
    for (s32 g = 0; g < 4; g++) {
        for (s32 h = 0; h < 4; h++) {
            *d = *e;
            d->x += (s32) (((s64) *f * b + 0x800) >> 12);
            d->y += (s32) (((s64) *f * c + 0x800) >> 12);
            ApproachTargetValue(f, 0, 256);
            e++;
            d++;
            f++;
        }
    }
    RefreshGridNormals();
    if (mPolygonId == 3) {
        return;
    }
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    SetAlphaFadeAndGrowHandlerFunc();
}

void UnkStruct_020c2740::SetAlphaFadeHandlerFunc() {
    mHandlerFunc = &UnkStruct_020c2740::AdvanceAlphaFadeAndMoveGrid;
}

void UnkStruct_020c2740::AdvanceAlphaFadeAndMoveGrid() {
    if (data_0208b668 & 1) {
        if (func_020435a8(&mAlpha, 0, 1) != 0) {
            mStatus = 0;
        }
    }
    mAngle = mAngle + mAngleStep;
    s32 a = data_02080304[(mAngle >> 4) * 2];
    s32 b = (s32) (((s64) mCrossDirection.x * -a + 0x800) >> 12);
    s32 c = (s32) (((s64) mCrossDirection.y * -a + 0x800) >> 12);
    Vec3 *e = mInitialGridPoints;
    Vec3 *d = mGridPoints;
    s32 *f = mGridOffsets;
    for (s32 g = 0; g < 4; g++) {
        for (s32 h = 0; h < 4; h++) {
            *d = *e;
            d->x += (s32) (((s64) *f * b + 0x800) >> 12);
            d->y += (s32) (((s64) *f * c + 0x800) >> 12);
            ApproachTargetValue(f, 0, 256);
            e++;
            d++;
            f++;
        }
    }
    RefreshGridNormals();
}

s32 data_ov128_020fe708 = -310;
s32 data_ov128_020fe704 = -310;
s32 data_ov128_020fe700 = 280;

void UnkStruct_020c2740::SetAlphaFadeAndGrowHandlerFunc() {
    mHandlerFunc = &UnkStruct_020c2740::AdvanceAlphaFadeAndGrowScale;
}

void UnkStruct_020c2740::AdvanceAlphaFadeAndGrowScale() {
    if (func_020435a8(&mAlpha, 0, 1) != 0) {
        mStatus = 0;
        return;
    }
    mScale.x += 128;
    mScale.y += 128;
    mScale.z += 128;
    RefreshGridNormals();
}

void UnkStruct_020c2740::AdvanceHandlerFunc() {
    (this->*mHandlerFunc)();
}

static inline void func_ov128_020c2a14_inline(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

void UnkStruct_020c2740::DrawVertexGrid() {
    MtxFx43 b;
    MtxFx43 a;
    func_02044814(&data_0208b6e8, mCenter.x, mCenter.y, mCenter.z);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &a);
    func_020449f8(&data_0208b6e8, mScale.x, mScale.y, mScale.z);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &b);
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&a);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&b);
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_TEXIMAGE_PARAM = 0x8da70000 | ((u32) gRibbonTextureOffset >> 3);
    reg_G3_TEXPLTT_BASE = (u32) gRibbonTexPlttOffset >> 4;
    reg_G3_POLYGON_ATTR = (mAlpha << 16) | (((mPolygonId + 1) << 24) | 130);
    reg_G3_DIF_AMB = gRibbonDiffuseColors[mColorIndex] | (gRibbonAmbientColors[mColorIndex] << 16);
    reg_G3_SPE_EMI = 0x8000;
    for (s32 c = 0; c < 3; c++) {
        Vec3 *f = &mGridPoints[c * 4];
        Vec3 *g = &mGridPoints[(c + 1) * 4];
        u32 *h = &mGridPackedNormals[c * 4];
        u32 *k = &mGridPackedNormals[(c + 1) * 4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 l = 0; l < 4; l++) {
            reg_G3_TEXCOORD = gRibbonTextureCoords[c * 4 + l];
            reg_G3_NORMAL = -*h & 0x3fffffff;
            h++;
            func_ov128_020c2a14_inline(f->x >> 8, f->y >> 8, f->z >> 8);
            f++;
            reg_G3_TEXCOORD = gRibbonTextureCoords[(c + 1) * 4 + l];
            reg_G3_NORMAL = -*k & 0x3fffffff;
            k++;
            func_ov128_020c2a14_inline(g->x >> 8, g->y >> 8, g->z >> 8);
            g++;
        }
        reg_G3_END_VTXS = 0;
    }
    for (s32 c = 0; c < 3; c++) {
        Vec3 *f = &mGridPoints[c * 4];
        Vec3 *g = &mGridPoints[(c + 1) * 4];
        u32 *h = &mGridPackedNormals[c * 4];
        u32 *k = &mGridPackedNormals[(c + 1) * 4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 l = 0; l < 4; l++) {
            reg_G3_TEXCOORD = gRibbonTextureCoords[(c + 1) * 4 + l];
            reg_G3_NORMAL = *k;
            k++;
            func_ov128_020c2a14_inline(g->x >> 8, g->y >> 8, g->z >> 8);
            g++;
            reg_G3_TEXCOORD = gRibbonTextureCoords[c * 4 + l];
            reg_G3_NORMAL = *h;
            h++;
            func_ov128_020c2a14_inline(f->x >> 8, f->y >> 8, f->z >> 8);
            f++;
        }
        reg_G3_END_VTXS = 0;
    }
}

void UnkStruct_020c2740::RefreshGridNormals() {
    Vec3 *point = mGridPoints;
    Vec3 *normal = mGridNormals;
    u32 *packedNormal = mGridPackedNormals;
    for (s32 row = 0; row < 4; row++) {
        for (s32 column = 0; column < 4; column++) {
            Vec3 columnDelta = {0, 0, 0};
            Vec3 rowDelta = {0, 0, 0};
            if (column == 0) {
                VEC_Subtract(point, point + 1, &columnDelta);
            } else if (column == 3) {
                VEC_Subtract(point - 1, point, &columnDelta);
            } else {
                VEC_Subtract(point - 1, point + 1, &columnDelta);
            }
            if (row == 0) {
                VEC_Subtract(point, point + 4, &rowDelta);
            } else if (row == 3) {
                VEC_Subtract(point - 4, point, &rowDelta);
            } else {
                VEC_Subtract(point - 4, point + 4, &rowDelta);
            }
            VEC_CrossProduct(&columnDelta, &rowDelta, normal);
            VEC_Normalize(normal, normal);
            normal->x = (s32) (((s64) normal->x * 4088 + 0x800) >> 12);
            normal->y = (s32) (((s64) normal->y * 4088 + 0x800) >> 12);
            normal->z = (s32) (((s64) normal->z * 4088 + 0x800) >> 12);
            *packedNormal =
                ((normal->x >> 3) & 0x3ff) | (((normal->y >> 3) & 0x3ff) << 10) | (((normal->z >> 3) & 0x3ff) << 20);
            point++;
            normal++;
            packedNormal++;
        }
    }
}

void UnkStruct_020c2740::RefreshGridOffsets(UnkStruct_02039208 *hitPoint, UnkStruct_02039208 *hitNormal) {
    s32 row;
    s64 normalDot = -VEC_DotProduct(hitNormal, &mCrossDirection);
    s32 *offset = mGridOffsets;
    Vec3 *point = mInitialGridPoints;
    const s32 *weight = gRibbonGridWeights;
    for (row = 0; row < 4; row++) {
        for (s32 column = 0; column < 4; column++) {
            Vec3 delta;
            VEC_Subtract(point, hitPoint, &delta);
            s32 halfLength = mHalfLength;
            s32 ratio = FX_Div(halfLength, halfLength + VEC_Mag(&delta));
            s32 scaledDot = (s32) ((normalDot * *weight + 0x800) >> 12);
            *offset = (s32) (((s64) scaledDot * ratio + 0x800) >> 12);
            point++;
            weight++;
            offset++;
        }
    }
}

const u16 gRibbonDiffuseColors[4] = {0x7fff, 0x13ff, 0x11f, 0};
const u16 gRibbonAmbientColors[4] = {0x3def, 0x18c, 0x318c, 0};
const s16 data_ov128_020fb344[2] = {232, 0};
const s16 data_ov128_020fb348[2] = {24, 0};
const s32 gRibbonTextureCoords[16] = {0,         341,       682,       1023,      0x1550000, 0x1550155,
                                      0x15502aa, 0x15503ff, 0x2aa0000, 0x2aa0155, 0x2aa02aa, 0x2aa03ff,
                                      0x3ff0000, 0x3ff0155, 0x3ff02aa, 0x3ff03ff};
const s16 data_ov128_020fb340[2] = {176, 0};
const s32 gRibbonGridWeights[16] = {0,      0x6000, 0x6000, 0,      0x6000, 0x9000, 0x9000, 0x6000,
                                    0x6000, 0x9000, 0x9000, 0x6000, 0,      0x6000, 0x6000, 0};
