#include "code_02052a8c.h"
#include "code_0204f4e0.h"
#include "code_01ffc9dc.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "g3_state.h"
#include "code_0205339c.h"
#include "code_02055710.h"
#include "code_020533dc.h"
#include "autoload_2/sine_table.h"

void SPLDraw_Billboard(SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 f;
    MtxFx43 e;
    s32 k;
    s32 j;
    s32 i;
    s32 g;
    s32 h;
    s32 m;
    u8 scaleMode;
    s16 scale;
    s32 t;
    s32 n;
    s32 l;
    MtxFx43 *w;
    t = mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_34;
    n = mgr->mRenderStateEmitter->mUnk_76;
    scaleMode = mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f;
    scale = ptcl->mScale;
    g = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1)) >> 5;
    m = ptcl->mColor;
    w = mgr->mRenderStateViewMatrix;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, g, 0);
    reg_G3_POLYGON_ATTR;
    if (g == 0) {
        return;
    }
    h = ptcl->mSize;
    i = MUL_FIXED12_ROUNDED(h, t);
    if (scaleMode == 0) {
        i = MUL_FIXED12_ROUNDED(i, scale);
        h = MUL_FIXED12_ROUNDED(h, scale);
    } else if (scaleMode == 1) {
        i = MUL_FIXED12_ROUNDED(i, scale);
    } else if (scaleMode == 2) {
        h = MUL_FIXED12_ROUNDED(h, scale);
    } else if (scaleMode == 3) {
        i = MUL_FIXED12_ROUNDED(i, scale);
        h = MUL_FIXED12_ROUNDED(h, 0x7fff - scale);
    }
    if (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = FX_SinCosTable_[l];
        k = FX_SinCosTable_[l + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = FX_SinCosTable_[l];
        k = FX_SinCosTable_[l + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(&e);
    }
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) |
                          ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mRenderStateEmitter->mUnk_7c, mgr->mRenderStateEmitter->mUnk_7e, mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_54,
                        mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_56);
}

void SPLDraw_Child_Billboard(SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 f;
    MtxFx43 e;
    s32 t;
    s32 i;
    s32 k;
    s32 n;
    s32 g;
    s32 m;
    MtxFx43 *w;
    s32 j;
    s32 l;
    s32 h;

    g = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1));
    t = mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_34;
    w = mgr->mRenderStateViewMatrix;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, g >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((g >> 5) == 0) {
        return;
    }
    i = MUL_FIXED12_ROUNDED(ptcl->mSize, t);
    h = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
            h = MUL_FIXED12_ROUNDED(h, ptcl->mScale);
            break;
        case 1:
            i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
            break;
        case 2:
            h = MUL_FIXED12_ROUNDED(h, ptcl->mScale);
            break;
        case 3:
            i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
            h = 0x7fff - i;
            break;
    }
    if (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = FX_SinCosTable_[l];
        k = FX_SinCosTable_[l + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = FX_SinCosTable_[l];
        k = FX_SinCosTable_[l + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(&e);
    }
    m = ptcl->mColor;
    n = mgr->mRenderStateEmitter->mUnk_76;
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) |
                          ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mRenderStateEmitter->mUnk_80, mgr->mRenderStateEmitter->mUnk_82, 0, 0);
}
