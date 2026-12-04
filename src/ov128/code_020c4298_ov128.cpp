#include "ov128/code_020c44c8_ov128.h"
#include "ov128/code_020c4298_ov128.h"
#include "ov128/code_020c22e4_ov128.h"

Unk02104dd4 *data_ov128_02104dd4;
UnkStruct_020c2008 *data_ov128_02104de8[5];
UnkStruct_020c2740 data_ov128_02104dfc[4];
Unk02104dd8 *data_ov128_02104dd8;

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline s32 func_ov128_020c44c8_inline(Unk02044280 *p) {
    s16 a = p->mUnk_00;
    if (a < 0) {
        a = -a;
    }
    return a;
}

UnkStruct_020c2740::UnkStruct_020c2740() {
    mUnk_340 = 0;
}

UnkStruct_020c2740::~UnkStruct_020c2740() {}

void func_ov128_020c48e4(void) {
    func_0207ff4c(data_ov128_02104dfc, 4, 836, (void (*)(void *)) func_ov128_020c4908);
}

UnkStruct_020c2740 *func_ov128_020c44c8(Unk02044280 *a, Unk02044280 *b) {
    Unk02044280 c = a->func_02044280(b);
    if (func_ov128_020c44c8_inline(&c) < 8) {
        return 0;
    }
    UnkStruct_020391e8 e(c.mUnk_00 << 12, c.mUnk_02 << 12);
    UnkStruct_020391e8 f((s32) c.mUnk_00 >> 1 << 12, c.mUnk_02 >> 1 << 12);
    UnkStruct_020391e8 g(a->mUnk_00 + b->mUnk_00 >> 1 << 12, a->mUnk_02 + b->mUnk_02 >> 1 << 12);
    if (((UnkStruct_020391e8 *) (&f))->func_02045cd0() == 0) {
        return 0;
    }
    s32 h = f.mUnk_04;
    if (h < 0) {
        h = -h;
    }
    if (h < 1401) {
        return 0;
    }
    if (((UnkStruct_020391e8 *) (&e))->func_02045e10() < 196608) {
        UnkStruct_020391e8 i(f.mUnk_04, f.mUnk_08);
        i.mUnk_08 = (s32) ((s64) i.mUnk_08 * 3072 + 0x800 >> 12);
        ((UnkStruct_020391e8 *) (&f))
            ->func_02045f14(func_01ffc9c0(98304, ((UnkStruct_020391e8 *) (&i))->func_02045e10()));
        UnkStruct_020391e8 j = g.func_02045ff4(&f.mUnk_04);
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
                    Unk02044280 n = b->func_02044280(a);
                    Unk02044280 o = data_ov128_02104dfc[m].mUnk_68.func_02044280(a);
                    Unk02044280 p = data_ov128_02104dfc[m].mUnk_6c.func_02044280(a);
                    if ((n.mUnk_00 * o.mUnk_02 - n.mUnk_02 * o.mUnk_00) *
                            (n.mUnk_00 * p.mUnk_02 - n.mUnk_02 * p.mUnk_00) <=
                        0) {
                        Unk02044280 q = data_ov128_02104dfc[m].mUnk_6c.func_02044280(&data_ov128_02104dfc[m].mUnk_68);
                        n = q;
                        Unk02044280 r = a->func_02044280(&data_ov128_02104dfc[m].mUnk_68);
                        o = r;
                        Unk02044280 s = b->func_02044280(&data_ov128_02104dfc[m].mUnk_68);
                        p = s;
                        if ((n.mUnk_00 * o.mUnk_02 - n.mUnk_02 * o.mUnk_00) *
                                (n.mUnk_00 * p.mUnk_02 - n.mUnk_02 * p.mUnk_00) <=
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

void func_ov128_020c446c(void) {
    s16 a[2];
    s16 b[2];
    a[0] = 24;
    a[1] = 176;
    b[0] = 232;
    b[1] = 176;
    ((UnkStruct_020c2740 *) data_ov128_021057c8)->func_ov128_020c39d8(a, b);
    data_ov128_02105afc.mUnk_08 = 3;
    data_ov128_02105afc.mUnk_0a = 0;
    data_ov128_02105afc.mUnk_02 = 3;
}

void func_ov128_020c43f4(void) {
    func_ov127_02098994((s32 *) &data_ov128_02104dd4, 1024);
    data_ov128_02104dd8 = (Unk02104dd8 *) func_ov127_020988f0(32, 0);
    func_02063e34();
    func_02063cd0(data_ov128_020fe748, (u32) data_ov128_02104dd4, 1024);
    func_02063c60();
    func_02063c18();
    func_02063ba4(data_ov128_020fe728, (u32) data_ov128_02104dd8, 32);
    func_02063b4c();
}

void func_ov128_020c43cc(s32 param_1) {
    for (s32 a = 0; a < 3; a++) {
        data_ov128_02104dfc[a].mUnk_340 = 0;
    }
}

void func_ov128_020c438c(void) {
    for (s32 a = 0; a < 4; a++) {
        if (data_ov128_02104dfc[a].mUnk_340 != 0) {
            data_ov128_02104dfc[a].func_ov128_020c2e6c();
        }
    }
}

void func_ov128_020c4298(void) {
    func_01ff9010();
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 a(0, 0, -4088);
    a.func_02045808(-8192);
    reg_G3_LIGHT_VECTOR = (((s16) a.x >> 3) & 0x3ff) | ((((s16) a.y >> 3) & 0x3ff) << 10) |
                          ((((s16) a.z >> 3) & 0x3ff) << 20) | 0x40000000;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    for (s32 b = 0; b < 4; b++) {
        if (data_ov128_02104dfc[b].mUnk_340 != 0) {
            data_ov128_02104dfc[b].func_ov128_020c2a14();
        }
    }
}
