#include "ov128/code_020c44c8_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline s32 func_ov128_020c44c8_inline(Unk02044280 *p) {
    s16 a = p->mUnk_00;
    if (a < 0) {
        a = -a;
    }
    return a;
}

UnkStruct_020c2740 *func_ov128_020c44c8(Unk02044280 *a, Unk02044280 *b) {
    Unk02044280 c = func_02044280(a, b);
    if (func_ov128_020c44c8_inline(&c) < 8) {
        return 0;
    }
    UnkStruct_020391e8 e(c.mUnk_00 << 12, c.mUnk_02 << 12);
    UnkStruct_020391e8 f((s32) c.mUnk_00 >> 1 << 12, c.mUnk_02 >> 1 << 12);
    UnkStruct_020391e8 g(a->mUnk_00 + b->mUnk_00 >> 1 << 12, a->mUnk_02 + b->mUnk_02 >> 1 << 12);
    if (func_02045cd0((UnkStruct_020391e8 *) (&f)) == 0) {
        return 0;
    }
    s32 h = f.mUnk_04;
    if (h < 0) {
        h = -h;
    }
    if (h < 1401) {
        return 0;
    }
    if (func_02045e10((UnkStruct_020391e8 *) (&e)) < 196608) {
        UnkStruct_020391e8 i(f.mUnk_04, f.mUnk_08);
        i.mUnk_08 = (s32) ((s64) i.mUnk_08 * 3072 + 0x800 >> 12);
        func_02045f14((UnkStruct_020391e8 *) (&f), func_01ffc9c0(98304, func_02045e10((UnkStruct_020391e8 *) (&i))));
        UnkStruct_020391e8 j = func_02045ff4(&g, &f.mUnk_04);
        UnkStruct_020391e8 k = func_02045fb8(&g, &f.mUnk_04);
        a->mUnk_00 = j.mUnk_04 >> 12;
        a->mUnk_02 = j.mUnk_08 >> 12;
        b->mUnk_00 = k.mUnk_04 >> 12;
        b->mUnk_02 = k.mUnk_08 >> 12;
    }
    for (s32 l = 0; l < 3; l++) {
        if (data_ov128_02104dfc[l].mUnk_340 == 0) {
            for (s32 m = 0; m < 4; m++) {
                if (l != m && data_ov128_02104dfc[m].mUnk_340 == 1) {
                    Unk02044280 n = func_02044280(b, a);
                    Unk02044280 o = func_02044280(&data_ov128_02104dfc[m].mUnk_68, a);
                    Unk02044280 p = func_02044280(&data_ov128_02104dfc[m].mUnk_6c, a);
                    if ((n.mUnk_00 * o.mUnk_02 - n.mUnk_02 * o.mUnk_00) * (n.mUnk_00 * p.mUnk_02 - n.mUnk_02 * p.mUnk_00) <=
                        0) {
                        Unk02044280 q = func_02044280(&data_ov128_02104dfc[m].mUnk_6c, &data_ov128_02104dfc[m].mUnk_68);
                        n = q;
                        Unk02044280 r = func_02044280(a, &data_ov128_02104dfc[m].mUnk_68);
                        o = r;
                        Unk02044280 s = func_02044280(b, &data_ov128_02104dfc[m].mUnk_68);
                        p = s;
                        if ((n.mUnk_00 * o.mUnk_02 - n.mUnk_02 * o.mUnk_00) * (n.mUnk_00 * p.mUnk_02 - n.mUnk_02 * p.mUnk_00) <=
                            0) {
                            return 0;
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
            data_ov128_02104dfc[l].func_ov128_020c39d8(t, u);
            data_ov128_02104dfc[l].mUnk_33c = 1;
            data_ov128_02104dfc[l].mUnk_33e = 0;
            data_ov128_02104dfc[l].mUnk_336 = l;
            return &data_ov128_02104dfc[l];
        }
    }

    return 0;
}

void func_ov128_020c48e4(void) {
    func_0207ff4c(data_ov128_02104dfc, 4, 836, (void (*)(void *)) func_ov128_020c4908);
}

UnkStruct_020c2740::~UnkStruct_020c2740() {}

UnkStruct_020c2740::UnkStruct_020c2740() {
    mUnk_340 = 0;
}
