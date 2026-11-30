#include "ov117/code_0218dd34_ov117.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0218e0c4::UnkStruct_0218e0c4() {}

UnkStruct_0218e0c4 *func_ov117_0218de24(void) {
    return new UnkStruct_0218e0c4;
}

BOOL func_ov117_0218ddf0(void) {
    func_02009c64(0x5f5, 0);
    func_02009c64(0x5f6, 0);
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_v15() {
    if (!mUnk_3f4[0].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5f5), 0, 0)) {
        return 0;
    }
    return mUnk_3f4[1].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5f6), 0, 0) ? 1 : 0;
}

void func_ov117_0218dd4c(UnkStruct_0218e0c4 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = b->mUnk_11c == 2;
    if (v1) {
        return;
    }
    if (a->mUnk_2bd == 5 || a->mUnk_2bd == 7) {
        a->mUnk_59d = 1;
    }
}

// non-matching: size: no cmp r0, #0 after movne r0, #0 before bx lr vs cmp r0, #0 there; size 0x14 vs 0x18
BOOL func_ov117_0218dd34(UnkStruct_0218e0c4 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = b->mUnk_11c == 2;
    return v1;
}
