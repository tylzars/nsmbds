#include "ov128/code_020c762c_ov128.h"

BOOL UnkStruct_020c8224::func_vd9() {
    Unk020fb410 c;
    func_ov128_020bb07c(224, 20, 1);
    if (mUnk_25a0 == 3 && mUnk_36d4 == 0) {
        data_0208b594 &= ~1;
        data_0208b590 &= ~1;
        if (mUnk_25a4 == 1) {
            Unk020fb410 a = data_ov128_020fb410;
            for (s32 b = 0; b < 4; b++) {
                if (mUnk_25f8[b] != 0) {
                    mUnk_36a0[b]++;
                    c = a;
                    if (mUnk_36a0[b] >= c.mUnk_00[b]) {
                        mUnk_36a0[b] = 0;
                        mUnk_36b0[b]++;
                        if (mUnk_36b0[b] >= 14) {
                            mUnk_36b0[b] = 0;
                        }
                    }
                    func_ov127_0209a024(data_ov127_020b4574[mUnk_36b0[b]], mUnk_2608[b].mUnk_04 >> 12,
                                        (mUnk_2608[b].mUnk_08 >> 12) - 4, -1, 0);
                }
            }
            for (s32 d = 0; d < 128; d++) {
                if (mUnk_266c[d].mUnk_1c != 0) {
                    func_ov127_0209a024(data_ov128_02104348[mUnk_266c[d].mUnk_18 / 4],
                                        mUnk_266c[d].mUnk_00.mUnk_04 >> 12, mUnk_266c[d].mUnk_00.mUnk_08 >> 12, -1, 0);
                }
            }
        }
        return 1;
    }
    data_0208b594 |= 1;
    data_0208b590 |= 1;
    func_ov128_020c7328();
    return 1;
}
