#include "ov129/code_0210378c_ov129.h"
#include "main/code_02010094.h"

BOOL UnkStruct_02105e3c::func_ov129_02104f14() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1004[i] > 0) {
                return 0;
            }
        }
    }
    return 1;
}

s32 UnkStruct_02105e3c::func_ov129_02104f04(s32 a) {
    return mUnk_1004[a];
}

void UnkStruct_02105e3c::func_ov129_02104dc0() {
    s32 a = 0;
    s32 b = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0 && mUnk_1014[i]->mUnk_17c != 0) {
            s32 c = 0;
            a++;
            for (s32 j = 0; j < 4; j++) {
                if (mUnk_1014[j] != 0 && mUnk_1014[j]->mUnk_17c != 0) {
                    if (mUnk_f0c[i] > mUnk_f0c[j]) {
                        c++;
                    }
                }
            }
            mUnk_1004[i] = c;
            if (b < c) {
                b = c;
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0 && mUnk_1014[i]->mUnk_17c == 0) {
            s32 c = a;
            for (s32 j = 0; j < 4; j++) {
                if (mUnk_1014[j] != 0 && mUnk_1014[j]->mUnk_17c == 0) {
                    if (mUnk_1014[i]->mUnk_10.mUnk_08 > mUnk_1014[j]->mUnk_10.mUnk_08) {
                        c++;
                    }
                }
            }
            mUnk_1004[i] = c;
            if (b < c) {
                b = c;
            }
        }
    }
}
