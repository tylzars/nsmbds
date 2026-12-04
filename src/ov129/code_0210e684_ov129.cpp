#include "ov129/code_0210cde8_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_0210d5cc::func_ov129_0210e684() {
    mUnk_152c = data_ov129_0211b810;
}

void UnkStruct_0210d5cc::func_ov129_0210e6a4() {
    mUnk_147c--;
    if (mUnk_147c == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_147c == 120 || mUnk_147c == 180 || mUnk_147c == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_147c <= 0) {
        func_ov127_020996ac(13);
        mUnk_152c = data_ov129_0211b818;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_1bc[i].func_ov129_0210fae0();
    }
}

void UnkStruct_0210d5cc::func_ov129_0210e790() {
    mUnk_152c = data_ov129_0211b820;
    mUnk_147c = 241;
}
