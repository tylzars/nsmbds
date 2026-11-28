#include "ov010/code_021191f0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov010_021191f0(Unk02020608 *a, u8 b) {
    static Unk02020608Fn0 v1[22] = {
        data_ov010_021282a8, data_ov010_021282a0, data_ov010_02128298, data_ov010_02128290, data_ov010_02128288,
        data_ov010_02128280, data_ov010_02128278, data_ov010_02128270, data_ov010_02128268, data_ov010_02128260,
        data_ov010_02128258, data_ov010_02127d40, data_ov010_02128248, data_ov010_02127d38, data_ov010_02128238,
        data_ov010_02127d30, data_ov010_02128228, data_ov010_02128220, data_ov010_02128218, data_ov010_02128210,
        data_ov010_02128208, data_ov010_02128200,
    };
    (a->*v1[b])();
}

void func_ov010_02119468(Unk02020608 *a, s32 b) {
    switch (b) {
        case 5:
        case 6:
        case 18:
        case 19: {
            BOOL v1 = a->mUnk_7ac == 5;
            if (v1) {
                func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
                a->mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(a, 0x5d, 0, 0, 0x1000, 0);
            }
            break;
        }
        case 2:
        case 14:
        case 15:
            func_ov010_02120bb8(a, 0x62, 0, 0, 0x1000, 0);
            a->mUnk_6f8[0] = 0;
            a->mUnk_6f8[1] = 0;
            a->mUnk_6f8[2] = 0;
            a->mUnk_6fe = -1;
            a->mUnk_700[0] = -1;
            a->mUnk_700[1] = -1;
            a->mUnk_710[0] = 0;
            a->mUnk_710[1] = 0;
            a->mUnk_710[2] = 0;
            a->mUnk_716[0] = -1;
            a->mUnk_716[1] = -1;
            a->mUnk_716[2] = -1;
            break;
        default:
            func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
            break;
    }
}

void func_ov010_021195e8(Unk02020608 *a, s32 b) {
    s32 v1 = data_0208b0a0[a->mUnk_11e]->mUnk_13;
    if (v1 != 0) {
        if (v1 != 0xff) {
            data_02088bdc.mUnk_28 = v1 - 1;
        }
        func_ov000_020a189c(0);
        return;
    }
    s32 v2 = data_02085a94;
    s32 v3 = data_0208b09c;
    if (v3 == v2) {
        data_ov000_020ca8d0 |= 0x2000;
        func_ov010_0211eda0(a, data_ov010_021282c8, 0);
        return;
    }
    if (v3 == 0xff) {
        data_0208b09c = v2;
        func_ov010_0211eda0(a, data_ov010_021282c0, 0);
        return;
    }
    func_0201e744();
    a->mUnk_7a8 = 1;
}

