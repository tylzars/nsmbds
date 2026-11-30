#include "ov130/unk_types.h"
#include "main/code_0202509c.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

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

// non-matching: v1 in ip (ldr ip, [r0, #76]), not r4, with stmfd sp!, {lr} and sub sp, sp, #12, not push {r4, lr} and
// sub sp, sp, #16; strh r3, [r0, #4] before the first ldr r1, [pc, #100], not after the mla; mla ip, r2, ip, lr, not
// mla r4, r2, lr, r4; 30 words differ (first +0x0)
void UnkStruct_0212aec4::func_ov130_0212a4f8(u8 *a) {
    s32 v2;
    s32 v1 = mUnk_4c;
    for (v2 = 0; v1 != a[v2]; v2++) {
    }
    mUnk_04 = 384;
    mUnk_06 = v2 * data_ov130_02138b4c[data_02088804 - 1] + data_ov130_02138b48[data_02088804 - 1];
    mUnk_40.mUnk_04 = 0x80000;
    mUnk_40.mUnk_08 = mUnk_06 << 12;
    UnkStruct_020391e8 v3(mUnk_40.mUnk_04, mUnk_40.mUnk_08);
    func_ov130_021244e8(&v3, 0x10000);
}
