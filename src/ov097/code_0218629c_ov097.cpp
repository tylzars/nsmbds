#include "ov097/code_0218629c_ov097.h"
#include "ov097/unk_types.h"

void UnkStruct_0218629c::func_ov097_021863d4() {}

void UnkStruct_0218629c::func_ov097_0218639c() {
    s32 v1 = mUnk_0c - 0x200;
    s32 v2 = mUnk_10 + v1;
    mUnk_0c = v1;
    mUnk_10 = v2;
    if (v2 > 0) {
        return;
    }
    func_ov097_02186378();
}

void UnkStruct_0218629c::func_ov097_02186378() {
    mUnk_10 = 0;
    mUnk_00 = data_ov097_02188950;
}

void UnkStruct_0218629c::func_ov097_02186354() {
    mUnk_0c = 0x1000;
    mUnk_00 = data_ov097_02188960;
}

void UnkStruct_0218629c::func_ov097_0218633c(s32 a) {
    mUnk_08 = a;
    mUnk_14 = -1;
    func_ov097_02186378();
}

void UnkStruct_0218629c::func_ov097_02186308() {
    (this->*mUnk_00)();
}

BOOL UnkStruct_0218629c::func_ov097_0218629c(s32 a, s32 b) {
    BOOL v1 = mUnk_00 == data_ov097_02188958;
    if (v1) {
        mUnk_08 = a;
        mUnk_14 = b;
        func_ov097_02186354();
    }
    return v1;
}
