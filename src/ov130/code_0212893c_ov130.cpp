#include "ov130/code_021251b0_ov130.h"
#include "main/code_0202509c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_02128a4c::func_ov130_0212893c() {
    mUnk_10 = 0;
    if (mUnk_14 >= 1) {
        mUnk_11 = 1;
    }
    func_ov130_02128968(0, -1);
}

void UnkStruct_02128a4c::func_ov130_02128968(s32 a, s32 b) {
    if (b < 0) {
        b = mUnk_40;
    }
    UnkStruct_020391e8 v1(0x80000, data_ov130_02138aac[a][b] << 12);
    {
        UnkStruct_020391e8 v2(v1);
        func_ov130_021244e8(&v2, 0x10000);
    }
}

void UnkStruct_02128a4c::func_v3() {
    func_ov130_02126290(((void **) &data_02042590)[mUnk_42 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_02128a4c::func_ov130_02128a04(s32 a) {
    func_ov130_0212469c(1, 128, 208, 56, 16);
    mUnk_40 = a;
    mUnk_42 = a * 2 + 142;
}

UnkStruct_02128a4c::~UnkStruct_02128a4c() {}

UnkStruct_02128a4c::UnkStruct_02128a4c() {}
