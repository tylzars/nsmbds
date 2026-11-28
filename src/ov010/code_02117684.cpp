#include "ov010/code_02117684.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL func_ov010_02117684(Unk02020608 *a, s32 b) {
    ((UnkStruct_020986e0 *) a)->func_ov000_020a07f4();
    ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
    a->mUnk_788 = 0;
    a->mUnk_790 = 0;
    if ((((UnkStruct_020abcfc *) &a->mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
        switch ((s32) ((UnkStruct_020a8140 *) &a->mUnk_1d0)->func_ov000_020a8140()) {
            case 0x1000:
                a->mUnk_788 |= 0x4000;
                break;
            case 0x2000:
                a->mUnk_790 |= 0x20;
                break;
            case 0x9000:
                a->mUnk_788 |= 0x1000000;
                break;
            case 0xe000:
                a->mUnk_790 |= 0x40;
                break;
            case 0xf000:
                a->mUnk_790 |= 0x80;
                break;
        }
    }
    if (func_01ffe778((Unk01ffe778 *) &a->mUnk_1d0, (u32 *) &a->mUnk_b4, 0) != 0) {
        a->mUnk_ae4 = 0x1000;
        a->mUnk_b4 = 0;
        a->mUnk_b8 = 0;
        func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
        return 1;
    }
    if (b != 0) {
        a->mUnk_a2 = a->mUnk_a2 + (a->mUnk_b4 >> 1);
        if (a->mUnk_b62 != 0) {
            func_ov010_020ff0a0(a);
            func_ov011_0212b84c(a, 0x162, &a->mUnk_5c, 0x7f);
        }
    } else {
        func_ov010_02114dd8(a, 0);
        func_ov010_02117854(a, b);
    }
    return 0;
}

void func_ov010_02117800(Unk02020608 *a, s32 b) {
    a->mUnk_2bd = 0;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
    a->mUnk_b4 = 0x1000;
    a->mUnk_b8 = 0x1000;
    a->mUnk_c4 = 0xe0;
    a->mUnk_bc = -0x580;
    a->mUnk_c0 = -0x4000;
    func_ov010_02117854(a, b);
}

void func_ov010_02117854(Unk02020608 *a, s32 b) {
    if (b != 0) {
        a->mUnk_ae4 = 0xf00;
        func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
        return;
    }
    s32 v2 = a->mUnk_b4;
    s32 v1 = a->mUnk_7ac;
    if (v2 < 0) {
        v2 = -v2;
    }
    s32 v3;
    if (v1 == 3) {
        if (v2 < a->mUnk_6bc->mUnk_04) {
            v3 = 0x1000;
        } else {
            v3 = MUL_FIXED12_ROUNDED(v2, 0x1400);
            if (v3 < 0x800) {
                v3 = 0x800;
            }
            v3 = v3 >> 2;
            if (v3 < 0x1000) {
                v3 = 0x1000;
            } else {
                v3 = MUL_FIXED12_ROUNDED(v3, 0x1800);
            }
        }
    } else {
        if (v2 < a->mUnk_6bc->mUnk_04) {
            v3 = 0x2000;
        } else {
            v3 = MUL_FIXED12_ROUNDED(v2, 0x1800);
            if (v3 < 0x800) {
                v3 = 0x800;
            }
        }
    }
    if (v1 != 3) {
        if (v1 == 4) {
            v3 = v3 << 1;
        }
    } else {
        func_ov010_02120bb8(a, 0x41, 1, 1, v3, 0);
        return;
    }
    func_ov010_02120bb8(a, 2, 0, 1, v3, 0);
    func_ov010_02118484(a);
}

BOOL func_ov010_021179e8(Unk02020608 *a) {
    return func_ov010_02120a14(a);
}

void func_ov010_021179f4(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x89, 0, 0, 0x1000, 0);
}

BOOL func_ov010_02117a20(Unk02020608 *a) {
    return func_ov010_02120a14(a);
}

void func_ov010_02117a2c(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x8c, 0, 0, 0x1000, 0);
}

BOOL func_ov010_02117a58(Unk02020608 *a) {
    if ((u32) func_ov010_021209f4(a) < 0x32) {
        a->mUnk_687 &= ~2;
    } else {
        a->mUnk_687 |= 2;
    }
    return func_ov010_02120a14(a);
}

void func_ov010_02117a8c(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x8b, 0, 0, 0x1000, 0);
}

void func_ov010_02117ab8(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x8a, 0, 0, 0x1000, 0);
}

