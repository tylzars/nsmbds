#include "ov128/code_020c5e28_ov128.h"

// non-matching: size: the mUnk_25a0 = 0 store at +0x2a8 is predicated (addlt r0, movlt r1, strlt r1, addlt sp, poplt)
// before the mov r1, #60 block, not behind blt at +0x2a8 with the same stores and pop after that block at +0x2d0; size
// 0xaac vs 0xab0
void UnkStruct_020c8224::func_ov128_020c5e28() {
    s32 a;
    for (a = 0; a < mUnk_2598; a++) {
        if (mUnk_2588[a] > 0) {
            mUnk_2588[a]--;
        }
    }
    s32 b;
    for (b = 0; b < mUnk_2598; b++) {
        if (mUnk_2588[b] > 0) {
            continue;
        }
        s32 c = mUnk_2520[b].mUnk_08;
        if (c > mUnk_25e4) {
            if (mUnk_2584[b] == 1) {
                continue;
            }
            s32 d = 0;
            switch (mUnk_2520[b].mUnk_04) {
                case 32:
                    if (mUnk_25f8[0] == 1) {
                        d = 1;
                    } else {
                        mUnk_369c[0] = 1;
                    }
                    break;
                case 96:
                    if (mUnk_25f8[1] == 1) {
                        d = 1;
                    } else {
                        mUnk_369c[1] = 1;
                    }
                    break;
                case 160:
                    if (mUnk_25f8[2] == 1) {
                        d = 1;
                    } else {
                        mUnk_369c[2] = 1;
                    }
                    break;
                case 224:
                    if (mUnk_25f8[3] == 1) {
                        d = 1;
                    } else {
                        mUnk_369c[3] = 1;
                    }
                    break;
            }
            if (d == 1) {
                func_ov130_02123270(111, mUnk_2520[b].mUnk_04 << 12);
                func_ov130_02123270(335, mUnk_2520[b].mUnk_04 << 12);
                mUnk_2584[b] = 1;
                mUnk_259c++;
                if (mUnk_259c < mUnk_2598) {
                    continue;
                }
                mUnk_3678++;
                mUnk_36ec++;
                if (mUnk_36ec > 9999) {
                    mUnk_36ec = 9999;
                }
                switch (data_ov128_020fb4a0[mUnk_36d8].mUnk_18) {
                    case 0:
                        break;
                    case 1:
                        if (mUnk_3678 % 2 == 0) {
                            mUnk_366c += 5;
                        }
                        break;
                    case 2:
                        mUnk_366c += 5;
                        break;
                }
                if (mUnk_366c > 100) {
                    mUnk_366c = 100;
                }
                if (mUnk_3678 >= 5) {
                    mUnk_36c4 = 60;
                    mUnk_25a0 = 2;
                    mUnk_25a4 = 1;
                    return;
                }
                mUnk_25a0 = 0;
                return;
            }
            func_ov130_02123270(112, mUnk_2520[b].mUnk_04 << 12);
            mUnk_36c4 = 60;
            mUnk_25a0 = 2;
            mUnk_25a5 = 1;
            return;
        }
        if (c < -192 || c >= 152) {
            mUnk_2520[b].mUnk_08++;
            continue;
        }
        if (mUnk_2550[b] <= 1) {
            mUnk_2520[b].mUnk_08 = c + 1;
            if (!func_ov128_020c5c44(b, 3)) {
                func_ov128_020c5c44(b, 4);
            }
            continue;
        }
        s32 e = (c + 212) * 500 / (mUnk_25e4 + 212);
        switch (mUnk_2554[b]) {
            case 0:
                if (mUnk_2520[b].mUnk_04 == 33 || mUnk_2520[b].mUnk_04 == 97 || mUnk_2520[b].mUnk_04 == 161 ||
                    mUnk_2520[b].mUnk_04 == 225) {
                    mUnk_2520[b].mUnk_04--;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 3) &&
                           !func_ov128_020c5c44(b, 5) && !func_ov128_020c5c44(b, 2)) {
                    mUnk_2554[b] = 7;
                }
                break;
            case 1:
                if (!func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 2) &&
                    !func_ov128_020c5c44(b, 3) && !func_ov128_020c5c44(b, 4)) {
                    mUnk_2554[b] = 6;
                }
                break;
            case 2:
                if (mUnk_2520[b].mUnk_04 == 31 || mUnk_2520[b].mUnk_04 == 95 || mUnk_2520[b].mUnk_04 == 159 ||
                    mUnk_2520[b].mUnk_04 == 223) {
                    mUnk_2520[b].mUnk_04++;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 2) && !func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 4) &&
                           !func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 7)) {
                    mUnk_2554[b] = 5;
                }
                break;
            case 3:
                if (mUnk_2520[b].mUnk_04 == 33 || mUnk_2520[b].mUnk_04 == 97 || mUnk_2520[b].mUnk_04 == 161 ||
                    mUnk_2520[b].mUnk_04 == 225) {
                    mUnk_2520[b].mUnk_04--;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 3) && !func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 5) &&
                           !func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 6)) {
                    mUnk_2554[b] = 4;
                }
                break;
            case 4:
                if (mUnk_2520[b].mUnk_04 == 31 || mUnk_2520[b].mUnk_04 == 95 || mUnk_2520[b].mUnk_04 == 159 ||
                    mUnk_2520[b].mUnk_04 == 223) {
                    mUnk_2520[b].mUnk_04++;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 4) && !func_ov128_020c5c44(b, 2) && !func_ov128_020c5c44(b, 7) &&
                           !func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 6)) {
                    mUnk_2554[b] = 3;
                }
                break;
            case 5:
                if (mUnk_2520[b].mUnk_04 == 33 || mUnk_2520[b].mUnk_04 == 97 || mUnk_2520[b].mUnk_04 == 161 ||
                    mUnk_2520[b].mUnk_04 == 225) {
                    mUnk_2520[b].mUnk_04--;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 5) && !func_ov128_020c5c44(b, 6) && !func_ov128_020c5c44(b, 3) &&
                           !func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 7)) {
                    mUnk_2554[b] = 2;
                }
                break;
            case 6:
                if (!func_ov128_020c5c44(b, 6) && !func_ov128_020c5c44(b, 5) && !func_ov128_020c5c44(b, 7) &&
                    !func_ov128_020c5c44(b, 3) && !func_ov128_020c5c44(b, 4)) {
                    mUnk_2554[b] = 1;
                }
                break;
            case 7:
                if (mUnk_2520[b].mUnk_04 == 31 || mUnk_2520[b].mUnk_04 == 95 || mUnk_2520[b].mUnk_04 == 159 ||
                    mUnk_2520[b].mUnk_04 == 223) {
                    mUnk_2520[b].mUnk_04++;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 7) && !func_ov128_020c5c44(b, 6) && !func_ov128_020c5c44(b, 4) &&
                           !func_ov128_020c5c44(b, 5) && !func_ov128_020c5c44(b, 2)) {
                    mUnk_2554[b] = 0;
                }
                break;
        }
    }
}
