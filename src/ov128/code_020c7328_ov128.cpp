#include "ov128/code_020c7328_ov128.h"

void UnkStruct_020c8224::func_ov128_020c7328() {
    Unk020fb3dc c;
    Unk020fb3dc a = data_ov128_020fb3dc;
    for (s32 b = 0; b < 4; b++) {
        if (mUnk_25f8[b] != 0) {
            mUnk_36a0[b]++;
            if (mUnk_36a0[b] >= 6) {
                mUnk_36a0[b] = 0;
                mUnk_36b0[b]++;
                if (mUnk_36b0[b] >= 14) {
                    mUnk_36b0[b] = 0;
                }
            }
            func_ov127_0209a024(data_ov127_020b4574[mUnk_36b0[b]], mUnk_2608[b].mUnk_04 >> 12,
                                (mUnk_2608[b].mUnk_08 >> 12) - 4, -1, 0);
        } else {
            if (mUnk_369c[b] == 0) {
                mUnk_367c[b]++;
                if (mUnk_368c[b] >= 12) {
                    if (mUnk_367c[b] >= 6) {
                        mUnk_367c[b] = 0;
                        mUnk_368c[b] = 0;
                    }
                } else if (mUnk_367c[b] >= 4) {
                    mUnk_367c[b] = 0;
                    mUnk_368c[b]++;
                }
            } else {
                mUnk_367c[b]++;
                if (mUnk_368c[b] >= 12) {
                    if (mUnk_367c[b] >= 5) {
                        mUnk_367c[b] = 0;
                        mUnk_368c[b] = 0;
                    }
                } else if (mUnk_367c[b] >= 2) {
                    mUnk_367c[b] = 0;
                    mUnk_368c[b]++;
                }
            }
            c = a;
            func_ov127_0209a024(data_ov128_021042d0[c.mUnk_00[mUnk_368c[b]]], b * 64 + 32, 184, -1, 0);
        }
    }
    for (s32 d = 0; d < mUnk_2598; d++) {
        func_ov127_0209a024(data_ov127_020b3f74, mUnk_2520[d].mUnk_04, mUnk_2520[d].mUnk_08, -1, 0);
    }
    func_ov127_0209a024((void *) data_ov127_020b3f80, 8, 96, -1, 0);
    func_ov127_0209a024((void *) data_ov127_020b3f80, 248, 96, -1, 0);
}