void func_ov010_02117ae4(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x93, 0, 0, 0x1000, 0);
    func_02012290(data_ov010_021226f8[a->mUnk_7aa], 0);
}

void func_ov010_02117b2c(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x87, 0, 0, 0x1000, 0);
    func_02012290(data_ov010_021226f8[a->mUnk_7aa], 0);
}

BOOL func_ov010_02117b74(Unk02020608 *a) {
    return func_ov010_02120a14(a);
}

void func_ov010_02117b80(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x88, 0, 0, 0x1000, 0);
    func_02012290(data_ov010_021226f8[a->mUnk_7aa], 0);
}

BOOL func_ov010_02117bc8(Unk02020608 *a) {
    u32 v1 = func_ov010_021209f4(a);
    if (v1 > 0x28 && v1 < 0x69) {
        a->mUnk_687 |= 2;
    } else {
        a->mUnk_687 &= ~2;
    }
    if (a->mUnk_11e == data_02085a7c) {
        if (func_ov010_021209c0(a, 0x29) != 0) {
            func_02012290(data_ov010_021226f8[a->mUnk_7aa], 0);
        }
    }
    if (func_ov010_021209c0(a, 0x3b) == 0) {
        return 0;
    }
    func_ov010_021209e0(a, 0);
    return 1;
}

BOOL func_ov010_02117c70(Unk02020608 *a) {
    u32 v1 = func_ov010_021209f4(a);
    if (v1 > 0x28 && v1 < 0x69) {
        a->mUnk_687 |= 2;
    } else {
        a->mUnk_687 &= ~2;
    }
    if (a->mUnk_11e == data_02085a7c) {
        if (func_ov010_021209c0(a, 0x29) != 0) {
            func_02012290(data_ov010_021226f8[a->mUnk_7aa], 0);
        }
    }
    return func_ov010_02120a14(a);
}

void func_ov010_02117cf8(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x61, 0, 0, 0x1000, 0);
    a->mUnk_687 &= ~2;
}

BOOL func_ov010_02117d34(Unk02020608 *a) {
    return func_ov010_02105e7c(a, 0, 10) == 0;
}

BOOL func_ov010_02117d5c(Unk02020608 *a) {
    return func_ov010_02120a14(a);
}

void func_ov010_02117d68(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x8d, 0, 0, 0x1000, 0);
}

