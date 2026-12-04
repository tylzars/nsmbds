#include "code_020507b4.h"
#include "code_01ffc9dc.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "code_02054a64.h"
#include "code_020533dc.h"
#include "code_0205339c.h"

extern void MTX_Identity43_(MtxFx43 *dst);
extern void MTX_Scale43_(MtxFx43 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);
extern void (*data_0208532c[])(s32 a, s32 b, MtxFx43 *c);
extern void (*data_02085324[])(s32 a, s32 b, s32 c, s32 d);
extern const s16 data_02080304[];

void (*data_02085324[2])(s32 a, s32 b, s32 c, s32 d) = {func_020535f8, func_02053540};
void (*data_0208532c[3])(s32 a, s32 b, MtxFx43 *c) = {SPLUtil_RotateY, func_020533dc,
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

static inline void func_02050aa4_inline(Unk02050aa4A a, Unk02050aa4A b, Unk02050aa4A c, Unk02050aa4A d, Unk02050aa4A e, Unk02050aa4A f,
                                        Unk02050aa4A g, u32 h) {
    reg_G3_TEXIMAGE_PARAM = (h >> 3) | (a << 26) | (b << 30) | (c << 20) | (d << 23) | (e << 16) | (f << 18) | (g << 29);
}

static inline void func_02050aa4_inline2(u32 a, Unk02050aa4A b) {
    reg_G3_TEXPLTT_BASE = a >> (4 - (b == 2));
}

void func_020507b4(Unk0204f4e0N *a, Unk0204f4e0F *b, Vec3 *c) {
    Unk0204f4e0R *r;
    u16 d;
    u32 e;
    struct Unk0204f4e0N *f;
    u16 g;
    a->mUnk_20 = b;
    a->mUnk_24 = 0;
    a->mUnk_28 = c->x + ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_04.x;
    a->mUnk_2c = c->y + ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_04.y;
    a->mUnk_30 = c->z + ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_04.z;
    a->mUnk_40 = 0;
    a->mUnk_44 = 0;
    a->mUnk_48 = 0;
    a->mUnk_3c = 0;
    a->mUnk_38 = a->mUnk_3c;
    a->mUnk_34 = a->mUnk_38;
    a->mUnk_4c = 0;
    a->mUnk_4e = 0;
    r = (Unk0204f4e0R *) a->mUnk_20->mUnk_00;
    d = *((volatile u16 *) (&r->mUnk_20));
    g = r->mUnk_22;
    a->mUnk_50 = d;
    d = g;
    a->mUnk_52 = d;
    a->mUnk_54 = r->mUnk_24;
    a->mUnk_56 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_3c;
    a->mUnk_58 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_10;
    a->mUnk_5c = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_14;
    a->mUnk_60 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_18;
    a->mUnk_64 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_1c;
    a->mUnk_68 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_28;
    a->mUnk_6c = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_2c;
    a->mUnk_70 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_30;
    a->mUnk_74 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_42;
    a->mUnk_76 = 0x7fff;
    a->mUnk_84 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_48;
    a->mUnk_85 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_49;
    a->mUnk_84_b = 0;
    a->mUnk_84_c = 0;
    a->mUnk_78 = 0x80000000;
    a->mUnk_7c = 0x1000 << ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0d;
    a->mUnk_7e = 0x1000 << ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0e;
    if (((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_50_a != 0) {
        a->mUnk_7c *= -1;
    }
    if (((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_50_b != 0) {
        a->mUnk_7e *= -1;
    }
    e = a->mUnk_20->mUnk_00->mUnk_b16;
    if (e != 0) {
        a->mUnk_80 = 0x1000 << a->mUnk_20->mUnk_14->mUnk_10_a;
        a->mUnk_82 = 0x1000 << a->mUnk_20->mUnk_14->mUnk_10_b;
        if (a->mUnk_20->mUnk_14->mUnk_10_c != 0) {
            a->mUnk_80 *= -1;
        }
        if (a->mUnk_20->mUnk_14->mUnk_10_d != 0) {
            a->mUnk_82 *= -1;
        }
    }
    a->mUnk_04 = 0;
    f = *((struct Unk0204f4e0N *volatile *) (&a->mUnk_04));
    a->mUnk_00 = f;
    a->mUnk_14 = 0;
    a->mUnk_08 = a->mUnk_14;
    a->mUnk_18 = 0;
    a->mUnk_0c = a->mUnk_18;
    a->mUnk_94 = 0;
    a->mUnk_98 = 0;
    a->mUnk_9c = 0;
    a->mUnk_a0 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_5c;
    a->mUnk_a2 = 0;
}

void func_02050aa0(void) {}

void func_02050aa4(Unk0204f4e0E *a) {
    Unk0204f4e0W w;
    w = a->mUnk_0c;
    func_02050aa4_inline(w.mUnk_0a, 1, w.mUnk_0b, w.mUnk_0c, w.mUnk_0d, w.mUnk_0e, w.mUnk_0f, (u32) a->mUnk_04);
    func_02050aa4_inline2((u32) a->mUnk_08, w.mUnk_0a);
    *((vu32 *) 0x04000440) = 3;
    *((vu32 *) 0x04000454) = 0;
    func_02050aa4_inline3(a->mUnk_10 << 12, a->mUnk_12 << 12, 0);
    *((vu32 *) 0x04000440) = 1;
}

void func_02050b8c(Unk0204f4e0M *a, Unk0204f4e0P *b) {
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

    s = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    t = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_34;
    func_020507b4_inline(a->mUnk_3c, 0, 3, b->mUnk_2e_c, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (b->mUnk_20 >> 4) * 2;
    data_0208532c[a->mUnk_40->mUnk_20->mUnk_14->mUnk_0c](data_02080304[i], data_02080304[i + 1], &m1);
    MTX_Identity43_(&m3);
    if (a->mUnk_40->mUnk_20->mUnk_14->mUnk_10_e == 0) {
        VEC_Normalize(&b->mUnk_14, &v0);
    } else {
        VEC_Normalize(&b->mUnk_08, &v0);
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
    x = ((s64) b->mUnk_30 * t + 0x800) >> 12;
    y = b->mUnk_30;
    switch (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z;
        G3_LoadMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020507b4_inline2(((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z);
        G3_MultMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = b->mUnk_36;
    d = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[a->mUnk_40->mUnk_20->mUnk_14->mUnk_0d](a->mUnk_40->mUnk_80, a->mUnk_40->mUnk_82, 0, 0);
}

void func_0205103c(Unk0204f4e0M *a, Unk0204f4e0P *b) {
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

    s = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    t = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_34;
    func_020507b4_inline(a->mUnk_3c, 0, 3, b->mUnk_2e_c, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (b->mUnk_20 >> 4) * 2;
    data_0208532c[a->mUnk_40->mUnk_20->mUnk_00->mUnk_g](data_02080304[i], data_02080304[i + 1], &m1);
    MTX_Identity43_(&m3);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0c == 0) {
        VEC_Normalize(&b->mUnk_14, &v0);
    } else {
        VEC_Normalize(&b->mUnk_08, &v0);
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
    x = ((s64) b->mUnk_30 * t + 0x800) >> 12;
    y = b->mUnk_30;
    switch (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z;
        G3_LoadMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020507b4_inline2(((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z);
        G3_MultMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = b->mUnk_36;
    d = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b19](
        a->mUnk_40->mUnk_7c, a->mUnk_40->mUnk_7e, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_54,
        ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_56);
}

void func_020514e8(Unk0204f4e0M *a, Unk0204f4e0P *b) {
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

    s = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    t = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_34;
    func_020507b4_inline(a->mUnk_3c, 0, 3, b->mUnk_2e_c, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (b->mUnk_20 >> 4) * 2;
    m1.mRows[0].x = b->mUnk_22;
    data_0208532c[a->mUnk_40->mUnk_20->mUnk_14->mUnk_0c](data_02080304[i], data_02080304[i + 1], &m1);
    x = ((s64) b->mUnk_30 * t + 0x800) >> 12;
    y = b->mUnk_30;
    switch (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z;
        G3_LoadMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020507b4_inline2(((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z);
        G3_MultMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = b->mUnk_36;
    d = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[a->mUnk_40->mUnk_20->mUnk_14->mUnk_0d](a->mUnk_40->mUnk_80, a->mUnk_40->mUnk_82, 0, 0);
}

void func_02051870(Unk0204f4e0M *a, Unk0204f4e0P *b) {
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

    s = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    t = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_34;
    func_020507b4_inline(a->mUnk_3c, 0, 3, b->mUnk_2e_c, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (b->mUnk_20 >> 4) * 2;
    m1.mRows[0].x = b->mUnk_22;
    data_0208532c[a->mUnk_40->mUnk_20->mUnk_00->mUnk_g](data_02080304[i], data_02080304[i + 1], &m1);
    x = ((s64) b->mUnk_30 * t + 0x800) >> 12;
    y = b->mUnk_30;
    switch (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z;
        G3_LoadMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020507b4_inline2(((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z);
        G3_MultMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = b->mUnk_36;
    d = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b19](
        a->mUnk_40->mUnk_7c, a->mUnk_40->mUnk_7e, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_54,
        ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_56);
}
