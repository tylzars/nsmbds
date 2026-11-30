#include "ov054/code_02161f04_ov054.h"

void UnkStruct_02161f04::func_ov054_02161f04() {
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0, 0, 0);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_10, 0x10000, 1, 1);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_18, 0, 2, 2);
}

BOOL UnkStruct_02161f04::func_ov054_02161f5c() {
    return func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x609)) != 0;
}

void func_ov054_02161f8c(void) {
    func_02009c64(0x609, 0);
}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: size: str r1, [r4, #1216] after add r0, r4, #1012 vs add r0, r4, #1216 and a bl after str r1, [r4,
// #1260]; size 0x78 vs 0x7c (D1), 0x80 vs 0x84 (D0)
UnkStruct_0216ff78::~UnkStruct_0216ff78() {}

BOOL UnkStruct_0216ff78::func_v3() {
    if (mUnk_3e4 != 0) {
        data_ov000_020cc0d4 = 1;
    }
    return 1;
}

void UnkStruct_0216ff78::func_v12() {}

BOOL UnkStruct_0216ff78::func_v9() {
    mUnk_4bc.func_ov054_021623a0();
    return 1;
}

BOOL UnkStruct_0216ff78::func_v20() {
    if (mUnk_519 == 0) {
        if (func_ov054_021622ac() != 0) {
            Unk02020608 *v1 = func_02020608(0);
            func_02006740();
            mUnk_49c.func_ov010_020f9d2c();
            mUnk_4bc.mUnk_56 = 1;
            func_02012398(0x13a, (Unk02012038 *) &v1->mUnk_5c);
            mUnk_519 = 1;
            mUnk_3e9 = 1;
            mUnk_3e4 = 1;
        } else {
            func_ov000_0209adb0(0);
        }
    } else if (mUnk_4bc.func_ov054_021624bc() != 0) {
        func_ov000_02099884(1);
        return 1;
    }
    return 1;
}
