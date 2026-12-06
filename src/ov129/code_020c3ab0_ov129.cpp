#include "ov129/code_020c3ab0_ov129.h"
#include "ov129/data_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "ov129/code_020c453c_ov129.h"
#include "ov129/code_020c4780_ov129.h"
#include "ov129/code_020c4ea8_ov129.h"
#include "ov129/code_020c5748_ov129.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201b518.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020c17dc_ov129.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_02063b4c.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"

static inline s32 func_ov129_020c5a38_inline(s16 *p) {
    s16 a = *p;
    if (a < 0) {
        a = -a;
    }
    return a;
}

static inline void func_ov129_020c4ea8_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov129_020c4ea8_inlineB(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline s32 func_ov129_020c4ea8_inline2(s32 a) {
    return a < 0 ? -a : a;
}

static inline s32 func_ov129_020c4ea8_inline3(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

static inline void func_ov129_020c3d84_inline(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

s32 data_ov129_02121bc8;
u32 data_ov129_02121bd0;
s32 data_ov129_02121bd8;
u32 data_ov129_02121bd4;
s32 data_ov129_02121bcc;
UnkStruct_020c3294 *data_ov129_02121bdc[5];
UnkStruct_020c3ab0 *data_ov129_02121bf0[6];

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020c3ab0 *func_ov129_020c5a38(Unk02044280 *a, Unk02044280 *b, s32 c) {
    if ((c != 0 && data_ov129_02121bd8 > 2) || (c == 0 && data_ov129_02121bcc > 2)) {
        return NULL;
    }
    Unk02044280 d = a->ComputeDifference(b);
    if (func_ov129_020c5a38_inline((s16 *) &d) < 8) {
        return NULL;
    }
    UnkStruct_020391e8 e(d.mUnk_00 << 12, d.mUnk_02 << 12);
    UnkStruct_020391e8 f((d.mUnk_00 >> 1) << 12, (d.mUnk_02 >> 1) << 12);
    UnkStruct_020391e8 g(((a->mUnk_00 + b->mUnk_00) >> 1) << 12, ((a->mUnk_02 + b->mUnk_02) >> 1) << 12);
    if (f.TryNormalize() == 0) {
        return NULL;
    }
    s32 h = f.mUnk_04;
    if (h < 0) {
        h = -h;
    }
    if (h < 1401) {
        return NULL;
    }
    if (e.ComputeLength() < 196608) {
        UnkStruct_020391e8 i(f.mUnk_04, f.mUnk_08);
        i.mUnk_08 = ((s64) i.mUnk_08 * 3072 + 0x800) >> 12;
        f.MultiplyInPlace(FX_Div(98304, i.ComputeLength()));
        UnkStruct_020391e8 j = g.ComputeSum(&f.mUnk_04);
        UnkStruct_020391e8 k = ComputePairDifference(&g, &f.mUnk_04);
        a->mUnk_00 = j.mUnk_04 >> 12;
        a->mUnk_02 = j.mUnk_08 >> 12;
        b->mUnk_00 = k.mUnk_04 >> 12;
        b->mUnk_02 = k.mUnk_08 >> 12;
    }
    for (s32 l = 0; l < data_ov129_02121bc8; l++) {
        if (data_ov129_02121bf0[l]->mUnk_344 == 0) {
            for (s32 m = 0; m < data_ov129_02121bc8; m++) {
                if (l != m && data_ov129_02121bf0[m]->mUnk_344 != 0 && c == data_ov129_02121bf0[m]->mUnk_334 &&
                    data_ov129_02121bf0[m]->mUnk_344 == 1) {
                    Unk02044280 n = b->ComputeDifference(a);
                    Unk02044280 o = data_ov129_02121bf0[m]->mUnk_68.ComputeDifference(a);
                    Unk02044280 p = data_ov129_02121bf0[m]->mUnk_6c.ComputeDifference(a);
                    if ((n.mUnk_00 * o.mUnk_02 - n.mUnk_02 * o.mUnk_00) *
                            (n.mUnk_00 * p.mUnk_02 - n.mUnk_02 * p.mUnk_00) <=
                        0) {
                        Unk02044280 q =
                            data_ov129_02121bf0[m]->mUnk_6c.ComputeDifference(&data_ov129_02121bf0[m]->mUnk_68);
                        n = q;
                        Unk02044280 r = a->ComputeDifference(&data_ov129_02121bf0[m]->mUnk_68);
                        o = r;
                        Unk02044280 s = b->ComputeDifference(&data_ov129_02121bf0[m]->mUnk_68);
                        p = s;
                        if ((n.mUnk_00 * o.mUnk_02 - n.mUnk_02 * o.mUnk_00) *
                                (n.mUnk_00 * p.mUnk_02 - n.mUnk_02 * p.mUnk_00) <=
                            0) {
                            return NULL;
                        }
                    }
                }
            }
            s16 t[2];
            s16 u[2];
            t[0] = a->mUnk_00;
            t[1] = a->mUnk_02;
            u[0] = b->mUnk_00;
            u[1] = b->mUnk_02;
            data_ov129_02121bf0[l]->func_ov129_020c4ea8(t, u, c);
            data_ov129_02121bf0[l]->mUnk_340 = 1;
            data_ov129_02121bf0[l]->mUnk_342 = 0;
            data_ov129_02121bf0[l]->mUnk_33a = l;
            data_ov129_02121bf0[l]->mUnk_334 = c;
            if (c != 0) {
                data_ov129_02121bd8++;
            } else {
                data_ov129_02121bcc++;
            }
            return data_ov129_02121bf0[l];
        }
    }
    return NULL;
}

void func_ov129_020c598c(UnkStruct_020c3ab0 *a, s32 b) {
    for (s32 i = 0; i < b; i++) {
        data_ov129_02121bf0[i] = a;
        a++;
    }
    data_ov129_02121bc8 = b;
    AllocTextureOffsetFromEnd((s32 *) &data_ov129_02121bd0, 1024);
    data_ov129_02121bd4 = AllocPaletteVramOffset(32, 0);
    GX_BeginLoadTex();
    GX_LoadTex(data_ov129_021189fc, data_ov129_02121bd0, 1024);
    GX_EndLoadTex();
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(data_ov129_021189dc, data_ov129_02121bd4, 32);
    GX_EndLoadTexPltt();
}

void func_ov129_020c5930(s32 a) {
    for (s32 a = 0; a < data_ov129_02121bc8; a++) {
        data_ov129_02121bf0[a]->mUnk_344 = 0;
    }
    data_ov129_02121bcc = 0;
    data_ov129_02121bd8 = 0;
}

void func_ov129_020c58e4(void) {
    for (s32 a = 0; a < data_ov129_02121bc8; a++) {
        if (data_ov129_02121bf0[a]->mUnk_344 != 0) {
            data_ov129_02121bf0[a]->func_ov129_020c41e4();
        }
    }
}

void func_ov129_020c5748(void) {
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 a(0, 0, -4088);
    a.RotateYZ(-8192);
    reg_G3_LIGHT_VECTOR = (((s16) a.x >> 3) & 0x3ff) | ((((s16) a.y >> 3) & 0x3ff) << 10) |
                          ((((s16) a.z >> 3) & 0x3ff) << 20) | 0x40000000;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    for (s32 b = 0; b < data_ov129_02121bc8; b++) {
        if (data_ov129_02121bf0[b]->mUnk_344 != 0 && data_ov129_02121bf0[b]->mUnk_334 == 0) {
            data_ov129_02121bf0[b]->func_ov129_020c3d84();
        }
    }
    reg_G3_LIGHT_VECTOR = (((s16) a.x >> 3) & 0x3ff) | ((((s16) -a.y >> 3) & 0x3ff) << 10) |
                          ((((s16) a.z >> 3) & 0x3ff) << 20) | 0x40000000;
    for (s32 b = 0; b < data_ov129_02121bc8; b++) {
        if (data_ov129_02121bf0[b]->mUnk_344 != 0 && data_ov129_02121bf0[b]->mUnk_334 != 0) {
            data_ov129_02121bf0[b]->func_ov129_020c3d84();
        }
    }
}

s32 data_ov129_021189a8 = -0x136;
s32 data_ov129_021189ac = 0x118;
s32 data_ov129_021189a4 = 0x118;
s32 data_ov129_021189c0 = -0x136;
s32 data_ov129_021189bc = 0x118;
s32 data_ov129_021189b8 = -0x136;
s32 data_ov129_021189b4 = 0x118;
s32 data_ov129_021189b0 = -0x136;
u16 data_ov129_021189dc[16] = {0x1f,   0x3f,   0x45f,  0xc9f,  0x14ff, 0x1d1f, 0x255f, 0x319f,
                               0x421f, 0x4a5f, 0x52bf, 0x5eff, 0x6f7f, 0x739f, 0x7bdf, 0x7fff};
u16 data_ov129_021189fc[512] = {
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0x78bd, 0x134,  0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x69cf, 0x12,   0x0,    0xffff, 0xffff,
    0xffff, 0xffff, 0xbfff, 0x127,  0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0x17bf, 0x0,    0x0,    0x0,
    0xffff, 0xffff, 0xffff, 0xdfff, 0x128,  0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x5bff, 0x0,    0x0,
    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x139f, 0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x18,
    0x0,    0x0,    0x8630, 0xfeca, 0xffff, 0xffff, 0x8fff, 0x0,    0x0,    0x6100, 0xffda, 0xffff, 0xffff, 0xffff,
    0x8ff,  0x0,    0x0,    0xfb71, 0xffff, 0xffff, 0xffff, 0xffff, 0x19f,  0x0,    0x5000, 0xfffa, 0xffff, 0xffff,
    0xffff, 0xffff, 0x13b,  0x0,    0xc700, 0xffff, 0xffff, 0xffff, 0xffff, 0xdfff, 0x5,    0x0,    0xff81, 0xffff,
    0xffff, 0xffff, 0xffff, 0x8fff, 0x0,    0x1000, 0xfff8, 0xffff, 0xffff, 0xffff, 0xffff, 0x2bff, 0x1,    0x8000,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x7ff,  0x0,    0xf700, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x1bf,
    0x0,    0xfc50, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x7f,   0x0,    0xffa1, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0x12c,  0x0,    0xfff7, 0xffff, 0xffff, 0xffa7, 0xffff, 0xffff, 0x9,    0x1000, 0xfffb, 0xffff, 0x9fff,
    0xfb41, 0xffff, 0xffff, 0x6,    0x6000, 0xffff, 0xffff, 0x6fff, 0xa300, 0xffff, 0xdfff, 0x12,   0xa000, 0xffff,
    0xffff, 0x19ff, 0x3000, 0xfffb, 0xbfff, 0x0,    0xd300, 0xffff, 0xffff, 0x6ff,  0x1000, 0xffb5, 0x8fff, 0x0,
    0xf600, 0xffff, 0xffff, 0x28f,  0x0,    0xe941, 0x7fff, 0x0,    0xf800, 0xffff, 0xffff, 0x3b,   0x1000, 0x6300,
    0x4fff, 0x0,    0xfa00, 0xffff, 0xffff, 0x6,    0x462,  0x0,    0x3fff, 0x0,    0xfc00, 0xffff, 0xbfff, 0x13,
    0x1ab4, 0x11,   0x2fff, 0x0,    0xfe00, 0xffff, 0x6fff, 0x102,  0x9ff7, 0x3,    0xfff,  0x0,    0xff00, 0xffff,
    0x18ef, 0x3000, 0xfffa, 0x28,   0xfff,  0x0,    0xff00, 0xffff, 0x14cf, 0x5000, 0xfffc, 0x7f,   0x2fff, 0x1,
    0xfe00, 0xffff, 0x18f,  0x7000, 0xffff, 0x36ff, 0x3fff, 0x0,    0xfc00, 0xffff, 0x3b,   0x9010, 0xffff, 0x1dff,
    0x4fff, 0x0,    0xfa00, 0xffff, 0x17,   0xb400, 0xffff, 0xcfff, 0x7fff, 0x0,    0xf800, 0xbfff, 0x13,   0xd600,
    0xfffe, 0xffff, 0x8fff, 0x0,    0xf600, 0x7fff, 0x0,    0xe800, 0xffff, 0xffff, 0xbfff, 0x0,    0xd310, 0xafff,
    0x100,  0xfb30, 0xffff, 0xffff, 0xdfff, 0x2,    0xa000, 0xefff, 0x3a,   0xfe50, 0xffff, 0xffff, 0xffff, 0x6,
    0x6000, 0xffff, 0x6be,  0xff80, 0xffff, 0xffff, 0xffff, 0x9,    0x1000, 0xfffb, 0x9dff, 0xfff6, 0xffff, 0xffff,
    0xffff, 0x2c,   0x0,    0xfff7, 0xffff, 0xfffb, 0xffff, 0xffff, 0xffff, 0x7f,   0x0,    0xffa1, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0x1bf,  0x0,    0xfc50, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x7ff,  0x0,    0xf700,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x2bff, 0x0,    0x8000, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x8fff,
    0x0,    0x1000, 0xfff8, 0xffff, 0xffff, 0xffff, 0xffff, 0xdfff, 0x5,    0x0,    0xff81, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0x3b,   0x0,    0xc700, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x19f,  0x0,    0x5000, 0xfffa,
    0xffff, 0xffff, 0xffff, 0xffff, 0x8ff,  0x0,    0x0,    0xfb71, 0xffff, 0xffff, 0xffff, 0xffff, 0x8fff, 0x0,
    0x0,    0x6100, 0xffda, 0xffff, 0xffff, 0xffff, 0xffff, 0x18,   0x0,    0x0,    0x8631, 0xfeca, 0xffff, 0xffff,
    0xffff, 0x39f,  0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x5bff, 0x0,    0x0,    0x0,    0x0,
    0xffff, 0xffff, 0xffff, 0xdfff, 0x28,   0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0x17bf, 0x0,
    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xbfff, 0x27,   0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0x69cf, 0x2,    0x100,  0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x78bd, 0x234,  0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff};

void UnkStruct_020c3ab0::func_ov129_020c4ea8(s16 *a, s16 *b, s32 c) {
    mUnk_68.mUnk_00 = a[0];
    mUnk_68.mUnk_02 = a[1];
    mUnk_6c.mUnk_00 = b[0];
    mUnk_6c.mUnk_02 = b[1];
    a[0] = a[0] - 128;
    a[1] = -a[1];
    b[0] = b[0] - 128;
    b[1] = -b[1];
    if (((const s16 *) a)[0] > ((const s16 *) b)[0]) {
        Unk02044280 v1;
        v1.mUnk_00 = a[0];
        v1.mUnk_02 = a[1];
        a[0] = b[0];
        a[1] = b[1];
        b[0] = v1.mUnk_00;
        b[1] = v1.mUnk_02;
    }
    UnkStruct_02039208 v3(a[0] << 12, a[1] << 12, 0);
    UnkStruct_02039208 v4(b[0] << 12, b[1] << 12, 0);
    mUnk_08 = (ComputeVectorSum(&v3, &v4)).ComputeMultiplied(0x800);
    mUnk_28 = ComputeVectorDifference(&v4, &v3);
    mUnk_28.Normalize();
    UnkStruct_02039208 v5(0, 0, 0x1000);
    mUnk_18 = mUnk_28.ComputeCrossProduct(&v5);
    if ((mUnk_18.y < 0 && c == 0) || (mUnk_18.y > 0 && c != 0)) {
        mUnk_18.x = -mUnk_18.x;
        mUnk_18.y = -mUnk_18.y;
    }
    mUnk_48.x = 0;
    mUnk_48.y = 0;
    mUnk_48.z = 0;
    mUnk_58.x = -mUnk_18.x;
    mUnk_58.y = -mUnk_18.y;
    mUnk_58.z = -mUnk_18.z;
    mUnk_58.MultiplyInPlace(0x800);
    func_ov129_020c4ea8_inline(&v3, mUnk_08);
    func_ov129_020c4ea8_inline(&v4, mUnk_08);
    s32 v7 = v3.ComputeDistanceTo(&v4);
    s32 v6 = 0x1000;
    if (v7 > 0x80000) {
        v6 = FX_Div(v7, 0x80000);
        s32 v8 = FX_Inv(v6);
        v7 = 0x80000;
        v3.x = (s32) (((s64) v3.x * v8 + 0x800) >> 12);
        v3.y = (s32) (((s64) v3.y * v8 + 0x800) >> 12);
        v4.x = (s32) (((s64) v4.x * v8 + 0x800) >> 12);
        v4.y = (s32) (((s64) v4.y * v8 + 0x800) >> 12);
    }
    mUnk_70 = v7 >> 1;
    s32 v9 = v7 / 3;
    Vec3 *v10 = mUnk_74;
    Vec3 *v11 = mUnk_134;
    for (s32 i = 0; i < 4; i++) {
        s32 v13 = i * 256 - 384;
        for (s32 j = 0; j < 4; j++) {
            s32 v15 = j * 0x555;
            s32 v14 = j * 256 - 384;
            s32 v20 = 4096 - v15;
            s32 v16 = 4096 - (384 - func_ov129_020c4ea8_inline2(v14));
            s32 v17 = 4096 - (384 - func_ov129_020c4ea8_inline2(v13));
            s32 v18 = (s32) (((s64) v16 * v17 + 0x800) >> 12);
            s32 v19 = (s32) (((s64) v15 * v18 + 0x800) >> 12);
            v10->x = (s32) (((s64) v4.x * v19 + 0x800) >> 12);
            v10->x += (s32) (((s64) v3.x * (s32) (((s64) v20 * v18 + 0x800) >> 12) + 0x800) >> 12);
            v10->y = (s32) (((s64) v4.y * v19 + 0x800) >> 12);
            v10->y += (s32) (((s64) v3.y * (s32) (((s64) v20 * v18 + 0x800) >> 12) + 0x800) >> 12);
            v10->z = i * v9 - mUnk_70;
            v10->z = (s32) (((s64) v10->z * (s32) (((s64) v18 * v18 + 0x800) >> 12) + 0x800) >> 12);
            *v11 = *v10;
            v10++;
            v11++;
        }
    }
    mUnk_33c = 0;
    mUnk_33e = 0x1400;
    mUnk_345 = 62;
    func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
    func_ov129_020c3bb0();
    mUnk_38 = UnkStruct_02039208(v6, v6, v6);
    UnkStruct_020c3294 *v21 = 0;
    s32 v22 = 0;
    s32 v23 = 0;
    UnkStruct_02039208 v24(0, 0, 0);
    UnkStruct_02039208 v25(0, 0, 0);
    for (s32 i = 0; i < 5; i++) {
        if (data_ov129_02121bdc[i] == NULL) {
            continue;
        }
        if (data_ov129_02121bdc[i]->IsCrossable() == 0) {
            continue;
        }
        UnkStruct_02039208 v26(*data_ov129_02121bdc[i]->GetPosition());
        UnkStruct_02039208 v27(*data_ov129_02121bdc[i]->GetVelocity());
        func_ov129_020c4ea8_inline(&v26, mUnk_08);
        s32 v28 = func_ov129_020c4ea8_inlineB(&mUnk_28, v26);
        s32 v29 = func_ov129_020c4ea8_inlineB(&mUnk_18, v26);
        s32 v30 = func_ov129_020c4ea8_inlineB(&mUnk_18, v27);
        func_ov129_020c4ea8_inlineB(&mUnk_28, v27);
        if (v30 < 256 && v29 <= v22 && v29 > -0x24000 && v28 > -mUnk_70 && v28 < mUnk_70) {
            v24.x = v26.x;
            v24.y = v26.y;
            v24.z = v26.z;
            v21 = data_ov129_02121bdc[i];
            v25.x = v27.x;
            v25.y = v27.y;
            v25.z = v27.z;
            v22 = v29;
            v23 = v28;
        }
    }
    if (v21 != 0) {
        mUnk_48.x = v24.x;
        mUnk_48.y = v24.y;
        mUnk_48.z = v24.z;
        mUnk_58.x = v25.x;
        mUnk_58.y = v25.y;
        mUnk_58.z = v25.z;
        s32 v31 = FX_Div(func_ov129_020c4ea8_inline2(v23), mUnk_70);
        if (func_ov129_020c4ea8_inline3(func_ov129_020c4ea8_inline2(v23), mUnk_70) < 0x400000) {
            v21->mRibbonContactKind = 2;
            StartSoundWithPitchAndPanFromX(0x140, mUnk_08.x,
                                           (data_ov129_021189b8 * v31 + data_ov129_021189b4 * (4096 - v31)) >> 12);
        } else {
            v21->mRibbonContactKind = 1;
            StartSoundWithPitchAndPanFromX(0x13d, mUnk_08.x,
                                           (data_ov129_021189c0 * v31 + data_ov129_021189a4 * (4096 - v31)) >> 12);
        }
        v21->mCrossDirection.x = mUnk_18.x;
        v21->mCrossDirection.y = mUnk_18.y;
        v21->mCrossDirection.z = mUnk_18.z;
        v21->mCrossOffset = v23;
        v21->mCrossHalfLength = mUnk_70;
        mUnk_344 = 3;
        func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
        func_ov129_020c4520();
        return;
    } else {
        mUnk_338 = 600;
        mUnk_344 = 1;
        func_ov129_020c4764();
    }
}

BOOL UnkStruct_020c3ab0::func_ov129_020c4780() {
    s32 v16;
    s32 v21;
    for (s32 i = 0; i < 5; i++) {
        if (data_ov129_02121bdc[i] != 0 && data_ov129_02121bdc[i]->IsCrossable()) {
            UnkStruct_02039208 v1 = *data_ov129_02121bdc[i]->GetPosition();
            UnkStruct_02039208 v2 = *data_ov129_02121bdc[i]->GetPrevPosition();
            UnkStruct_02039208 v3 = ComputeVectorDifference(&v1, &v2);
            func_ov129_020c4ea8_inline(&v1, mUnk_08);
            func_ov129_020c4ea8_inline(&v2, mUnk_08);
            s32 v15;
            s32 v4 = func_ov129_020c4ea8_inlineB(&mUnk_28, v1);
            s32 v5 = func_ov129_020c4ea8_inlineB(&mUnk_18, v1);
            s32 v6 = func_ov129_020c4ea8_inlineB(&mUnk_28, v2);
            s32 v7 = func_ov129_020c4ea8_inlineB(&mUnk_18, v2);
            func_ov129_020c4ea8_inlineB(&mUnk_18, v3);
            func_ov129_020c4ea8_inlineB(&mUnk_28, v3);
            UnkStruct_020391e8 v8(v6, v7);
            UnkStruct_020391e8 v9(v4, v5);
            UnkStruct_020391e8 v10(-mUnk_70, 0);
            UnkStruct_020391e8 v11(mUnk_70, 0);
            UnkStruct_020391e8 v12 = ComputePairDifference(&v10, &v11.mUnk_04);
            UnkStruct_020391e8 v13 = ComputePairDifference(&v10, &v8.mUnk_04);
            UnkStruct_020391e8 v14 = ComputePairDifference(&v10, &v9.mUnk_04);
            v15 = 0;
            v16 = v12.ComputeCrossProduct(&v13.mUnk_04);
            s32 v17 = v12.ComputeCrossProduct(&v14.mUnk_04);
            if (v16 < -1) {
                v16 = -1;
            } else if (v16 > 1) {
                v16 = 1;
            }
            if (v17 < -1) {
                v17 = -1;
            } else if (v17 > 1) {
                v17 = 1;
            }
            if (v16 * v17 <= 0 && v16 > v17) {
                v12 = ComputePairDifference(&v8, &v9.mUnk_04);
                v13 = ComputePairDifference(&v8, &v10.mUnk_04);
                v14 = ComputePairDifference(&v8, &v11.mUnk_04);
                v21 = v12.ComputeCrossProduct(&v13.mUnk_04);
                v17 = v12.ComputeCrossProduct(&v14.mUnk_04);
                if (v21 < -1) {
                    v21 = -1;
                } else if (v21 > 1) {
                    v21 = 1;
                }
                if (v17 < -1) {
                    v17 = -1;
                } else if (v17 > 1) {
                    v17 = 1;
                }
                if (v21 * v17 <= 0) {
                    v15 = 1;
                }
            }
            if (v15 != 0) {
                mUnk_48.x = v1.x;
                mUnk_48.y = v1.y;
                mUnk_48.z = v1.z;
                mUnk_58.x = v3.x;
                mUnk_58.y = v3.y;
                mUnk_58.z = v3.z;
                s32 v18 = FX_Div(func_ov129_020c4ea8_inline2(v4), mUnk_70);
                if (func_ov129_020c4ea8_inline3(func_ov129_020c4ea8_inline2(v4), mUnk_70) < 0x400000) {
                    data_ov129_02121bdc[i]->mRibbonContactKind = 2;
                    StartSoundWithPitchAndPanFromX(
                        0x140, mUnk_08.x, (data_ov129_021189a8 * v18 + data_ov129_021189ac * (4096 - v18)) >> 12);
                } else {
                    data_ov129_02121bdc[i]->mRibbonContactKind = 1;
                    StartSoundWithPitchAndPanFromX(
                        0x13d, mUnk_08.x, (data_ov129_021189b0 * v18 + data_ov129_021189bc * (4096 - v18)) >> 12);
                }
                UnkStruct_02039208 *q = &data_ov129_02121bdc[i]->mCrossDirection;
                q->x = mUnk_18.x;
                q->y = mUnk_18.y;
                q->z = mUnk_18.z;
                data_ov129_02121bdc[i]->mCrossOffset = v4;
                data_ov129_02121bdc[i]->mCrossHalfLength = mUnk_70;
                mUnk_33c = 0;
                func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
                mUnk_340--;
                if (mUnk_340 == 0) {
                    mUnk_344 = 3;
                    func_ov129_020c4520();
                    return 1;
                }
                mUnk_342++;
                continue;
            } else if (mUnk_334 != 0) {
                UnkStruct_02039208 v19 = ComputeVectorSum(&v1, (Vec3 *) &mUnk_28.ComputeMultiplied(mUnk_70).x);
                UnkStruct_02039208 v20 = ComputeVectorDifference(&v1, (Vec3 *) &mUnk_28.ComputeMultiplied(mUnk_70).x);
                if (v19.y < 0x30000 && v19.y > 0) {
                    if (v19.x > -0x8000 && v19.x < 0) {
                        if (v3.x > 0) {
                            data_ov129_02121bdc[i]->mRibbonContactKind = 3;
                        }
                    }
                } else if (v20.y < 0x30000 && v20.y > 0 && v20.x > 0 && v20.x < 0x8000) {
                    if (v3.x < 0) {
                        data_ov129_02121bdc[i]->mRibbonContactKind = 3;
                    }
                }
            } else {
                UnkStruct_02039208 v19 = ComputeVectorSum(&v1, (Vec3 *) &mUnk_28.ComputeMultiplied(mUnk_70).x);
                UnkStruct_02039208 v20 = ComputeVectorDifference(&v1, (Vec3 *) &mUnk_28.ComputeMultiplied(mUnk_70).x);
                if (v19.y < 0 && v19.y > -0x30000) {
                    if (v19.x > -0x8000 && v19.x < 0) {
                        if (v3.x > 0) {
                            data_ov129_02121bdc[i]->mRibbonContactKind = 3;
                        }
                    }
                } else if (v20.y < 0 && v20.y > -0x30000 && v20.x > 0 && v20.x < 0x8000) {
                    if (v3.x < 0) {
                        data_ov129_02121bdc[i]->mRibbonContactKind = 3;
                    }
                }
            }
        }
    }
    return 0;
}

void UnkStruct_020c3ab0::func_ov129_020c4764() {
    mUnk_00 = &UnkStruct_020c3ab0::func_ov129_020c453c;
}

void UnkStruct_020c3ab0::func_ov129_020c453c() {
    ApproachTargetValue(&mUnk_38.x, 4096, 256);
    ApproachTargetValue(&mUnk_38.y, 4096, 256);
    ApproachTargetValue(&mUnk_38.z, 4096, 256);
    func_ov129_020c4780();
    mUnk_33c = mUnk_33c + mUnk_33e;
    s32 v1 = -data_02080304[(mUnk_33c >> 4) * 2];
    s32 v2 = (s32) (((s64) mUnk_18.x * v1 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) mUnk_18.y * v1 + 0x800) >> 12);
    Vec3 *v4 = mUnk_134;
    Vec3 *v5 = mUnk_74;
    s32 *v6 = mUnk_2b4;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            *v5 = *v4;
            v5->x += (s32) (((s64) *v6 * v2 + 0x800) >> 12);
            v5->y += (s32) (((s64) *v6 * v3 + 0x800) >> 12);
            ApproachTargetValue(v6, 0, 256);
            v4++;
            v5++;
            v6++;
        }
    }
    func_ov129_020c3bb0();
    if (func_0204354c(&mUnk_338, 0, 1)) {
        func_ov129_020c42ac();
    }
}

