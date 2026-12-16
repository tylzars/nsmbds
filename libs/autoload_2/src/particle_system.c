#include "particle_system.h"
#include "fixed_vector_math_4.h"
#include "matrix_4x3_basic_2.h"
#include "background_pointer_getters.h"
#include "registers.h"
#include "g3_state.h"
#include "particle_system_2.h"
#include "particle_system_4.h"
#include "particle_system_3.h"
#include "autoload_2/sine_table.h"
#include "matrix_3x3_basic_3.h"
#include "fixed12.h"
#include "code_02066e98.h"
#include "code_01ffbbe0.h"
#include "code_01ffbc3c.h"
#include "vram_load_3d_graphics.h"
#include "sequence_archive_slot_control.h"
#include "autoload_2/value_helpers_player_volume_and_loop_names.h"
#include "sound_player_control.h"
#include "sound_archive_load_2.h"
#include "autoload_3/sound_player_state_and_kind_records.h"
#include "sound_archive_item_loading.h"
#include "sound_main_init_and_channel_locks.h"
#include "stream_main_and_output_effects.h"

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

#define RES (mgr->mRenderStateEmitter->mUnk_20->mUnk_00)

void SPLDraw_DirectionalBillboard(SPLManager *mgr, ParticleInstance *ptcl) {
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
        if (RES->mUnk_4c.mUnk_0c == 0) {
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
    SPLUtil_DrawXYPlane(mgr->mRenderStateEmitter->mUnk_7c, mgr->mRenderStateEmitter->mUnk_7e, RES->mUnk_54, RES->mUnk_56);
}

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

void (*gSplPlaneDrawFunctions[2])(s32 a, s32 b, s32 c, s32 d) = {SPLUtil_DrawXYPlane, SPLUtil_DrawXZPlane};
void (*gSplRotateFunctions[3])(s32 a, s32 b, MtxFx43 *c) = {SPLUtil_RotateY, SPLUtil_RotateXYZ,
                                                      (void (*)(s32, s32, MtxFx43 *)) RotateAroundFlagSelectedAxis};

static inline void func_02050aa4_inline3(s32 x, s32 y, s32 z) {
    reg_G3_MTX_SCALE = x;
    reg_G3_MTX_SCALE = y;
    reg_G3_MTX_SCALE = z;
}

static inline void func_02050aa4_inline(Unk02050aa4A a, Unk02050aa4A b, Unk02050aa4A c, Unk02050aa4A d, Unk02050aa4A e,
                                        Unk02050aa4A f, Unk02050aa4A g, u32 h) {
    reg_G3_TEXIMAGE_PARAM =
        (h >> 3) | (a << 26) | (b << 30) | (c << 20) | (d << 23) | (e << 16) | (f << 18) | (g << 29);
}

static inline void func_02050aa4_inline2(u32 a, Unk02050aa4A b) {
    reg_G3_TEXPLTT_BASE = a >> (4 - (b == 2));
}

void SPLDraw_Polygon(SPLManager *mgr, ParticleInstance *ptcl) {
    s32 i;
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;

    s = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    t = mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mAngle >> 4) * 2;
    m1.mRows[0].x = ptcl->mAngleSpeed;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_g](FX_SinCosTable_[i], FX_SinCosTable_[i + 1], &m1);
    x = ((s64) ptcl->mSize * t + 0x800) >> 12;
    y = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        G3_LoadMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mColor;
    d = mgr->mRenderStateEmitter->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    gSplPlaneDrawFunctions[mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_b19](mgr->mRenderStateEmitter->mUnk_7c, mgr->mRenderStateEmitter->mUnk_7e,
                                                                    mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_54,
                                                                    mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_56);
}

void SPLDraw_Child_Polygon(SPLManager *mgr, ParticleInstance *ptcl) {
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;
    s32 i;

    s = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    t = mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mAngle >> 4) * 2;
    m1.mRows[0].x = ptcl->mAngleSpeed;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mUnk_20->mUnk_14->mUnk_0c](FX_SinCosTable_[i], FX_SinCosTable_[i + 1], &m1);
    x = ((s64) ptcl->mSize * t + 0x800) >> 12;
    y = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        G3_LoadMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mColor;
    d = mgr->mRenderStateEmitter->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    gSplPlaneDrawFunctions[mgr->mRenderStateEmitter->mUnk_20->mUnk_14->mUnk_0d](mgr->mRenderStateEmitter->mUnk_80, mgr->mRenderStateEmitter->mUnk_82, 0, 0);
}

void SPLDraw_DirectionalPolygon(SPLManager *mgr, ParticleInstance *ptcl) {
    s32 i;
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    MtxFx43 m3;

    s = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    t = mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mAngle >> 4) * 2;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_g](FX_SinCosTable_[i], FX_SinCosTable_[i + 1], &m1);
    MTX_Identity43_(&m3);
    if (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_4c.mUnk_0c == 0) {
        VEC_Normalize(&ptcl->mVelocity, &v0);
    } else {
        VEC_Normalize(&ptcl->mOffset, &v0);
        v0.x = -v0.x;
        v0.y = -v0.y;
        v0.z = -v0.z;
    }
    v3.x = 0;
    v3.y = 0x1000;
    v3.z = 0;
    s = VEC_DotProduct(&v0, &v3);
    if (s > 0xccd || s < -0xccd) {
        v3.x = 0x1000;
        v3.y = 0;
        v3.z = 0;
    }
    VEC_CrossProduct(&v0, &v3, &v1);
    VEC_CrossProduct(&v0, &v1, &v2);
    m3.mRows[0].x = v1.x;
    m3.mRows[0].y = v1.y;
    m3.mRows[0].z = v1.z;
    m3.mRows[1].x = v0.x;
    m3.mRows[1].y = v0.y;
    m3.mRows[1].z = v0.z;
    m3.mRows[2].x = v2.x;
    m3.mRows[2].y = v2.y;
    m3.mRows[2].z = v2.z;
    MTX_Concat43(&m1, &m3, &m1);
    x = ((s64) ptcl->mSize * t + 0x800) >> 12;
    y = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        G3_LoadMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mColor;
    d = mgr->mRenderStateEmitter->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    gSplPlaneDrawFunctions[mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_b19](mgr->mRenderStateEmitter->mUnk_7c, mgr->mRenderStateEmitter->mUnk_7e,
                                                                    mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_54,
                                                                    mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_56);
}

