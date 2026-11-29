#include "ov129/code_020c69f4_ov129.h"

static inline s32 func_ov129_020c69f4_inline(s32 a) {
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

// non-matching: size: mov r5, #0 before mov r2, r5 at +0x4, not mov r2, #0 before mov r5, r2; ldrb r8 with lsl r4, r5,
// #2 at +0x44, not ldrb r4 with lsl r8; cmp r8, #0 at +0x80 reuses r8, not a reload of ldrb r4; ip counts the inner
// loop with r4 as the pointer, not r4 counting with lr as the pointer; size 0x178 vs 0x180
void UnkStruct_020c5f08::func_ov129_020c69f4() {
    s32 i = 0;
    s32 j;
    for (j = 0; j < 4; j++) {
        mUnk_344[j] = 0;
    }
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        if (func_ov129_020c69f4_inline(i) != 0) {
            mUnk_348[i] = 0;
            mUnk_334[i] = 0;
        }
        if (data_0208b4c8[i].mUnk_00 != 0) {
            s32 v1 = data_0208b4c8[i].mUnk_02;
            s32 v2 = data_0208b4c8[i].mUnk_03;
            if ((v1 >= 0 && v1 < 16 && v2 >= 64 && v2 < 128) || (v1 >= 240 && v1 < 256 && v2 >= 64 && v2 < 128)) {
                if (mUnk_334[i] < 5) {
                    mUnk_334[i]++;
                } else {
                    for (j = 0; j < 4; j++) {
                        if (mUnk_c0[j].mUnk_08 < -16) {
                            if (mUnk_34c[i] == 1) {
                                mUnk_344[j] = 1;
                            }
                        } else {
                            if (mUnk_34c[i] == 0) {
                                mUnk_344[j] = 1;
                            }
                        }
                    }
                }
                mUnk_348[i] = 1;
            } else {
                mUnk_348[i] = 0;
                mUnk_334[i] = 0;
            }
        } else {
            mUnk_334[i] = 0;
        }
    }
}
