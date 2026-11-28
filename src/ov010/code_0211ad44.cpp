#include "ov010/code_0211ad44.h"

BOOL func_ov010_0211ad44(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_01fff93c((Unk01fff93c *) &a->mUnk_1d0, 0);
            if ((a->mUnk_24c & 0x1f40) != 0) {
                func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
            } else {
                func_ov010_02120bb8(a, 6, 0, 0, 0x1000, 0);
            }
            a->mUnk_b4 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_d8 = 0;
            if (a->mUnk_cc.mUnk_08 > 0) {
                a->mUnk_cc.mUnk_08 = 0;
            }
            a->mUnk_bc = -0x580;
            a->mUnk_c0 = -0x4000;
            func_ov011_0212b908(a);
            data_ov000_020ca8c0 |= 0x80010000;
            break;
        case -1:
            break;
        default:
            if (a->mUnk_bad == 1) {
                if (func_ov010_02117d94(a) != 0) {
                    a->mUnk_bad++;
                    func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
                    a->mUnk_2bd = 0;
                }
            } else {
                func_ov010_02114dd8(a, 0);
                if ((a->mUnk_780 & 0x800000) != 0) {
                    func_ov010_0211eda0(a, data_ov010_021282d8, 0);
                    return 1;
                }
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0211aec8(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_a0 = 0;
            a->mUnk_b60 = 0;
            {
                u16 v1 = data_ov000_020caa30;
                a->mUnk_6f8[0] = (v1 & 0x1f) << 8;
                a->mUnk_6f8[1] = ((v1 & 0x3e0) >> 5) << 8;
                a->mUnk_6f8[2] = ((v1 & 0x7c00) >> 10) << 8;
                a->mUnk_6fe = -1;
                a->mUnk_700[0] = -1;
                a->mUnk_700[1] = -1;
                u16 v2 = data_ov000_020caa2c;
                a->mUnk_710[0] = (v2 & 0x1f) << 8;
                a->mUnk_710[1] = ((v2 & 0x3e0) >> 5) << 8;
                a->mUnk_710[2] = ((v2 & 0x7c00) >> 10) << 8;
                a->mUnk_716[0] = -1;
                a->mUnk_716[1] = -1;
                a->mUnk_716[2] = -1;
            }
            break;
        case -1:
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_021182a8(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02117ae4(a);
                        func_020210dc(0x16);
                    }
                    break;
                case 2:
                    if (func_ov010_02120a14(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_021209e0(a, 0x1000);
                        data_ov000_020ca8c0 |= 0x20000;
                    }
                    break;
                case 3:
                    a->mUnk_bad++;
                    {
                        BOOL v3 = a->mUnk_7ac == 3;
                        if (v3) {
                            a->mUnk_bc1 = 1;
                            func_ov010_0211ebe4(a);
                        }
                    }
                    break;
                case 4:
                    if (func_ov010_0211f83c(a) == 0) {
                        a->mUnk_bad++;
                    }
                    break;
                case 5:
                    if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                        a->mUnk_bad++;
                        func_ov010_02120bb8(a, 0x8e, 1, 0, 0x1000, 0);
                        a->mUnk_b60 = 0x1e;
                    }
                    break;
                case 6:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        data_ov000_020ca8c0 |= 0x80000;
                        a->mUnk_b60 = 0x3c;
                    }
                    break;
                case 7:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02120bb8(a, 0x8f, 1, 0, 0x1000, 0);
                        a->mUnk_784 |= 8;
                        a->mUnk_2bd = a->mUnk_5c.mUnk_04 > data_0208b3b0[0];
                    }
                    break;
                case 8:
                    func_ov010_02114dd8(a, 0);
                    if (func_ov010_02120a14(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02120bb8(a, 0x8e, 1, 0, 0x1000, 0);
                    }
                    break;
                case 9: {
                    BOOL v5 = a->mUnk_5c.mUnk_04 > data_0208b3b0[0];
                    u8 v4 = v5;
                    if (a->mUnk_2bd != v4) {
                        if (v4 == 0) {
                            a->mUnk_bad++;
                            a->mUnk_2bd = v4;
                            func_ov010_02120bb8(a, 0x8f, 1, 2, 0x1000, 10);
                        }
                    }
                    break;
                }
                default:
                    if (a->mUnk_76c == 0x8f) {
                        if (func_ov010_02120a14(a) != 0) {
                            func_ov010_02120bb8(a, 0x8e, 1, 0, 0x1000, 0);
                        }
                    }
                    if (a->mUnk_a2 != 0x5000) {
                        if (a->mUnk_a2 > 0x5000) {
                            a->mUnk_a2 -= 0x800;
                            if (a->mUnk_a2 < 0x5000) {
                                a->mUnk_a2 = 0x5000;
                            }
                        } else {
                            a->mUnk_a2 -= 0x800;
                        }
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0211b2f0(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            break;
        case -1:
            break;
        default:
            break;
    }
    return 1;
}

BOOL func_ov010_0211b32c(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            data_ov000_020ca8d0 |= 1 << a->mUnk_11e;
            a->mUnk_b68 = 300;
            func_ov011_0212b7f0(a, 0);
            u32 v1;
            if (a->mUnk_11e == data_02085a7c) {
                v1 = func_ov010_020fb5dc(5, a->mUnk_7aa, 0);
            } else {
                v1 = func_ov010_020fb5dc(6, a->mUnk_7aa ^ 1, 0);
            }
            func_ov000_020a0b64(0x12, v1, 0, 0, 0, 0);
            break;
        case -1:
            break;
        default:
            break;
    }
    return 1;
}

BOOL func_ov010_0211b408(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            data_ov000_020ca8d0 |= 1 << a->mUnk_11e;
            a->mUnk_b68 = 500;
            if (a->mUnk_11e == data_02085a7c) {
                func_ov011_0212b838(a, 0x152, &a->mUnk_5c);
                func_ov011_0212b7f0(a, 0);
                u32 v1 = func_ov010_020fb5dc(4, a->mUnk_7aa, 0);
                func_ov000_020a0b64(0x12, v1, 0, 0, 0, 0);
            }
            break;
        case -1:
            break;
        default:
            if (func_020433b0(&a->mUnk_b68) == 0) {
                func_ov000_020a189c(0);
            }
            break;
    }
    return 1;
}

BOOL func_ov010_0211b4fc(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            break;
        case -1:
            break;
        default: {
            s8 v1 = a->mUnk_11e;
            if (a->mUnk_bad == 1) {
                if ((u8) (data_02089506[v1] & 0x48) != 0) {
                    a->mUnk_bad++;
                }
            } else if (a->mUnk_bad == 2) {
                u8 *v2 = &data_02089506[v1];
                BOOL v3 = (*v2 & 8) == 0;
                if (v3) {
                    a->mUnk_bad++;
                    data_02089508[v1] = func_02013b98(func_02020260(v1));
                    *v2 |= 5;
                }
            }
            break;
        }
    }
    return 1;
}
