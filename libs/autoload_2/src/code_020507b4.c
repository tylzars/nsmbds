#include "code_020507b4.h"
#include "code_01ffc9dc.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "code_02054a64.h"
#include "code_020533dc.h"
#include "code_0205339c.h"
#include "code_01ffbcac.h"
#include "code_0204f4e0.h"
#include "code_01ffbbe0.h"
#include "code_01ffbc3c.h"
#include "autoload_2/data_02080304.h"

void (*data_02085324[2])(s32 a, s32 b, s32 c, s32 d) = {SPLUtil_DrawXYPlane, SPLUtil_DrawXZPlane};
void (*data_0208532c[3])(s32 a, s32 b, MtxFx43 *c) = {SPLUtil_RotateY, SPLUtil_RotateXYZ,
                                                      (void (*)(s32, s32, MtxFx43 *)) func_02053484};

static inline void func_020507b4_inline(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    reg_G3_POLYGON_ATTR = a | (b << 4) | (c << 6) | f | (d << 24) | (e << 16);
}

static inline void func_020507b4_inline2(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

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

void SPLDraw_Polygon(Unk0204f4e0M *mgr, Unk0204f4e0P *ptcl) {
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

    s = ptcl->mUnk_2e_a * (ptcl->mUnk_2e_b + 1);
    t = mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_34;
    func_020507b4_inline(mgr->mUnk_3c, 0, 3, ptcl->mUnk_2e_c, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mUnk_20 >> 4) * 2;
    m1.mRows[0].x = ptcl->mUnk_22;
    data_0208532c[mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_00.mUnk_g](data_02080304[i], data_02080304[i + 1], &m1);
    x = ((s64) ptcl->mUnk_30 * t + 0x800) >> 12;
    y = ptcl->mUnk_30;
    switch (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mUnk_08.x + ptcl->mUnk_38.x;
        m0.mRows[3].y = ptcl->mUnk_08.y + ptcl->mUnk_38.y;
        m0.mRows[3].z = ptcl->mUnk_08.z + ptcl->mUnk_38.z;
        G3_LoadMtx43(mgr->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mUnk_08.x + ptcl->mUnk_38.x - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mUnk_08.y + ptcl->mUnk_38.y - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mUnk_08.z + ptcl->mUnk_38.z - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020507b4_inline2(mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.x, mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.y,
                              mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mUnk_36;
    d = mgr->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_00.mUnk_b19](mgr->mUnk_40->mUnk_7c, mgr->mUnk_40->mUnk_7e,
                                                                    mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_54,
                                                                    mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_56);
}

void SPLDraw_Child_Polygon(Unk0204f4e0M *mgr, Unk0204f4e0P *ptcl) {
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

    s = ptcl->mUnk_2e_a * (ptcl->mUnk_2e_b + 1);
    t = mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_34;
    func_020507b4_inline(mgr->mUnk_3c, 0, 3, ptcl->mUnk_2e_c, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mUnk_20 >> 4) * 2;
    m1.mRows[0].x = ptcl->mUnk_22;
    data_0208532c[mgr->mUnk_40->mUnk_20->mUnk_14->mUnk_0c](data_02080304[i], data_02080304[i + 1], &m1);
    x = ((s64) ptcl->mUnk_30 * t + 0x800) >> 12;
    y = ptcl->mUnk_30;
    switch (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mUnk_08.x + ptcl->mUnk_38.x;
        m0.mRows[3].y = ptcl->mUnk_08.y + ptcl->mUnk_38.y;
        m0.mRows[3].z = ptcl->mUnk_08.z + ptcl->mUnk_38.z;
        G3_LoadMtx43(mgr->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mUnk_08.x + ptcl->mUnk_38.x - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mUnk_08.y + ptcl->mUnk_38.y - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mUnk_08.z + ptcl->mUnk_38.z - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020507b4_inline2(mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.x, mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.y,
                              mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mUnk_36;
    d = mgr->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[mgr->mUnk_40->mUnk_20->mUnk_14->mUnk_0d](mgr->mUnk_40->mUnk_80, mgr->mUnk_40->mUnk_82, 0, 0);
}

void SPLDraw_DirectionalPolygon(Unk0204f4e0M *mgr, Unk0204f4e0P *ptcl) {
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

    s = ptcl->mUnk_2e_a * (ptcl->mUnk_2e_b + 1);
    t = mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_34;
    func_020507b4_inline(mgr->mUnk_3c, 0, 3, ptcl->mUnk_2e_c, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mUnk_20 >> 4) * 2;
    data_0208532c[mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_00.mUnk_g](data_02080304[i], data_02080304[i + 1], &m1);
    MTX_Identity43_(&m3);
    if (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_4c.mUnk_0c == 0) {
        VEC_Normalize(&ptcl->mUnk_14, &v0);
    } else {
        VEC_Normalize(&ptcl->mUnk_08, &v0);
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
    x = ((s64) ptcl->mUnk_30 * t + 0x800) >> 12;
    y = ptcl->mUnk_30;
    switch (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mUnk_08.x + ptcl->mUnk_38.x;
        m0.mRows[3].y = ptcl->mUnk_08.y + ptcl->mUnk_38.y;
        m0.mRows[3].z = ptcl->mUnk_08.z + ptcl->mUnk_38.z;
        G3_LoadMtx43(mgr->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mUnk_08.x + ptcl->mUnk_38.x - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mUnk_08.y + ptcl->mUnk_38.y - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mUnk_08.z + ptcl->mUnk_38.z - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020507b4_inline2(mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.x, mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.y,
                              mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mUnk_36;
    d = mgr->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_00.mUnk_b19](mgr->mUnk_40->mUnk_7c, mgr->mUnk_40->mUnk_7e,
                                                                    mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_54,
                                                                    mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_56);
}

void SPLDraw_Child_DirectionalPolygon(Unk0204f4e0M *mgr, Unk0204f4e0P *ptcl) {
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

    s = ptcl->mUnk_2e_a * (ptcl->mUnk_2e_b + 1);
    t = mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_34;
    func_020507b4_inline(mgr->mUnk_3c, 0, 3, ptcl->mUnk_2e_c, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mUnk_20 >> 4) * 2;
    data_0208532c[mgr->mUnk_40->mUnk_20->mUnk_14->mUnk_0c](data_02080304[i], data_02080304[i + 1], &m1);
    MTX_Identity43_(&m3);
    if (mgr->mUnk_40->mUnk_20->mUnk_14->mUnk_10_e == 0) {
        VEC_Normalize(&ptcl->mUnk_14, &v0);
    } else {
        VEC_Normalize(&ptcl->mUnk_08, &v0);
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
    x = ((s64) ptcl->mUnk_30 * t + 0x800) >> 12;
    y = ptcl->mUnk_30;
    switch (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mUnk_08.x + ptcl->mUnk_38.x;
        m0.mRows[3].y = ptcl->mUnk_08.y + ptcl->mUnk_38.y;
        m0.mRows[3].z = ptcl->mUnk_08.z + ptcl->mUnk_38.z;
        G3_LoadMtx43(mgr->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mUnk_08.x + ptcl->mUnk_38.x - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mUnk_08.y + ptcl->mUnk_38.y - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mUnk_08.z + ptcl->mUnk_38.z - mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020507b4_inline2(mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.x, mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.y,
                              mgr->mUnk_40->mUnk_20->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mUnk_36;
    d = mgr->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[mgr->mUnk_40->mUnk_20->mUnk_14->mUnk_0d](mgr->mUnk_40->mUnk_80, mgr->mUnk_40->mUnk_82, 0, 0);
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

void SPLEmitter_Init(ParticleEmitter *emtr, Unk0204f4e0F *res, Vec3 *pos) {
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
    emtr->mUnk_50 = d;
    d = g;
    emtr->mUnk_52 = d;
    emtr->mUnk_54 = r->mUnk_24;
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
