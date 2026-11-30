#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
#include "code_02046644.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov130_02128b88_inline(s32 a) {
    return a != 0;
}

void UnkStruct_02128cac::func_ov130_02128ab4(s32 a) {
    UnkStruct_020391e8 v1(data_ov130_02138aa0[a] << 12, 0xa0000);
    {
        UnkStruct_020391e8 v2(v1);
        func_ov130_021244e8(&v2, 0x18000);
    }
}

BOOL UnkStruct_02128cac::func_ov130_02128b14(s32 a) {
    BOOL v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_02124794();
        mUnk_11 = 0;
        func_ov130_021232bc(49);
    }
    return v1;
}

void UnkStruct_02128cac::func_v3() {
    if (func_02046c78() == 0) {
        return;
    }
    func_ov130_02126290(((void **) &data_02042590)[mUnk_10 + 134], mUnk_04, mUnk_06);
}

void UnkStruct_02128cac::func_v2() {
    UnkStruct_021246cc::func_v2();
    BOOL v1 = func_ov130_02128b88_inline(mUnk_3c);
    if (mUnk_40 != 0 && data_02088804 > 1) {
        func_ov130_02128ab4(1);
        if (v1 == 0) {
            if (func_ov130_02128b88_inline(mUnk_3c) != 0) {
                func_ov130_021232bc(3);
            }
        }
    } else {
        func_ov130_02128ab4(0);
        if (v1 == 0) {
            if (func_ov130_02128b88_inline(mUnk_3c) != 0) {
                if (mUnk_11 != 0) {
                    func_ov130_021232bc(4);
                }
            }
        }
    }
    if (mUnk_11 != 0) {
        return;
    }
    if (mUnk_0c == 0) {
        mUnk_40 = 0;
    }
}

void UnkStruct_02128cac::func_ov130_02128c68() {
    func_ov130_0212469c(1, -128, 160, 96, 28);
    mUnk_18 = 30;
    mUnk_40 = 1;
}

UnkStruct_02128cac::~UnkStruct_02128cac() {}

UnkStruct_02128cac::UnkStruct_02128cac() {}
