#include "code_02052a8c.h"
#include "code_01ffc9dc.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "code_0205339c.h"
#include "code_02055710.h"

extern void SPLUtil_DrawXYPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerY);
extern const s16 data_02080304[];

static inline void func_02052a8c_inline(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    reg_G3_POLYGON_ATTR = a | (b << 4) | (c << 6) | f | (d << 24) | (e << 16);
}

static inline void func_02052a8c_inline2(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

void SPLDraw_Billboard(Unk02052a8c *mgr, ParticleInstance *ptcl) {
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
    t = mgr->mUnk_40->mUnk_20[0]->mUnk_34;
    n = mgr->mUnk_40->mUnk_76;
    scaleMode = mgr->mUnk_40->mUnk_20[0]->mUnk_4c_28;
    scale = ptcl->mScale;
    g = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1)) >> 5;
    m = ptcl->mColor;
    w = mgr->mUnk_44;
    func_02052a8c_inline(mgr->mUnk_3c, 0, 3, ptcl->mPolygonId, g, 0);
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
    if (mgr->mUnk_40->mUnk_20[0]->mUnk_00_23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = data_02080304[l];
        k = data_02080304[l + 1];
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
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mUnk_40->mUnk_20[0]->mUnk_04;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mUnk_40->mUnk_20[0]->mUnk_08;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mUnk_40->mUnk_20[0]->mUnk_0c;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = data_02080304[l];
        k = data_02080304[l + 1];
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
        func_02052a8c_inline2(mgr->mUnk_40->mUnk_20[0]->mUnk_04, mgr->mUnk_40->mUnk_20[0]->mUnk_08,
                              mgr->mUnk_40->mUnk_20[0]->mUnk_0c);
        G3_MultMtx43(&e);
    }
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) |
                          ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mUnk_40->mUnk_7c, mgr->mUnk_40->mUnk_7e, mgr->mUnk_40->mUnk_20[0]->mUnk_54,
                        mgr->mUnk_40->mUnk_20[0]->mUnk_56);
}

void SPLDraw_Child_Billboard(Unk02052a8c *mgr, ParticleInstance *ptcl) {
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
    t = mgr->mUnk_40->mUnk_20[0]->mUnk_34;
    w = mgr->mUnk_44;
    func_02052a8c_inline(mgr->mUnk_3c, 0, 3, ptcl->mPolygonId, g >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((g >> 5) == 0) {
        return;
    }
    i = MUL_FIXED12_ROUNDED(ptcl->mSize, t);
    h = ptcl->mSize;
    switch (mgr->mUnk_40->mUnk_20[0]->mUnk_4c_28) {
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
    if (mgr->mUnk_40->mUnk_20[0]->mUnk_00_23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = data_02080304[l];
        k = data_02080304[l + 1];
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
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mUnk_40->mUnk_20[0]->mUnk_04;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mUnk_40->mUnk_20[0]->mUnk_08;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mUnk_40->mUnk_20[0]->mUnk_0c;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = data_02080304[l];
        k = data_02080304[l + 1];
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
        func_02052a8c_inline2(mgr->mUnk_40->mUnk_20[0]->mUnk_04, mgr->mUnk_40->mUnk_20[0]->mUnk_08,
                              mgr->mUnk_40->mUnk_20[0]->mUnk_0c);
        G3_MultMtx43(&e);
    }
    m = ptcl->mColor;
    n = mgr->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) |
                          ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mUnk_40->mUnk_80, mgr->mUnk_40->mUnk_82, 0, 0);
}
