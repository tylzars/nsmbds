#include "ov130/code_021226e0_ov130.h"
#include "ov130/unk_types.h"
#include "main/code_0202509c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_0212aec4::func_ov130_0212a5a8() {
    u8 v1;
    for (v1 = 0; mUnk_4c != data_ov130_0213accc[v1]; v1++) {
    }
    s32 v3 = mUnk_06;
    mUnk_40.mUnk_04 = (v1 * 12 + 120) << 12;
    mUnk_40.mUnk_08 = v3 << 12;
    UnkStruct_020391e8 v2(0);
    v2.mUnk_04 = mUnk_40.mUnk_04;
    v2.mUnk_08 = mUnk_40.mUnk_08;
    func_ov130_0212456c(&v2, 0x10000);
}

void UnkStruct_0212aec4::func_ov130_0212a638() {
    s32 v2 = mUnk_06;
    mUnk_40.mUnk_04 = -0x80000;
    mUnk_40.mUnk_08 = v2 << 12;
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_40.mUnk_04;
    v1.mUnk_08 = mUnk_40.mUnk_08;
    func_ov130_0212456c(&v1, 0x10000);
}

void UnkStruct_0212aec4::func_ov130_0212a690() {
    s32 v2 = mUnk_06;
    mUnk_40.mUnk_04 = 0x80000;
    mUnk_40.mUnk_08 = v2 << 12;
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_40.mUnk_04;
    v1.mUnk_08 = mUnk_40.mUnk_08;
    func_ov130_021244e8(&v1, 0x10000);
}

void UnkStruct_0212aec4::func_ov130_0212a6e4() {
    if (mUnk_60 == 0) {
        return;
    }
    data_ov130_0213acd8[mUnk_4c & 0xff]++;
    mUnk_5c++;
    mUnk_60--;
    if (mUnk_64 == 0) {
        mUnk_74 = func_ov130_02123178(mUnk_74, 1, 136, 0);
    }
}
