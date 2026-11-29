#include "ov128/code_020ba334_ov128.h"

// non-matching: regs: d in r4 and the ldr [pc, #880] value in r5, not d in r6 and that value in r4; the mov #0 and mov
// #20 operands (str r5, [sp]) in r5, not r4; mvn #0 in r6 and mov #240 in r5, not r5 and r4; 20 words differ (first
// +0x2f8)
void UnkStruct_020bb3b4::func_ov128_020ba334(s32 a) {
    s32 b;
    s32 d;
    if (mUnk_80 < a) {
        mUnk_84 = 1;
        mUnk_80 = a;
        func_ov130_021232bc(330);
    } else if (mUnk_80 > a) {
        mUnk_84 = 0;
        mUnk_80 = a;
    } else if (mUnk_84 > 0) {
        if (func_v11() == 2) {
            mUnk_84 += 2;
        } else {
            mUnk_84 += 1;
        }
    }
    b = 168;
    if (a < 5) {
        b -= 8;
        for (s32 c = 0; c < a; c++) {
            if (c == a - 1 && mUnk_84 > 0 && mUnk_84 % 60 >= 30) {
                break;
            }
            func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
            b -= 16;
        }
        if (mUnk_84 >= mUnk_88) {
            mUnk_84 = 0;
        }
        return;
    }
    if (a == 5) {
        if (mUnk_84 == 0) {
            func_ov128_020b8934(240, b, 5, 1, 0, 0, 20);
            func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
        } else if (mUnk_84 < mUnk_88) {
            b -= 8;
            for (s32 c = 0; c < 4; c++) {
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
                b -= 16;
            }
            if (mUnk_84 % 60 < 30) {
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
            }
        } else {
            b -= (mUnk_88 + 32 - mUnk_84) / 4;
            for (s32 c = 0; c < 5; c++) {
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
                b -= (mUnk_88 + 32 - mUnk_84) / 2;
            }
        }
        if (func_v11() == 2) {
            if (mUnk_84 == mUnk_88 || mUnk_84 == mUnk_88 + 1) {
                func_ov130_021232bc(329);
            }
        } else if (mUnk_84 == mUnk_88) {
            func_ov130_021232bc(329);
        }
        if (mUnk_84 >= mUnk_88 + 32) {
            mUnk_84 = 0;
        }
        return;
    }
    d = a % 5;
    if (d == 0) {
        if (mUnk_84 == 0) {
            func_ov128_020b8934(240, b, a, 1, 0, 0, 20);
            func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
        } else if (mUnk_84 < mUnk_88) {
            func_ov128_020b8934(240, b, a - 5, 1, 0, 0, 20);
            func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
            b -= 24;
            for (s32 c = 0; c < 5; c++) {
                if (c == 4 && mUnk_84 > 0 && mUnk_84 % 60 >= 30) {
                    break;
                }
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
                b -= 16;
            }
        } else {
            func_ov128_020b8934(240, b, a - 5, 1, 0, 0, 20);
            func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
            b -= (mUnk_88 + 32 - mUnk_84) / 4;
            for (s32 c = 0; c < 5; c++) {
                b -= (mUnk_88 + 32 - mUnk_84) / 2;
                func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
            }
        }
        if (func_v11() == 2) {
            if (mUnk_84 == mUnk_88 || mUnk_84 == mUnk_88 + 1) {
                func_ov130_021232bc(329);
            }
        } else if (mUnk_84 == mUnk_88) {
            func_ov130_021232bc(329);
        }
        if (mUnk_84 >= mUnk_88 + 32) {
            mUnk_84 = 0;
        }
        return;
    }
    func_ov128_020b8934(240, b, a / 5 * 5, 1, 0, 0, 20);
    func_ov127_02099ea8(data_ov128_02100dec[20], 240, b, -1, -1);
    b -= 24;
    for (s32 c = 0; c < d; c++) {
        if (c == d - 1 && mUnk_84 > 0 && mUnk_84 % 60 >= 30) {
            break;
        }
        func_ov127_02099ea8(data_ov128_02100dec[9], 240, b, -1, -1);
        b -= 16;
    }
    if (mUnk_84 >= mUnk_88) {
        mUnk_84 = 0;
    }
}