void UnkStruct_020c3ab0::func_ov129_020c4520() {
    mUnk_00 = &UnkStruct_020c3ab0::func_ov129_020c42c8;
}

void UnkStruct_020c3ab0::func_ov129_020c42c8() {
    ApproachTargetValue(&mUnk_38.x, 4096, 256);
    ApproachTargetValue(&mUnk_38.y, 4096, 256);
    ApproachTargetValue(&mUnk_38.z, 4096, 256);
    if (func_020435a8(&mUnk_345, 1, 1)) {
        if (mUnk_334 != 0) {
            data_ov129_02121bd8--;
        } else {
            data_ov129_02121bcc--;
        }
        mUnk_344 = 0;
    }
    mUnk_33c = mUnk_33c + mUnk_33e;
    s32 v1 = -data_02080304[(mUnk_33c >> 4) * 2];
    s32 v2 = (s32) (((s64) mUnk_18.x * v1 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) mUnk_18.y * v1 + 0x800) >> 12);
    Vec3 *v4 = mUnk_134;
    Vec3 *v5 = mUnk_74;
    s32 *v6 = mUnk_2b4;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            *v5 = *v4;
            v5->x += (s32) (((s64) *v6 * v2 + 0x800) >> 12);
            v5->y += (s32) (((s64) *v6 * v3 + 0x800) >> 12);
            ApproachTargetValue(v6, 0, 256);
            v4++;
            v5++;
            v6++;
        }
    }
    func_ov129_020c3bb0();
}

