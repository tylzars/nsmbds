#include "ov010/code_0211a370.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

BOOL UnkStruct_021284e8::func_ov010_0211a370() {
    switch (mUnk_bad) {
        case 0: {
            mUnk_bad++;
            func_ov011_0212b908();
            func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            mUnk_9c.mUnk_04 = 0;
            mUnk_b60 = 0;
            s32 v1 = data_ov000_020caa30;
            mUnk_6f4.mUnk_04[0] = (v1 & 0x1f) << 8;
            mUnk_6f4.mUnk_04[1] = ((v1 & 0x3e0) >> 5) << 8;
            mUnk_6f4.mUnk_04[2] = ((v1 & 0x7c00) >> 10) << 8;
            mUnk_6f4.mUnk_0a[0] = -1;
            mUnk_6f4.mUnk_0a[1] = -1;
            mUnk_6f4.mUnk_0a[2] = -1;
            s32 v2 = data_ov000_020caa2c;
            mUnk_70c.mUnk_04[0] = (v2 & 0x1f) << 8;
            mUnk_70c.mUnk_04[1] = ((v2 & 0x3e0) >> 5) << 8;
            mUnk_70c.mUnk_04[2] = ((v2 & 0x7c00) >> 10) << 8;
            mUnk_70c.mUnk_0a[0] = -1;
            mUnk_70c.mUnk_0a[1] = -1;
            mUnk_70c.mUnk_0a[2] = -1;
            switch (mUnk_7ac) {
                case 3:
                    mUnk_bc1 = 1;
                    func_ov010_0211ebe4();
                    break;
                case 4:
                    if ((mUnk_784 & 1) != 0) {
                        mUnk_bc1 = 1;
                        func_ov011_0212b9ac(0);
                    }
                    break;
            }
            break;
        }
        case -1:
            break;
        default:
            switch (mUnk_bad) {
                case 1: {
                    func_ov010_021182a8();
                    BOOL v3 = func_ov010_02116cb4();
                    if (func_ov010_0211f83c() == 0 && v3 != 0) {
                        mUnk_bad++;
                    }
                    func_ov010_02107e44(0);
                    break;
                }
                case 2:
                    if (func_ov010_021182a8() != 0) {
                        mUnk_bad++;
                        func_ov010_02117b2c();
                        if ((mUnk_784 & 1) != 0) {
                            func_020210dc(19);
                            func_ov010_021209e0(0);
                            mUnk_b60 = 200;
                        } else {
                            func_020210dc(22);
                            mUnk_b60 = 0;
                        }
                        data_ov000_020ca8c0 |= 0x20000;
                    }
                    break;
                case 3:
                    if (func_ov010_02117ee4() != 0) {
                        func_ov010_021209e0(0x1000);
                        if (func_ov010_02120a14() != 0) {
                            mUnk_bad++;
                        }
                    }
                    break;
                case 4:
                    if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                        if ((mUnk_784 & 1) != 0) {
                            mUnk_bad = 14;
                        } else {
                            mUnk_bad++;
                        }
                        data_ov000_020ca8c0 |= 0x80000;
                    }
                    break;
                case 5:
                    if ((data_ov000_020ca8c0 & 0x4000000) != 0) {
                        if (mUnk_76c != 0) {
                            func_ov010_02120bb8(0, 1, 0, 0x800, 0);
                        }
                        if (func_ov010_02105e7c(func_ov011_0212c27c(0), 4) == 0) {
                            mUnk_bad++;
                        }
                    }
                    break;
                case 6:
                    if ((data_ov000_020ca8c0 & 0x40000) != 0) {
                        mUnk_bad++;
                        func_ov010_02117800(0);
                        mUnk_b4 = 0x2000;
                        mUnk_b8 = 0x2000;
                    }
                    break;
                case 7:
                    func_ov010_02117684(0);
                    if ((data_ov000_020ca8c0 & 0x40000) == 0) {
                        mUnk_bad++;
                        func_ov010_0211807c();
                    }
                    break;
                case 8: {
                    u32 v4 = data_ov000_020ca8c0;
                    if ((v4 & 0x200000) != 0) {
                        mUnk_bad++;
                        func_ov010_02117018();
                    } else if ((v4 & 0x40000) != 0) {
                        mUnk_bad = 12;
                        mUnk_2bd = 0;
                        mUnk_cc.x = 0;
                        mUnk_cc.y = 0;
                        mUnk_cc.z = 0;
                        mUnk_b4 = 0x2000;
                        mUnk_b8 = 0x2000;
                        mUnk_c4 = 0xe0;
                        mUnk_bc = -0x580;
                        mUnk_c0 = -0x4000;
                    }
                    break;
                }
                case 9:
                    if (func_ov010_02120a14() != 0) {
                        mUnk_bad++;
                        func_ov010_02116fc4();
                    }
                    break;
                case 10:
                    if ((data_ov000_020ca8c0 & 0x200000) == 0) {
                        mUnk_bad++;
                        func_ov010_02116f70();
                    }
                    break;
                case 11:
                    if ((data_ov000_020ca8c0 & 0x40000) != 0 || func_ov010_02120a14() != 0) {
                        mUnk_bad++;
                        func_ov010_02116e4c();
                    }
                    break;
                case 12:
                    func_ov010_02116d48();
                    if ((data_ov000_020ca8c0 & 0x400000) != 0) {
                        mUnk_bad++;
                        func_ov010_02118128(0x5000);
                    }
                    break;
                case 13:
                    func_ov010_021180c0(1);
                    break;
                case 14:
                    if ((data_ov000_020ca8c0 & 0x1000000) != 0) {
                        mUnk_bad++;
                        func_ov010_02117ab8();
                    }
                    break;
                case 15:
                    func_ov010_02105e7c(func_ov011_0212c27c(1), 4);
                    if ((data_ov000_020ca8c0 & 0x1000000) == 0) {
                        mUnk_bad++;
                        func_ov010_02117a8c();
                    }
                    break;
                case 16:
                    func_ov010_02105e7c(0, 4);
                    func_ov010_02117a58();
                    if (func_ov010_021209c0(0x77) != 0) {
                        mUnk_bad++;
                        func_ov010_021209e0(0);
                    }
                    break;
                case 17:
                    func_ov010_02105e7c(0, 4);
                    func_ov010_02117a58();
                    if ((data_ov000_020ca8c0 & 0x8000000) != 0) {
                        func_ov010_021209e0(0x1000);
                        if (func_ov010_02120a14() != 0) {
                            mUnk_bad++;
                            func_ov010_02117a2c();
                        }
                    }
                    break;
                case 18:
                    func_ov010_02117a20();
                    if ((data_ov000_020ca8c0 & 0x2000000) != 0) {
                        mUnk_bad++;
                        func_ov010_021179f4();
                    }
                    break;
                case 19:
                    func_ov010_021179e8();
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return TRUE;
}
