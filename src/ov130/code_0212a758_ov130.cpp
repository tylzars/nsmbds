#include "ov130/code_0212a758_ov130.h"
#include "ov130/code_021251b0_ov130.h"

void UnkStruct_0212aec4::func_v3() {
    s32 v3;
    s32 v1 = mUnk_5c;
    BOOL v2 = 0;
    if (mUnk_50 == 0) {
        return;
    }
    if (mUnk_6c != 0) {
        mUnk_70++;
        if (mUnk_70 >= 60) {
            mUnk_70 = 0;
        }
        if (mUnk_70 >= 36) {
            v3 = 5;
        } else {
            v3 = 6;
        }
    } else {
        v3 = -1;
    }
    if (mUnk_50 == 1) {
        if (mUnk_54 != 0) {
            s32 v4;
            s32 v5;
            if (mUnk_68 == 0) {
                v4 = mUnk_04 - 88;
                v5 = mUnk_06 + 8;
            } else {
                v4 = 128;
                v5 = mUnk_06 - 32;
            }
            func_ov130_02125c28(0, ((void **) &data_02042590)[mUnk_64 + 0x35], v4, v5, -1, 1, 0x1000, 0x1000, 0, -1);
        }
        if (v1 >= 100) {
            func_ov130_02125c28(0, ((void **) &data_02042590)[v1 / 100 + 4], mUnk_04 + 60, mUnk_06 + 4, -1, 1, 0x1000,
                                0x1000, 0, -1);
            v1 = v1 % 100;
            v2 = 1;
        }
        if (v2 != 0 || v1 >= 10) {
            func_ov130_02125c28(0, ((void **) &data_02042590)[v1 / 10 + 4], mUnk_04 + 68, mUnk_06 + 4, -1, 1, 0x1000,
                                0x1000, 0, -1);
        }
        func_ov130_02125c28(0, ((void **) &data_02042590)[v1 % 10 + 4], mUnk_04 + 76, mUnk_06 + 4, -1, 1, 0x1000,
                            0x1000, 0, -1);
        if (mUnk_58 == 1) {
            s32 v6 = mUnk_60;
            func_ov130_02125c28(0, ((void **) &data_02042590)[47], mUnk_04 + 96, mUnk_06 + 4, -1, 1, 0x1000, 0x1000, 0,
                                -1);
            BOOL v7 = 0;
            if (v6 >= 100) {
                func_ov130_02125c28(0, ((void **) &data_02042590)[v6 / 100 + 24], mUnk_04 + 104, mUnk_06 + 4, -1, 1,
                                    0x1000, 0x1000, 0, -1);
                v6 = v6 % 100;
                v7 = 1;
            }
            if (v7 != 0 || v6 >= 10) {
                func_ov130_02125c28(0, ((void **) &data_02042590)[v6 / 10 + 24], mUnk_04 + 112, mUnk_06 + 4, -1, 1,
                                    0x1000, 0x1000, 0, -1);
                v6 = v6 % 10;
            }
            func_ov130_02125c28(0, ((void **) &data_02042590)[v6 % 10 + 24], mUnk_04 + 120, mUnk_06 + 4, -1, 1, 0x1000,
                                0x1000, 0, -1);
        }
        func_ov130_02125c28(0, ((void **) &data_02042590)[mUnk_4c + 0xd3], mUnk_04, mUnk_06, -1, 1, 0x1000, 0x1000, 0,
                            -1);
        func_ov130_02125c28(0, ((void **) &data_02042590)[mUnk_4c], mUnk_04, mUnk_06, v3, 1, 0x1000, 0x1000, 0, -1);
        return;
    }
    if (mUnk_54 != 0) {
        s32 v4;
        s32 v5;
        if (mUnk_68 == 0) {
            v4 = mUnk_04 - 88;
            v5 = mUnk_06 + 8;
        } else {
            v4 = 128;
            v5 = mUnk_06 - 24;
        }
        func_ov130_02126290(((void **) &data_02042590)[mUnk_64 + 0x35], v4, v5);
    }
    if (v1 >= 100) {
        func_ov130_02126290(((void **) &data_02042590)[v1 / 100 + 4], mUnk_04 + 60, mUnk_06 + 4);
        v1 = v1 % 100;
        v2 = 1;
    }
    if (v2 != 0 || v1 >= 10) {
        func_ov130_02126290(((void **) &data_02042590)[v1 / 10 + 4], mUnk_04 + 68, mUnk_06 + 4);
        v1 = v1 % 10;
    }
    func_ov130_02126290(((void **) &data_02042590)[v1 % 10 + 4], mUnk_04 + 76, mUnk_06 + 4);
    func_ov130_02126290(((void **) &data_02042590)[mUnk_4c + 0xd3], mUnk_04, mUnk_06);
    func_ov130_021262dc(((void **) &data_02042590)[mUnk_4c], mUnk_04, mUnk_06, v3, -1);
}
