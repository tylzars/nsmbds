#include "ov128/code_020c39d8_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov128_020c39d8_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, (Vec3 *) &b, a);
}

static inline s32 func_ov128_020c39d8_inlineB(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, (Vec3 *) &b);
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
    mUnk_08 = func_02045b24(
        &func_02045bdc(&d, (Vec3 *) &e.x), 2048);
    mUnk_28 = func_02045b90(&e, (Vec3 *) &d.x);
    func_02045908(&mUnk_28);
    mUnk_18 = func_020459ac(
        &mUnk_28, (Vec3 *) &UnkStruct_02039208(0, 0, 4096).x);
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
    func_02045abc((UnkStruct_02039208 *) &mUnk_58, 2048);
    func_ov128_020c39d8_inline(&d, mUnk_08);
    func_ov128_020c39d8_inline(&e, mUnk_08);
    s32 k = func_020459fc((UnkStruct_02039208 *) &d, (Vec3 *) &e.x);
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
