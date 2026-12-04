#include "ov129/code_020c69f4_ov129.h"
#include "main/code_02010094.h"

static inline s32 func_ov129_020c69f4_inline(s32 a) {
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_020c5f08::func_ov129_020c69f4() {
    s32 i;
    s32 j;
    s32 a;
    for (j = 0; j < 4; j++) {
        mUnk_344[j] = 0;
    }

    for (i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        if (func_ov129_020c69f4_inline((s64) i) != 0) {
            mUnk_348[i] = 0;
            mUnk_334[i] = 0;
        }
        if (data_0208b4c8[i].mUnk_00 != 0) {
            s32 v1 = data_0208b4c8[i].mUnk_02;
            s32 v2 = data_0208b4c8[i].mUnk_03;
            if (v1 >= 0 && v1 < 16 && v2 >= 64 && v2 < 128 || v1 >= 240 && v1 < 256 && v2 >= 64 && v2 < 128) {
                if (mUnk_334[i] < 5) {
                    mUnk_334[i]++;
                } else {
                    for (a = 0; a < 4; a++) {
                        if (mUnk_c0[a].mUnk_08 < -16) {
                            if (mUnk_34c[i] == 1) {
                                mUnk_344[a] = 1;
                            }
                        } else {
                            if (mUnk_34c[i] == 0) {
                                mUnk_344[a] = 1;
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
