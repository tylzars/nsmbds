#include "code_02051bf8.h"
#include "code_01ffb79c.h"
#include "code_01ffc9dc.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "g3_state.h"
#include "code_0204f4e0.h"
#include "code_0205339c.h"
#include "fixed12.h"
#include "code_020533dc.h"
#include "code_02066e98.h"

#define RES (mgr->mRenderStateEmitter->mUnk_20->mUnk_00)

void SPLDraw_Child_DirectionalBillboard(SPLManager *mgr, ParticleInstance *ptcl) {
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

    m = mgr->mRenderStateViewMatrix;
    j = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    factor = RES->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, j >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((j >> 5) == 0) {
        return;
    }
    l = ptcl->mSize;
    i = MUL_FIXED12_ROUNDED(l, factor);
    switch (RES->mUnk_4c.mUnk_0f) {
    case 0:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        l = MUL_FIXED12_ROUNDED(l, ptcl->mScale);
        break;
    case 1:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        break;
    case 2:
        l = MUL_FIXED12_ROUNDED(l, ptcl->mScale);
        break;
    case 3:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        l = 0x7fff;
        l -= i;
        break;
    }
    if (RES->mUnk_00.mUnk_b23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        if (mgr->mRenderStateEmitter->mUnk_20->mUnk_14->mUnk_10_e == 0) {
            VEC_Normalize(&ptcl->mVelocity, &g);
        } else {
            VEC_Normalize(&ptcl->mOffset, &g);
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
        u = ptcl->mVelocity;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z)
            + (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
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
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - RES->mUnk_04.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - RES->mUnk_04.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - RES->mUnk_04.z;
        g = ptcl->mVelocity;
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
        u = ptcl->mVelocity;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z)
            + (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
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
        WriteG3MtxTrans(RES->mUnk_04.x, RES->mUnk_04.y, RES->mUnk_04.z);
        G3_MultMtx43(&e);
    }
    y = ptcl->mColor;
    z = mgr->mRenderStateEmitter->mUnk_76;
    reg_G3_COLOR = (u16) ((((y & 31) * (z & 31)) >> 5) | ((((y & 0x3e0) * (z & 0x3e0)) >> 15) << 5)
                          | ((((y & 0x7c00) * (z & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mRenderStateEmitter->mUnk_80, mgr->mRenderStateEmitter->mUnk_82, 0, 0);
}
