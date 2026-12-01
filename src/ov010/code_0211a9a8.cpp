#include "ov010/code_0211a9a8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

BOOL UnkStruct_021284e8::func_ov010_0211a9a8() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0);
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            } else {
                func_ov010_02120bb8(6, 0, 0, 0x1000, 0);
            }
            mUnk_b4 = 0;
            mUnk_cc.x = 0;
            mUnk_cc.z = 0;
            if (mUnk_cc.y > 0) {
                mUnk_cc.y = 0;
            }
            mUnk_bc = -0x580;
            mUnk_c0 = -0x4000;
            func_ov011_0212b908();
            data_ov000_020ca8c0 |= 0x80010000;
            break;
        case -1:
            break;
        default:
            if ((mUnk_784 & 1) != 0) {
                func_ov010_02116cb4();
            }
            if (mUnk_bad == 1) {
                if (func_ov010_02117d94() != 0) {
                    mUnk_bad++;
                    func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
                    mUnk_2bd = 0;
                }
            } else {
                mUnk_2bd = mUnk_5c.x > data_0208b3b0[0];
                func_ov010_02105e7c(func_ov011_0212c27c(mUnk_2bd), 4);
                if ((mUnk_780 & 0x800000) != 0) {
                    func_ov010_0211eda0(data_ov010_021282d0, 0);
                    return 1;
                }
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211ab7c() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0);
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                func_ov010_02120bb8(0x8e, 1, 0, 0x1000, 0);
            } else {
                func_ov010_02120bb8(6, 0, 0, 0x1000, 0);
            }
            mUnk_b4 = 0;
            mUnk_cc.x = 0;
            mUnk_cc.z = 0;
            if (mUnk_cc.y > 0) {
                mUnk_cc.y = 0;
            }
            mUnk_bc = -0x580;
            mUnk_c0 = -0x4000;
            func_ov011_0212b908();
            data_ov000_020ca8c0 |= 0x80010000;
            break;
        case -1:
            break;
        default:
            if (mUnk_bad == 1) {
                if (func_ov010_02117d94() != 0) {
                    mUnk_bad++;
                    func_ov010_02120bb8(0x8e, 1, 0, 0x1000, 0);
                    mUnk_2bd = 0;
                }
            } else {
                func_ov010_02114dd8(0);
                if (mUnk_76c == 0x8f) {
                    if (func_ov010_02120a14() != 0) {
                        func_ov010_02120bb8(0x8e, 1, 0, 0x1000, 0);
                    }
                } else if (func_0202001c() != 0) {
                    func_0202000c(0);
                    func_ov010_02120bb8(0x8f, 1, 0, 0x1000, 0);
                }
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}
