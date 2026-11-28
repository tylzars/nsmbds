#include "ov130/code_02123944_ov130.h"
#include "main/code_02010094.h"

void UnkStruct_02123c30::func_v3() {
    if (mUnk_4c != 0) {
        func_ov130_02125c28(0, ((void **) &data_02042590)[mUnk_4d + 0x35], mUnk_04 - 88, mUnk_06 + 8, -1, -1, 0x1000,
                            0x1000, 0, -1);
        s32 v1 = mUnk_48;
        BOOL v2 = 0;
        if (v1 >= 100) {
            func_ov130_02125c28(0, ((void **) &data_02042590)[v1 / 100 + 4], mUnk_04 + 60, mUnk_06 + 4, -1, -1, 0x1000,
                                0x1000, 0, -1);
            v1 = v1 % 100;
            v2 = 1;
        }
        if (v2 != 0 || v1 >= 10) {
            func_ov130_02125c28(0, ((void **) &data_02042590)[v1 / 10 + 4], mUnk_04 + 68, mUnk_06 + 4, -1, -1, 0x1000,
                                0x1000, 0, -1);
        }
        func_ov130_02125c28(0, ((void **) &data_02042590)[v1 % 10 + 4], mUnk_04 + 76, mUnk_06 + 4, -1, -1, 0x1000,
                            0x1000, 0, -1);
    }
    UnkStruct_02124000::func_v3();
}

void UnkStruct_02123c30::func_ov130_02123b20(s32 a, s32 b, s32 c) {
    u8 v1;
    s32 v2;
    s32 v3;
    for (v1 = 0; a != data_ov130_0213accc[v1]; v1++) {
    }
    v2 = data_02088804 - 1;
    v3 = (u8) (v1 * data_ov130_02138678[v2] + data_ov130_0213867c[v2]);
    if (c != 0) {
        func_ov130_02123f80(a, (s16) (v1 * 12 + 120), v3, b);
    } else {
        func_ov130_02123f80(a, 0x80, v3, b);
    }
    func_ov130_02123e18();
    mUnk_48 = data_ov130_0213acd8[data_ov130_0213accc[v1]];
    mUnk_4d = data_ov130_0213acd0[(u8) a];
    v2 = data_02088804 - 1;
    if (mUnk_4d >= v2) {
        mUnk_4d = v2;
    }
    mUnk_4c = c;
}

UnkStruct_02123c30::~UnkStruct_02123c30() {}
