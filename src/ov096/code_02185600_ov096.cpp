#include "ov096/code_02185600_ov096.h"
#include "ov096/unk_types.h"

Unk0204c9a4W data_ov096_02187ee0 = {{func_ov096_021859e0, 0xc5, 0xf3}, func_ov096_021859c8};

UnkStruct_02185938::UnkStruct_02185938() {}

UnkStruct_0201325c *func_ov096_021859e0(void) {
    return new UnkStruct_02187ef4();
}

BOOL func_ov096_021859c8(void) {
    func_ov054_02161f8c();
    return TRUE;
}

s32 UnkStruct_02187ef4::func_v15() {
    return ((UnkStruct_02161f04D *) &mUnk_784)->func_ov054_02161f5c();
}

void UnkStruct_02187ef4::func_v67() {
    ((UnkStruct_02161f04D *) &mUnk_784)->func_ov054_021617c8();
}

void UnkStruct_02187ef4::func_v68(UnkStruct_020391e8 *a, s32 b) {
    mUnk_784.mUnk_2c8[b].mUnk_04 = a->mUnk_04;
    mUnk_784.mUnk_2c8[b].mUnk_08 = a->mUnk_08;
}

void UnkStruct_02187ef4::func_v69(s32 a, s32 b) {
    mUnk_784.mUnk_334[b] = a;
}

void UnkStruct_02187ef4::func_v70(UnkStruct_02039208 *a, s32 b) {
    ((UnkStruct_02161f04D *) &mUnk_784)->func_ov054_02161758(a, mUnk_720, b);
}

UnkStruct_02185938::~UnkStruct_02185938() {}

UnkStruct_02187ef4::~UnkStruct_02187ef4() {}
