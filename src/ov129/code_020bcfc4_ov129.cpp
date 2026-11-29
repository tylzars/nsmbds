#include "ov129/code_020bcfc4_ov129.h"

// non-matching: sched: `ldrb ip, [r2, #2]` and `ldrh r1, [r0, #4]` come first, then `ldrb r3, [r2, #3]` and `ldrh r2,
// [r0, #6]`, not `ldrb ip, [r2, #3]` and `ldrh r1, [r0, #6]` first then `ldrb r3, [r2, #2]` and `ldrh r2, [r0, #4]`; 4
// words differ (first +0x64)
void UnkStruct_020bcfc4::func_ov129_020bcfc4() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_00[i].mUnk_08 != 0) {
            if (mUnk_00[i].mUnk_0c == 1 || mUnk_00[i].mUnk_0c == 2) {
                if (mUnk_00[i].mUnk_09 != 0) {
                    if (data_0208b4c8[(u8) i].mUnk_00 == 0) {
                        mUnk_00[i].mUnk_09 = 0;
                    } else {
                        s32 v2 = data_0208b4c8[i].mUnk_02 - mUnk_00[i].mUnk_04;
                        s32 v1 = data_0208b4c8[i].mUnk_03 - mUnk_00[i].mUnk_06;
                        if (func_02046030((s64) v1 * v1 + (s64) v2 * v2) >= 2) {
                            mUnk_00[i].mUnk_00 = data_0208b4c8[i].mUnk_02;
                            mUnk_00[i].mUnk_02 = data_0208b4c8[i].mUnk_03;
                            mUnk_00[i].mUnk_04 = mUnk_00[i].mUnk_00;
                            mUnk_00[i].mUnk_06 = mUnk_00[i].mUnk_02;
                        }
                    }
                } else {
                    if (data_0208b4c8[i].mUnk_00 != 0) {
                        mUnk_00[i].mUnk_09 = 1;
                        mUnk_00[i].mUnk_00 = data_0208b4c8[i].mUnk_02;
                        mUnk_00[i].mUnk_02 = data_0208b4c8[i].mUnk_03;
                        mUnk_00[i].mUnk_04 = mUnk_00[i].mUnk_00;
                        mUnk_00[i].mUnk_06 = mUnk_00[i].mUnk_02;
                    }
                }
            }
        }
    }
}

void UnkStruct_020bcfc4::func_ov129_020bd0d0() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_00[i].mUnk_00 = 0;
        mUnk_00[i].mUnk_02 = 0;
        mUnk_00[i].mUnk_08 = 0;
        mUnk_00[i].mUnk_09 = 0;
    }
}

void UnkStruct_020bcfc4::func_ov129_020bd100(s32 a) {
    if (a != -1) {
        mUnk_00[a].mUnk_0b = 1;
        mUnk_00[a].mUnk_0c = 2;
    } else {
        for (s32 i = 0; i < 4; i++) {
            mUnk_00[i].mUnk_0b = 1;
            mUnk_00[i].mUnk_0c = 2;
        }
    }
}

void UnkStruct_020bcfc4::func_ov129_020bd14c(s32 a) {
    if (a != -1) {
        mUnk_00[a].mUnk_0b = 1;
        mUnk_00[a].mUnk_0c = 1;
    } else {
        for (s32 i = 0; i < 4; i++) {
            mUnk_00[i].mUnk_0b = 1;
            mUnk_00[i].mUnk_0c = 1;
        }
    }
}

void UnkStruct_020bcfc4::func_ov129_020bd18c(s32 a) {
    if (a != -1) {
        mUnk_00[a].mUnk_08 = 0;
        mUnk_00[a].mUnk_09 = 0;
    } else {
        for (s32 i = 0; i < 4; i++) {
            mUnk_00[i].mUnk_08 = 0;
            mUnk_00[i].mUnk_09 = 0;
        }
    }
}

void UnkStruct_020bcfc4::func_ov129_020bd1cc(s32 a) {
    if (a != -1) {
        if ((data_02088854[a] & 2) != 0) {
            mUnk_00[a].mUnk_08 = 1;
            mUnk_00[a].mUnk_09 = 1;
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0) {
                if (i != data_020887f0) {
                    mUnk_00[i].mUnk_08 = 1;
                    mUnk_00[i].mUnk_09 = 1;
                }
            }
        }
    }
}

void UnkStruct_020bcfc4::func_ov129_020bd258(s32 a, u16 b, u16 c) {
    mUnk_00[a].mUnk_00 = b;
    mUnk_00[a].mUnk_02 = c;
    if (a != data_020887f0) {
        mUnk_00[a].mUnk_08 = 1;
        mUnk_00[a].mUnk_09 = 1;
    }
}

void UnkStruct_020bcfc4::func_ov129_020bd288(s32 a) {
    for (s32 i = 0; i < 4; i++) {
        mUnk_00[i].mUnk_0b = (u8) a;
    }
}

// non-matching: order: one `blx` to func_020247c8 after the if/else on v3, not one in each branch; -1 in r4 and 1 in
// r5, not 1 in r4 with -1 stored at `[sp, #40]`; zero stores to `[sp, #32]`, `[sp, #36]`, `[sp, #44]`, `[sp, #52]`, not
// `[sp, #32]`, `[sp, #36]`, `[sp, #48]`, `[sp, #60]`, `[sp, #56]`; `sub sp, sp, #60`, not `#68`; size 0x1a0 vs 0x1e4
void UnkStruct_020bcfc4::func_ov129_020bd2a8() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_00[i].mUnk_09 != 0) {
            s32 x = mUnk_00[i].mUnk_00;
            s32 y = mUnk_00[i].mUnk_02;
            u8 m = mUnk_00[i].mUnk_0b;
            s32 v1;
            s32 v2;
            if (m == 0 || m == 2) {
                v1 = 532;
                v2 = 13;
            } else {
                v1 = 0x292;
                v2 = data_ov129_02114f30[i];
            }
            s32 v3;
            if (mUnk_00[i].mUnk_0c == 2) {
                x = 255 - x;
                y = 192 - y;
                if (mUnk_00[i].mUnk_0a == 0) {
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = mUnk_00[i].mUnk_0a;
            }
            s32 v4 = 0;
            if (data_0208b5f8 == 1) {
                if (data_ov127_020b6f48 == 0) {
                    v4 = 1;
                }
            }
            if (data_0208b5f8 == 0) {
                v4 = 1;
            }
            if (v4 != 0) {
                if (m == 2) {
                    if (v3 == 0) {
                        func_ov130_02126290(data_ov127_020b6ef0[i], x, y - 16);
                    } else {
                        func_ov130_02125c28(0, data_ov127_020b6ef0[i], x, y - 16, -1, -1, 4096, 4096, 0, -1);
                    }
                }
                if (v3 == 0) {
                    func_020247c8(1, x, y, v1, v2, 0x40000000, 0);
                } else {
                    func_020247c8(1, x, y, v1, v2, 0x40000000, 0);
                }
            }
        }
    }
}

void UnkStruct_020bcfc4::func_ov129_020bd48c() {
    func_ov129_020bcfc4();
}

void UnkStruct_020bcfc4::func_ov129_020bd498() {
    func_ov129_020bd0d0();
}

void UnkStruct_020bcfc4::func_ov129_020bd4a4() {
    func_ov129_020bd498();
    for (s32 i = 0; i < 4; i++) {
        mUnk_00[i].mUnk_0c = 0;
        mUnk_00[i].mUnk_0a = 0;
        mUnk_00[i].mUnk_0b = 0;
    }
}
