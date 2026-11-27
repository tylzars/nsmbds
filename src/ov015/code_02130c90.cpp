#include "ov015/code_02130c90.h"

BOOL UnkStruct_0213473c::func_ov015_02130c90() {
    if (mUnk_6d8 == 0) {
        *(s8 *) ((u8 *) func_02020608(0) + 0x7b7) = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca898 |= 0x10;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        func_02022134(0x19, mUnk_5c);
        func_02022134(0x1a, mUnk_5c);
        func_02022134(0x1b, mUnk_5c);
        func_02022134(0x1c, mUnk_5c);
        func_02022134(0x1d, mUnk_5c);
        mUnk_718 = 1;
        mUnk_719 = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        if (mUnk_719 < 8) {
            mUnk_71c.mUnk_04 += 0x400;
            mUnk_71c.mUnk_08 -= 0x200;
        } else {
            mUnk_71c.mUnk_04 -= 0x400;
            mUnk_71c.mUnk_08 += 0x200;
        }
        mUnk_35c.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_71c.mUnk_04, mUnk_f0);
        mUnk_35c.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_71c.mUnk_08, mUnk_f4);
        mUnk_35c.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_71c.mUnk_0c, mUnk_f8);
        mUnk_719++;
        if (mUnk_719 == 7) {
            ((UnkStruct_0209a0f4 *) func_02020608(0))->func_v20(0x6480, 0, 0, 1, 0);
        }
        if (mUnk_719 >= 0x10) {
            mUnk_35c.mUnk_04 = mUnk_f0;
            mUnk_35c.mUnk_08 = mUnk_f4;
            mUnk_35c.mUnk_0c = mUnk_f8;
            func_ov015_02132e98(data_ov015_02134568, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02130e8c() {
    if (mUnk_6d8 == 0) {
        mUnk_6ea = 2;
        mUnk_c4 = 0;
        mUnk_d0 = 0;
        mUnk_6da = 0;
        if ((u32) mUnk_698 <= 1) {
            mUnk_6da = 5;
        } else if (mUnk_698 == 4) {
            mUnk_698 = 0;
            mUnk_3f4.func_02018fb8(0, 10, 0x40000000, 0x800, 0);
            mUnk_c0 = -0x8000;
            mUnk_bc = -0xc00;
            mUnk_6da = 0;
        } else if (mUnk_698 == 11) {
            func_ov015_02132e98(data_ov015_02134588, 0);
        } else if (mUnk_6de < 0x5a) {
            func_ov015_02132e98(data_ov015_02134578, 0);
        } else {
            func_ov015_02132e98(data_ov015_021345b8, 0);
        }
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        switch (mUnk_6da) {
        case 0:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_698 = 1;
                mUnk_3f4.func_02018fb8(1, 10, 0, 0x2000, 0);
                mUnk_6da = 5;
            }
            break;
        case 5:
            ((UnkStruct_020986e0 *) this)->func_ov000_020a085c();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if (mUnk_d4 < 0 && mUnk_5c.mUnk_08 <= mUnk_618.mUnk_08) {
                mUnk_5c.mUnk_08 = mUnk_618.mUnk_08;
                func_02022134(0x11, mUnk_5c);
                func_ov015_02132e98(data_ov015_021345c0, 0);
            }
            break;
        }
    }
    return 1;
}
