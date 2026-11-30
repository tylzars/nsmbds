#include "ov128/code_020cbb68_ov128.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

UnkStruct_020cbb68::~UnkStruct_020cbb68() {}

void UnkStruct_020cbcb8::func_v0() {
    if (mUnk_3b == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov128_02105c20[data_ov128_020fef30[(mUnk_3a + 1) * 5 + (mUnk_34 >> 12)]],
                        (mUnk_04.mUnk_04 >> 12) + 24, (mUnk_04.mUnk_08 >> 12) + 24, -1, -1);
}

void UnkStruct_020cbcb8::func_v1() {
    if (mUnk_3b == 0) {
        return;
    }
    if (mUnk_3c != 0) {
        func_02043464(&mUnk_34, 0x4000, 0x200);
    } else {
        func_02043464(&mUnk_34, 0, 0x200);
    }
    u8 a = mUnk_3b;
    if (a == 5) {
        BOOL b = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        BOOL c = func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
        if (b == 0) {
            return;
        }
        if (c != 0) {
            mUnk_3b = 1;
        }
    } else if (a == 4 && mUnk_34 == 0) {
        if (func_02043464(&mUnk_04.mUnk_08, func_v2(), 0x8000) == 0) {
            return;
        }
        mUnk_04.mUnk_04 = 0x80000;
        mUnk_3b = 6;
        mUnk_3a = func_ov128_020cce18();
    } else if (a == 7) {
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, 0x6000) != 0) {
            mUnk_3b = 8;
        }
    } else if (a == 9) {
        func_02043464(&mUnk_04.mUnk_08, 0x10000, 0x6000);
    } else if (a == 1) {
        if (mUnk_38 != 0) {
            func_0204354c(&mUnk_38, 0, 1);
        } else {
            func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
            func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
        }
    } else if (a == 10) {
        if (func_0204354c(&mUnk_38, 0, 1) != 0) {
            func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, mUnk_1c.mUnk_04);
        }
    }
}

s32 UnkStruct_020cbcb8::func_v2() {
    return -0x60000;
}

void UnkStruct_020cbcb8::func_ov128_020cbf4c() {
    mUnk_28.mUnk_04 = -0x28000;
    mUnk_28.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_38 = (0x80000 - mUnk_04.mUnk_04) / 0x10000;
    mUnk_1c.mUnk_04 = 0x10000;
    mUnk_1c.mUnk_08 = 0;
    mUnk_3b = 10;
}

void UnkStruct_020cbcb8::func_ov128_020cbf94(s32 a) {
    mUnk_28.mUnk_04 = (a * 40 + 44) << 12;
    mUnk_28.mUnk_08 = 0x80000;
    mUnk_3b = 7;
}