void UnkStruct_020c3ab0::func_ov129_020c42ac() {
    mUnk_00 = &UnkStruct_020c3ab0::func_ov129_020c4218;
}

const u16 data_ov129_02114ff0[4] = {0x3def, 0x18c, 0x318c, 0};
const u16 data_ov129_02114fe8[4] = {0x7fff, 0x13ff, 0x11f, 0};
const u32 data_ov129_02114ff8[16] = {0,         0x155,     0x2aa,     0x3ff,     0x1550000, 0x1550155,
                                     0x15502aa, 0x15503ff, 0x2aa0000, 0x2aa0155, 0x2aa02aa, 0x2aa03ff,
                                     0x3ff0000, 0x3ff0155, 0x3ff02aa, 0x3ff03ff};
const s32 data_ov129_02115038[16] = {0,      0x6000, 0x6000, 0,      0x6000, 0x9000, 0x9000, 0x6000,
                                     0x6000, 0x9000, 0x9000, 0x6000, 0,      0x6000, 0x6000, 0};

void UnkStruct_020c3ab0::func_ov129_020c4218() {
    if (func_020435a8(&mUnk_345, 1, 2)) {
        if (mUnk_334 != 0) {
            data_ov129_02121bd8--;
        } else {
            data_ov129_02121bcc--;
        }
        mUnk_344 = 0;
        return;
    }
    mUnk_38.x += 128;
    mUnk_38.y += 128;
    mUnk_38.z += 128;
    func_ov129_020c3bb0();
}

