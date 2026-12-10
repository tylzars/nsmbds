#include "ov054/code_0215fed0_ov054.h"
#include "ov054/code_0216016c_ov054.h"
#include "main/code_02009560.h"
#include "ov000/code_020b16a0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov054/unk_types.h"
#include "registers.h"
#include "code_01ffc8a8.h"
#include "code_01ffc968.h"

BOOL LoadRopeNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_ROPE_NSBTX, 0);
    return 1;
}

BOOL Rope::TryLocateRopeTexture() {
    return mTexture.LocateTexture(FindSlotFileData(FILE_ENEMY_ROPE_NSBTX)) != 0;
}

s32 Rope::ComputeThickness(s32 a, s32 b) {
    s32 slope = FX_Div(b, a);
    s32 slopeSquared = MUL_FIXED12_ROUNDED(slope, slope);
    s32 root = func_01ffc8a8(slopeSquared + 0x1000);
    return MUL_FIXED12_ROUNDED(root, slopeSquared + 0x1000) << 2;
}

void Rope::UpdateThicknesses() {
    PlaneVector *segment = mCurvePoints;
    PlaneVector *lastSegment = mCurveEnd - 1;
    s32 *thickness = mThicknesses;
    s32 lastThickness;
    for (; segment < lastSegment; segment++, thickness++) {
        s32 horizontal = segment[1].mX - segment[0].mX;
        if (horizontal >= 0 && horizontal < 0x1000) {
            horizontal = 0x1000;
        } else if (horizontal < 0 && horizontal > -0x1000) {
            horizontal = -0x1000;
        }
        lastThickness = ComputeThickness(horizontal, segment[1].mY - segment[0].mY);
        *thickness = lastThickness;
    }
    *thickness = lastThickness;
}

void Rope::ClampThicknesses() {
    PlaneVector *v1 = mCurvePoints;
    PlaneVector *v7 = mCurveEnd - 1;
    PlaneVector *v3 = v1;
    s32 *v2 = mThicknesses;
    s32 *v4 = v2;
    s32 v5 = v1[0].mY;
    s32 v6 = v1[1].mY;
    if (v6 < v5) {
        s32 v17 = v6 - v2[1];
        if (v17 > v5 - v2[0]) {
            v2[0] = v5 - v17;
        }
    }
    v1++;
    v2++;
    while (v1 < v7) {
        s32 v9 = v1[0].mY;
        s32 v10 = v1[1].mY;
        if (v10 < v9) {
            s32 v11 = v10 - v2[1];
            if (v11 > v9 - v2[0]) {
                v2[0] = v9 - v11;
            }
        } else {
            s32 v12 = v3[0].mY;
            if (v12 < v9) {
                s32 v13 = v12 - v4[0];
                if (v13 > v9 - v2[0]) {
                    v2[0] = v9 - v13;
                }
            }
        }
        v1++;
        v3++;
        v2++;
        v4++;
    }
    s32 v14 = v1[0].mY;
    s32 v15 = v3[0].mY;
    if (v15 < v14) {
        s32 v16 = v15 - v4[0];
        if (v16 > v14 - v2[0]) {
            v2[0] = v14 - v16;
        }
    }
}