void SPLDraw_Child_DirectionalPolygon(SPLManager *mgr, ParticleInstance *ptcl) {
    s32 i;
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    MtxFx43 m3;

    s = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    t = mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mAngle >> 4) * 2;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mUnk_20->mUnk_14->mUnk_0c](FX_SinCosTable_[i], FX_SinCosTable_[i + 1], &m1);
    MTX_Identity43_(&m3);
    if (mgr->mRenderStateEmitter->mUnk_20->mUnk_14->mUnk_10_e == 0) {
        VEC_Normalize(&ptcl->mVelocity, &v0);
    } else {
        VEC_Normalize(&ptcl->mOffset, &v0);
        v0.x = -v0.x;
        v0.y = -v0.y;
        v0.z = -v0.z;
    }
    v3.x = 0;
    v3.y = 0x1000;
    v3.z = 0;
    s = VEC_DotProduct(&v0, &v3);
    if (s > 0xccd || s < -0xccd) {
        v3.x = 0x1000;
        v3.y = 0;
        v3.z = 0;
    }
    VEC_CrossProduct(&v0, &v3, &v1);
    VEC_CrossProduct(&v0, &v1, &v2);
    m3.mRows[0].x = v1.x;
    m3.mRows[0].y = v1.y;
    m3.mRows[0].z = v1.z;
    m3.mRows[1].x = v0.x;
    m3.mRows[1].y = v0.y;
    m3.mRows[1].z = v0.z;
    m3.mRows[2].x = v2.x;
    m3.mRows[2].y = v2.y;
    m3.mRows[2].z = v2.z;
    MTX_Concat43(&m1, &m3, &m1);
    x = ((s64) ptcl->mSize * t + 0x800) >> 12;
    y = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        G3_LoadMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mColor;
    d = mgr->mRenderStateEmitter->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    gSplPlaneDrawFunctions[mgr->mRenderStateEmitter->mUnk_20->mUnk_14->mUnk_0d](mgr->mRenderStateEmitter->mUnk_80, mgr->mRenderStateEmitter->mUnk_82, 0, 0);
}

void SPLUtil_SetTexture(ParticleTexture *tex) {
    ParticleTextureParam w;
    w = tex->mParam;
    func_02050aa4_inline(w.mFormat, 1, w.mSizeS, w.mSizeT, w.mWrapS, w.mWrapT, w.mColor0Transparent,
                         tex->mTextureVramAddr);
    func_02050aa4_inline2(tex->mPaletteVramAddr, w.mFormat);
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    func_02050aa4_inline3(tex->mWidth << 12, tex->mHeight << 12, 0);
    reg_G3_MTX_MODE = 1;
}

void SPLUtil_SetTextureNop(void) {}

