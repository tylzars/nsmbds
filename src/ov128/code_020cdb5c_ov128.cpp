#include "ov128/code_020cdb5c_ov128.h"

void UnkStruct_020cbb68::func_v21() {
    s32 a = mUnk_a8;
    if (a < 5) {
        a = 1;
    } else if (a < 10) {
        a = 2;
    } else if (a < 15) {
        a = 3;
    } else {
        a = 4;
    }
    func_ov128_020bfa64(a);
}

BOOL UnkStruct_020cbb68::func_v20(s32 a) {
    switch (mUnk_33cc - 14) {
        case 0: {
            s32 b = mUnk_314c->func_ov128_020ccb3c(mUnk_328c);
            if (b == -1) {
                func_ov127_020996ac(11);
            } else if (b == 1) {
                func_ov127_020996ac(9);
            }
            mUnk_33ce = 0;
            mUnk_33cc++;
            break;
        }
        case 1:
            if (mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                s32 b = mUnk_314c->func_ov128_020ccb3c(mUnk_328c);
                if (b == -1) {
                    func_ov128_020bf620();
                    mUnk_33ce = 0;
                } else if (b == 1) {
                    s32 e = data_ov128_020fef14[mUnk_314c->func_ov128_020cca04(0)];
                    func_ov128_020bee78(e * data_ov128_02104860);
                    mUnk_33ce = 0;
                } else {
                    func_ov128_020bf4d0();
                    mUnk_33ce = 30;
                }
                mUnk_33cc++;
            }
            break;
        case 2:
            if (data_ov128_02104844 == 1) {
                s32 b = mUnk_314c->func_ov128_020ccb3c(mUnk_328c);
                mUnk_314c->func_ov128_020cca04(0);
                if (b == -1) {
                    mUnk_33cc++;
                    break;
                }
                return 1;
            } else if (func_0204354c(&mUnk_33ce, 0, 1) != 0) {
                func_ov127_020996ac(47);
            }
            break;
        case 3: {
            s32 c = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
            if (c != 0) {
                return 1;
            }
            s32 d;
            for (d = 0; d < 5; d++) {
                ((UnkStruct_020cbcb8 *) &mUnk_314c[d])->func_ov128_020cbf4c();
                mUnk_328c[d].func_ov128_020cbf4c();
            }
            mUnk_33ce = 60;
            mUnk_33cc++;
            break;
        }
        case 4:
            if (func_0204354c(&mUnk_33ce, 0, 1) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}

void UnkStruct_020cbb68::func_v19(s32 a) {
    mUnk_33d0[0] = 0;
    mUnk_33d0[1] = 6;
    mUnk_33d0[2] = 6;
    mUnk_33d0[3] = 6;
    mUnk_33d0[4] = 6;
    mUnk_2ddc.func_ov127_0209e6a8(4, 5, mUnk_33d0);
    mUnk_2ddc.mUnk_2ea = 1;
    mUnk_2ddc.mUnk_24 = 2;
    func_ov128_020cce9c(5);
    s32 b;
    for (b = 0; b < 5; b++) {
        mUnk_314c[b].func_ov128_020cc568();
        mUnk_328c[b].func_ov128_020cc568();
    }
    func_ov128_020bfdc8();
    data_ov128_020fe5c0 = 1;
    data_ov128_02105c14 = 0;
    data_ov128_02105c1c = 0;
    data_ov128_02105c18 = 0;
    mUnk_33de = 0;
    data_ov128_020fee98 = 1;
    mUnk_33cc = 1;
}