BOOL func_ov010_02117d94(Unk02020608 *a) {
    ((UnkStruct_020986e0 *) a)->func_ov000_020a07f4();
    ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
    a->mUnk_788 = 0;
    a->mUnk_790 = 0;
    if ((((UnkStruct_020abcfc *) &a->mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
        switch ((s32) ((UnkStruct_020a8140 *) &a->mUnk_1d0)->func_ov000_020a8140()) {
            case 0x1000:
                a->mUnk_788 |= 0x4000;
                break;
            case 0x2000:
                a->mUnk_790 |= 0x20;
                break;
            case 0x9000:
                a->mUnk_788 |= 0x1000000;
                break;
            case 0xe000:
                a->mUnk_790 |= 0x40;
                break;
            case 0xf000:
                a->mUnk_790 |= 0x80;
                break;
        }
        a->mUnk_b4 = 0;
        a->mUnk_b8 = 0;
        return 1;
    }
    return 0;
}

void func_ov010_02117e64(Unk02020608 *a) {
    a->mUnk_a2 = 0x4000;
    a->mUnk_b60 = 0x78;
    a->mUnk_cc.mUnk_08 = 0x4800;
    a->mUnk_bc = -0x400;
    a->mUnk_c0 = -0x4000;
    a->mUnk_b4 = 0x2000;
    a->mUnk_b8 = 0x2000;
    func_ov010_02120bb8(a, 0x60, 0, 0, 0x800, 0);
    *(s32 *) &a->mUnk_1d0[0x68] = 0;
    *(s32 *) &a->mUnk_1d0[0x6c] = 0;
    *(s32 *) &a->mUnk_1d0[0x74] = 0;
    *(s32 *) &a->mUnk_1d0[0x78] = 0;
}

BOOL func_ov010_02117ee4(Unk02020608 *a) {
    return func_020433b0(&a->mUnk_b60) == 0;
}

BOOL func_ov010_02117f08(Unk02020608 *a) {
    if (func_020433b0(&a->mUnk_b60) == 0 && (a->mUnk_778 & 0x8000) != 0) {
        if (func_ov010_02105e7c(a, -0x4000, 10) == 0) {
            a->mUnk_b60 = 10;
            return 1;
        }
    }
    return 0;
}

void func_ov010_02117f60(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x2a, 0, 0, 0x800, 0);
    a->mUnk_b60 = 10;
}

BOOL func_ov010_02117f9c(Unk02020608 *a) {
    a->mUnk_5c.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_cc.mUnk_08;
    if ((((UnkStruct_020abcfc *) &a->mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
        a->mUnk_cc.mUnk_08 = 0;
        return 1;
    }
    return 0;
}

void func_ov010_02117fd4(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x2c, 0, 0, 0x800, 0);
    a->mUnk_cc.mUnk_08 = -0x1800;
    *(s32 *) &a->mUnk_1d0[0x68] = 0;
    *(s32 *) &a->mUnk_1d0[0x6c] = 0;
    *(s32 *) &a->mUnk_1d0[0x74] = 0;
    *(s32 *) &a->mUnk_1d0[0x78] = 0;
}

BOOL func_ov010_02118024(Unk02020608 *a) {
    return func_ov010_02120a14(a);
}

void func_ov010_02118030(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0x29, 0, 0, 0x1000, 0);
    a->mUnk_a0 = 0;
    a->mUnk_5c.mUnk_04 = a->mUnk_930.x;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
}

void func_ov010_0211807c(Unk02020608 *a) {
    func_ov010_02120bb8(a, 0, 1, 0, 0x800, 0);
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_b4 = 0;
    a->mUnk_b8 = 0;
    a->mUnk_c0 = 0;
}

BOOL func_ov010_021180c0(Unk02020608 *a, s32 b) {
    func_ov010_0210618c(a);
    ((UnkStruct_020986e0 *) a)->func_ov000_020a07f4();
    ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
    if (b != 0) {
        ((UnkStruct_020abcfc *) &a->mUnk_1d0)->func_ov000_020a9c8c();
    }
    return a->mUnk_cc.mUnk_08 < 0;
}

void func_ov010_0211810c(Unk02020608 *a) {
    a->mUnk_b4 = 0x800;
    a->mUnk_b8 = 0x800;
    func_ov010_02118128(a, 0x5000);
}

void func_ov010_02118128(Unk02020608 *a, s32 b) {
    func_ov010_02120bb8(a, 5, 0, 0, 0x800, 0);
    a->mUnk_cc.mUnk_08 = b;
    a->mUnk_c0 = -0x4000;
    func_ov010_0210618c(a);
}

BOOL func_ov010_02118174(Unk02020608 *a) {
    UnkStruct_02039208 *v0 = (UnkStruct_02039208 *) ((u8 *) a + 0x8e4);
    UnkStruct_02039208 v1 = *v0;
    BOOL v2 = 0;
    a->mUnk_5c.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_cc.mUnk_08;
    a->mUnk_5c.mUnk_0c = a->mUnk_5c.mUnk_0c + a->mUnk_d8;
    if (a->mUnk_cc.mUnk_08 < 0) {
        if (a->mUnk_5c.mUnk_08 <= v1.mUnk_08) {
            a->mUnk_5c.mUnk_08 = v1.mUnk_08;
            v2 = 1;
        }
    }
    func_ov010_0210618c(a);
    ((UnkStruct_020986e0 *) a)->func_ov000_020a085c();
    return v2;
}

void func_ov010_02118218(Unk02020608 *a) {
    UnkStruct_02039208 *v0 = (UnkStruct_02039208 *) ((u8 *) a + 0x8e4);
    UnkStruct_02039208 v1 = *v0;
    func_ov010_02120bb8(a, 5, 0, 0, 0x800, 0);
    a->mUnk_d8 = -0x7000;
    a->mUnk_cc.mUnk_08 = 0x3800;
    a->mUnk_c0 = -0x4000;
    func_ov010_0210618c(a);
}

BOOL func_ov010_021182a8(Unk02020608 *a) {
    BOOL v1 = 0;
    if (func_02043674(&a->mUnk_a2, a->mUnk_b60, 0x100, 0x1000, 0x800) == 0) {
        v1 = 1;
    }
    return v1;
}

void func_ov010_021182e8(Unk02020608 *a) {
    UnkStruct_02039208 v1(a->mUnk_8e8, a->mUnk_8ec, a->mUnk_8f0);
    if (a->mUnk_5c.mUnk_0c > a->mUnk_8f0) {
        a->mUnk_b60 = -0x8000;
    } else {
        a->mUnk_b60 = 0;
    }
}

BOOL func_ov010_0211831c(Unk02020608 *a) {
    BOOL v1 = 0;
    if (func_ov010_02114dd8(a, 0) != 0) {
        UnkStruct_02039208 *v4 = (UnkStruct_02039208 *) ((u8 *) a + 0x8e4);
        UnkStruct_02039208 v2 = *v4;
        s32 v3 = v2.mUnk_04 - a->mUnk_5c.mUnk_04;
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 == 0) {
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            v1 = 1;
        } else if (v3 < 0x20000) {
            a->mUnk_b8 = 0x800;
        }
        ((UnkStruct_020986e0 *) a)->func_ov000_020a0814();
        a->mUnk_cc.mUnk_04 = a->mUnk_b4;
        a->mUnk_5c.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_cc.mUnk_04;
        if (a->mUnk_b4 < 0) {
            if (a->mUnk_5c.mUnk_04 < v2.mUnk_04) {
                a->mUnk_5c.mUnk_04 = v2.mUnk_04;
            }
        } else {
            if (a->mUnk_5c.mUnk_04 > v2.mUnk_04) {
                a->mUnk_5c.mUnk_04 = v2.mUnk_04;
            }
        }
        func_ov010_021160a4(a, 0, 1);
    }
    return v1;
}

