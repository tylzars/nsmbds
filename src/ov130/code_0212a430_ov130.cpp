#include "ov130/unk_types.h"
#include "main/code_0202509c.h"

void UnkStruct_0212aec4::func_ov130_0212a430(s32 a, s32 b, s32 c) {
    func_ov130_0212469c(0, 128, a, 0, 0);
    mUnk_50 = b;
    mUnk_54 = 1;
    mUnk_68 = c;
}

void UnkStruct_0212aec4::func_ov130_0212a478(u8 *a) {
    s32 v2;
    s32 v1 = mUnk_4c;
    for (v2 = 0; v1 != a[v2]; v2++) {
    }
    s32 v4 = data_ov130_0213acd0[v1 & 0xff];
    s32 v3 = data_02088804 - 1;
    if (v4 >= v3) {
        mUnk_64 = v3;
    } else {
        mUnk_64 = v4;
    }
}

BOOL UnkStruct_0212aec4::func_ov130_0212a4cc() {
    if (mUnk_40.mUnk_04 == (mUnk_04 << 12) && mUnk_40.mUnk_08 == (mUnk_06 << 12)) {
        return 1;
    }
    return 0;
}

void UnkStruct_0212aec4::func_ov130_0212a4f8(u8 *a) {
    s32 v2;
    s32 v1 = mUnk_4c;
    for (v2 = 0; v1 != a[v2]; v2++) {
    }
    s32 y;
    y = v2 * data_ov130_02138b4c[data_02088804 - 1] + data_ov130_02138b48[data_02088804 - 1];
    mUnk_04 = 384;
    mUnk_06 = y;
    y = mUnk_06;
    mUnk_40.func_ov000_020a8de8_inline(0x80000, y << 12);
    UnkStruct_020391e8 v3(mUnk_40);
    func_ov130_021244e8(&v3, 0x10000);
}
