#include "code_02052a8c.h"
#include "code_01ffc9dc.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "registers.h"

extern void SPLUtil_DrawXYPlane(s32 a, s32 b, s32 c, s32 d);
extern const s16 data_02080304[];

static inline void func_02052a8c_inline(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    reg_G3_POLYGON_ATTR = a | (b << 4) | (c << 6) | f | (d << 24) | (e << 16);
}

static inline void func_02052a8c_inline2(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

void SPLDraw_Billboard(Unk02052a8c *a, ParticleInstance *b) {
    Vec3 f;
    MtxFx43 e;
    s32 k;
    s32 j;
    s32 i;
    s32 g;
    s32 h;
    s32 m;
    u8 ty;
    s16 sc;
    s32 t;
    s32 n;
    s32 l;
    MtxFx43 *w;
    t = a->mUnk_40->mUnk_20[0]->mUnk_34;
    n = a->mUnk_40->mUnk_76;
    ty = a->mUnk_40->mUnk_20[0]->mUnk_4c_28;
    sc = b->mScale;
    g = (b->mBaseAlpha * (b->mAnimAlpha + 1)) >> 5;
    m = b->mColor;
    w = a->mUnk_44;
    func_02052a8c_inline(a->mUnk_3c, 0, 3, b->mPolygonId, g, 0);
    reg_G3_POLYGON_ATTR;
    if (g == 0) {
        return;
    }
    h = b->mSize;
    i = MUL_FIXED12_ROUNDED(h, t);
    if (ty == 0) {
        i = MUL_FIXED12_ROUNDED(i, sc);
        h = MUL_FIXED12_ROUNDED(h, sc);
    } else if (ty == 1) {
        i = MUL_FIXED12_ROUNDED(i, sc);
    } else if (ty == 2) {
        h = MUL_FIXED12_ROUNDED(h, sc);
    } else if (ty == 3) {
        i = MUL_FIXED12_ROUNDED(i, sc);
        h = MUL_FIXED12_ROUNDED(h, 0x7fff - sc);
    }
    if (a->mUnk_40->mUnk_20[0]->mUnk_00_23 == 0) {
        f.x = b->mOffset.x + b->mEmitterPosition.x;
        f.y = b->mOffset.y + b->mEmitterPosition.y;
        f.z = b->mOffset.z + b->mEmitterPosition.z;
        MTX_MultVec43(&f, w, &f);
        l = (b->mAngle >> 4) * 2;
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
        f.x = b->mOffset.x + b->mEmitterPosition.x - a->mUnk_40->mUnk_20[0]->mUnk_04;
        f.y = b->mOffset.y + b->mEmitterPosition.y - a->mUnk_40->mUnk_20[0]->mUnk_08;
        f.z = b->mOffset.z + b->mEmitterPosition.z - a->mUnk_40->mUnk_20[0]->mUnk_0c;
        MTX_MultVec43(&f, w, &f);
        l = (b->mAngle >> 4) * 2;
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
    func_02052a8c_inline2(a->mUnk_40->mUnk_20[0]->mUnk_04, a->mUnk_40->mUnk_20[0]->mUnk_08, a->mUnk_40->mUnk_20[0]->mUnk_0c);
        G3_MultMtx43(&e);
    }
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) | ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(a->mUnk_40->mUnk_7c, a->mUnk_40->mUnk_7e, a->mUnk_40->mUnk_20[0]->mUnk_54,
                        a->mUnk_40->mUnk_20[0]->mUnk_56);
}

void SPLDraw_Child_Billboard(Unk02052a8c *a, ParticleInstance *b) {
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

    g = (b->mBaseAlpha * (b->mAnimAlpha + 1));
    t = a->mUnk_40->mUnk_20[0]->mUnk_34;
    w = a->mUnk_44;
    func_02052a8c_inline(a->mUnk_3c, 0, 3, b->mPolygonId, g >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((g >> 5) == 0) {
        return;
    }
    i = MUL_FIXED12_ROUNDED(b->mSize, t);
    h = b->mSize;
    switch (a->mUnk_40->mUnk_20[0]->mUnk_4c_28) {
    case 0:
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        h = MUL_FIXED12_ROUNDED(h, b->mScale);
        break;
    case 1:
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        break;
    case 2:
        h = MUL_FIXED12_ROUNDED(h, b->mScale);
        break;
    case 3:
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        h = 0x7fff - i;
        break;
    }
    if (a->mUnk_40->mUnk_20[0]->mUnk_00_23 == 0) {
        f.x = b->mOffset.x + b->mEmitterPosition.x;
        f.y = b->mOffset.y + b->mEmitterPosition.y;
        f.z = b->mOffset.z + b->mEmitterPosition.z;
        MTX_MultVec43(&f, w, &f);
        l = (b->mAngle >> 4) * 2;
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
        f.x = b->mOffset.x + b->mEmitterPosition.x - a->mUnk_40->mUnk_20[0]->mUnk_04;
        f.y = b->mOffset.y + b->mEmitterPosition.y - a->mUnk_40->mUnk_20[0]->mUnk_08;
        f.z = b->mOffset.z + b->mEmitterPosition.z - a->mUnk_40->mUnk_20[0]->mUnk_0c;
        MTX_MultVec43(&f, w, &f);
        l = (b->mAngle >> 4) * 2;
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
    func_02052a8c_inline2(a->mUnk_40->mUnk_20[0]->mUnk_04, a->mUnk_40->mUnk_20[0]->mUnk_08, a->mUnk_40->mUnk_20[0]->mUnk_0c);
        G3_MultMtx43(&e);
    }
    m = b->mColor;
    n = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) | ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(a->mUnk_40->mUnk_80, a->mUnk_40->mUnk_82, 0, 0);
}
