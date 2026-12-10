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

inline Vector::Vector() {}

static inline void func_ov128_020c39d8_inline(Vector *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov128_020c39d8_inlineB(Vector *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline s32 func_ov128_020c39d8_inline3(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

void UnkStruct_020c2740::SetupFromPoints(TouchPoint *firstPoint, TouchPoint *secondPoint) {
    mFirstPoint.mPosX = firstPoint->mPosX;
    mFirstPoint.mPosY = firstPoint->mPosY;
    mSecondPoint.mPosX = secondPoint->mPosX;
    mSecondPoint.mPosY = secondPoint->mPosY;
    firstPoint->mPosX = firstPoint->mPosX - 128;
    firstPoint->mPosY = -firstPoint->mPosY;
    secondPoint->mPosX = secondPoint->mPosX - 128;
    secondPoint->mPosY = -secondPoint->mPosY;
    const TouchPoint &firstView = *firstPoint;
    const TouchPoint &secondView = *secondPoint;
    if (firstView.mPosX > secondView.mPosX) {
        TouchPoint a;
        a.mPosX = firstPoint->mPosX;
        a.mPosY = firstPoint->mPosY;
        firstPoint->mPosX = secondPoint->mPosX;
        firstPoint->mPosY = secondPoint->mPosY;
        secondPoint->mPosX = a.mPosX;
        secondPoint->mPosY = a.mPosY;
    }
    Vector firstVec(firstPoint->mPosX << 12, firstPoint->mPosY << 12, 0);
    Vector secondVec(secondPoint->mPosX << 12, secondPoint->mPosY << 12, 0);
    mCenter = (ComputeVectorSum(firstVec, secondVec)).ComputeMultiplied(2048);
    mDirection = ComputeVectorDifference(secondVec, firstVec);
    mDirection.Normalize();
    mCrossDirection = mDirection.ComputeCrossProduct(Vector(0, 0, 4096));
    if (mCrossDirection.y < 0) {
        mCrossDirection.x = -mCrossDirection.x;
        mCrossDirection.y = -mCrossDirection.y;
    }
    mCrossedPos.x = 0;
    mCrossedPos.y = 0;
    mCrossedPos.z = 0;
    mCrossedVelocity.x = -mCrossDirection.x;
    mCrossedVelocity.y = -mCrossDirection.y;
    mCrossedVelocity.z = -mCrossDirection.z;
    mCrossedVelocity.MultiplyInPlace(2048);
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
    RefreshGridOffsets(&mCrossedPos, &mCrossedVelocity);
    UpdateGridNormals();
    RibbonCharacter *crossedTarget = NULL;
    mScale = Vector(4096, 4096, 4096);
    s32 a2 = 0;
    s32 z = 0;
    Vector b2(0, 0, 0);
    Vector c2(0, 0, 0);
    for (s32 targetIndex = 0; targetIndex < 5; targetIndex++) {
        if (gRibbonTargets[targetIndex] == NULL) {
            continue;
        }
        if (gRibbonTargets[targetIndex]->IsCrossable() == 0) {
            continue;
        }
        Vector e2(*gRibbonTargets[targetIndex]->GetPosition());
        Vector f2(*gRibbonTargets[targetIndex]->GetVelocity());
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
        mCrossedPos.x = b2.x;
        mCrossedPos.y = b2.y;
        mCrossedPos.z = b2.z;
        mCrossedVelocity.x = c2.x;
        mCrossedVelocity.y = c2.y;
        mCrossedVelocity.z = c2.z;
        s32 j2 = FX_Div((z < 0 ? -z : z), mHalfLength);
        if (func_ov128_020c39d8_inline3((z < 0 ? -z : z), mHalfLength) < 0x400000) {
            s32 l2 = (data_ov128_020fe708 * j2 + data_ov128_020fe6f0 * (4096 - j2)) >> 12;
            crossedTarget->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_CROSSED_SMALL_OFFSET;
            StartSoundAndSetupTracks(NCS_SE_MGS_TRP_SUPER, 6, 0, l2, ComputeSoundPanFromFixedX(mCenter.x + 0x80000));
        } else {
            s32 l2 = (data_ov128_020fe6f4 * j2 + data_ov128_020fe700 * (4096 - j2)) >> 12;
            crossedTarget->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_CROSSED;
            StartSoundAndSetupTracks(NCS_SE_MGS_TRPOL1, 6, 0, l2, ComputeSoundPanFromFixedX(mCenter.x + 0x80000));
        }
        crossedTarget->mCrossDirection.x = mCrossDirection.x;
        crossedTarget->mCrossDirection.y = mCrossDirection.y;
        crossedTarget->mCrossDirection.z = mCrossDirection.z;
        crossedTarget->mCrossOffset = z;
        crossedTarget->mCrossHalfLength = mHalfLength;
        mStatus = 3;
        RefreshGridOffsets(&mCrossedPos, &mCrossedVelocity);
        SetAlphaFadeHandlerFunc();
        return;
    } else {
        mTimer = 600;
        mStatus = 1;
        SetApplyTargetsAndMoveHandlerFunc();
    }
}

static inline void func_ov128_020c3350_inline(Vector *a, Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov128_020c3350_inlineB(Vector *a, Vec3 &b) {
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
        Vector k(*gRibbonTargets[j]->GetPosition());
        Vector l(*gRibbonTargets[j]->GetPrevPosition());
        Vector m = ComputeVectorDifference(k, l);
        func_ov128_020c3350_inline(&k, mCenter);
        func_ov128_020c3350_inline(&l, mCenter);
        s32 u = func_ov128_020c3350_inlineB(&mDirection, k);
        s32 v = func_ov128_020c3350_inlineB(&mCrossDirection, k);
        s32 w = func_ov128_020c3350_inlineB(&mDirection, l);
        s32 x = func_ov128_020c3350_inlineB(&mCrossDirection, l);
        func_ov128_020c3350_inlineB(&mCrossDirection, m);
        func_ov128_020c3350_inlineB(&mDirection, m);
        PlaneVector n(w, x);
        PlaneVector o(u, v);
        PlaneVector p(-mHalfLength, 0);
        PlaneVector q(mHalfLength, 0);
        PlaneVector r = ComputePairDifference(&p, &q.mX);
        PlaneVector s = ComputePairDifference(&p, &n.mX);
        PlaneVector t = ComputePairDifference(&p, &o.mX);
        s32 y = 0;
        z = r.ComputeCrossProduct(&s.mX);
        s32 a2 = r.ComputeCrossProduct(&t.mX);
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
            r = ComputePairDifference(&n, &o.mX);
            s = ComputePairDifference(&n, &p.mX);
            t = ComputePairDifference(&n, &q.mX);
            z2 = r.ComputeCrossProduct(&s.mX);
            a2 = r.ComputeCrossProduct(&t.mX);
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
            mCrossedPos.x = k.x;
            mCrossedPos.y = k.y;
            mCrossedPos.z = k.z;
            mCrossedVelocity.x = m.x;
            mCrossedVelocity.y = m.y;
            mCrossedVelocity.z = m.z;
            s32 c2 = FX_Div((u < 0 ? -u : u), mHalfLength);
            if (func_ov128_020c3350_inline3((u < 0 ? -u : u), mHalfLength) < 0x400000) {
                s32 f2 = (data_ov128_020fe6f8 * c2 + data_ov128_020fe6fc * (4096 - c2)) >> 12;
                gRibbonTargets[j]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_CROSSED_SMALL_OFFSET;
                StartSoundAndSetupTracks(NCS_SE_MGS_TRP_SUPER, 6, 0, f2,
                                         ComputeSoundPanFromFixedX(mCenter.x + 0x80000));
            } else {
                s32 f2 = (data_ov128_020fe704 * c2 + data_ov128_020fe70c * (4096 - c2)) >> 12;
                gRibbonTargets[j]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_CROSSED;
                StartSoundAndSetupTracks(NCS_SE_MGS_TRPOL1, 6, 0, f2, ComputeSoundPanFromFixedX(mCenter.x + 0x80000));
            }
            gRibbonTargets[j]->mCrossDirection = mCrossDirection;
            gRibbonTargets[j]->mCrossOffset = u;
            gRibbonTargets[j]->mCrossHalfLength = mHalfLength;
            mAngle = 0;
            RefreshGridOffsets(&mCrossedPos, &mCrossedVelocity);
            if (--mCrossesRemaining == 0) {
                mStatus = 3;
                SetAlphaFadeHandlerFunc();
                return TRUE;
            }
            mColorIndex++;
            continue;
        } else {
            Vector b3 = ComputeVectorSum(k, mDirection.ComputeMultiplied(mHalfLength));
            Vector c3 = ComputeVectorDifference(k, mDirection.ComputeMultiplied(mHalfLength));
            if (b3.y < 0 && b3.y > -0x30000) {
                if (b3.x > -0x8000 && b3.x < 0) {
                    if (m.x > 0) {
                        gRibbonTargets[j]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_ENDPOINT;
                    }
                }
            } else if (c3.y < 0 && c3.y > -0x30000 && c3.x > 0 && c3.x < 0x8000) {
                if (m.x < 0) {
                    gRibbonTargets[j]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_ENDPOINT;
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
    UpdateGridNormals();
    if (mPolygonId == 3) {
        return;
    }
    if (ApproachTargetValueHalfword(&mTimer, 0, 1) == 0) {
        return;
    }
    SetAlphaFadeAndGrowHandlerFunc();
}

void UnkStruct_020c2740::SetAlphaFadeHandlerFunc() {
    mHandlerFunc = &UnkStruct_020c2740::AdvanceAlphaFadeAndMoveGrid;
}

void UnkStruct_020c2740::AdvanceAlphaFadeAndMoveGrid() {
    if (data_0208b668 & 1) {
        if (ApproachTargetValueByte(&mAlpha, 0, 1) != 0) {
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
    UpdateGridNormals();
}

s32 data_ov128_020fe708 = -310;
s32 data_ov128_020fe704 = -310;
s32 data_ov128_020fe700 = 280;

void UnkStruct_020c2740::SetAlphaFadeAndGrowHandlerFunc() {
    mHandlerFunc = &UnkStruct_020c2740::AdvanceAlphaFadeAndGrowScale;
}

void UnkStruct_020c2740::AdvanceAlphaFadeAndGrowScale() {
    if (ApproachTargetValueByte(&mAlpha, 0, 1) != 0) {
        mStatus = 0;
        return;
    }
    mScale.x += 128;
    mScale.y += 128;
    mScale.z += 128;
    UpdateGridNormals();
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
    WriteTranslationMatrix(&gScratchMatrix, mCenter.x, mCenter.y, mCenter.z);
    MTX_Concat43(&gScratchMatrix, &gViewMatrix, &a);
    func_020449f8(&gScratchMatrix, mScale.x, mScale.y, mScale.z);
    MTX_Concat43(&gScratchMatrix, &gViewMatrix, &b);
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&a);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&b);
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_TEXIMAGE_PARAM = 0x8da70000 | gRibbonTextureOffset >> 3;
    reg_G3_TEXPLTT_BASE = gRibbonTexPlttOffset >> 4;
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

void UnkStruct_020c2740::UpdateGridNormals() {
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

void UnkStruct_020c2740::RefreshGridOffsets(Vector *hitPoint, Vector *hitNormal) {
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
