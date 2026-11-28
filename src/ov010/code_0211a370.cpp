#include "ov010/code_0211a370.h"

BOOL func_ov010_0211a370(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0: {
            a->mUnk_bad++;
            func_ov011_0212b908(a);
            func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_a0 = 0;
            a->mUnk_b60 = 0;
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
            switch (a->mUnk_7ac) {
                case 3:
                    a->mUnk_bc1 = 1;
                    func_ov010_0211ebe4(a);
                    break;
                case 4:
                    if ((a->mUnk_784 & 1) != 0) {
                        a->mUnk_bc1 = 1;
                        func_ov011_0212b9ac(a, 0);
                    }
                    break;
            }
            break;
        }
        case -1:
            break;
        default:
            switch (a->mUnk_bad) {
                case 1: {
                    func_ov010_021182a8(a);
                    BOOL v3 = func_ov010_02116cb4(a);
                    if (func_ov010_0211f83c(a) == 0 && v3 != 0) {
                        a->mUnk_bad++;
                    }
                    func_ov010_02107e44(a, 0);
                    break;
                }
                case 2:
                    if (func_ov010_021182a8(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02117b2c(a);
                        if ((a->mUnk_784 & 1) != 0) {
                            func_020210dc(19);
                            func_ov010_021209e0(a, 0);
                            a->mUnk_b60 = 200;
                        } else {
                            func_020210dc(22);
                            a->mUnk_b60 = 0;
                        }
                        data_ov000_020ca8c0 |= 0x20000;
                    }
                    break;
                case 3:
                    if (func_ov010_02117ee4(a) != 0) {
                        func_ov010_021209e0(a, 0x1000);
                        if (func_ov010_02120a14(a) != 0) {
                            a->mUnk_bad++;
                        }
                    }
                    break;
                case 4:
                    if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                        if ((a->mUnk_784 & 1) != 0) {
                            a->mUnk_bad = 14;
                        } else {
                            a->mUnk_bad++;
                        }
                        data_ov000_020ca8c0 |= 0x80000;
                    }
                    break;
                case 5:
                    if ((data_ov000_020ca8c0 & 0x4000000) != 0) {
                        if (a->mUnk_76c != 0) {
                            func_ov010_02120bb8(a, 0, 1, 0, 0x800, 0);
                        }
                        if (func_ov010_02105e7c(a, func_ov011_0212c27c(a, 0), 4) == 0) {
                            a->mUnk_bad++;
                        }
                    }
                    break;
                case 6:
                    if ((data_ov000_020ca8c0 & 0x40000) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02117800(a, 0);
                        a->mUnk_b4 = 0x2000;
                        a->mUnk_b8 = 0x2000;
                    }
                    break;
                case 7:
                    func_ov010_02117684(a, 0);
                    if ((data_ov000_020ca8c0 & 0x40000) == 0) {
                        a->mUnk_bad++;
                        func_ov010_0211807c(a);
                    }
                    break;
                case 8: {
                    u32 v4 = data_ov000_020ca8c0;
                    if ((v4 & 0x200000) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02117018(a);
                    } else if ((v4 & 0x40000) != 0) {
                        a->mUnk_bad = 12;
                        a->mUnk_2bd = 0;
                        a->mUnk_cc.mUnk_04 = 0;
                        a->mUnk_cc.mUnk_08 = 0;
                        a->mUnk_d8 = 0;
                        a->mUnk_b4 = 0x2000;
                        a->mUnk_b8 = 0x2000;
                        a->mUnk_c4 = 0xe0;
                        a->mUnk_bc = -0x580;
                        a->mUnk_c0 = -0x4000;
                    }
                    break;
                }
                case 9:
                    if (func_ov010_02120a14(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02116fc4(a);
                    }
                    break;
                case 10:
                    if ((data_ov000_020ca8c0 & 0x200000) == 0) {
                        a->mUnk_bad++;
                        func_ov010_02116f70(a);
                    }
                    break;
                case 11:
                    if ((data_ov000_020ca8c0 & 0x40000) != 0 || func_ov010_02120a14(a) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02116e4c(a);
                    }
                    break;
                case 12:
                    func_ov010_02116d48(a);
                    if ((data_ov000_020ca8c0 & 0x400000) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02118128(a, 0x5000);
                    }
                    break;
                case 13:
                    func_ov010_021180c0(a, 1);
                    break;
                case 14:
                    if ((data_ov000_020ca8c0 & 0x1000000) != 0) {
                        a->mUnk_bad++;
                        func_ov010_02117ab8(a);
                    }
                    break;
                case 15:
                    func_ov010_02105e7c(a, func_ov011_0212c27c(a, 1), 4);
                    if ((data_ov000_020ca8c0 & 0x1000000) == 0) {
                        a->mUnk_bad++;
                        func_ov010_02117a8c(a);
                    }
                    break;
                case 16:
                    func_ov010_02105e7c(a, 0, 4);
                    func_ov010_02117a58(a);
                    if (func_ov010_021209c0(a, 0x77) != 0) {
                        a->mUnk_bad++;
                        func_ov010_021209e0(a, 0);
                    }
                    break;
                case 17:
                    func_ov010_02105e7c(a, 0, 4);
                    func_ov010_02117a58(a);
                    if ((data_ov000_020ca8c0 & 0x8000000) != 0) {
                        func_ov010_021209e0(a, 0x1000);
                        if (func_ov010_02120a14(a) != 0) {
                            a->mUnk_bad++;
                            func_ov010_02117a2c(a);
                        }
                    }
                    break;
                case 18:
                    func_ov010_02117a20(a);
                    if ((data_ov000_020ca8c0 & 0x2000000) != 0) {
                        a->mUnk_bad++;
                        func_ov010_021179f4(a);
                    }
                    break;
                case 19:
                    func_ov010_021179e8(a);
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return TRUE;
}
