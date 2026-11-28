#include "ov010/code_0211a9a8.h"

BOOL func_ov010_0211a9a8(Unk02020608 *a) {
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
            if ((a->mUnk_784 & 1) != 0) {
                func_ov010_02116cb4(a);
            }
            if (a->mUnk_bad == 1) {
                if (func_ov010_02117d94(a) != 0) {
                    a->mUnk_bad++;
                    func_ov010_02120bb8(a, 0, 0, 0, 0x1000, 0);
                    a->mUnk_2bd = 0;
                }
            } else {
                a->mUnk_2bd = a->mUnk_5c.mUnk_04 > data_0208b3b0[0];
                func_ov010_02105e7c(a, func_ov011_0212c27c(a, a->mUnk_2bd), 4);
                if ((a->mUnk_780 & 0x800000) != 0) {
                    func_ov010_0211eda0(a, data_ov010_021282d0, 0);
                    return 1;
                }
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0211ab7c(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            func_01fff93c((Unk01fff93c *) &a->mUnk_1d0, 0);
            if ((a->mUnk_24c & 0x1f40) != 0) {
                func_ov010_02120bb8(a, 0x8e, 1, 0, 0x1000, 0);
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
                    func_ov010_02120bb8(a, 0x8e, 1, 0, 0x1000, 0);
                    a->mUnk_2bd = 0;
                }
            } else {
                func_ov010_02114dd8(a, 0);
                if (a->mUnk_76c == 0x8f) {
                    if (func_ov010_02120a14(a) != 0) {
                        func_ov010_02120bb8(a, 0x8e, 1, 0, 0x1000, 0);
                    }
                } else if (func_0202001c() != 0) {
                    func_0202000c(0);
                    func_ov010_02120bb8(a, 0x8f, 1, 0, 0x1000, 0);
                }
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}