void UnkStruct_020c3ab0::func_ov129_020c41e4() {
    (this->*mUnk_00)();
}

void UnkStruct_020c3ab0::func_ov129_020c3d84() {
    MtxFx43 v2;
    MtxFx43 v1;
    func_02044814(&data_0208b6e8, mUnk_08.x, mUnk_08.y, mUnk_08.z);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v1);
    func_020449f8(&data_0208b6e8, mUnk_38.x, mUnk_38.y, mUnk_38.z);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v2);
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&v1);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&v2);
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_TEXIMAGE_PARAM = 0x8da70000 | data_ov129_02121bd0 >> 3;
    reg_G3_TEXPLTT_BASE = data_ov129_02121bd4 >> 4;
    reg_G3_POLYGON_ATTR = (mUnk_345 >> 1 & 255) << 16 | ((mUnk_33a + 1) << 24 | 130);
    reg_G3_DIF_AMB = data_ov129_02114fe8[mUnk_342] | data_ov129_02114ff0[mUnk_342] << 16;
    reg_G3_SPE_EMI = 0x8000;
    for (s32 i = 0; i < 3; i++) {
        Vec3 *vCur = &mUnk_74[i * 4];
        Vec3 *vNext = &mUnk_74[(i + 1) * 4];
        u32 *nCur = &mUnk_2f4[i * 4];
        u32 *nNext = &mUnk_2f4[(i + 1) * 4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 j = 0; j < 4; j++) {
            reg_G3_TEXCOORD = data_ov129_02114ff8[i * 4 + j];
            reg_G3_NORMAL = -*nCur & 0x3fffffff;
            nCur++;
            func_ov129_020c3d84_inline(vCur->x >> 8, vCur->y >> 8, vCur->z >> 8);
            vCur++;
            reg_G3_TEXCOORD = data_ov129_02114ff8[(i + 1) * 4 + j];
            reg_G3_NORMAL = -*nNext & 0x3fffffff;
            nNext++;
            func_ov129_020c3d84_inline(vNext->x >> 8, vNext->y >> 8, vNext->z >> 8);
            vNext++;
        }
        reg_G3_END_VTXS = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        Vec3 *vCur = &mUnk_74[i * 4];
        Vec3 *vNext = &mUnk_74[(i + 1) * 4];
        u32 *nCur = &mUnk_2f4[i * 4];
        u32 *nNext = &mUnk_2f4[(i + 1) * 4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 j = 0; j < 4; j++) {
            reg_G3_TEXCOORD = data_ov129_02114ff8[(i + 1) * 4 + j];
            reg_G3_NORMAL = *nNext;
            nNext++;
            func_ov129_020c3d84_inline(vNext->x >> 8, vNext->y >> 8, vNext->z >> 8);
            vNext++;
            reg_G3_TEXCOORD = data_ov129_02114ff8[i * 4 + j];
            reg_G3_NORMAL = *nCur;
            nCur++;
            func_ov129_020c3d84_inline(vCur->x >> 8, vCur->y >> 8, vCur->z >> 8);
            vCur++;
        }
        reg_G3_END_VTXS = 0;
    }
}

