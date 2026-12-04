#include "ov129/code_020bc9b0_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_020bc9b0::func_ov129_020bc9b0() {
    if (mUnk_00 < 0) {
        return;
    }
    func_ov129_020b90e4(mUnk_12, mUnk_0e, mUnk_10 + 8, mUnk_08, -1);
}

void UnkStruct_020bc9b0::func_ov129_020bc9f4() {
    if (mUnk_00 <= 0) {
        return;
    }
    if (func_02043464(&mUnk_00, 0, 1) != 0) {
        func_ov127_020996ac(25);
        mUnk_00 = -1;
        return;
    }
    if (mUnk_04 <= 0) {
        return;
    }
    if (func_02043464(&mUnk_04, 0, 1) == 0) {
        return;
    }
    mUnk_12++;
    if (mUnk_12 == data_02088804) {
        mUnk_12 = 0;
    }
    if (mUnk_00 > 150) {
        mUnk_04 = 5;
    } else if (mUnk_00 > 90) {
        mUnk_04 = 12;
    } else if (mUnk_12 != mUnk_13) {
        mUnk_04 = 20;
    }
    if (mUnk_00 <= 90 && mUnk_12 == mUnk_13) {
        func_ov130_021232bc(131);
        mUnk_00 = 90;
        return;
    }
    func_ov130_021232bc(130);
}

void UnkStruct_020bc9b0::func_ov129_020bcaf0(u8 a) {
    mUnk_0e = 128;
    mUnk_10 = 96;
    mUnk_13 = a;
    mUnk_12 = 0;
    mUnk_04 = 5;
    mUnk_08 = 1;
    mUnk_00 = 180;
    func_ov127_0209987c(25, mUnk_0e, mUnk_10 - 8, mUnk_08, -1, 0);
}

UnkStruct_020bc9b0::UnkStruct_020bc9b0() {
    mUnk_00 = -1;
}
