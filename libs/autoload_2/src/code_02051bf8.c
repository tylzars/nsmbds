#include "code_02051bf8.h"
#include "code_01ffb79c.h"
#include "code_01ffc9dc.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "code_0204f4e0.h"
#include "code_0205339c.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

#define RES (a->mUnk_40->mUnk_20->mUnk_00)

extern void MI_Copy36B(const void *pSrc, void *pDest);
extern void SPLUtil_DrawXYPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerY);

static inline void func_02051bf8_inline(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    reg_G3_POLYGON_ATTR = a | (b << 4) | (c << 6) | f | (d << 24) | (e << 16);
}

static inline void func_02051bf8_inline2(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

void SPLDraw_Child_DirectionalBillboard(Unk0204f4e0M *a, Unk0204f4e0P *b) {
    Vec3 u;
    Vec3 f;
    Vec3 g;
    Vec3 h;
    MtxFx33 k;
    MtxFx43 e;
    MtxFx43 *m;
    s32 i;
    s32 factor;
    s32 j;
    s32 l;
    s32 w;
    s32 y;
    s32 z;

    m = a->mUnk_44;
    j = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    factor = RES->mUnk_34;
    func_02051bf8_inline(a->mUnk_3c, 0, 3, b->mUnk_2e_c, j >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((j >> 5) == 0) {
        return;
    }
    l = b->mUnk_30;
    i = MUL_FIXED12_ROUNDED(l, factor);
    switch (RES->mUnk_4c.mUnk_0f) {
        case 0:
            i = MUL_FIXED12_ROUNDED(i, b->mUnk_34);
            l = MUL_FIXED12_ROUNDED(l, b->mUnk_34);
            break;
        case 1:
            i = MUL_FIXED12_ROUNDED(i, b->mUnk_34);
            break;
        case 2:
            l = MUL_FIXED12_ROUNDED(l, b->mUnk_34);
            break;
        case 3:
            i = MUL_FIXED12_ROUNDED(i, b->mUnk_34);
            l = 0x7fff;
            l -= i;
            break;
    }
    if (RES->mUnk_00.mUnk_b23 == 0) {
        f.x = b->mUnk_08.x + b->mUnk_38.x;
        f.y = b->mUnk_08.y + b->mUnk_38.y;
        f.z = b->mUnk_08.z + b->mUnk_38.z;
        if (a->mUnk_40->mUnk_20->mUnk_14->mUnk_10_e == 0) {
            VEC_Normalize(&b->mUnk_14, &g);
        } else {
            VEC_Normalize(&b->mUnk_08, &g);
            g.x = -g.x;
            g.y = -g.y;
            g.z = -g.z;
        }
        h.x = m->mRows[0].z;
        h.y = m->mRows[1].z;
        h.z = m->mRows[2].z;
        VEC_CrossProduct(&g, &h, &g);
        if (g.x == 0 && g.y == 0 && g.z == 0) {
            return;
        }
        VEC_Normalize(&g, &g);
        MI_Copy36B(m, &k);
        MTX_MultVec33(&g, &k, &g);
        MTX_MultVec43(&f, m, &f);
        u = b->mUnk_14;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z) +
            (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
        if (w < 0) {
            w = -w;
        }
        w = MUL_FIXED12_ROUNDED(0x1000 - w, (s32) (RES->mUnk_4c.mUnk_0a >> 8));
        l = MUL_FIXED12_ROUNDED(l, 0x1000 + w);
        e.mRows[0].x = MUL_FIXED12_ROUNDED(g.x, i);
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-g.y, l);
        e.mRows[2].x = 0;
        e.mRows[3].x = f.x;
        e.mRows[0].y = MUL_FIXED12_ROUNDED(g.y, i);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(g.x, l);
        e.mRows[2].y = 0;
        e.mRows[3].y = f.y;
        e.mRows[0].z = 0;
        e.mRows[1].z = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = b->mUnk_08.x + b->mUnk_38.x - RES->mUnk_04.x;
        f.y = b->mUnk_08.y + b->mUnk_38.y - RES->mUnk_04.y;
        f.z = b->mUnk_08.z + b->mUnk_38.z - RES->mUnk_04.z;
        g = b->mUnk_14;
        h.x = m->mRows[0].z;
        h.y = m->mRows[1].z;
        h.z = m->mRows[2].z;
        VEC_CrossProduct(&g, &h, &g);
        if (g.x == 0 && g.y == 0 && g.z == 0) {
            return;
        }
        VEC_Normalize(&g, &g);
        MI_Copy36B(m, &k);
        MTX_MultVec33(&g, &k, &g);
        MTX_MultVec43(&f, m, &f);
        u = b->mUnk_14;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z) +
            (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
        if (w < 0) {
            w = -w;
        }
        w = MUL_FIXED12_ROUNDED(0x1000 - w, (s32) (RES->mUnk_4c.mUnk_0a >> 8));
        l = MUL_FIXED12_ROUNDED(l, 0x1000 + w);
        e.mRows[0].x = MUL_FIXED12_ROUNDED(g.x, i);
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-g.y, l);
        e.mRows[2].x = 0;
        e.mRows[3].x = f.x;
        e.mRows[0].y = MUL_FIXED12_ROUNDED(g.y, i);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(g.x, l);
        e.mRows[2].y = 0;
        e.mRows[3].y = f.y;
        e.mRows[0].z = 0;
        e.mRows[1].z = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        func_02051bf8_inline2(RES->mUnk_04.x, RES->mUnk_04.y, RES->mUnk_04.z);
        G3_MultMtx43(&e);
    }
    y = b->mUnk_36;
    z = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) ((((y & 31) * (z & 31)) >> 5) | ((((y & 0x3e0) * (z & 0x3e0)) >> 15) << 5) |
                          ((((y & 0x7c00) * (z & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(a->mUnk_40->mUnk_80, a->mUnk_40->mUnk_82, 0, 0);
}
