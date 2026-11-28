#include "ov010/code_0211b5c8.h"

static inline BOOL func_ov010_0211b5c8_inline(s32 a, s32 b) {
    return a == b;
}

BOOL func_ov010_0211b5c8(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0: {
            if (func_ov010_0211b5c8_inline(a->mUnk_7ac, 3)) {
                a->mUnk_bad = 1;
                if ((a->mUnk_788 & 1) == 0 && a->mUnk_76c != 0x65) {
                    func_ov010_02120bb8(a, 0x65, 1, 0, 0x1000, 0);
                }
            } else {
                a->mUnk_bad = 3;
                func_ov010_02118030(a);
            }
            func_ov011_0212b908(a);
            func_ov010_020fabb0(a->mUnk_11e);
            a->mUnk_2bd = 0;
            func_ov010_0211f048(a);
            func_ov011_0212b7f0(a, 0x20);
            data_ov000_020ca8c0 |= 0x10000;
            s32 v1 = data_ov000_020caa30;
            a->mUnk_6f8[0] = (v1 & 0x1f) << 8;
            a->mUnk_6f8[1] = ((v1 & 0x3e0) >> 5) << 8;
            a->mUnk_6f8[2] = ((v1 & 0x7c00) >> 10) << 8;
            a->mUnk_6fe = -1;
            a->mUnk_700[0] = -1;
            a->mUnk_700[1] = -1;
            s32 v2 = data_ov000_020caa2c;
            a->mUnk_710[0] = (v2 & 0x1f) << 8;
            a->mUnk_710[1] = ((v2 & 0x3e0) >> 5) << 8;
            a->mUnk_710[2] = ((v2 & 0x7c00) >> 10) << 8;
            a->mUnk_716[0] = -1;
            a->mUnk_716[1] = -1;
            a->mUnk_716[2] = -1;
            func_ov011_0212b984(a);
            func_ov010_021060dc(a);
            a->mUnk_c0 = -0x4000;
            if (a->mUnk_b4 < 0) {
                a->mUnk_b4 = 0;
                a->mUnk_b8 = 0;
            }
            func_ov012_02131dc4();
            break;
        }
        case -1:
            a->mUnk_b0c = 0;
            break;
        default:
            func_020433b0(&a->mUnk_b68);
            a->mUnk_1c4 = 0xff;
            func_ov000_020a46bc((UnkStruct_020a4820 *) &a->mUnk_120);
            a->mUnk_1c6 &= ~1;
            switch (a->mUnk_bad) {
                case 1:
                    func_ov010_02114dd8(a, 0);
                    ((UnkStruct_020986e0 *) a)->func_ov000_020a07f4();
                    ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
                    if (a->mUnk_5c.mUnk_04 >= data_ov000_020ca8bc) {
                        a->mUnk_5c.mUnk_04 = data_ov000_020ca8bc;
                        a->mUnk_b4 = 0;
                        a->mUnk_b8 = 0;
                    }
                    if ((((UnkStruct_020abcfc *) &a->mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
                        data_ov000_020ca8c0 |= 4 << a->mUnk_11e;
                        if (a->mUnk_5c.mUnk_04 < data_ov000_020ca8bc) {
                            a->mUnk_bad++;
                            func_ov010_02117800(a, 0);
                            a->mUnk_b4 = 0x1800;
                            a->mUnk_b8 = 0x1800;
                        } else {
                            func_ov010_0211be18(a);
                        }
                    }
                    break;
                case 2:
                    func_ov010_02117684(a, 0);
                    if (a->mUnk_5c.mUnk_04 >= data_ov000_020ca8bc) {
                        func_ov010_0211be18(a);
                        a->mUnk_5c.mUnk_04 = data_ov000_020ca8bc;
                        a->mUnk_b4 = 0;
                        a->mUnk_b8 = 0;
                    }
                    break;
                case 3:
                    if (func_ov010_02118024(a) != 0) {
                        a->mUnk_bad++;
                        a->mUnk_778 |= 0x4000;
                        func_ov010_02117fd4(a);
                    }
                    break;
                case 4:
                    if (func_ov010_02117f9c(a) != 0) {
                        a->mUnk_bad++;
                        a->mUnk_a2 += 1;
                        func_ov010_02117f60(a);
                    }
                    break;
                case 5:
                    if (func_ov010_02117f08(a) != 0) {
                        a->mUnk_bad++;
                    }
                    break;
                case 6:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02117e64(a);
                        a->mUnk_b4 = 0x1800;
                        a->mUnk_b8 = 0x1800;
                        a->mUnk_b6a = func_ov010_0211c0a8(a);
                        a->mUnk_b68 = 360;
                        data_ov000_020ca8c0 |= 4 << a->mUnk_11e;
                    }
                    break;
                case 7:
                    if (func_ov010_02117d94(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02117d68(a);
                    }
                    break;
                case 8:
                    if (func_ov010_02117d5c(a) != 0) {
                        a->mUnk_bad = 10;
                        a->mUnk_b60 = 22;
                        if (!func_ov010_0211b5c8_inline(a->mUnk_7ac, 3)) {
                            data_ov000_020cac80 = 2;
                            data_ov000_020cad14 = a->mUnk_5c.mUnk_04 - 0x80000;
                            data_ov000_020cacf8 = -a->mUnk_5c.mUnk_08;
                            func_ov010_020facfc(0xc00, 0x1b, (u8) a->mUnk_11e, 0);
                        }
                    }
                    break;
                case 9:
                    func_ov010_02117d34(a);
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        a->mUnk_b60 = 14;
                    }
                    break;
                case 10:
                    func_ov010_02117d34(a);
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02117cf8(a);
                        data_ov000_020ca8c0 |= 0x400;
                    }
                    break;
                case 11:
                    func_ov010_02117d34(a);
                    if (func_ov010_02117bc8(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_021209e0(a, 0x1000);
                        data_ov000_020ca8c0 |= 0x20000;
                    }
                    break;
                case 12:
                    if (func_ov010_02117c70(a) != 0) {
                        a->mUnk_bad = 14;
                        a->mUnk_b60 = 0;
                    }
                    break;
                case 13:
                    if (func_ov010_0211f83c(a) == 0) {
                        a->mUnk_bad++;
                        a->mUnk_b60 = 30;
                    }
                    break;
                case 14:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        data_ov000_020ca8c0 |= 0x6000;
                        func_ov010_02117800(a, func_ov010_0211b5c8_inline(a->mUnk_7ac, 5));
                        a->mUnk_b4 = 0x1800;
                        a->mUnk_b8 = 0x1800;
                        a->mUnk_5c.mUnk_0c = -0x80000;
                        func_ov010_020facfc(0x1000, 0x20, (u8) a->mUnk_11e, 0);
                        a->mUnk_b60 = 60;
                        a->mUnk_b62 = 1;
                        a->mUnk_b6e = 80;
                    }
                    break;
                case 15:
                    if (func_ov010_02117ee4(a) != 0) {
                        func_020437f4(&a->mUnk_b0c, func_ov010_0211b5c8_inline(a->mUnk_7ac, 0) ? 0x3000 : 0x2000, 0x100,
                                      0x1000, 0x100);
                    }
                    if (func_020433b0(&a->mUnk_b6e) == 0) {
                        a->mUnk_b62 = 0;
                    }
                    if (func_ov010_02117684(a, func_ov010_0211b5c8_inline(a->mUnk_7ac, 5)) != 0) {
                        data_ov012_02132548 = 1;
                        a->mUnk_b0c = 0x2000;
                        if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                            a->mUnk_bad++;
                            a->mUnk_b60 = 28;
                        }
                    }
                    break;
                case 16:
                    if (a->mUnk_b68 == 0) {
                        a->mUnk_bad++;
                        a->mUnk_b6c = a->mUnk_b6a;
                        a->mUnk_b6e = 0;
                        if (a->mUnk_b6a != 0) {
                            a->mUnk_b60 = 60;
                        } else {
                            a->mUnk_b60 = 20;
                        }
                    }
                    break;
                case 17:
                    if (func_020433b0(&a->mUnk_b6e) == 0) {
                        if (a->mUnk_b6a != 0) {
                            a->mUnk_b6a--;
                            func_ov010_0211be68(a);
                            a->mUnk_b6e = 28;
                        } else if (func_ov010_02117ee4(a) != 0) {
                            data_ov000_020ca8c0 |= 0x10;
                        }
                    }
                    break;
                case 18:
                    if (func_ov010_02117b74(a) != 0) {
                        a->mUnk_bad = 13;
                        a->mUnk_bc1 = 1;
                        func_ov010_0211ebe4(a);
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return TRUE;
}