void UnkStruct_020c3ab0::func_ov129_020c3bb0() {
    Vec3 *vPos = mUnk_74;
    Vec3 *vNrm = mUnk_1f4;
    u32 *packed = mUnk_2f4;
    for (s32 row = 0; row < 4; row++) {
        for (s32 col = 0; col < 4; col++) {
            Vec3 dCol = {0, 0, 0};
            Vec3 dRow = {0, 0, 0};
            if (col == 0) {
                VEC_Subtract(vPos, vPos + 1, &dCol);
            } else if (col == 3) {
                VEC_Subtract(vPos - 1, vPos, &dCol);
            } else {
                VEC_Subtract(vPos - 1, vPos + 1, &dCol);
            }
            if (row == 0) {
                VEC_Subtract(vPos, vPos + 4, &dRow);
            } else if (row == 3) {
                VEC_Subtract(vPos - 4, vPos, &dRow);
            } else {
                VEC_Subtract(vPos - 4, vPos + 4, &dRow);
            }
            VEC_CrossProduct(&dCol, &dRow, vNrm);
            VEC_Normalize(vNrm, vNrm);
            vNrm->x = (s32) (((s64) vNrm->x * 4088 + 0x800) >> 12);
            vNrm->y = (s32) (((s64) vNrm->y * 4088 + 0x800) >> 12);
            vNrm->z = (s32) (((s64) vNrm->z * 4088 + 0x800) >> 12);
            *packed = ((vNrm->x >> 3) & 0x3ff) | (((vNrm->y >> 3) & 0x3ff) << 10) | (((vNrm->z >> 3) & 0x3ff) << 20);
            vPos++;
            vNrm++;
            packed++;
        }
    }
}

void UnkStruct_020c3ab0::func_ov129_020c3ab0(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    s64 v1 = -VEC_DotProduct(b, &mUnk_18);
    s32 *v8 = mUnk_2b4;
    Vec3 *v7 = mUnk_134;
    const s32 *v6 = data_ov129_02115038;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            Vec3 v2;
            VEC_Subtract(v7, a, &v2);
            s32 v3 = mUnk_70;
            s32 v4 = FX_Div(v3, v3 + VEC_Mag(&v2));
            s32 v5 = (s32) (((s64) v1 * *v6 + 0x800) >> 12);
            *v8 = (s32) (((s64) v5 * v4 + 0x800) >> 12);
            v7++;
            v6++;
            v8++;
        }
    }
}
