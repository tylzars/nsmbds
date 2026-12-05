#include "ov128/code_020c39d8_ov128.h"
#include "ov128/code_020c3350_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "ov128/code_020c0db8_ov128.h"
#include "ov128/code_020bff00_ov128.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"

s32 data_ov128_020fe70c = 280;
s32 data_ov128_020fe6f0 = 280;
s32 data_ov128_020fe6f4 = -310;
s32 data_ov128_020fe6f8 = -310;
s32 data_ov128_020fe6fc = 280;

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov128_020c39d8_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov128_020c39d8_inlineB(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline s32 func_ov128_020c39d8_inline2(s32 a) {
    return a < 0 ? -a : a;
}

static inline s32 func_ov128_020c39d8_inline3(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void UnkStruct_020c2740::func_ov128_020c39d8(s16 *b, s16 *c) {
    mUnk_68.mUnk_00 = b[0];
    mUnk_68.mUnk_02 = b[1];
    mUnk_6c.mUnk_00 = c[0];
    mUnk_6c.mUnk_02 = c[1];
    b[0] = b[0] - 128;
    b[1] = -b[1];
    c[0] = c[0] - 128;
    c[1] = -c[1];
    if (((const s16 *) b)[0] > ((const s16 *) c)[0]) {
        Unk02044280 a;
        a.mUnk_00 = b[0];
        a.mUnk_02 = b[1];
        b[0] = c[0];
        b[1] = c[1];
        c[0] = a.mUnk_00;
        c[1] = a.mUnk_02;
    }
    UnkStruct_02039208 d(b[0] << 12, b[1] << 12, 0);
    UnkStruct_02039208 e(c[0] << 12, c[1] << 12, 0);
    mUnk_08 = (func_02045bdc(&d, &e)).func_02045b24(2048);
    mUnk_28 = func_02045b90(&e, &d);
    mUnk_28.func_02045908();
    mUnk_18 = mUnk_28.func_020459ac((Vec3 *) &UnkStruct_02039208(0, 0, 4096).x);
    if (mUnk_18.y < 0) {
        mUnk_18.x = -mUnk_18.x;
        mUnk_18.y = -mUnk_18.y;
    }
    mUnk_48.x = 0;
    mUnk_48.y = 0;
    mUnk_48.z = 0;
    mUnk_58.x = -mUnk_18.x;
    mUnk_58.y = -mUnk_18.y;
    mUnk_58.z = -mUnk_18.z;
    ((UnkStruct_02039208 *) &mUnk_58)->func_02045abc(2048);
    func_ov128_020c39d8_inline(&d, mUnk_08);
    func_ov128_020c39d8_inline(&e, mUnk_08);
    s32 k = ((UnkStruct_02039208 *) &d)->func_020459fc(&e);
    mUnk_70 = k >> 1;
    s32 l = k / 3;
    Vec3 *o = mUnk_74;
    Vec3 *p = mUnk_134;
    for (s32 q = 0; q < 4; q++) {
        s32 n = q * 256 - 384;
        for (s32 t = 0; t < 4; t++) {
            s32 s = t * 0x555;
            s32 r = t * 256 - 384;
            s32 complement = 4096 - s;
            s32 u = 4096 - (384 - func_ov128_020c39d8_inline2(r));
            s32 v = 4096 - (384 - func_ov128_020c39d8_inline2(n));
            s32 w = func_ov128_020c39d8_inline3(u, v);
            s32 x = (s32) (((s64) s * w + 0x800) >> 12);
            o->x = (s32) (((s64) e.x * x + 0x800) >> 12);
            o->x += (s32) (((s64) d.x * (s32) (((s64) complement * w + 0x800) >> 12) + 0x800) >> 12);
            o->y = (s32) (((s64) e.y * x + 0x800) >> 12);
            o->y += (s32) (((s64) d.y * (s32) (((s64) complement * w + 0x800) >> 12) + 0x800) >> 12);
            o->z = q * l - mUnk_70;
            o->z = (s32) (((s64) o->z * (s32) (((s64) w * w + 0x800) >> 12) + 0x800) >> 12);
            *p = *o;
            o++;
            p++;
        }
    }
    mUnk_338 = 0;
    mUnk_33a = 5120;
    mUnk_341 = 31;
    func_ov128_020c2740((UnkStruct_020c2740D *) &mUnk_48, (UnkStruct_020c2740D *) &mUnk_58);
    func_ov128_020c2840();
    UnkStruct_020c2008 *y = NULL;
    mUnk_38 = UnkStruct_02039208(4096, 4096, 4096);
    s32 a2 = 0;
    s32 z = 0;
    UnkStruct_02039208 b2(0, 0, 0);
    UnkStruct_02039208 c2(0, 0, 0);
    for (s32 d2 = 0; d2 < 5; d2++) {
        if (data_ov128_02104de8[d2] == NULL) {
            continue;
        }
        if (data_ov128_02104de8[d2]->func_v3() == 0) {
            continue;
        }
        UnkStruct_02039208 e2(*data_ov128_02104de8[d2]->func_v0());
        UnkStruct_02039208 f2(*data_ov128_02104de8[d2]->func_v2());
        func_ov128_020c39d8_inline(&e2, mUnk_08);
        s32 g2 = func_ov128_020c39d8_inlineB(&mUnk_28, e2);
        s32 h2 = func_ov128_020c39d8_inlineB(&mUnk_18, e2);
        s32 i2 = func_ov128_020c39d8_inlineB(&mUnk_18, f2);
        func_ov128_020c39d8_inlineB(&mUnk_28, f2);
        if (i2 < 256 && h2 <= a2 && h2 > -147456 && g2 > -mUnk_70 && g2 < mUnk_70) {
            b2.x = e2.x;
            b2.y = e2.y;
            b2.z = e2.z;
            y = data_ov128_02104de8[d2];
            c2.x = f2.x;
            c2.y = f2.y;
            c2.z = f2.z;
            a2 = h2;
            z = g2;
        }
    }
    if (y != NULL) {
        mUnk_48.x = b2.x;
        mUnk_48.y = b2.y;
        mUnk_48.z = b2.z;
        mUnk_58.x = c2.x;
        mUnk_58.y = c2.y;
        mUnk_58.z = c2.z;
        s32 j2 = func_01ffc9c0(func_ov128_020c39d8_inline2(z), mUnk_70);
        if (func_ov128_020c39d8_inline3(func_ov128_020c39d8_inline2(z), mUnk_70) < 0x400000) {
            s32 l2 = (data_ov128_020fe708 * j2 + data_ov128_020fe6f0 * (4096 - j2)) >> 12;
            y->mUnk_1c = 2;
            func_ov130_021231c8(320, 6, 0, l2, func_ov130_02123200(mUnk_08.x + 0x80000));
        } else {
            s32 l2 = (data_ov128_020fe6f4 * j2 + data_ov128_020fe700 * (4096 - j2)) >> 12;
            y->mUnk_1c = 1;
            func_ov130_021231c8(317, 6, 0, l2, func_ov130_02123200(mUnk_08.x + 0x80000));
        }
        y->mUnk_04.x = mUnk_18.x;
        y->mUnk_04.y = mUnk_18.y;
        y->mUnk_04.z = mUnk_18.z;
        y->mUnk_14 = z;
        y->mUnk_18 = mUnk_70;
        mUnk_340 = 3;
        func_ov128_020c2740((UnkStruct_020c2740D *) &mUnk_48, (UnkStruct_020c2740D *) &mUnk_58);
        func_ov128_020c3118();
        return;
    } else {
        mUnk_334 = 600;
        mUnk_340 = 1;
        func_ov128_020c3334();
    }
}

static inline void func_ov128_020c3350_inline(UnkStruct_02039208 *a, Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov128_020c3350_inlineB(UnkStruct_02039208 *a, Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline s32 func_ov128_020c3350_inline2(s32 a) {
    return a < 0 ? -a : a;
}

static inline s32 func_ov128_020c3350_inline3(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

BOOL UnkStruct_020c2740::func_ov128_020c3350() {
    s32 z;
    s32 z2;
    for (s32 j = 0; j < 5; j++) {
        if (data_ov128_02104de8[j] == NULL) {
            continue;
        }
        if (data_ov128_02104de8[j]->func_v3() == 0) {
            continue;
        }
        UnkStruct_02039208 k(*data_ov128_02104de8[j]->func_v0());
        UnkStruct_02039208 l(*data_ov128_02104de8[j]->func_v1());
        UnkStruct_02039208 m = func_02045b90(&k, &l);
        func_ov128_020c3350_inline(&k, mUnk_08);
        func_ov128_020c3350_inline(&l, mUnk_08);
        s32 u = func_ov128_020c3350_inlineB(&mUnk_28, k);
        s32 v = func_ov128_020c3350_inlineB(&mUnk_18, k);
        s32 w = func_ov128_020c3350_inlineB(&mUnk_28, l);
        s32 x = func_ov128_020c3350_inlineB(&mUnk_18, l);
        func_ov128_020c3350_inlineB(&mUnk_18, m);
        func_ov128_020c3350_inlineB(&mUnk_28, m);
        UnkStruct_020391e8 n(w, x);
        UnkStruct_020391e8 o(u, v);
        UnkStruct_020391e8 p(-mUnk_70, 0);
        UnkStruct_020391e8 q(mUnk_70, 0);
        UnkStruct_020391e8 r = func_02045fb8(&p, &q.mUnk_04);
        UnkStruct_020391e8 s = func_02045fb8(&p, &n.mUnk_04);
        UnkStruct_020391e8 t = func_02045fb8(&p, &o.mUnk_04);
        s32 y = 0;
        z = r.func_02045d74(&s.mUnk_04);
        s32 a2 = r.func_02045d74(&t.mUnk_04);
        if (z < -1) {
            z = -1;
        } else if (z > 1) {
            z = 1;
        }
        if (a2 < -1) {
            a2 = -1;
        } else if (a2 > 1) {
            a2 = 1;
        }
        if (z * a2 <= 0 && z > a2) {
            r = func_02045fb8(&n, &o.mUnk_04);
            s = func_02045fb8(&n, &p.mUnk_04);
            t = func_02045fb8(&n, &q.mUnk_04);
            z2 = r.func_02045d74(&s.mUnk_04);
            a2 = r.func_02045d74(&t.mUnk_04);
            if (z2 < -1) {
                z2 = -1;
            } else if (z2 > 1) {
                z2 = 1;
            }
            if (a2 < -1) {
                a2 = -1;
            } else if (a2 > 1) {
                a2 = 1;
            }
            if (z2 * a2 <= 0) {
                y = 1;
            }
        }
        if (y != 0) {
            mUnk_48.x = k.x;
            mUnk_48.y = k.y;
            mUnk_48.z = k.z;
            mUnk_58.x = m.x;
            mUnk_58.y = m.y;
            mUnk_58.z = m.z;
            s32 c2 = func_01ffc9c0(func_ov128_020c3350_inline2(u), mUnk_70);
            if (func_ov128_020c3350_inline3(func_ov128_020c3350_inline2(u), mUnk_70) < 0x400000) {
                s32 f2 = (data_ov128_020fe6f8 * c2 + data_ov128_020fe6fc * (4096 - c2)) >> 12;
                data_ov128_02104de8[j]->mUnk_1c = 2;
                func_ov130_021231c8(320, 6, 0, f2, func_ov130_02123200(mUnk_08.x + 0x80000));
            } else {
                s32 f2 = (data_ov128_020fe704 * c2 + data_ov128_020fe70c * (4096 - c2)) >> 12;
                data_ov128_02104de8[j]->mUnk_1c = 1;
                func_ov130_021231c8(317, 6, 0, f2, func_ov130_02123200(mUnk_08.x + 0x80000));
            }
            data_ov128_02104de8[j]->mUnk_04 = mUnk_18;
            data_ov128_02104de8[j]->mUnk_14 = u;
            data_ov128_02104de8[j]->mUnk_18 = mUnk_70;
            mUnk_338 = 0;
            func_ov128_020c2740((UnkStruct_020c2740D *) &mUnk_48, (UnkStruct_020c2740D *) &mUnk_58);
            if (--mUnk_33c == 0) {
                mUnk_340 = 3;
                func_ov128_020c3118();
                return TRUE;
            }
            mUnk_33e++;
            continue;
        } else {
            UnkStruct_02039208 b3 = func_02045bdc(&k, (Vec3 *) &mUnk_28.func_02045b24(mUnk_70).x);
            UnkStruct_02039208 c3 = func_02045b90(&k, (Vec3 *) &mUnk_28.func_02045b24(mUnk_70).x);
            if (b3.y < 0 && b3.y > -0x30000) {
                if (b3.x > -0x8000 && b3.x < 0) {
                    if (m.x > 0) {
                        data_ov128_02104de8[j]->mUnk_1c = 3;
                    }
                }
            } else if (c3.y < 0 && c3.y > -0x30000 && c3.x > 0 && c3.x < 0x8000) {
                if (m.x < 0) {
                    data_ov128_02104de8[j]->mUnk_1c = 3;
                }
            }
        }
    }
    return FALSE;
}

void UnkStruct_020c2740::func_ov128_020c3334() {
    mUnk_00 = &UnkStruct_020c2740::func_ov128_020c3134;
}

void UnkStruct_020c2740::func_ov128_020c3134() {
    func_ov128_020c3350();
    mUnk_338 = mUnk_338 + mUnk_33a;
    s32 a = data_02080304[(mUnk_338 >> 4) * 2];
    s32 b = (s32) (((s64) mUnk_18.x * -a + 0x800) >> 12);
    s32 c = (s32) (((s64) mUnk_18.y * -a + 0x800) >> 12);
    Vec3 *e = mUnk_134;
    Vec3 *d = mUnk_74;
    s32 *f = mUnk_2b4;
    for (s32 g = 0; g < 4; g++) {
        for (s32 h = 0; h < 4; h++) {
            *d = *e;
            d->x += (s32) (((s64) *f * b + 0x800) >> 12);
            d->y += (s32) (((s64) *f * c + 0x800) >> 12);
            func_02043464(f, 0, 256);
            e++;
            d++;
            f++;
        }
    }
    func_ov128_020c2840();
    if (mUnk_336 == 3) {
        return;
    }
    if (func_0204354c(&mUnk_334, 0, 1) == 0) {
        return;
    }
    func_ov128_020c2f00();
}

void UnkStruct_020c2740::func_ov128_020c3118() {
    mUnk_00 = &UnkStruct_020c2740::func_ov128_020c2f1c;
}

void UnkStruct_020c2740::func_ov128_020c2f1c() {
    if (data_0208b668 & 1) {
        if (func_020435a8(&mUnk_341, 0, 1) != 0) {
            mUnk_340 = 0;
        }
    }
    mUnk_338 = mUnk_338 + mUnk_33a;
    s32 a = data_02080304[(mUnk_338 >> 4) * 2];
    s32 b = (s32) (((s64) mUnk_18.x * -a + 0x800) >> 12);
    s32 c = (s32) (((s64) mUnk_18.y * -a + 0x800) >> 12);
    Vec3 *e = mUnk_134;
    Vec3 *d = mUnk_74;
    s32 *f = mUnk_2b4;
    for (s32 g = 0; g < 4; g++) {
        for (s32 h = 0; h < 4; h++) {
            *d = *e;
            d->x += (s32) (((s64) *f * b + 0x800) >> 12);
            d->y += (s32) (((s64) *f * c + 0x800) >> 12);
            func_02043464(f, 0, 256);
            e++;
            d++;
            f++;
        }
    }
    func_ov128_020c2840();
}

s32 data_ov128_020fe708 = -310;
s32 data_ov128_020fe704 = -310;
s32 data_ov128_020fe700 = 280;

void UnkStruct_020c2740::func_ov128_020c2f00() {
    mUnk_00 = &UnkStruct_020c2740::func_ov128_020c2ea0;
}

void UnkStruct_020c2740::func_ov128_020c2ea0() {
    if (func_020435a8(&mUnk_341, 0, 1) != 0) {
        mUnk_340 = 0;
        return;
    }
    mUnk_38.x += 128;
    mUnk_38.y += 128;
    mUnk_38.z += 128;
    func_ov128_020c2840();
}

void UnkStruct_020c2740::func_ov128_020c2e6c() {
    (this->*mUnk_00)();
}

static inline void func_ov128_020c2a14_inline(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

void UnkStruct_020c2740::func_ov128_020c2a14() {
    MtxFx43 b;
    MtxFx43 a;
    func_02044814(&data_0208b6e8, mUnk_08.x, mUnk_08.y, mUnk_08.z);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &a);
    func_020449f8(&data_0208b6e8, mUnk_38.x, mUnk_38.y, mUnk_38.z);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &b);
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&a);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&b);
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_TEXIMAGE_PARAM = 0x8da70000 | ((u32) data_ov128_02104dd4 >> 3);
    reg_G3_TEXPLTT_BASE = (u32) data_ov128_02104dd8 >> 4;
    reg_G3_POLYGON_ATTR = (mUnk_341 << 16) | (((mUnk_336 + 1) << 24) | 130);
    reg_G3_DIF_AMB = data_ov128_020fb34c[mUnk_33e] | (data_ov128_020fb354[mUnk_33e] << 16);
    reg_G3_SPE_EMI = 0x8000;
    for (s32 c = 0; c < 3; c++) {
        Vec3 *f = &mUnk_74[c * 4];
        Vec3 *g = &mUnk_74[(c + 1) * 4];
        u32 *h = &mUnk_2f4[c * 4];
        u32 *k = &mUnk_2f4[(c + 1) * 4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 l = 0; l < 4; l++) {
            reg_G3_TEXCOORD = data_ov128_020fb35c[c * 4 + l];
            reg_G3_NORMAL = -*h & 0x3fffffff;
            h++;
            func_ov128_020c2a14_inline(f->x >> 8, f->y >> 8, f->z >> 8);
            f++;
            reg_G3_TEXCOORD = data_ov128_020fb35c[(c + 1) * 4 + l];
            reg_G3_NORMAL = -*k & 0x3fffffff;
            k++;
            func_ov128_020c2a14_inline(g->x >> 8, g->y >> 8, g->z >> 8);
            g++;
        }
        reg_G3_END_VTXS = 0;
    }
    for (s32 c = 0; c < 3; c++) {
        Vec3 *f = &mUnk_74[c * 4];
        Vec3 *g = &mUnk_74[(c + 1) * 4];
        u32 *h = &mUnk_2f4[c * 4];
        u32 *k = &mUnk_2f4[(c + 1) * 4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 l = 0; l < 4; l++) {
            reg_G3_TEXCOORD = data_ov128_020fb35c[(c + 1) * 4 + l];
            reg_G3_NORMAL = *k;
            k++;
            func_ov128_020c2a14_inline(g->x >> 8, g->y >> 8, g->z >> 8);
            g++;
            reg_G3_TEXCOORD = data_ov128_020fb35c[c * 4 + l];
            reg_G3_NORMAL = *h;
            h++;
            func_ov128_020c2a14_inline(f->x >> 8, f->y >> 8, f->z >> 8);
            f++;
        }
        reg_G3_END_VTXS = 0;
    }
}

void UnkStruct_020c2740::func_ov128_020c2840() {
    Vec3 *a = mUnk_74;
    Vec3 *b = mUnk_1f4;
    u32 *c = mUnk_2f4;
    for (s32 d = 0; d < 4; d++) {
        for (s32 e = 0; e < 4; e++) {
            Vec3 f = {0, 0, 0};
            Vec3 g = {0, 0, 0};
            if (e == 0) {
                VEC_Subtract(a, a + 1, &f);
            } else if (e == 3) {
                VEC_Subtract(a - 1, a, &f);
            } else {
                VEC_Subtract(a - 1, a + 1, &f);
            }
            if (d == 0) {
                VEC_Subtract(a, a + 4, &g);
            } else if (d == 3) {
                VEC_Subtract(a - 4, a, &g);
            } else {
                VEC_Subtract(a - 4, a + 4, &g);
            }
            VEC_CrossProduct(&f, &g, b);
            VEC_Normalize(b, b);
            b->x = (s32) (((s64) b->x * 4088 + 0x800) >> 12);
            b->y = (s32) (((s64) b->y * 4088 + 0x800) >> 12);
            b->z = (s32) (((s64) b->z * 4088 + 0x800) >> 12);
            *c = ((b->x >> 3) & 0x3ff) | (((b->y >> 3) & 0x3ff) << 10) | (((b->z >> 3) & 0x3ff) << 20);
            a++;
            b++;
            c++;
        }
    }
}

void UnkStruct_020c2740::func_ov128_020c2740(UnkStruct_020c2740D *a, UnkStruct_020c2740D *b) {
    s32 l;
    s64 c = -VEC_DotProduct(b, &mUnk_18);
    s32 *e = mUnk_2b4;
    Vec3 *d = mUnk_134;
    const s32 *k = data_ov128_020fb39c;
    for (l = 0; l < 4; l++) {
        for (s32 m = 0; m < 4; m++) {
            Vec3 f;
            VEC_Subtract(d, a, &f);
            s32 g = mUnk_70;
            s32 h = func_01ffc9c0(g, g + VEC_Mag(&f));
            s32 i = (s32) ((c * *k + 0x800) >> 12);
            *e = (s32) (((s64) i * h + 0x800) >> 12);
            d++;
            k++;
            e++;
        }
    }
}

const u16 data_ov128_020fb34c[4] = {0x7fff, 0x13ff, 0x11f, 0};
const u16 data_ov128_020fb354[4] = {0x3def, 0x18c, 0x318c, 0};
const s16 data_ov128_020fb344[2] = {232, 0};
const s16 data_ov128_020fb348[2] = {24, 0};
const s32 data_ov128_020fb35c[16] = {0,         341,       682,       1023,      0x1550000, 0x1550155,
                                     0x15502aa, 0x15503ff, 0x2aa0000, 0x2aa0155, 0x2aa02aa, 0x2aa03ff,
                                     0x3ff0000, 0x3ff0155, 0x3ff02aa, 0x3ff03ff};
const s16 data_ov128_020fb340[2] = {176, 0};
const s32 data_ov128_020fb39c[16] = {0,      0x6000, 0x6000, 0,      0x6000, 0x9000, 0x9000, 0x6000,
                                     0x6000, 0x9000, 0x9000, 0x6000, 0,      0x6000, 0x6000, 0};
