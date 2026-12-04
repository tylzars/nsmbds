#include "ov129/code_020c7794_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_020c5f08::func_ov129_020c7794(s32 a) {
    if (mUnk_114[a] > 0) {
        mUnk_114[a]--;
    }
    if (mUnk_114[a] > 0) {
        return;
    }
    if (mUnk_124[a] == 0 && mUnk_c0[a].mUnk_08 > mUnk_200) {
        BOOL b = FALSE;
        if (mUnk_c0[a].mUnk_04 % 64 == 32) {
            if (mUnk_220[mUnk_c0[a].mUnk_04 / 64][0] == 1) {
                b = TRUE;
            } else {
                mUnk_308[mUnk_c0[a].mUnk_04 / 64][0] = 1;
            }
        }
        if (b == TRUE) {
            func_ov130_02123270(111, mUnk_c0[a].mUnk_04 << 12);
            func_ov130_02123270(335, mUnk_c0[a].mUnk_04 << 12);
            mUnk_124[a] = 1;
            for (s32 i = 0; i < 4; i++) {
                mUnk_2a4[i] += 3;
                if (mUnk_2a4[i] > 200) {
                    mUnk_2a4[i] = 200;
                }
            }
            func_ov129_020c6084(0, func_ov129_020c61c8(mUnk_c0[a].mUnk_04));
            return;
        }
        func_ov130_02122d50();
        func_ov130_02123270(112, mUnk_c0[a].mUnk_04 << 12);
        mUnk_31c = 60;
        mUnk_12c = 2;
        mUnk_131 = 1;
        if (mUnk_34c[data_020887f0] == 1) {
            mUnk_130 = 1;
        } else {
            mUnk_130 = 0;
        }
        return;
    }
    if (mUnk_124[a] == 1 && mUnk_c0[a].mUnk_08 < mUnk_204) {
        BOOL b = FALSE;
        if (mUnk_c0[a].mUnk_04 % 64 == 32) {
            if (mUnk_220[mUnk_c0[a].mUnk_04 / 64][1] == 1) {
                b = TRUE;
            } else {
                mUnk_308[mUnk_c0[a].mUnk_04 / 64][1] = 1;
            }
        }
        if (b == TRUE) {
            func_ov130_02123270(111, mUnk_c0[a].mUnk_04 << 12);
            func_ov130_02123270(335, mUnk_c0[a].mUnk_04 << 12);
            mUnk_124[a] = 0;
            for (s32 i = 0; i < 4; i++) {
                mUnk_2a4[i] += 3;
                if (mUnk_2a4[i] > 200) {
                    mUnk_2a4[i] = 200;
                }
            }
            func_ov129_020c6084(1, func_ov129_020c61c8(mUnk_c0[a].mUnk_04));
            return;
        }
        func_ov130_02122d50();
        func_ov130_02123270(112, mUnk_c0[a].mUnk_04 << 12);
        mUnk_31c = 60;
        mUnk_12c = 2;
        mUnk_131 = 1;
        if (mUnk_34c[data_020887f0] == 1) {
            mUnk_130 = 0;
        } else {
            mUnk_130 = 1;
        }
        return;
    }
    s32 c = mUnk_c0[a].mUnk_08;
    if (c < -184 || c >= 152) {
        if (mUnk_124[a] == 1) {
            mUnk_c0[a].mUnk_08--;
        } else {
            mUnk_c0[a].mUnk_08++;
        }
        return;
    }
    if (mUnk_f0[a] <= 1) {
        if (mUnk_124[a] == 1) {
            mUnk_c0[a].mUnk_08 = c - 1;
        } else {
            mUnk_c0[a].mUnk_08 = c + 1;
        }
        if (func_ov129_020c75e0(a, 3)) {
            return;
        }
        func_ov129_020c75e0(a, 4);
        return;
    }
    s32 d = 500 * (mUnk_c0[a].mUnk_08 + 212) / (mUnk_200 + 212);
    switch (mUnk_f4[a]) {
        case 0:
            if (mUnk_c0[a].mUnk_04 == 33 || mUnk_c0[a].mUnk_04 == 97 || mUnk_c0[a].mUnk_04 == 161 ||
                mUnk_c0[a].mUnk_04 == 225) {
                mUnk_c0[a].mUnk_04--;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 2)) {
                mUnk_f4[a] = 7;
            }
            return;
        case 1:
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (func_ov129_020c75e0(a, 2)) {
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 4)) {
                mUnk_f4[a] = 6;
            }
            return;
        case 2:
            if (mUnk_c0[a].mUnk_04 == 31 || mUnk_c0[a].mUnk_04 == 95 || mUnk_c0[a].mUnk_04 == 159 ||
                mUnk_c0[a].mUnk_04 == 223) {
                mUnk_c0[a].mUnk_04++;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 2)) {
                return;
            }
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (func_ov129_020c75e0(a, 4)) {
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 7)) {
                mUnk_f4[a] = 5;
            }
            return;
        case 3:
            if (mUnk_c0[a].mUnk_04 == 33 || mUnk_c0[a].mUnk_04 == 97 || mUnk_c0[a].mUnk_04 == 161 ||
                mUnk_c0[a].mUnk_04 == 225) {
                mUnk_c0[a].mUnk_04--;
                mUnk_f4[a] = 6;
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 6)) {
                mUnk_f4[a] = 4;
            }
            return;
        case 4:
            if (mUnk_c0[a].mUnk_04 == 31 || mUnk_c0[a].mUnk_04 == 95 || mUnk_c0[a].mUnk_04 == 159 ||
                mUnk_c0[a].mUnk_04 == 223) {
                mUnk_c0[a].mUnk_04++;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 4)) {
                return;
            }
            if (func_ov129_020c75e0(a, 2)) {
                return;
            }
            if (func_ov129_020c75e0(a, 7)) {
                return;
            }
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 6)) {
                mUnk_f4[a] = 3;
            }
            return;
        case 5:
            if (mUnk_c0[a].mUnk_04 == 33 || mUnk_c0[a].mUnk_04 == 97 || mUnk_c0[a].mUnk_04 == 161 ||
                mUnk_c0[a].mUnk_04 == 225) {
                mUnk_c0[a].mUnk_04--;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (func_ov129_020c75e0(a, 6)) {
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 7)) {
                mUnk_f4[a] = 2;
            }
            return;
        case 6:
            if (func_ov129_020c75e0(a, 6)) {
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (func_ov129_020c75e0(a, 7)) {
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 4)) {
                mUnk_f4[a] = 1;
            }
            return;
        case 7:
            if (mUnk_c0[a].mUnk_04 == 31 || mUnk_c0[a].mUnk_04 == 95 || mUnk_c0[a].mUnk_04 == 159 ||
                mUnk_c0[a].mUnk_04 == 223) {
                mUnk_c0[a].mUnk_04++;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 7)) {
                return;
            }
            if (func_ov129_020c75e0(a, 6)) {
                return;
            }
            if (func_ov129_020c75e0(a, 4)) {
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 2)) {
                mUnk_f4[a] = 0;
            }
            return;
    }
}
