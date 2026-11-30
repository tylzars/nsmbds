#include "ov128/code_020c44c8_ov128.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline s32 func_ov128_020c44c8_inline(Unk02044280 *p) {
    s16 a = p->mUnk_0;
    if (a < 0) {
        a = -a;
    }
    return a;
}

// non-matching: ldrsh r4, [sp] at +0x20 is copied with mov r0, r4 and tested with cmp r4, #0, not ldrsh r0, [sp] with
// ldrsh r4, [sp] again at +0x44; 10 words differ (first +0x20)
UnkStruct_020c2740 *func_ov128_020c44c8(Unk02044280 *a, Unk02044280 *b) {
    Unk02044280 c;
    func_02044280(&c, a, b);
    if (func_ov128_020c44c8_inline(&c) < 8) {
        return NULL;
    }
    UnkStruct_020391e8 e(c.mUnk_0 << 12, c.mUnk_2 << 12);
    UnkStruct_020391e8 f((c.mUnk_0 >> 1) << 12, (c.mUnk_2 >> 1) << 12);
    UnkStruct_020391e8 g(((a->mUnk_0 + b->mUnk_0) >> 1) << 12, ((a->mUnk_2 + b->mUnk_2) >> 1) << 12);
    if (func_02045cd0((Unk020391e8 *) &f) == 0) {
        return NULL;
    }
    s32 h = f.mUnk_04;
    if (h < 0) {
        h = -h;
    }
    if (h < 1401) {
        return NULL;
    }
    if (func_02045e10((Unk020391e8 *) &e) < 196608) {
        UnkStruct_020391e8 i(f.mUnk_04, f.mUnk_08);
        i.mUnk_08 = (s32) (((s64) i.mUnk_08 * 3072 + 0x800) >> 12);
        func_02045f14((Unk020391e8 *) &f, func_01ffc9c0(98304, func_02045e10((Unk020391e8 *) &i)));
        UnkStruct_020391e8 j = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(&g, &f.mUnk_04);
        UnkStruct_020391e8 k = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&g, &f.mUnk_04);
        a->mUnk_0 = j.mUnk_04 >> 12;
        a->mUnk_2 = j.mUnk_08 >> 12;
        b->mUnk_0 = k.mUnk_04 >> 12;
        b->mUnk_2 = k.mUnk_08 >> 12;
    }
    for (s32 l = 0; l < 3; l++) {
        if (data_ov128_02104dfc[l].mUnk_340 == 0) {
            for (s32 m = 0; m < 4; m++) {
                if (l != m && data_ov128_02104dfc[m].mUnk_340 == 1) {
                    Unk02044280 n;
                    Unk02044280 o;
                    Unk02044280 p;
                    func_02044280(&n, b, a);
                    func_02044280(&o, &data_ov128_02104dfc[m].mUnk_68, a);
                    func_02044280(&p, &data_ov128_02104dfc[m].mUnk_6c, a);
                    if ((n.mUnk_0 * o.mUnk_2 - n.mUnk_2 * o.mUnk_0) * (n.mUnk_0 * p.mUnk_2 - n.mUnk_2 * p.mUnk_0) <=
                        0) {
                        Unk02044280 q;
                        Unk02044280 r;
                        Unk02044280 s;
                        func_02044280(&q, &data_ov128_02104dfc[m].mUnk_6c, &data_ov128_02104dfc[m].mUnk_68);
                        n = q;
                        func_02044280(&r, a, &data_ov128_02104dfc[m].mUnk_68);
                        o = r;
                        func_02044280(&s, b, &data_ov128_02104dfc[m].mUnk_68);
                        p = s;
                        if ((n.mUnk_0 * o.mUnk_2 - n.mUnk_2 * o.mUnk_0) * (n.mUnk_0 * p.mUnk_2 - n.mUnk_2 * p.mUnk_0) <=
                            0) {
                            return NULL;
                        }
                    }
                }
            }
            s16 t[2];
            s16 u[2];
            t[0] = a->mUnk_0;
            t[1] = a->mUnk_2;
            u[0] = b->mUnk_0;
            u[1] = b->mUnk_2;
            func_ov128_020c39d8(&data_ov128_02104dfc[l], t, u);
            data_ov128_02104dfc[l].mUnk_33c = 1;
            data_ov128_02104dfc[l].mUnk_33e = 0;
            data_ov128_02104dfc[l].mUnk_336 = l;
            return &data_ov128_02104dfc[l];
        }
    }
    return NULL;
}

void func_ov128_020c48e4(void) {
    func_0207ff4c(data_ov128_02104dfc, 4, 836, (void (*)(void *)) func_ov128_020c4908);
}

UnkStruct_020c2740::~UnkStruct_020c2740() {}

UnkStruct_020c2740::UnkStruct_020c2740() {
    mUnk_340 = 0;
}
