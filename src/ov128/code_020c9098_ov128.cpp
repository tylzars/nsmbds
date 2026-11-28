#include "ov128/code_020c832c_ov128.h"
#include "main/code_02021108.h"

// non-matching: cmp r9, r7 for c == mUnk_2520[b].mUnk_36 + 1, with c in r9 and the sum in r7, not cmp r7, r9; 1 words
// differ (first +0x80)
void UnkStruct_020cbb38::func_ov128_020c9098(s32 a) {
    for (s32 b = 0; b < 112; b++) {
        if (mUnk_2520[b].mUnk_38 != 0 && b != a) {
            s32 c = mUnk_2520[a].mUnk_3a;
            if (c == 0) {
                if (mUnk_2520[b].mUnk_37 != 5) {
                    mUnk_2520[b].mUnk_37 = 3;
                    mUnk_2520[b].mUnk_30 = 32;
                }
            } else {
                if (mUnk_2520[b].mUnk_37 == 5) {
                    if (mUnk_2520[b].mUnk_36 + 1 == c) {
                        mUnk_2520[b].mUnk_37 = 3;
                        mUnk_2520[b].mUnk_30 = 32;
                    }
                }
                if (mUnk_2520[b].mUnk_37 <= 1) {
                    mUnk_2520[b].mUnk_37 = 3;
                    mUnk_2520[b].mUnk_30 = 32;
                }
            }
        }
    }
    if (mUnk_41b1 != 0) {
        return;
    }
    mUnk_41b1 = mUnk_2520[a].mUnk_3a + 1;
    mUnk_41a4 = 96;
    mUnk_4190 = 3;
    mUnk_4194 = 0;
}

void UnkStruct_020cbb38::func_ov128_020c91a0(s32 a) {
    mUnk_2520[a].mUnk_2e++;
    s32 b = mUnk_2520[a].mUnk_34;
    s32 c = mUnk_2520[a].mUnk_35;
    if (b != 3 && b != 0 && mUnk_4190 != 3) {
        mUnk_2520[a].mUnk_24 =
            func_ov130_02123120(mUnk_2520[a].mUnk_24, 1, 0x15e, 4, 0, 0, func_ov130_02123200(mUnk_2520[a].mUnk_00), 0);
    }
    if (mUnk_2520[a].mUnk_2e >= data_ov128_020fed74[b][c]) {
        c++;
        mUnk_2520[a].mUnk_35 = c;
        mUnk_2520[a].mUnk_2e = 0;
        if (b != 3 && mUnk_2520[a].mUnk_37 != 2 && (b != 0 || mUnk_2520[a].mUnk_37 != 5)) {
            if (mUnk_2520[a].mUnk_38 == 1 && mUnk_4190 != 3) {
                if (mUnk_2520[a].mUnk_36 != 0) {
                    func_ov130_02123270(0x15c, mUnk_2520[a].mUnk_00);
                } else {
                    func_ov130_02123270(0x15d, mUnk_2520[a].mUnk_00);
                }
            }
        }
        if (b == 3 && c == 1) {
            func_ov130_02123270(0x164, mUnk_2520[a].mUnk_00);
        }
    }
    u8 d = data_ov128_020fec18[b];
    if (c < d) {
        return;
    }
    if (b == 3) {
        mUnk_2520[a].mUnk_38 = 0;
        mUnk_2520[a].mUnk_39 = 0;
    } else {
        d = 0;
    }
    mUnk_2520[a].mUnk_35 = d;
}

void UnkStruct_020cbb38::func_ov128_020c9360(s32 a) {
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    s32 c = mUnk_2520[a].mUnk_04 >> 12;
    if (mUnk_2520[a].mUnk_36 != 0) {
        if (b <= 192 || c <= 64 || c >= 128) {
            return;
        }
        mUnk_2520[a].mUnk_37 = 5;
        mUnk_2520[a].mUnk_34 = 0;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_10 = 0x999;
        func_ov130_02123270(0x15f, mUnk_2520[a].mUnk_00);
    } else {
        if (b >= 64 || c <= 64 || c >= 128) {
            return;
        }
        mUnk_2520[a].mUnk_37 = 5;
        mUnk_2520[a].mUnk_34 = 0;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_10 = 0x999;
        func_ov130_02123270(0x15f, mUnk_2520[a].mUnk_00);
    }
}

void UnkStruct_020cbb38::func_ov128_020c944c(s32 a) {
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    s32 c = mUnk_2520[a].mUnk_04 >> 12;
    if (mUnk_2520[a].mUnk_36 != 0) {
        if (b >= 64 || c <= 64 || c >= 128) {
            return;
        }
        mUnk_2520[a].mUnk_32 = 0;
        mUnk_2520[a].mUnk_37 = 4;
        mUnk_2520[a].mUnk_34 = 3;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_3a = 1;
        mUnk_2520[a].mUnk_3d = 1;
        func_ov128_020c9098(a);
    } else {
        if (b <= 192 || c <= 64 || c >= 128) {
            return;
        }
        mUnk_2520[a].mUnk_32 = 0;
        mUnk_2520[a].mUnk_37 = 4;
        mUnk_2520[a].mUnk_34 = 3;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_3a = 2;
        mUnk_2520[a].mUnk_3d = 1;
        func_ov128_020c9098(a);
    }
}

// non-matching: movne r3, #1 and mov r3, #0 before cmp r3, #0 for c, not mov ip, #0 before the first ldrb and movne ip,
// #1 before cmp ip, #0; size 0xf8 vs 0xf4
void UnkStruct_020cbb38::func_ov128_020c9518(s32 a) {
    u8 b = data_0208b4c4;
    s32 c = 0;
    if (data_0208b4c8[b].mUnk_00 != 0) {
        if (data_0208b4c8[b].mUnk_01 != 0) {
            c = 1;
        }
    }
    if (c == 0) {
        return;
    }
    if (mUnk_41b0 != 255) {
        return;
    }
    s32 d = data_0208b4c8[b].mUnk_02 - (mUnk_2520[a].mUnk_00 >> 12);
    s32 e = data_0208b4c8[b].mUnk_03 - (mUnk_2520[a].mUnk_04 >> 12);
    if (d > 12 || d < -12 || e > 15 || e < -15) {
        return;
    }
    mUnk_41b0 = mUnk_2520[a].mUnk_36;
    mUnk_2520[a].mUnk_34 = 1;
    mUnk_2520[a].mUnk_37 = 2;
    mUnk_2520[a].mUnk_08 = d << 12;
    mUnk_2520[a].mUnk_0c = e << 12;
    mUnk_2520[a].mUnk_3e = 0;
    func_ov130_02123270(0x15b, mUnk_2520[a].mUnk_00);
}
