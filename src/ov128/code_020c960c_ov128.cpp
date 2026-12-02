#include "ov128/code_020c960c_ov128.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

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
    b = mUnk_2520[a].mUnk_00 >> 12;
    s32 e = mUnk_2520[a].mUnk_04 >> 12;
    if (b + 12 > 192 && e + 12 > 64 && e - 12 < 128) {
        s32 f = b - 192;
        s32 g = e - 64;
        s32 h = 128 - e;
        if (b <= 192 && e >= 64 && e <= 128) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 0xb4000;
        } else if (b > 192 && e < 64) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x34000;
        } else if (b > 192 && e > 128) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x8c000;
        } else if (b > 192 && e > 64 && e < 128) {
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
            s32 i;
            if (e >= 96) {
                i = 192 - b;
            } else {
                i = 192 - b;
                h = 64 - e;
            }
            func_02046030(i * i + h * h);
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
    if (b - 12 < 64 && e + 12 > 64 && e - 12 < 128) {
        s32 g;
        s32 i;
        s32 h;
        i = 64 - b;
        g = e - 64;
        h = 128 - e;
        if (b >= 64 && e >= 64 && e <= 128) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 0x4c000;
        } else if (b < 64 && e < 64) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x34000;
        } else if (b < 64 && e > 128) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x8c000;
        } else if (b < 64 && e > 64 && e < 128) {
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
            func_02046030(i * i + h * h);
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
