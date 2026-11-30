#include "ov128/code_020c3350_ov128.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline void func_ov128_020c3350_inline(UnkStruct_02039208 *a, const Unk02039208A &b) {
    VEC_Subtract((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b, (Vec3 *) (Unk02039208A *) a);
}

static inline s32 func_ov128_020c3350_inlineB(UnkStruct_02039208 *a, const Unk02039208A &b) {
    return VEC_DotProduct((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b);
}

// non-matching: regs: mov r5, r0 and the [r5, #112] loads use r5, not r4; j in r4, not r9; the data_ov128_02104de8 base
// in r8, not r7; mov r6, #1 in r6, not r5; ldr r7, [pc, #1576] in r7, not r6; u in sl, not r8; v in r9, not sl; z in
// r9, not sl; 113 words differ (first +0x8)
BOOL UnkStruct_020c2740::func_ov128_020c3350() {
    s32 a = 0;
    s32 b = 0;
    s32 c = 2;
    s32 d = 320;
    s32 e = 6;
    s32 f = 0;
    s32 g = 0;
    s32 h = 0;
    s32 i = 3;
    s32 j;
    for (j = 0; j < 5; j++) {
        if (data_ov128_02104de8[j] == NULL) {
            continue;
        }
        if (data_ov128_02104de8[j]->func_v3() == 0) {
            continue;
        }
        UnkStruct_02039208 k(*data_ov128_02104de8[j]->func_v0());
        UnkStruct_02039208 l(*data_ov128_02104de8[j]->func_v1());
        UnkStruct_02039208 m =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&k, (Vec3 *) (Unk02039208A *) &l);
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
        UnkStruct_020391e8 p(-mUnk_70, a);
        UnkStruct_020391e8 q(mUnk_70, a);
        UnkStruct_020391e8 r = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&p, &q.mUnk_04);
        UnkStruct_020391e8 s = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&p, &n.mUnk_04);
        UnkStruct_020391e8 t = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&p, &o.mUnk_04);
        s32 y = b;
        s32 z = func_02045d74((Unk020391e8 *) &r, &s.mUnk_04);
        s32 a2 = func_02045d74((Unk020391e8 *) &r, &t.mUnk_04);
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
            r = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&n, &o.mUnk_04);
            s = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&n, &p.mUnk_04);
            t = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&n, &q.mUnk_04);
            z = func_02045d74((Unk020391e8 *) &r, &s.mUnk_04);
            a2 = func_02045d74((Unk020391e8 *) &r, &t.mUnk_04);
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
            if (z * a2 <= 0) {
                y = 1;
            }
        }
        if (y != 0) {
            mUnk_48.mUnk_04 = k.mUnk_04;
            mUnk_48.mUnk_08 = k.mUnk_08;
            mUnk_48.mUnk_0c = k.mUnk_0c;
            mUnk_58.mUnk_04 = m.mUnk_04;
            mUnk_58.mUnk_08 = m.mUnk_08;
            mUnk_58.mUnk_0c = m.mUnk_0c;
            s32 b2 = u < 0 ? -u : u;
            s32 c2 = func_01ffc9c0(b2, mUnk_70);
            s32 d2 = u < 0 ? -u : u;
            s32 e2 = (s32) (((s64) d2 * mUnk_70 + 0x800) >> 12);
            if (e2 < 0x400000) {
                s32 f2 = (data_ov128_020fe6f8 * c2 + data_ov128_020fe6fc * (4096 - c2)) >> 12;
                data_ov128_02104de8[j]->mUnk_1c = c;
                func_ov130_021231c8(d, e, f, f2, func_ov130_02123200(mUnk_08.mUnk_04 + 0x80000));
            } else {
                s32 f2 = (data_ov128_020fe704 * c2 + data_ov128_020fe70c * (4096 - c2)) >> 12;
                data_ov128_02104de8[j]->mUnk_1c = 1;
                func_ov130_021231c8(317, e, g, f2, func_ov130_02123200(mUnk_08.mUnk_04 + 0x80000));
            }
            data_ov128_02104de8[j]->mUnk_04 = mUnk_18;
            data_ov128_02104de8[j]->mUnk_14 = u;
            data_ov128_02104de8[j]->mUnk_18 = mUnk_70;
            mUnk_338 = h;
            func_ov128_020c2740((UnkStruct_020c2740D *) &mUnk_48, (UnkStruct_020c2740D *) &mUnk_58);
            if (--mUnk_33c == 0) {
                mUnk_340 = 3;
                func_ov128_020c3118();
                return TRUE;
            }
            mUnk_33e++;
            continue;
        } else {
            UnkStruct_02039208 b3 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                &k, (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&mUnk_28, mUnk_70)
                        .mUnk_04);
            UnkStruct_02039208 c3 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                &k, (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&mUnk_28, mUnk_70)
                        .mUnk_04);
            if (b3.mUnk_08 < 0 && b3.mUnk_08 > -0x30000) {
                if (b3.mUnk_04 > -0x8000 && b3.mUnk_04 < 0) {
                    if (m.mUnk_04 > 0) {
                        data_ov128_02104de8[j]->mUnk_1c = i;
                    }
                }
            } else if (c3.mUnk_08 < 0 && c3.mUnk_08 > -0x30000 && c3.mUnk_04 > 0 && c3.mUnk_04 < 0x8000) {
                if (m.mUnk_04 < 0) {
                    data_ov128_02104de8[j]->mUnk_1c = i;
                }
            }
        }
    }
    return FALSE;
}