BOOL func_ov010_021196b0(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            a->mUnk_bc = 0;
            a->mUnk_b4 = 0;
            a->mUnk_950.x = 0;
            a->mUnk_950.y = 0;
            a->mUnk_950.z = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_a2 = 0;
            a->mUnk_5c.mUnk_0c = 0x180000;
            s32 v2 = -(data_ov000_020cad94[a->mUnk_11e] + data_ov000_020cad8c[a->mUnk_11e]);
            s32 v3 = a->mUnk_5c.mUnk_0c;
            s32 v4 = a->mUnk_5c.mUnk_04;
            v1.mUnk_04 = v4;
            v1.mUnk_08 = v2;
            v1.mUnk_0c = v3;
            func_ov011_0212b838(a, 0x152, &v1);
            func_ov010_0210f8c0(a, 5);
            func_ov010_02119c8c(a);
            a->mUnk_b68 = 0x78;
            a->mUnk_77c |= 8;
            a->mUnk_7b5 = 0;
            break;
        case -1:
            a->mUnk_77c &= ~8;
            break;
        default:
            func_ov010_0211ecec(a);
            if (func_020433b0(&a->mUnk_b68) == 0) {
                func_ov010_021041e8(a);
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_021197fc(Unk02020608 *a) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0: {
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            BOOL v1 = a->mUnk_7ac == 3;
            if (v1) {
                func_ov010_0211ebe4(a);
            }
            break;
        }
        case -1:
            a->mUnk_687 &= ~8;
            break;
        default:
            func_ov010_0211ecec(a);
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_0211f83c(a) == 0) {
                        a->mUnk_bad++;
                        func_ov010_02117204(a);
                        func_ov011_0212b838(a, 0x152, &a->mUnk_5c);
                        func_ov011_0212b7bc(a, 0);
                        func_ov010_02119c8c(a);
                    }
                    break;
                case 2:
                    if (func_ov010_021171fc(a) != 0) {
                        a->mUnk_bad++;
                        a->mUnk_b60 = 30;
                        func_ov010_0210f8c0(a, 5);
                    }
                    break;
                case 3:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_021170ec(a, 0);
                    }
                    break;
                default:
                    if (func_ov010_0211706c(a) != 0) {
                        func_ov010_021041e8(a);
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0211997c(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0: {
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            BOOL v1 = a->mUnk_7ac == 3;
            if (v1) {
                func_ov010_0211ebe4(a);
            }
            break;
        }
        case -1:
            a->mUnk_687 &= ~8;
            break;
        default:
            func_ov010_0211ecec(a);
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_0211f83c(a) == 0) {
                        a->mUnk_bad++;
                        func_ov010_02117204(a);
                        func_ov011_0212b838(a, 0x152, &a->mUnk_5c);
                        func_ov010_0210f8c0(a, 5);
                        func_ov010_02119c8c(a);
                    }
                    break;
                case 2:
                    if (func_ov010_021171fc(a) != 0) {
                        a->mUnk_bad++;
                        a->mUnk_b60 = 30;
                    }
                    break;
                case 3:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        a->mUnk_687 &= ~8;
                        func_ov010_021170ec(a, 1);
                        func_ov011_0212b838(a, data_ov010_02122700[a->mUnk_7aa], &a->mUnk_5c);
                        a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                    }
                    break;
                default:
                    if (func_ov010_0211706c(a) != 0) {
                        func_ov010_021041e8(a);
                    }
                    func_ov010_020fe908(a);
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_02119b24(Unk02020608 *a, s32 b) {
    func_ov010_021207d8(a);
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            a->mUnk_b68 = b != 0;
            func_ov010_02117204(a);
            func_ov011_0212b810(a, data_ov010_021226a0[a->mUnk_7aa]);
            func_ov011_0212b838(a, 0x152, &a->mUnk_5c);
            func_ov011_0212b7bc(a, 0);
            func_ov010_02119c8c(a);
            break;
        case -1:
            a->mUnk_687 &= ~8;
            break;
        default:
            func_ov010_0211ecec(a);
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_021171fc(a) != 0) {
                        a->mUnk_bad++;
                        a->mUnk_b60 = 30;
                        func_ov010_0210f8c0(a, 5);
                    }
                    break;
                case 2:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_021170ec(a, 0);
                    }
                    break;
                default:
                    if (func_ov010_0211706c(a) != 0) {
                        func_ov010_021041e8(a);
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

void func_ov010_02119c8c(Unk02020608 *a) {
    s8 v1 = a->mUnk_11e;
    data_ov000_020ca898 |= 8;
    data_ov000_020caca0[v1] = 1;
    func_02020230(v1, 1);
    a->mUnk_7a9 = 5;
    func_02020150(a->mUnk_11e, 0);
    data_0208b350[a->mUnk_11e] = 0;
    data_0208b344[a->mUnk_11e] = 0;
    func_ov011_0212b954(a);
    func_ov011_0212b984(a);
    a->mUnk_7b5 = 1;
    func_ov011_0212c130(a);
    data_02088b8c[v1] = 1;
    if (func_02020570(v1) > 1) {
        ((UnkStruct_020986e0 *) a)->func_ov000_0209e13c(1, 0);
    }
    a->mUnk_7ac = 0;
}

BOOL func_ov010_02119d74(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov010_02118410(a);
            func_ov011_0212b908(a);
            func_ov011_0212c130(a);
            break;
        case -1:
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_0211831c(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_021182e8(a);
                    }
                    break;
                case 2:
                    if (func_ov010_021182a8(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02118218(a);
                    }
                    break;
                default:
                    func_ov010_02118174(a);
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_02119e30(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov010_02115fb0(a, 0);
            func_ov011_0212b908(a);
            break;
        case -1:
            break;
        default:
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_02119e7c(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov010_02115fb0(a, 0);
            func_ov011_0212b908(a);
            break;
        case -1:
            break;
        default:
            func_ov010_02114dd8(a, 0);
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_02119ed4(Unk02020608 *a, Unk02119ed4 *b) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_ov010_02120bb8(a, 0x3d, 0, 0, 0x800, 0);
            if (b != 0) {
                a->mUnk_ac = b->mUnk_08;
                a->mUnk_ae = b->mUnk_0a;
                a->mUnk_cc.mUnk_08 = MUL_FIXED12_ROUNDED(b->mUnk_00, data_02080304[((u16) a->mUnk_ac >> 4) * 2]);
                a->mUnk_b4 = MUL_FIXED12_ROUNDED(b->mUnk_00, data_02080304[((u16) a->mUnk_ac >> 4) * 2 + 1]);
                a->mUnk_cc.mUnk_04 = MUL_FIXED12_ROUNDED(a->mUnk_b4, data_02080304[((u16) a->mUnk_ae >> 4) * 2]);
                a->mUnk_d8 = MUL_FIXED12_ROUNDED(a->mUnk_b4, data_02080304[((u16) a->mUnk_ae >> 4) * 2 + 1]);
            }
            a->mUnk_a0 = a->mUnk_ac;
            a->mUnk_a2 = a->mUnk_ae;
            a->mUnk_b68 = 60;
            a->mUnk_b6a = 79;
            a->mUnk_b04 = 0;
            a->mUnk_bc = 0;
            a->mUnk_c0 = -0x4000;
            func_ov011_0212b908(a);
            a->mUnk_7b2 = 6;
            data_ov000_020caccc[a->mUnk_11e] = 1;
            break;
        case -1:
            a->mUnk_77c &= ~8;
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                case 2:
                    a->mUnk_ac = func_02043b6c(a->mUnk_cc.mUnk_08, a->mUnk_b4);
                    a->mUnk_a0 = a->mUnk_ac;
                    ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
                    if (func_020433b0(&a->mUnk_b68) == 0) {
                        if (a->mUnk_cc.mUnk_08 < 0x1000) {
                            a->mUnk_bc = -0x100;
                        } else {
                            a->mUnk_bc = -0x200;
                        }
                    }
                    a->mUnk_b04 += a->mUnk_d8;
                    a->mUnk_cc.mUnk_08 += a->mUnk_bc;
                    a->mUnk_ae4 = (a->mUnk_b04 >> 8) + 0x1000;
                    if (func_020433b0(&a->mUnk_b6a) != 0) {
                        s16 v1 = (a->mUnk_b04 >> 8) + 0x2000;
                        a->mUnk_a90 = func_02022890(a->mUnk_a90, 0x7f, a->mUnk_5c, 0, 0, &v1, 0);
                    }
                    if (a->mUnk_ae4 < 0) {
                        a->mUnk_ae4 = 0;
                    }
                    switch (a->mUnk_bad) {
                        case 1:
                            if (a->mUnk_cc.mUnk_08 < -0x2400) {
                                a->mUnk_bad++;
                                a->mUnk_77c |= 8;
                                a->mUnk_b60 = 2;
                            }
                            break;
                        case 2:
                            if (func_ov010_02117ee4(a) != 0) {
                                a->mUnk_bad++;
                                a->mUnk_b60 = 30;
                            }
                            break;
                    }
                    break;
                case 3:
                    if (func_ov010_02117ee4(a) != 0) {
                        UnkStruct_02039208 v2(a->mUnk_5c.mUnk_04 + 0x3000, a->mUnk_5c.mUnk_08, a->mUnk_5c.mUnk_0c);
                        a->mUnk_bad++;
                        a->mUnk_b60 = 90;
                        func_02022b64(0x7e, &a->mUnk_5c);
                        func_ov011_0212b838(a, 0x1a1, &a->mUnk_5c);
                    }
                    break;
                case 4:
                    if (func_ov010_02117ee4(a) != 0) {
                        a->mUnk_bad++;
                        func_ov000_020a189c(9);
                    }
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0211a2b0(Unk02020608 *a, u8 *b) {
    switch (a->mUnk_bad) {
        case 0:
            if (b != 0) {
                if (*b != 0) {
                    a->mUnk_77c &= ~8;
                } else {
                    a->mUnk_77c |= 8;
                }
            } else {
                a->mUnk_77c &= ~8;
            }
            if ((a->mUnk_77c & 8) != 0) {
                a->mUnk_7b5 = 0;
            } else {
                a->mUnk_7b5 = 1;
            }
            a->mUnk_bad++;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_b4 = 0;
            func_ov011_0212b908(a);
            break;
        case -1:
            a->mUnk_77c &= ~8;
            break;
        default:
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}
