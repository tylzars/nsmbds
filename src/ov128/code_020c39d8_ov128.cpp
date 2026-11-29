#include "ov128/code_020c39d8_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov128_020c39d8_inline(UnkStruct_02039208 *a, const Unk02039208A &b) {
    VEC_Subtract((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b, (Vec3 *) (Unk02039208A *) a);
}

static inline s32 func_ov128_020c39d8_inlineB(UnkStruct_02039208 *a, const Unk02039208A &b) {
    return VEC_DotProduct((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b);
}

// non-matching: size, frame: sub sp, sp, #244 at entry, not #268; ldrsh r0, [r2] before ldrsh r4, [r1] at +0x5c, not
// ldrsh r3, [r1] before ldrsh r0, [r2]; str r6, [sp, #52] at +0xa0, not [sp, #56], the stores through +0xd4 4 bytes
// lower; size 0x894 vs 0x8c0
void func_ov128_020c39d8(UnkStruct_020c2740 *a, s16 *b, s16 *c) {
    a->mUnk_68.mUnk_0 = b[0];
    a->mUnk_68.mUnk_2 = b[1];
    a->mUnk_6c.mUnk_0 = c[0];
    a->mUnk_6c.mUnk_2 = c[1];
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
    a->mUnk_08 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
        &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&d, (Vec3 *) &e.mUnk_04), 2048);
    a->mUnk_28 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&e, (Vec3 *) &d.mUnk_04);
    ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&a->mUnk_28);
    a->mUnk_18 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_020459ac)(
        &a->mUnk_28, (Vec3 *) &UnkStruct_02039208(0, 0, 4096).mUnk_04);
    if (a->mUnk_18.mUnk_08 < 0) {
        a->mUnk_18.mUnk_04 = -a->mUnk_18.mUnk_04;
        a->mUnk_18.mUnk_08 = -a->mUnk_18.mUnk_08;
    }
    a->mUnk_48.mUnk_04 = 0;
    a->mUnk_48.mUnk_08 = 0;
    a->mUnk_48.mUnk_0c = 0;
    a->mUnk_58.mUnk_04 = -a->mUnk_18.mUnk_04;
    a->mUnk_58.mUnk_08 = -a->mUnk_18.mUnk_08;
    a->mUnk_58.mUnk_0c = -a->mUnk_18.mUnk_0c;
    func_02045abc((Unk02039208 *) &a->mUnk_58, 2048);
    VEC_Subtract((Vec3 *) &d.mUnk_04, (Vec3 *) &a->mUnk_08.mUnk_04, (Vec3 *) &d.mUnk_04);
    VEC_Subtract((Vec3 *) &e.mUnk_04, (Vec3 *) &a->mUnk_08.mUnk_04, (Vec3 *) &e.mUnk_04);
    s32 k = func_020459fc((Unk02039208 *) &d, (Vec3 *) &e.mUnk_04);
    a->mUnk_70 = k >> 1;
    s32 l = k / 3;
    s32 m = 0;
    s32 n = -384;
    Vec3 *o = a->mUnk_74;
    Vec3 *p = a->mUnk_134;
    for (s32 q = 0; q < 4; q++) {
        s32 r = -384;
        s32 s = 0;
        for (s32 t = 0; t < 4; t++) {
            s32 u = r < 0 ? -r : r;
            s32 v = n < 0 ? -n : n;
            s32 w = (s32) (((s64) (4096 - (384 - u)) * (4096 - (384 - v)) + 0x800) >> 12);
            s32 x = (s32) (((s64) s * w + 0x800) >> 12);
            o->x = (s32) (((s64) e.mUnk_04 * x + 0x800) >> 12);
            o->x += (s32) (((s64) d.mUnk_04 * (s32) (((s64) (4096 - s) * w + 0x800) >> 12) + 0x800) >> 12);
            o->y = (s32) (((s64) e.mUnk_08 * x + 0x800) >> 12);
            o->y += (s32) (((s64) d.mUnk_08 * (s32) (((s64) (4096 - s) * w + 0x800) >> 12) + 0x800) >> 12);
            o->z = m - a->mUnk_70;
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
    a->mUnk_338 = 0;
    a->mUnk_33a = 5120;
    a->mUnk_341 = 31;
    a->func_ov128_020c2740((UnkStruct_020c2740D *) &a->mUnk_48, (UnkStruct_020c2740D *) &a->mUnk_58);
    a->func_ov128_020c2840();
    UnkStruct_020c2008 *y = NULL;
    a->mUnk_38.mUnk_04 = 4096;
    a->mUnk_38.mUnk_08 = 4096;
    a->mUnk_38.mUnk_0c = 4096;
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
        func_ov128_020c39d8_inline(&e2, a->mUnk_08);
        s32 g2 = func_ov128_020c39d8_inlineB(&a->mUnk_28, e2);
        s32 h2 = func_ov128_020c39d8_inlineB(&a->mUnk_18, e2);
        s32 i2 = func_ov128_020c39d8_inlineB(&a->mUnk_18, f2);
        func_ov128_020c39d8_inlineB(&a->mUnk_28, f2);
        if (i2 < 256 && h2 <= a2 && h2 > -147456 && g2 > -a->mUnk_70 && g2 < a->mUnk_70) {
            b2.mUnk_04 = e2.mUnk_04;
            b2.mUnk_08 = e2.mUnk_08;
            b2.mUnk_0c = e2.mUnk_0c;
            y = data_ov128_02104de8[d2];
            c2.mUnk_04 = f2.mUnk_04;
            c2.mUnk_08 = f2.mUnk_08;
            c2.mUnk_0c = f2.mUnk_0c;
            a2 = h2;
            z = g2;
        }
    }
    if (y != NULL) {
        a->mUnk_48.mUnk_04 = b2.mUnk_04;
        a->mUnk_48.mUnk_08 = b2.mUnk_08;
        a->mUnk_48.mUnk_0c = b2.mUnk_0c;
        a->mUnk_58.mUnk_04 = c2.mUnk_04;
        a->mUnk_58.mUnk_08 = c2.mUnk_08;
        a->mUnk_58.mUnk_0c = c2.mUnk_0c;
        s32 j2 = func_01ffc9c0(z < 0 ? -z : z, a->mUnk_70);
        s32 k2 = (s32) (((s64) (z < 0 ? -z : z) * a->mUnk_70 + 0x800) >> 12);
        if (k2 < 0x400000) {
            s32 l2 = (data_ov128_020fe708 * j2 + data_ov128_020fe6f0 * (4096 - j2)) >> 12;
            y->mUnk_1c = 2;
            func_ov130_021231c8(320, 6, 0, l2, func_ov130_02123200(a->mUnk_08.mUnk_04 + 0x80000));
        } else {
            s32 l2 = (data_ov128_020fe6f4 * j2 + data_ov128_020fe700 * (4096 - j2)) >> 12;
            y->mUnk_1c = 1;
            func_ov130_021231c8(317, 6, 0, l2, func_ov130_02123200(a->mUnk_08.mUnk_04 + 0x80000));
        }
        y->mUnk_04.mUnk_04 = a->mUnk_18.mUnk_04;
        y->mUnk_04.mUnk_08 = a->mUnk_18.mUnk_08;
        y->mUnk_04.mUnk_0c = a->mUnk_18.mUnk_0c;
        y->mUnk_14 = z;
        y->mUnk_18 = a->mUnk_70;
        a->mUnk_340 = 3;
        a->func_ov128_020c2740((UnkStruct_020c2740D *) &a->mUnk_48, (UnkStruct_020c2740D *) &a->mUnk_58);
        a->func_ov128_020c3118();
    } else {
        a->mUnk_334 = 600;
        a->mUnk_340 = 1;
        a->func_ov128_020c3334();
    }
}
