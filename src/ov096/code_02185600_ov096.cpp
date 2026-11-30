#include "ov096/code_02185600_ov096.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02019c88::~UnkStruct_02019c88() {}

inline UnkStruct_0218a884::~UnkStruct_0218a884() {}

UnkStruct_02187ef4::~UnkStruct_02187ef4() {}

UnkStruct_02185938::~UnkStruct_02185938() {}

void UnkStruct_02187ef4::func_ov096_02185948(UnkStruct_02039208 *a, s32 b) {
    ((UnkStruct_02161f04D *) &mUnk_784)->func_ov054_02161758(a, mUnk_720, b);
}

void UnkStruct_02187ef4::func_ov096_02185970(s32 a, s32 b) {
    mUnk_784.mUnk_334[b] = a;
}

void UnkStruct_02187ef4::func_ov096_0218597c(UnkStruct_020391e8 *a, s32 b) {
    mUnk_784.mUnk_2c8[b].mUnk_04 = a->mUnk_04;
    mUnk_784.mUnk_2c8[b].mUnk_08 = a->mUnk_08;
}

void UnkStruct_02187ef4::func_ov096_02185998() {
    ((UnkStruct_02161f04D *) &mUnk_784)->func_ov054_021617c8();
}

BOOL UnkStruct_02187ef4::func_v15() {
    return ((UnkStruct_02161f04D *) &mUnk_784)->func_ov054_02161f5c();
}

BOOL func_ov096_021859c8(void) {
    func_ov054_02161f8c();
    return TRUE;
}

UnkStruct_02187ef4 *func_ov096_021859e0(void) {
    return new UnkStruct_02187ef4();
}

UnkStruct_02185938::UnkStruct_02185938() : mUnk_00(0) {}
