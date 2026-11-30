#include "ov098/code_02187aa0_ov098.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_0201afec::~UnkStruct_0201afec() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0218972c::~UnkStruct_0218972c() {}

BOOL func_ov098_02187cf8(void) {
    func_02009c64(0x5c3, 0);
    func_ov054_02160654();
    return TRUE;
}

// non-matching: size: beq at +0xc and unpredicated add, ldr, str, ldr, str, b at +0x24 vs addne, ldrne, strne, ldrne,
// strne, bne at +0x24; size 0x78 vs 0x74
UnkStruct_020391e8 UnkStruct_0218972c::func_ov098_02187d20(s32 a) {
    UnkStruct_020391e8 v1;
    UnkStruct_020391e8 *v2;
    if (a != 0) {
        v2 = &mUnk_3f4.mUnk_7c;
        v1 = *v2;
    } else {
        v2 = &mUnk_3f4.mUnk_70;
        v1 = *v2;
    }
    s32 *v4 = &mUnk_3f4.mUnk_20.mUnk_04;
    v1.mUnk_04 = v1.mUnk_04 - v4[0];
    v1.mUnk_08 = v1.mUnk_08 - v4[1];
    return v1;
}
