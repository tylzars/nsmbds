#include "ov000/code_020c0140.h"

static inline BOOL func_020c01f4_inline1(s32 a) {
    return data_0208b4f0[a] != 0 && data_0208b4ec[a] != 0;
}

static inline BOOL func_020c03c8_inline1(void) {
    return data_02085a84 ? 1 : 0;
}

void func_ov000_020c0140(Unk020c090cA *a, s32 b) {
    s32 v1 = ((s16 *) &a->mUnk_94[1].mUnk_8)[b] << 12;

    a->mUnk_94[b].mUnk_0 = v1;
    a->mUnk_94[b].mUnk_4 = v1;
    ((s16 *) &a->mUnk_94[1].mUnk_8)[b]--;
    if (((s16 *) &a->mUnk_94[1].mUnk_8)[b] == 0) {
        a->mUnk_ac[b] = 6;
        ((s16 *) &a->mUnk_94[1].mUnk_8)[b] = 30;
    }
}

void func_ov000_020c0194(Unk020c090cA *a, s32 b) {
    s32 v1 = (3 - ((s16 *) &a->mUnk_94[1].mUnk_8)[b]) << 12;

    a->mUnk_94[b].mUnk_0 = v1;
    a->mUnk_94[b].mUnk_4 = v1;
    ((s16 *) &a->mUnk_94[1].mUnk_8)[b]--;
    if (((s16 *) &a->mUnk_94[1].mUnk_8)[b] == 0) {
        a->mUnk_ac[b] = 5;
        ((s16 *) &a->mUnk_94[1].mUnk_8)[b] = 3;
    }
}

void func_ov000_020c01f4(Unk020c090cA *a, s32 b) {
    s32 v1 = 0;

    if (b != data_02085a7c) {
        return;
    }
    if (func_020c01f4_inline1(0)) {
        if (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]) == 1) {
            v1 = 1;
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        v1 = 1;
    }
    if (v1 == 0) {
        return;
    }
    a->mUnk_ac[b] = 4;
    ((s16 *) &a->mUnk_94[1].mUnk_8)[b] = 3;
    if (b == 0) {
        (&a->mUnk_b2)[b] = 3;
    }
    func_02012398(233, 0);
}

void func_ov000_020c02d0(Unk020c090cA *a, s32 b) {
    if (func_020437f4(&a->mUnk_94[b].mUnk_0, 0, 0x400, 0x28000, 0x5000) == 0) {
        a->mUnk_ac[b] = 3;
    }
}

void func_ov000_020c031c(Unk020c090cA *a, s32 b) {
    s16 *q;

    if ((u8) (data_02089506[b] & 0x49) == 0 && (u8) (data_02089506[b ^ 1] & 0x49) == 0) {
        q = &((s16 *) &a->mUnk_94[1].mUnk_8)[b];
        if (*q > 0) {
            *q = *q - 1;
        }
        if (*q == 0) {
            if (func_020437f4(&a->mUnk_7c[b].mUnk_4, -0x100000, 0x200, 0x14000, 0x3000) == 0) {
                a->mUnk_ac[b] = 2;
            }
        }
    }
    func_ov000_020bdcec(a);
}

void func_ov000_020c03c8(Unk020c090cA *a, s32 b) {
    u8 v1;
    u8 v2;
    Unk02020608 *v3;
    s32 v4;
    s32 v5;
    BOOL v6;

    if (!func_020c03c8_inline1()) {
        func_0200b580((Unk0200b580 *) 0x0216f4c4, (Unk0200b580A **) 0x0216f554, func_02020334(b), 8, 1);
        func_0200b580((Unk0200b580 *) data_ov000_020ca00c[data_02085a50], (Unk0200b580A **) 0x0216f554,
                      func_02020570(b), 2, 3);
    } else {
        v1 = data_0215c8a0[b];
        v2 = data_0215c8a0[b ^ 1];
        if (v1 != a->mUnk_ae[b] || v2 != a->mUnk_ae[b ^ 1]) {
            v4 = func_ov052_02153a64();
            if (v1 == v4 || v2 == v4) {
                a->mUnk_ac[b] = 7;
                ((s16 *) &a->mUnk_94[1].mUnk_8)[b] = 300;
                return;
            }
            a->mUnk_ac[b] = 1;
            ((s16 *) &a->mUnk_94[1].mUnk_8)[b] = 180;
            if (data_ov000_020cc0e0[b] != 0) {
                a->mUnk_b0[b] = 0;
            }
            return;
        }
    }
    if ((&data_ov010_0212ad68.mUnk_00)[b] >= 0) {
        (&data_ov000_020cc0f0)[b] = (&data_ov010_0212ad68.mUnk_00)[b];
    }
    func_ov000_020bdcec(a);
    func_ov000_020bf958(a, b);
    func_ov000_020bf3cc(a, b);
    if (b == 0) {
        func_ov000_020be378(a);
    }
    func_ov000_020be084(a);
    func_ov000_020bdee8(a);
    if (func_020c01f4_inline1(b) == 0) {
        return;
    }
    v5 = func_02055a0c(data_02085884[1], data_0208b4e8[b], data_0208b4f4[b]);
    v6 = func_020c03c8_inline1();
    if (v6 == 0 && v5 != 0) {
        return;
    }
    if (v6 != 0 && v5 != 0) {
        return;
    }
    v3 = func_02020608(b);
    if (func_ov000_020be144(a, b) == 0 || ((UnkStruct_020a11a8 *) v3)->func_v64() == 0) {
        if (func_020c01f4_inline1(b) == 0) {
            return;
        }
        if (((reg_GX_POWCNT & 0x8000) >> 15) != 1) {
            return;
        }
        if ((data_ov000_020ca8c0 & 1) != 0) {
            return;
        }
        if (func_020c03c8_inline1()) {
            if (b != data_020887f0) {
                return;
            }
        }
        func_02012398(238, 0);
        return;
    }
    if ((s32) data_ov000_020cc0e0[b] > 3) {
        return;
    }
    v4 = func_02020240(b);
    if (v3 == 0) {
        return;
    }
    {
        UnkStruct_02039208 *v7 = &v3->mUnk_5c;
        UnkStruct_02039208 l(*v7);

        v4 = v4 - 1;
        a->mUnk_38[b] = data_ov000_020c2d70[v4];
        a->mUnk_3c[b] = data_ov000_020c2da8[v4] | ((b & 1) << 16);
        a->mUnk_10[b] = l.mUnk_04;
        a->mUnk_18[b] = -0x20000 - data_ov000_020cad94[b];
        v5 = data_02085a7c;
        data_ov000_020cc0e0[b] = 4;
        data_ov000_020cc0e8[b] = 5;
        if (b == v5) {
            func_02012398(0x17e, 0);
        }
    }
}

void func_ov000_020c07e4(Unk020c090cA *a, s32 b) {
    static Unk020bf958Fn v1[8] = {
        data_ov000_020ca02c, data_ov000_020c9fec, data_ov000_020ca09c, data_ov000_020c9fdc,
        data_ov000_020c9fd4, data_ov000_020c9ff4, data_ov000_020ca04c, data_ov000_020ca0a4,
    };

    (a->*v1[a->mUnk_ac[b]])(b);
}