void Rope::UpdateCurve() {
    static UnkStruct_020030d8 v1[5];
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    switch (mCurveKind) {
        case 1:
            v3 = mControlPoints[0].mX;
            v3 -= mControlPoints[1].mX;
            v3 <<= 1;
            v1[0].mX = v3 + mControlPoints[1].mX;
            v2 = mControlPoints[0].mY;
            v2 -= mControlPoints[1].mY;
            v2 <<= 1;
            v1[0].mY = v2 + mControlPoints[1].mY;
            v1[1].mX = mControlPoints[1].mX;
            v1[1].mY = mControlPoints[1].mY;
            v5 = mControlPoints[3].mX;
            v5 -= mControlPoints[1].mX;
            v1[2].mX = (v5 << 1) + mControlPoints[1].mX;
            v4 = mControlPoints[3].mY;
            v4 -= mControlPoints[1].mY;
            v4 <<= 1;
            v1[2].mY = v4 + mControlPoints[1].mY;
            mCurveEnd = WriteCurveFromControlPoints(&v1[0], &v1[3], &mCurvePoints[0], 4, 0x400);
            break;
        case ROPE_CURVE_KIND_MIDPOINT_ENDS: {
            v1[0].mX = (mControlPoints[0].mX + mControlPoints[1].mX) >> 1;
            v1[0].mY = (mControlPoints[0].mY + mControlPoints[1].mY) >> 1;
            v1[1].mX = mControlPoints[1].mX;
            v1[1].mY = mControlPoints[1].mY;
            v1[2].mX = (mControlPoints[3].mX + mControlPoints[1].mX) >> 1;
            v1[2].mY = (mControlPoints[3].mY + mControlPoints[1].mY) >> 1;
            mCurvePoints[0].mX = mControlPoints[0].mX;
            mCurvePoints[0].mY = mControlPoints[0].mY;
            mCurveEnd = WriteCurveFromControlPoints(&v1[0], &v1[3], &mCurvePoints[1], 4, 0x400);
            PlaneVector *v2 = mCurveEnd;
            mCurveEnd = v2 + 1;
            v2->mX = mControlPoints[3].mX;
            v2->mY = mControlPoints[3].mY;
            break;
        }
        default: {
            v1[0].mX = (mControlPoints[0].mX + mControlPoints[1].mX) >> 1;
            v1[0].mY = (mControlPoints[0].mY + mControlPoints[1].mY) >> 1;
            v1[1].mX = mControlPoints[1].mX;
            v1[1].mY = mControlPoints[1].mY;
            v1[2].mX = (mControlPoints[2].mX + mControlPoints[1].mX) >> 1;
            v1[2].mY = (mControlPoints[2].mY + mControlPoints[1].mY) >> 1;
            v1[3].mX = mControlPoints[2].mX;
            v1[3].mY = mControlPoints[2].mY;
            v1[4].mX = (mControlPoints[3].mX + mControlPoints[2].mX) >> 1;
            v6 = mControlPoints[3].mY;
            v6 += mControlPoints[2].mY;
            v1[4].mY = v6 >> 1;
            mCurvePoints[0].mX = mControlPoints[0].mX;
            mCurvePoints[0].mY = mControlPoints[0].mY;
            mCurveEnd = WriteCurveFromControlPoints(&v1[0], &v1[5], &mCurvePoints[1], 4, 0x400);
            PlaneVector *v2 = mCurveEnd;
            mCurveEnd = v2 + 1;
            v2->mX = mControlPoints[3].mX;
            v2->mY = mControlPoints[3].mY;
            break;
        }
    }
    UpdateThicknesses();
    ClampThicknesses();
}

void Rope::InitTextureParams() {
    u32 v1;
    u32 v2;
    mCurveKind = 0;
    mTexture.TryReadImageParam(&v1, 0);
    v1 = v1 & ~0xf0000;
    v1 = v1 | 0x10000;
    mTexImageParam = v1;
    mTexture.TryReadPaletteBase(&v2, 0);
    mTexPlttBase = v2;
}

void Rope::Draw(Vector *a) {
    s32 v2;
    s32 v3;
    s32 v4;
    PlaneVector *v5;
    s32 *v6;
    u32 v7;
    u32 v8;
    PlaneVector *v1;
    if (mCurveKind == 0) {
        return;
    }
    UpdateCurve();
    v5 = mCurvePoints;
    v1 = mCurveEnd;
    v2 = a->z;
    v3 = a->y;
    v4 = a->x;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    reg_G3_TEXIMAGE_PARAM = mTexImageParam;
    reg_G3_TEXPLTT_BASE = mTexPlttBase;
    reg_G3_BEGIN_VTXS = 3;
    v6 = mThicknesses;
    v7 = (u16) (s16) (v5->mX >> 7);
    reg_G3_TEXCOORD = v7;
    reg_G3_VTX_16 = (u16) (s16) (v5->mX >> 6) | (u16) (s16) (v5->mY >> 6) << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v7 | 0x800000;
    reg_G3_VTX_XY = (u16) (s16) (v5->mX >> 6) | (u16) (s16) ((v5->mY - *v6) >> 6) << 16;
    v5++;
    v6++;
    while (v5 < v1) {
        v8 = (u16) (s16) (v5->mX >> 7);
        reg_G3_TEXCOORD = v8;
        reg_G3_VTX_XY = (u16) (s16) (v5->mX >> 6) | (u16) (s16) (v5->mY >> 6) << 16;
        reg_G3_TEXCOORD = v8 | 0x800000;
        reg_G3_VTX_XY = (u16) (s16) (v5->mX >> 6) | (u16) (s16) ((v5->mY - *v6) >> 6) << 16;
        v5++;
        v6++;
    }
    reg_G3_END_VTXS = 0;
}
