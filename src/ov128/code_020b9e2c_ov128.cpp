#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bce54_ov128.h"
#include "ov128/unk_types.h"

void UnkStruct_020bb3b4::func_v30() {
    mUnk_24e8++;
    if (mUnk_24e8 != 1) {
        return;
    }
    func_ov130_02123624();
    mUnk_24f4.mUnk_0 = -128;
    mUnk_24f4.mUnk_2 = 64;
    mUnk_24f8.mUnk_0 = 384;
    mUnk_24f8.mUnk_2 = 128;
    mUnk_24fc.mUnk_0 = 128;
    mUnk_24fc.mUnk_2 = 240;
    mUnk_b2 = 0;
    mUnk_2506 = -1;
    mUnk_2500 = 0;
}

s32 UnkStruct_020bb3b4::func_v28() {
    return mUnk_24e8;
}

BOOL UnkStruct_020bb3b4::func_v27() {
    return 0;
}

void UnkStruct_020bb3b4::func_v12() {}

s32 UnkStruct_020bb3b4::func_v9() {
    return 1;
}

s32 UnkStruct_020bb3b4::func_v10() {
    if (UnkStruct_0203d2d0::func_v10() == 0) {
        return 0;
    }
    if (func_v28() != 0) {
        func_ov128_020b96d8();
        return 0;
    }
    if (mUnk_b4.mUnk_24 == 0) {
        func_ov127_0209a3e4();
        mUnk_b4.func_ov128_020bdd98();
    }
    func_ov127_0209c96c();
    func_ov128_020ba2b0();
    return 1;
}

s32 UnkStruct_020bb3b4::func_v6() {
    return 1;
}

s32 UnkStruct_020bb3b4::func_v7() {
    if (UnkStruct_0203d2d0::func_v7() == 0) {
        return 0;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) != 0) {
        if (func_0200a4c8(0, 8) != 0 || func_0200a4c8(0, 4) != 0 || func_0200a4c8(0, 1) != 0 ||
            func_0200a4c8(0, 2) != 0) {
            if (func_v28() != 0) {
                if (mUnk_2506 < 0) {
                    func_v31();
                }
            } else if (func_02021580(0) == 0 && data_ov127_020b6f70 == 0) {
                func_v30();
            }
        }
    }
    if (func_v28() != 0) {
        func_ov128_020b9850();
        return 0;
    }
    if (mUnk_24ec != 0) {
        return 0;
    }
    if (mUnk_b4.mUnk_24 == 0) {
        mUnk_b4.func_ov128_020bddf0();
        func_ov127_0209a468();
    }
    func_ov127_0209c9ac();
    if (mUnk_68 == 0) {
        if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) == 0) {
            return 0;
        }
    }
    func_02043464(&mUnk_a0, mUnk_9c, data_0203996c);
    mUnk_7c++;
    if (mUnk_7c >= 40) {
        mUnk_7c = 0;
    }
    return 1;
}

void UnkStruct_020bb3b4::func_v5(s32 a) {
    if (a == 2) {
        func_ov128_020b92a0();
        func_ov127_020996ac(47);
        if (mUnk_24e8 != 0) {
            func_ov130_021235d0();
            func_ov130_02123688(1);
        }
        func_020090d0(data_0208fb98[mUnk_0c]->mUnk_10);
    }
    UnkStruct_ov128_02099be0D::func_v5(a);
}

void UnkStruct_020bb3b4::func_v2(s32 a) {
    func_v35(a);
    func_ov127_02098df8();
    UnkStruct_ov128_02099be0D::func_v2(a);
}

s32 UnkStruct_020bb3b4::func_v1() {
    if (UnkStruct_0203d2d0::func_v1() == 0) {
        return 0;
    }
    if (func_v27() == 0) {
        func_02023bd0();
    } else {
        func_02023bfc();
    }
    if (data_ov128_02104384 != 0) {
        data_ov128_02104384->mUnk_a4 = 0;
    }
    mUnk_a8 = 0;
    mUnk_ac = 0;
    mUnk_251c = 0;
    func_ov128_020be0f0();
    func_v36();
    func_02024ad0(&data_ov130_0213ad08);
    func_ov130_02135230(&data_ov130_0213ad08, 0);
    data_0208b588 = 0;
    data_0208b58c = 0;
    func_v34();
    mUnk_5c = 512;
    mUnk_60 = 14;
    return 1;
}

void func_ov128_020ba26c(s32 a) {
    if (data_ov128_02104384 == 0) {
        return;
    }
    data_ov128_02104384->mUnk_b4.func_ov128_020bde4c(a);
    data_ov128_02104384->mUnk_8c = 0;
}

void UnkStruct_020bb3b4::func_ov128_020ba2b0() {
    if (mUnk_b2 == 0) {
        return;
    }
    if (mUnk_b3 < 4) {
        mUnk_b0++;
        if (mUnk_b0 >= 48) {
            mUnk_b0 = 0;
            mUnk_b3++;
        }
        if (mUnk_b0 >= 24) {
            return;
        }
    }
    func_ov127_02099ea8(data_ov128_02100dec[16], 192, 176, -1, -1);
}
