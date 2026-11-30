#include "ov128/code_020c39d8_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov128_020c39d8_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, (Vec3 *) &b, a);
}

static inline s32 func_ov128_020c39d8_inlineB(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, (Vec3 *) &b);
}

// non-matching: size, frame: sub sp, sp, #244 at entry, not #268; ldrsh r0, [r2] before ldrsh r4, [r1] at +0x5c, not
// ldrsh r3, [r1] before ldrsh r0, [r2]; str r6, [sp, #52] at +0xa0, not [sp, #56], the stores through +0xd4 4 bytes
// lower; size 0x894 vs 0x8c0
void UnkStruct_020c2740::func_ov128_020c39d8(s16 *b, s16 *c) {
    mUnk_68.mUnk_0 = b[0];
    mUnk_68.mUnk_2 = b[1];
    mUnk_6c.mUnk_0 = c[0];
    mUnk_6c.mUnk_2 = c[1];
    b[0] = b[0] - 128;
    b[1] = -b[1];
    c[0] = c[0] - 128;
    c[1] = -c[1];
    if (b[0] > c[0]) {
        s16 d = b[0];
        s16 e = b[1];
        b[0] = c[0];
        b[1] = c[1];
        c[0] = d;
        c[1] = e;
    }
    UnkStruct_02039208 d(b[0] << 12, b[1] << 12, 0);
    UnkStruct_02039208 e(c[0] << 12, c[1] << 12, 0);
    mUnk_08 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
        &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&d, (Vec3 *) &e.x), 2048);
    mUnk_28 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&e, (Vec3 *) &d.x);
    ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_28);
    mUnk_18 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_020459ac)(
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
    func_02045abc((Unk02039208 *) &mUnk_58, 2048);
    VEC_Subtract((Vec3 *) &d.x, (Vec3 *) &mUnk_08.x, (Vec3 *) &d.x);
    VEC_Subtract((Vec3 *) &e.x, (Vec3 *) &mUnk_08.x, (Vec3 *) &e.x);
    s32 k = func_020459fc((Unk02039208 *) &d, (Vec3 *) &e.x);
    mUnk_70 = k >> 1;
    s32 l = k / 3;
    s32 m = 0;
    s32 n = -384;
    Vec3 *o = mUnk_74;
    Vec3 *p = mUnk_134;
    for (s32 q = 0; q < 4; q++) {
        s32 r = -384;
        s32 s = 0;
        for (s32 t = 0; t < 4; t++) {
            s32 u = r < 0 ? -r : r;
            s32 v = n < 0 ? -n : n;
            s32 w = (s32) (((s64) (4096 - (384 - u)) * (4096 - (384 - v)) + 0x800) >> 12);
            s32 x = (s32) (((s64) s * w + 0x800) >> 12);
            o->x = (s32) (((s64) e.x * x + 0x800) >> 12);
            o->x += (s32) (((s64) d.x * (s32) (((s64) (4096 - s) * w + 0x800) >> 12) + 0x800) >> 12);
            o->y = (s32) (((s64) e.y * x + 0x800) >> 12);
            o->y += (s32) (((s64) d.y * (s32) (((s64) (4096 - s) * w + 0x800) >> 12) + 0x800) >> 12);
            o->z = m - mUnk_70;
            o->z = (s32) (((s64) o->z * (s32) (((s64) w * w + 0x800) >> 12) + 0x800) >> 12);
            *p = *o;
            r += 256;
            s += 0x555;
            o++;
            p++;
        }
        m += l;
        n += 256;
    }
    mUnk_338 = 0;
    mUnk_33a = 5120;
    mUnk_341 = 31;
    func_ov128_020c2740((UnkStruct_020c2740D *) &mUnk_48, (UnkStruct_020c2740D *) &mUnk_58);
    func_ov128_020c2840();
    UnkStruct_020c2008 *y = NULL;
    mUnk_38.x = 4096;
    mUnk_38.y = 4096;
    mUnk_38.z = 4096;
    s32 z = 0;
    s32 a2 = 0;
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
        s32 j2 = func_01ffc9c0(z < 0 ? -z : z, mUnk_70);
        s32 k2 = (s32) (((s64) (z < 0 ? -z : z) * mUnk_70 + 0x800) >> 12);
        if (k2 < 0x400000) {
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
    } else {
        mUnk_334 = 600;
        mUnk_340 = 1;
        func_ov128_020c3334();
    }
}