void SPLEmitter_Init(ParticleEmitter *emtr, ParticleResource *res, Vec3 *pos) {
    Unk0204f4e0R *r;
    u16 d;
    u32 e;
    struct ParticleEmitter *f;
    u16 g;
    emtr->mUnk_20 = res;
    emtr->mUnk_24 = 0;
    emtr->mUnk_28 = pos->x + emtr->mUnk_20->mUnk_00->mUnk_04.x;
    emtr->mUnk_2c = pos->y + emtr->mUnk_20->mUnk_00->mUnk_04.y;
    emtr->mUnk_30 = pos->z + emtr->mUnk_20->mUnk_00->mUnk_04.z;
    emtr->mUnk_40 = 0;
    emtr->mUnk_44 = 0;
    emtr->mUnk_48 = 0;
    emtr->mUnk_3c = 0;
    emtr->mUnk_38 = emtr->mUnk_3c;
    emtr->mUnk_34 = emtr->mUnk_38;
    emtr->mUnk_4c = 0;
    emtr->mUnk_4e = 0;
    r = emtr->mUnk_20->mUnk_00;
    d = *((volatile u16 *) (&r->mUnk_20));
    g = r->mUnk_22;
    emtr->mUnk_50.x = d;
    d = g;
    emtr->mUnk_50.y = d;
    emtr->mUnk_50.z = r->mUnk_24;
    emtr->mUnk_56 = emtr->mUnk_20->mUnk_00->mUnk_3c;
    emtr->mUnk_58 = emtr->mUnk_20->mUnk_00->mUnk_10;
    emtr->mUnk_5c = emtr->mUnk_20->mUnk_00->mUnk_14;
    emtr->mUnk_60 = emtr->mUnk_20->mUnk_00->mUnk_18;
    emtr->mUnk_64 = emtr->mUnk_20->mUnk_00->mUnk_1c;
    emtr->mUnk_68 = emtr->mUnk_20->mUnk_00->mUnk_28;
    emtr->mUnk_6c = emtr->mUnk_20->mUnk_00->mUnk_2c;
    emtr->mUnk_70 = emtr->mUnk_20->mUnk_00->mUnk_30;
    emtr->mUnk_74 = emtr->mUnk_20->mUnk_00->mUnk_42;
    emtr->mUnk_76 = 0x7fff;
    emtr->mUnk_84 = emtr->mUnk_20->mUnk_00->mUnk_48;
    emtr->mUnk_85 = emtr->mUnk_20->mUnk_00->mUnk_49;
    emtr->mUnk_84_b = 0;
    emtr->mUnk_84_c = 0;
    emtr->mUnk_78 = 0x80000000;
    emtr->mUnk_7c = 0x1000 << emtr->mUnk_20->mUnk_00->mUnk_4c.mUnk_0d;
    emtr->mUnk_7e = 0x1000 << emtr->mUnk_20->mUnk_00->mUnk_4c.mUnk_0e;
    if (emtr->mUnk_20->mUnk_00->mUnk_50_a != 0) {
        emtr->mUnk_7c *= -1;
    }
    if (emtr->mUnk_20->mUnk_00->mUnk_50_b != 0) {
        emtr->mUnk_7e *= -1;
    }
    e = emtr->mUnk_20->mUnk_00->mUnk_00.mUnk_b16;
    if (e != 0) {
        emtr->mUnk_80 = 0x1000 << emtr->mUnk_20->mUnk_14->mUnk_10_a;
        emtr->mUnk_82 = 0x1000 << emtr->mUnk_20->mUnk_14->mUnk_10_b;
        if (emtr->mUnk_20->mUnk_14->mUnk_10_c != 0) {
            emtr->mUnk_80 *= -1;
        }
        if (emtr->mUnk_20->mUnk_14->mUnk_10_d != 0) {
            emtr->mUnk_82 *= -1;
        }
    }
    emtr->mUnk_04 = 0;
    f = *((struct ParticleEmitter *volatile *) (&emtr->mUnk_04));
    emtr->mUnk_00 = f;
    emtr->mUnk_14 = 0;
    emtr->mUnk_08 = emtr->mUnk_14;
    emtr->mUnk_18 = 0;
    emtr->mUnk_0c = emtr->mUnk_18;
    emtr->mUnk_94 = 0;
    emtr->mUnk_98 = 0;
    emtr->mUnk_9c = 0;
    emtr->mUnk_a0 = emtr->mUnk_20->mUnk_00->mUnk_5c;
    emtr->mUnk_a2 = 0;
}

typedef struct Unk0204ff64E {
    void (*mUnk_00)(ParticleInstance *a, Unk0204ff64F *b, s32 c);
    s32 mUnk_04;
} Unk0204ff64E;