void func_ov010_02118410(Unk02020608 *a) {
    UnkStruct_02039208 v1(a->mUnk_8e8, a->mUnk_8ec, a->mUnk_8f0);
    u8 v2 = a->mUnk_5c.mUnk_04 > v1.mUnk_04;
    a->mUnk_2bd = v2;
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = 0;
    a->mUnk_d8 = 0;
    a->mUnk_b8 = a->mUnk_6bc->mUnk_08 * data_ov011_0212e230[v2];
    a->mUnk_c4 = data_ov011_0212e3b8.mUnk_00;
    a->mUnk_bc = 0;
    a->mUnk_c0 = -0x4000;
}

void func_ov010_02118484(Unk02020608 *a) {
    if (func_ov010_020fe5f0(a) == 0) {
        return;
    }
    if ((a->mUnk_790 & 0x20) != 0) {
        func_ov011_0212b820(a, 0x157, &a->mUnk_5c, 0x7f);
        a->mUnk_a04[9] = func_02022890(a->mUnk_a04[9], 0xf1, a->mUnk_5c, 0, 0, 0, 0);
    } else if ((a->mUnk_790 & 0x40) != 0) {
        func_ov011_0212b820(a, 0x156, &a->mUnk_5c, 0x7f);
        a->mUnk_a04[11] = func_02022890(a->mUnk_a04[11], 0xed, a->mUnk_5c, 0, 0, 0, 0);
    } else {
        func_ov011_0212b838(a, 0x154, &a->mUnk_5c);
    }
}

static inline BOOL func_ov010_02118554_inline1(u8 a) {
    return (a & 8) == 0;
}

static inline BOOL func_ov010_02118554_inline2(u8 a) {
    return (a & 1) == 0;
}

BOOL func_ov010_02118554(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    s32 v3 = a->mUnk_11e;
    if (a->mUnk_bad != -1) {
        if (a->mUnk_bad == 0) {
            a->mUnk_bad = a->mUnk_bad + 1;
            data_02089504[v3] &= ~1;
            data_02089504[v3] |= 2;
            data_02089506[v3] |= 0x28;
        } else {
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_02118554_inline1(data_02089506[v3]) != 0) {
                        a->mUnk_bad++;
                    }
                    break;
                case 2:
                    data_020cbfc0[v3] = 1;
                    func_ov010_02118f0c(a, data_0208b0a0[v3]->mUnk_0e);
                    a->mUnk_bad++;
                    break;
                case 3:
                    if (data_020cbfc0[v3] == 0 || (data_02087652[data_02087634].mUnk_00 & 0x2000) != 0) {
                        a->mUnk_bad++;
                        data_02089506[v3] |= 5;
                    }
                    break;
                case 4:
                    if (func_ov010_02118554_inline2(data_02089506[v3]) != 0) {
                        data_02089504[v3] |= 1;
                        data_02089504[v3] &= ~2;
                        func_ov010_021191f0(a, data_0208b0a0[v3]->mUnk_0e);
                    }
                    break;
            }
        }
    }
    return 1;
}
