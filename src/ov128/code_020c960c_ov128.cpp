#include "ov128/code_020c960c_ov128.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

// non-matching: size: mov r7, r0 and mov r6, r1 with d in r5, not mov r6, r0 and mov r5, r1 with d in r7; rsb r9, r5,
// #192 before cmp r4, #96 and no rsbge/rsblt r9 pair after the mul; rsb r8, r5, #64 and rsb r9, r4, #128, not rsb r9,
// r7, #64 and rsb r8, r4, #128; size 0x668 vs 0x66c
void UnkStruct_020cbb38::func_ov128_020c960c(s32 a) {
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    s32 c = mUnk_2520[a].mUnk_04 >> 12;
    if (b + 12 > 256) {
        mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
        mUnk_2520[a].mUnk_00 = 0xf4000;
    } else if (b - 12 < 0) {
        mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
        mUnk_2520[a].mUnk_00 = 0xc000;
    }
    if (c + 12 > 184) {
        mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
        mUnk_2520[a].mUnk_04 = 0xac000;
    } else if (c - 12 < 0) {
        mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
        mUnk_2520[a].mUnk_04 = 0xc000;
    }
    s32 d = mUnk_2520[a].mUnk_00 >> 12;
    s32 e = mUnk_2520[a].mUnk_04 >> 12;
    if (d + 12 > 192 && e + 12 > 64 && e - 12 < 128) {
        s32 f = d - 192;
        s32 g = e - 64;
        s32 h = 128 - e;
        if (d <= 192 && e >= 64 && e <= 128) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 0xb4000;
        } else if (d > 192 && e < 64) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x34000;
        } else if (d > 192 && e > 128) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x8c000;
        } else if (d > 192 && e > 64 && e < 128) {
            if (g < h) {
                if (f < g) {
                    mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_00 = 0xb4000;
                } else {
                    mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_04 = 0x34000;
                }
            } else {
                if (f < h) {
                    mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_00 = 0xb4000;
                } else {
                    mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_04 = 0x8c000;
                }
            }
        } else {
            if (e < 96) {
                h = 64 - e;
            }
            s32 i = 192 - d;
            func_02046030(h * h + i * i);
            s32 j = (u16) func_02043b6c(h, i) >> 4;
            mUnk_2520[a].mUnk_00 = (192 - MUL_FIXED12_ROUNDED(data_02080304[j * 2 + 1], 15)) << 12;
            if (e >= 96) {
                mUnk_2520[a].mUnk_04 = (128 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            } else {
                mUnk_2520[a].mUnk_04 = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            }
            if (data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1] > 0) {
                mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            } else {
                mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            }
        }
    }
    if (d - 12 < 64 && e + 12 > 64 && e - 12 < 128) {
        s32 i = 64 - d;
        s32 g = e - 64;
        s32 h = 128 - e;
        if (d >= 64 && e >= 64 && e <= 128) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 0x4c000;
        } else if (d < 64 && e < 64) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x34000;
        } else if (d < 64 && e > 128) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x8c000;
        } else if (d < 64 && e > 64 && e < 128) {
            if (g < h) {
                if (i < g) {
                    mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_00 = 0x4c000;
                } else {
                    mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_04 = 0x34000;
                }
            } else {
                if (i < h) {
                    mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_00 = 0x4c000;
                } else {
                    mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_04 = 0x8c000;
                }
            }
        } else {
            if (e < 96) {
                h = 64 - e;
            }
            func_02046030(h * h + i * i);
            s32 j = (u16) func_02043b6c(h, i) >> 4;
            mUnk_2520[a].mUnk_00 = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2 + 1], 15)) << 12;
            if (e >= 96) {
                mUnk_2520[a].mUnk_04 = (128 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            } else {
                mUnk_2520[a].mUnk_04 = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            }
            if (data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1] < 0) {
                mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            } else {
                mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            }
        }
    }
}