void SPLEmitter_Update(SPLManager *mgr, Unk0204ff64N *emtr) {
    Unk0204ff64E d[4];
    Unk0204ff64E e[4];
    Vec3 v;
    u8 t[2];
    Unk0204ff64H *r;
    ParticleInstance *p;
    Unk0204ff64F *f;
    ParticleInstance *x;
    s32 i;
    Unk0204ff64A *g;
    s32 k;
    s32 n;
    s32 c;
    s32 w;
    Unk0204ff64Flags h;

    f = emtr->mUnk_20;
    g = f->mUnk_14;
    r = f->mUnk_00;
    h = r->mUnk_00;
    n = 0;
    k = r->mUnk_4a + 384;
    c = f->mUnk_1c;
    if (emtr->mUnk_94 != 0) {
        emtr->mUnk_94(emtr, n);
    }
    if (r->mUnk_40 == 0 || emtr->mUnk_4c < r->mUnk_40) {
        if (emtr->mUnk_4c % emtr->mUnk_84 == 0 && emtr->mUnk_24_0 == 0 && emtr->mUnk_24_1 == 0 &&
            emtr->mUnk_24_4 != 0) {
            SPLEmitter_EmitParticles((Unk020539c4 *) emtr, &mgr->mUnk_1c, mgr->mRenderStateViewMatrix);
        }
    }
    if (h.mUnk_b8 != 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_Scale;
        d[n].mUnk_04 = f->mUnk_04->mUnk_08_0;
        n++;
    }
    if (h.mUnk_b9 != 0 && f->mUnk_08->mUnk_08_0 == 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_Color;
        d[n++].mUnk_04 = f->mUnk_08->mUnk_08_1;
    }
    if (h.mUnk_b10 != 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_Alpha;
        d[n++].mUnk_04 = f->mUnk_0c->mUnk_02_8;
    }
    if (h.mUnk_b11 != 0 && f->mUnk_10->mUnk_08_16 == 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_Texture;
        d[n].mUnk_04 = f->mUnk_10->mUnk_08_17;
        n++;
    }
    for (p = emtr->mUnk_08.mFront; p != 0; p = x) {
        x = p->mNext;
        t[0] = (p->mFirstTimeScale * p->mAge) >> 8;
        t[1] = p->mSecondTimeOffset + ((p->mSecondTimeScale * p->mAge) >> 8);
        for (i = 0; i < n; i++) {
            d[i].mUnk_00(p, f, t[d[i].mUnk_04]);
        }
        v.x = v.y = v.z = 0;
        if (h.mUnk_b15 != 0) {
            p->mEmitterPosition = emtr->mUnk_28;
        }
        for (i = 0; i < c; i++) {
            f->mUnk_18[i].mUnk_00(f->mUnk_18[i].mUnk_04, p, &v, emtr);
        }
        p->mAngle += p->mAngleSpeed;
        p->mVelocity.x = (p->mVelocity.x * k) >> 9;
        p->mVelocity.y = (p->mVelocity.y * k) >> 9;
        p->mVelocity.z = (p->mVelocity.z * k) >> 9;
        p->mVelocity.x += v.x;
        p->mVelocity.y += v.y;
        p->mVelocity.z += v.z;
        p->mOffset.x += p->mVelocity.x + emtr->mUnk_34.x;
        p->mOffset.y += p->mVelocity.y + emtr->mUnk_34.y;
        p->mOffset.z += p->mVelocity.z + emtr->mUnk_34.z;
        if (h.mUnk_b16 != 0) {
            w = (p->mAge << 12) - (MUL_FIXED12_ROUNDED(p->mLife << 12, g->mUnk_0d << 12) >> 8);
            if (w >= 0 && (w >> 12) % g->mUnk_0e == 0) {
                SPLEmitter_EmitChildren(p, (Unk020536b0Owner *) emtr, &mgr->mUnk_1c);
            }
        }
        if (emtr->mUnk_20->mUnk_00->mUnk_00.mUnk_b30 != 0) {
            p->mPolygonId = mgr->mUnk_0d;
        } else {
            p->mPolygonId = mgr->mUnk_0c;
            mgr->mUnk_0c++;
            if (mgr->mUnk_0c > mgr->mUnk_0b) {
                mgr->mUnk_0c = mgr->mUnk_0a;
            }
        }
        p->mAge++;
        if (p->mAge > p->mLife) {
            SPLList_PushFront(&mgr->mUnk_1c, SPLList_Erase(&emtr->mUnk_08, p));
        }
    }
    if (h.mUnk_b16 != 0) {
        n = 0;
        if (g->mUnk_00_1 != 0) {
            e[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_ChildScale;
            e[n].mUnk_04 = n;
            n++;
        }
        if (g->mUnk_00_2 != 0) {
            e[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_ChildAlpha;
            e[n].mUnk_04 = 0;
            n++;
        }
        p = emtr->mUnk_14.mFront;
        if (g->mUnk_00_0 == 0) {
            c = 0;
        }
        for (; p != 0; p = x) {
            x = p->mNext;
            t[0] = (p->mAge << 8) / p->mLife;
            for (i = 0; i < n; i++) {
                e[i].mUnk_00(p, f, t[0]);
            }
            v.x = v.y = v.z = 0;
            if (g->mUnk_00_5 != 0) {
                p->mEmitterPosition = emtr->mUnk_28;
            }
            for (i = 0; i < c; i++) {
                f->mUnk_18[i].mUnk_00(f->mUnk_18[i].mUnk_04, p, &v, emtr);
            }
            p->mAngle += p->mAngleSpeed;
            p->mVelocity.x = (p->mVelocity.x * k) >> 9;
            p->mVelocity.y = (p->mVelocity.y * k) >> 9;
            p->mVelocity.z = (p->mVelocity.z * k) >> 9;
            p->mVelocity.x += v.x;
            p->mVelocity.y += v.y + g->mUnk_14;
            p->mVelocity.z += v.z;
            p->mOffset.x += p->mVelocity.x + emtr->mUnk_34.x;
            p->mOffset.y += p->mVelocity.y + emtr->mUnk_34.y;
            p->mOffset.z += p->mVelocity.z + emtr->mUnk_34.z;
            if (emtr->mUnk_20->mUnk_00->mUnk_00.mUnk_b31 != 0) {
                p->mPolygonId = mgr->mUnk_0d;
            } else {
                p->mPolygonId = mgr->mUnk_0c;
                mgr->mUnk_0c++;
                if (mgr->mUnk_0c > mgr->mUnk_0b) {
                    mgr->mUnk_0c = mgr->mUnk_0a;
                }
            }
            p->mAge++;
            if (p->mAge > p->mLife) {
                SPLList_PushFront(&mgr->mUnk_1c, SPLList_Erase(&emtr->mUnk_14, p));
            }
        }
    }
    emtr->mUnk_4c++;
    if (emtr->mUnk_94 != 0) {
        emtr->mUnk_94(emtr, 1);
    }
}

extern u32 (*gAllocPaletteVramKeyFunc)(s32 a, s32 b, s32 c);
extern u32 (*gAllocTextureVramKeyFunc)(s32 a, s32 b, s32 c);

void SPLManager_DrawParticles(SPLManager *mgr) {
    ParticleEmitter *n;
    Unk0204f4e0R *r;
    ParticleInstance *p;
    void (*f)(SPLManager *, ParticleInstance *);
    void (*g)(ParticleTexture *);

    n = mgr->mRenderStateEmitter;
    r = n->mUnk_20->mUnk_00;
    f = 0;
    SPLUtil_SetTexture(&mgr->mTextures[r->mUnk_4b]);
    switch (r->mUnk_00.mUnk_t) {
    case 0:
        f = SPLDraw_Billboard;
        break;
    case 1:
        f = SPLDraw_DirectionalBillboard;
        break;
    case 2:
        f = SPLDraw_Polygon;
        break;
    case 3:
        f = SPLDraw_DirectionalPolygon;
        break;
    case 4:
        f = SPLDraw_DirectionalPolygon;
        break;
    }
    if (r->mUnk_00.mUnk_b11 != 0) {
        g = SPLUtil_SetTexture;
    } else {
        g = (void (*)(ParticleTexture *)) SPLUtil_SetTextureNop;
    }
    p = n->mUnk_08;
    if (p == 0) {
        return;
    }
    do {
        g(&mgr->mTextures[p->mTextureIndex]);
        f(mgr, p);
        p = p->mNext;
    } while (p != 0);
}

void SPLManager_DrawChildParticles(SPLManager *mgr) {
    ParticleEmitter *n;
    ParticleResource *e;
    ParticleInstance *p;
    void (*f)(SPLManager *, ParticleInstance *);

    n = mgr->mRenderStateEmitter;
    f = 0;
    e = n->mUnk_20;
    if (e->mUnk_00->mUnk_00.mUnk_b16 == 0) {
        return;
    }
    SPLUtil_SetTexture(&mgr->mTextures[e->mUnk_14->mUnk_0f]);
    switch (e->mUnk_14->mUnk_0b) {
    case 0:
        f = SPLDraw_Child_Billboard;
        break;
    case 1:
        f = SPLDraw_Child_DirectionalBillboard;
        break;
    case 2:
        f = SPLDraw_Child_Polygon;
        break;
    case 3:
        f = SPLDraw_Child_DirectionalPolygon;
        break;
    case 4:
        f = SPLDraw_Child_DirectionalPolygon;
        break;
    }
    p = n->mUnk_14;
    if (p == 0) {
        return;
    }
    do {
        f(mgr, p);
        p = p->mNext;
    } while (p != 0);
}

void SPLManager_DoDraw(SPLManager *mgr) {
    Unk0204f4e0R *r;

    r = mgr->mRenderStateEmitter->mUnk_20->mUnk_00;
    if (r->mUnk_00.mUnk_b21 != 0) {
        SPLManager_DrawChildParticles(mgr);
        if (r->mUnk_00.mUnk_b22 == 0) {
            SPLManager_DrawParticles(mgr);
        }
    } else {
        if (r->mUnk_00.mUnk_b22 == 0) {
            SPLManager_DrawParticles(mgr);
        }
        SPLManager_DrawChildParticles(mgr);
    }
}

void EmitParticlesWithManagerArg(SPLManager *a, ParticleEmitter *b, ParticleList *c) {
    SPLEmitter_EmitParticles((Unk020539c4 *) b, c, a->mRenderStateViewMatrix);
}

s32 SPLUtil_AllocTextureVRAM(s32 size, s32 is4x4) {
    return (gAllocTextureVramKeyFunc(size, is4x4, 0) & 0xffff) << 3;
}

s32 SPLUtil_AllocPaletteVRAM(s32 size, s32 is4Pltt) {
    return (gAllocPaletteVramKeyFunc(size, is4Pltt, 0) & 0xffff) << 3;
}

SPLManager *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId, u16 minPolyId,
                              u16 maxPolyId) {
    SPLManager *m;
    s32 i;
    void *p;
    void *q;
    s32 j;

    m = alloc(76);
    MI_CpuFill8(m, 0, 76);
    m->mMaxEmitters = maxEmitters;
    m->mMaxParticles = maxParticles;
    m->mUnk_0a = minPolyId;
    m->mUnk_0b = maxPolyId;
    m->mUnk_0c = m->mUnk_0a;
    m->mUnk_0d = fixPolyId;
    m->mUnk_0e = 0;
    m->mUnk_0f = 0;
    m->mUnk_00 = alloc;
    m->mUnk_04.mCount = 0;
    m->mUnk_10.mCount = 0;
    m->mUnk_1c.mCount = 0;
    m->mUnk_04.mFront = 0;
    m->mUnk_10.mFront = 0;
    m->mUnk_1c.mFront = 0;
    m->mMiscPolygonAttr = 0;
    m->mCurrentCycle = 0;
    p = alloc(maxEmitters * 164);
    MI_CpuFill8(p, 0, maxEmitters * 164);
    for (i = 0; i < maxEmitters; i++) {
        SPLList_PushFront(&m->mUnk_10, p);
        p = p + 164;
    }
    q = alloc(maxParticles * 68);
    MI_CpuFill8(q, 0, maxParticles * 68);
    for (j = 0; j < maxParticles; j++) {
        SPLList_PushFront(&m->mUnk_1c, q);
        q = q + 68;
    }
    m->mResources = 0;
    m->mTextures = 0;
    m->mTexCount = 0;
    m->mResCount = m->mTexCount;
    return m;
}

void SPLManager_LoadResources(SPLManager *mgr, ParticleFileHeader *data) {
    s32 i;
    u32 o;
    ParticleResource *e;
    Unk0204f4e0H h;
    u32 *q;
    ParticleTexture *g;
    ParticleTextureHeader *x;

    mgr->mResCount = data->mResCount;
    mgr->mTexCount = data->mTexCount;
    o = 32;
    mgr->mResources = mgr->mUnk_00(mgr->mResCount << 5);
    MI_CpuFill8(mgr->mResources, 0, mgr->mResCount << 5);
    for (i = 0; i < mgr->mResCount; i++) {
        e = &mgr->mResources[i];
        e->mUnk_00 = (Unk0204f4e0R *) ((u8 *) data + o);
        h = e->mUnk_00->mUnk_00;
        o += 96;
        if (h.mUnk_b8 != 0) {
            e->mUnk_04 = (u8 *) data + o;
            o += 12;
        } else {
            e->mUnk_04 = 0;
        }
        if (h.mUnk_b9 != 0) {
            e->mUnk_08 = (u8 *) data + o;
            o += 12;
        } else {
            e->mUnk_08 = 0;
        }
        if (h.mUnk_b10 != 0) {
            e->mUnk_0c = (u8 *) data + o;
            o += 8;
        } else {
            e->mUnk_0c = 0;
        }
        if (h.mUnk_b11 != 0) {
            e->mUnk_10 = (u8 *) data + o;
            o += 12;
        } else {
            e->mUnk_10 = 0;
        }
        if (h.mUnk_b16 != 0) {
            e->mUnk_14 = (Unk0204f4e0A *) ((u8 *) data + o);
            o += 24;
        } else {
            e->mUnk_14 = 0;
        }
        e->mUnk_1c = h.mUnk_b24 + h.mUnk_b25 + h.mUnk_b26 + h.mUnk_b27 + h.mUnk_b28 + h.mUnk_b29;
        if (e->mUnk_1c != 0) {
            e->mUnk_18 = mgr->mUnk_00(e->mUnk_1c << 3);
            q = e->mUnk_18;
            if (h.mUnk_b24 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyGravity;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b25 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyRandom;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b26 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyMagnet;
                o += 16;
                q += 2;
            }
            if (h.mUnk_b27 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplySpin;
                o += 4;
                q += 2;
            }
            if (h.mUnk_b28 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyCollisionPlane;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b29 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyConvergence;
                o += 16;
            }
        } else {
            e->mUnk_18 = 0;
        }
    }
    mgr->mTextures = mgr->mUnk_00(mgr->mTexCount * 20);
    MI_CpuFill8(mgr->mTextures, 0, mgr->mTexCount * 20);
    for (i = 0; i < mgr->mTexCount; i++) {
        g = &mgr->mTextures[i];
        x = (ParticleTextureHeader *) ((u8 *) data + o);
        g->mHeader = x;
        g->mWidth = 1 << (x->mImageParam.mSizeS + 3);
        g->mHeight = 1 << (x->mImageParam.mSizeT + 3);
        g->mParam = x->mImageParam;
        o += x->mBlockSize;
    }
}

s32 SPLManager_UploadTexturesEx(SPLManager *mgr, s32 (*vramAlloc)(s32, s32)) {
    s32 i;
    ParticleTexture *e;
    ParticleTextureHeader *p;
    s32 r;

    GX_BeginLoadTex();
    for (i = 0; i < mgr->mTexCount; i++) {
        e = &mgr->mTextures[i];
        p = e->mHeader;
        if (p->mImageParam.mSharesTexture != 0) {
            e->mTextureVramAddr = mgr->mTextures[p->mImageParam.mSharedTextureIndex].mTextureVramAddr;
        } else {
            r = vramAlloc(p->mTextureSize, p->mImageParam.mFormat == 5);
            GX_LoadTex(e->mHeader + 1, r, p->mTextureSize);
            e->mTextureVramAddr = r;
        }
    }
    GX_EndLoadTex();
    return 1;
}

s32 SPLManager_UploadPalettesEx(SPLManager *mgr, s32 (*vramAlloc)(s32, s32)) {
    s32 i;
    ParticleTexture *e;
    ParticleTextureHeader *p;
    s32 r;

    GX_BeginLoadTexPltt();
    for (i = 0; i < mgr->mTexCount; i++) {
        e = &mgr->mTextures[i];
        p = e->mHeader;
        r = 0;
        if (p->mPaletteSize != 0) {
            r = vramAlloc(p->mPaletteSize, p->mImageParam.mFormat == 2);
            GX_LoadTexPltt((u8 *) e->mHeader + p->mPaletteOffset, r, p->mPaletteSize);
        }
        e->mPaletteVramAddr = r;
    }
    GX_EndLoadTexPltt();
    return 1;
}

s32 SPLManager_UploadTextures(SPLManager *mgr) {
    return SPLManager_UploadTexturesEx(mgr, SPLUtil_AllocTextureVRAM);
}

s32 SPLManager_UploadPalettes(SPLManager *mgr) {
    return SPLManager_UploadPalettesEx(mgr, SPLUtil_AllocPaletteVRAM);
}

void SPLManager_Update(SPLManager *mgr) {
    ParticleEmitter *n;
    ParticleEmitter *m;
    Unk0204f4e0R *r;

    n = (ParticleEmitter *) mgr->mUnk_04.mFront;
    if (n != 0) {
        do {
            r = n->mUnk_20->mUnk_00;
            m = n->mUnk_00;
            if (n->mUnk_24_e == 0) {
                if (n->mUnk_4c >= r->mUnk_36) {
                    n->mUnk_24_e = 1;
                    n->mUnk_4c = 0;
                }
            }
            if (n->mUnk_24_c == 0) {
                if (n->mUnk_84_b == 0 || mgr->mCurrentCycle == n->mUnk_84_b - 1) {
                    SPLEmitter_Update(mgr, (Unk0204ff64N *) n);
                }
            }
            if ((r->mUnk_00.mUnk_b14 != 0 && r->mUnk_40 != 0 && n->mUnk_24_e != 0 && n->mUnk_4c > r->mUnk_40)
                || n->mUnk_24_a != 0) {
                if (n->mUnk_0c == 0 && n->mUnk_18 == 0) {
                    SPLList_PushFront(&mgr->mUnk_10,
                                      (SPLList_Erase(
                                          &mgr->mUnk_04, (ParticleInstance *) n)));
                }
            }
            n = m;
        } while (m != 0);
    }
    mgr->mCurrentCycle += 1;
    if (mgr->mCurrentCycle > 1) {
        mgr->mCurrentCycle = 0;
    }
}

void SPLManager_Draw(SPLManager *mgr, MtxFx43 *viewMatrix) {
    ParticleEmitter *n;

    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    mgr->mRenderStateViewMatrix = viewMatrix;
    if (mgr->mUnk_0e == 0) {
        n = (ParticleEmitter *) mgr->mUnk_04.mFront;
        if (n == 0) {
            return;
        }
        do {
            mgr->mRenderStateEmitter = n;
            if (n->mUnk_24_d == 0) {
                SPLManager_DoDraw(mgr);
            }
            n = n->mUnk_00;
        } while (n != 0);
    } else {
        n = (ParticleEmitter *) mgr->mUnk_04.mBack;
        if (n == 0) {
            return;
        }
        do {
            mgr->mRenderStateEmitter = n;
            if (n->mUnk_24_d == 0) {
                SPLManager_DoDraw(mgr);
            }
            n = n->mUnk_04;
        } while (n != 0);
    }
}

ParticleEmitter *SPLManager_CreateEmitter(SPLManager *mgr, s32 resourceId, Vec3 *pos) {
    ParticleEmitter *n = 0;

    if (mgr->mUnk_10.mFront != 0) {
        n = (ParticleEmitter *) SPLList_PopFront(&mgr->mUnk_10);
        SPLEmitter_Init(n, mgr->mResources + resourceId, pos);
        SPLList_PushFront(&mgr->mUnk_04, (ParticleInstance *) n);
        if (n->mUnk_20->mUnk_00->mUnk_00.mUnk_b14 != 0) {
            n = 0;
        }
    }
    return n;
}

ParticleEmitter *SPLManager_CreateEmitterWithCallback(SPLManager *mgr, s32 resourceId, Vec3 *pos, void *param,
                                                      void (*initCallback)(ParticleEmitter *, void *)) {
    ParticleEmitter *n = 0;

    if (mgr->mUnk_10.mFront != 0) {
        n = (ParticleEmitter *) SPLList_PopFront(&mgr->mUnk_10);
        SPLEmitter_Init(n, mgr->mResources + resourceId, pos);
        if (initCallback != 0) {
            initCallback(n, param);
        }
        SPLList_PushFront(&mgr->mUnk_04, (ParticleInstance *) n);
        if (n->mUnk_20->mUnk_00->mUnk_00.mUnk_b14 != 0) {
            n = 0;
        }
    }
    return n;
}

void EmitParticlesFromManagerList(SPLManager *a, ParticleEmitter *b) {
    EmitParticlesWithManagerArg(a, b, &a->mUnk_1c);
}

void InitSoundAndCreateHeap(void *a, s32 b) {
    NNS_SndInit();
    gSndHeap = NNS_SndHeapCreate(a, b);
    gSoundUpdateEnabled = 1;
}

void InitSoundFromFileArchive(void) {
    InitFileSoundState();
}

void InitSoundArcOnMemoryAndSlots(u8 *a) {
    s32 i;
    SeqArcSlot *p;

    if (gSoundSetupDone != 0) {
        return;
    }
    gLoadedSoundGroup = -1;
    gSeqArcSlotCursor = 0;
    gSeqArcStartVolume = 0x7f;
    NNS_SndInit();
    NNS_SndArcInitOnMemory(&gOnMemorySndArc, a);
    NNS_SndArcPlayerSetup(0);
    p = gSeqArcSlots;
    for (i = 0; i < 16; i++, p++) {
        MIi_CpuClear32(0, p, 20);
        NNS_SndHandleInit(&p->mUnk_00);
    }
    gSoundUpdateEnabled = 1;
    gSoundSetupDone = 1;
}

void CreateCaptureThreadAndStartEffect(void *a, s32 b) {
    NNS_SndCaptureCreateThread(3);
    NNS_SndCaptureStartOutputEffect(a, (void *) b, 1);
}

s32 LoadSeqAndSaveHeapState(s32 a) {
    s32 r;

    if (gSndHeap == 0) {
        return 0;
    }
    r = NNS_SndArcLoadSeq(a, gSndHeap);
    if (r != 0) {
        gCurrentSoundHeapState = NNS_SndHeapSaveState(gSndHeap);
    }
    return r;
}

void InitFileSoundState(void) {
    s32 i;
    u32 *handles;
    SeqArcSlot *p;

    if (gFileSoundInitDone != 0) {
        return;
    }
    gLoadedSoundGroup = -1;
    gSeqArcSlotCursor = 0;
    gCurrentSeqPlayerIndex = 0;
    gCurrentSeqNo = -1;
    gPlayerVolume = 0x7f;
    gUnreadSetByFileSoundInit = -1;
    gTempoRaised = 0;
    gCurrentSeqTempoRatio = 0x100;
    gSecondSeqTempoRatio = 0x100;
    gArc29Seq40StartedFlag = 0;
    gArc25Seq10StartedFlagStartAndUpdate = 0;
    gArc25Seq10StartedFlagUpdateOnly = 0;
    gArc25Seq11StartedFlag = 0;
    gPreviousPositionOffset = -0x100;
    gSeqArcStartVolume = 0x7f;
    gSeqStartDelayCount = -1;
    gSoundCharacterIndex = 0;
    gTrackMuteFlag = 0;
    OpenAndSetupSoundArchiveFile(&gFileSndArc, gSoundDataPathPtr, gSndHeap, 1);
    NNS_SndArcPlayerSetup(gSndHeap);
    if (gSoundSetupDone != 0) {
        gCurrentSoundArchive = NNS_SndArcSetCurrent(&gOnMemorySndArc);
    }
    if (gSndHeap != 0) {
        NNS_SndArcLoadGroup(4, gSndHeap);
    }
    gBaseSoundHeapState = NNS_SndHeapSaveState(gSndHeap);
    handles = (u32 *) gSeqPlayerSlots;
    MIi_CpuClear32(0, handles, 16);
    NNS_SndHandleInit((NNSSndHandle *) handles);
    MIi_CpuClear32(0, &data_0208fc18, 16);
    NNS_SndHandleInit(&data_0208fc18.mUnk_00);
    if (gSoundSetupDone == 0) {
        p = gSeqArcSlots;
        for (i = 0; i < 16; i++, p++) {
            MIi_CpuClear32(0, p, 20);
            NNS_SndHandleInit(&p->mUnk_00);
        }
    }
    gFileSoundInitDone = 1;
}

void RestoreSoundHeapBaseState(void) {
    if (gSndHeap != 0) {
        NNS_SndHeapLoadState(gSndHeap, gBaseSoundHeapState);
    }
    gCurrentSoundHeapState = gBaseSoundHeapState;
    gLoadedSoundGroup = -1;
}

void RestoreSoundHeapStateBy(s32 a) {
    void *h = gSndHeap;

    if (h != 0) {
        gCurrentSoundHeapState -= a;
        if (gCurrentSoundHeapState < 1) {
            NNS_SndHeapLoadState(h, gBaseSoundHeapState);
            gCurrentSoundHeapState = gBaseSoundHeapState;
        } else {
            NNS_SndHeapLoadState(h, gCurrentSoundHeapState);
        }
    }
    gLoadedSoundGroup = -1;
}

void RestoreSoundHeapState(void) {
    if (gSndHeap != 0) {
        if (gCurrentSoundHeapState < 1) {
            NNS_SndHeapLoadState(gSndHeap, gBaseSoundHeapState);
            gCurrentSoundHeapState = gBaseSoundHeapState;
        } else {
            NNS_SndHeapLoadState(gSndHeap, gCurrentSoundHeapState);
        }
    }
    gLoadedSoundGroup = -1;
}

s32 LoadSoundGroupUnlessCurrent(s32 a) {
    s32 r;

    if (gFileSoundInitDone == 0) {
        return 0;
    }
    if (a == gLoadedSoundGroup) {
        return 1;
    }
    r = 1;
    if (gSndHeap != 0) {
        r = LoadSoundGroupWithCharacterGroups(a);
    }
    if (r != 0) {
        gLoadedSoundGroup = a;
    }
    return r;
}

s32 LoadSoundGroupWithCharacterGroups(s32 a) {
    if (a != 0 && a != 6 && a != 36 && a != 46 && a != 5 && a != 47 && a != 48 && a != 51 && a != 52) {
        if (gSoundCharacterIndex != 0) {
            NNS_SndArcLoadGroup(52, gSndHeap);
            if (a != 53 && a != 33 && a != 18) {
                NNS_SndArcLoadGroup(48, gSndHeap);
            }
        } else {
            NNS_SndArcLoadGroup(51, gSndHeap);
            if (a != 53 && a != 33 && a != 18) {
                NNS_SndArcLoadGroup(47, gSndHeap);
            }
        }
    }
    return NNS_SndArcLoadGroup(a, gSndHeap);
}

void UpdateSoundPlayers(void) {
    s32 i;
    SeqArcSlot *p;
    s16 *h;
    u32 a;
    s32 b;
    if (gSoundUpdateEnabled == 0) {
        return;
    }
    if (gSeqStartDelayCount > 0) {
        gSeqStartDelayCount--;
    } else if (gSeqStartDelayCount == 0) {
        NNS_SndArcPlayerStartSeq(&gSeqPlayerSlots[gCurrentSeqPlayerIndex], gCurrentSeqNo);
        if (gTempoRaised != 0) {
            SetSeqTempoRatio(0x166);
        }
        gSeqStartDelayCount = -1;
    }
    if (IsCurrentSeqHandleSet() == 0) {
        gSeqStartDelayCount = -1;
        gCurrentSeqNo = -1;
        gTempoRaised = 0;
        gCurrentSeqTempoRatio = 0x100;
    } else if (gTempoRaised != 0 && gCurrentSeqTempoRatio != 0x166) {
        SetSeqTempoRatio(0x166);
    }
    p = gSeqArcSlots;
    for (i = 0; i < 16; i++, p++) {
        if (p->mUnk_00.mPlayer != 0) {
            if (p->mUnk_10 == 0) {
                if (p->mUnk_0c != 0) {
                    NNS_SndPlayerStopSeq(&p->mUnk_00, 0);
                    p->mUnk_04 = -1;
                    p->mUnk_08 = -1;
                    gPreviousPositionOffset = -0x100;
                }
            } else {
                p->mUnk_10 = 0;
            }
        }
    }

    if (gArc29Seq40StartedFlag != 0) {
        if (FindPlayingSeqArcSlot(29, 40) == 0) {
            SetAndMovePlayerVolume(0x7f, 30);
            gArc29Seq40StartedFlag = 0;
        }
    }
    if (gArc25Seq10StartedFlagUpdateOnly != 0) {
        if (FindPlayingSeqArcSlot(25, 11) == 0) {
            gArc25Seq10StartedFlagUpdateOnly = 0;
        }
    } else if (gArc25Seq11StartedFlag != 0) {
        if (FindPlayingSeqArcSlot(25, 11) == 0) {
            SetAndMovePlayerVolume(0x7f, 30);
            gArc25Seq10StartedFlagStartAndUpdate = 0;
            gArc25Seq11StartedFlag = 0;
        }
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x65 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(24, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x66 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(23, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x6b && gTrackMuteFlag != 0 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(25, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0) {
        s16 *q;
        h = gSeqVariableValues;
        q = h;
        for (b = 0; b < 4; b++, q++) {
            a = gSeqVariableValues[b];
            a = (s32) a;
            if ((u16) ((s16) (a + 1)) <= 1) {
                NNS_SndPlayerReadVariable(&gSeqPlayerSlots[gCurrentSeqPlayerIndex].mUnk_00, b, q);
            } else {
                h = gSeqVariableValues;
                h[b] = 0;
                NNS_SndPlayerWriteVariable(&gSeqPlayerSlots[gCurrentSeqPlayerIndex].mUnk_00, b, h[b]);
            }
        }
    }
    NNS_SndMain();
}
