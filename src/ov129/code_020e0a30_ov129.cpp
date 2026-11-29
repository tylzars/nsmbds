#include "ov129/code_020e0a30_ov129.h"
#include "code_02043380.h"
#include "main/code_02010094.h"

UnkStruct_020e0a30::~UnkStruct_020e0a30() {}

UnkStruct_020e0b50::~UnkStruct_020e0b50() {}

UnkStruct_020e0b78::~UnkStruct_020e0b78() {}

UnkStruct_020e0bb0::~UnkStruct_020e0bb0() {}

// non-matching: size: v2 + 16 is add r2, r4, #16 before the func_ov127_0209a2d8 call and add r1, r4, #16 before the
// func_ov129_020b8ef4 call, not one add r4, r4, #16 after the func_ov129_020b90e4 call; size 0x108 vs 0x10c
void UnkStruct_020e0bb0::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    func_ov129_020b90e4(mUnk_20, v1, v2, -1, -1);
    v2 += 16;
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 14], v1 - 8, v2, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;
        case 1:
            v3 = 80;
            break;
        case 2:
            v3 = 0;
            break;
        case 3:
            v3 = 40;
            break;
        default:
            v3 = 60;
            break;
    }
    func_ov129_020b8ef4(v1 + 8, v2, 1, 0, -1, 0, v3);
    if (mUnk_20 == data_020887f0) {
        return;
    }
    func_ov127_0209a2d8(data_ov129_0211bc44[30], mUnk_24.mUnk_04 >> 12, (mUnk_24.mUnk_08 - 163840) >> 12, 0);
}

void UnkStruct_020e0bb0::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_24, 2048, 4096);
}
