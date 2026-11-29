#include "ov128/code_020f8a5c_ov128.h"

// non-matching: pool, regs, sched: a in r7, b in r6 and this in r8, not r9, r8 and sl (mov r7, r1 at +0x8); ldrb r3, [r5, r6] at
// +0x28 loads into r3 with the address in r5 and sl, not into r5 with the address in r3; ldrb r3, [sl] at +0x1fc comes
// before add fp, ip, r6, not after add r7, r7, #8192; 213 words differ (first +0x8)
void UnkStruct_020f7968::func_ov128_020f8a5c(s32 a, s32 b) {
    if (mUnk_2520[a].mUnk_a9[b] == 0) {
        mUnk_2520[a].mUnk_34[b] += mUnk_2520[a].mUnk_64[b];
        if (mUnk_2520[a].mUnk_4c[b] < mUnk_2520[a].mUnk_34[b]) {
            mUnk_2520[a].mUnk_a9[b]++;
            mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_4c[b];
            mUnk_2520[a].mUnk_98[b] = 16;
            mUnk_2520[a].mUnk_64[b] = mUnk_2520[a].mUnk_64[b] * 3 >> 2;
            mUnk_2520[a].mUnk_58[b] = mUnk_2520[a].mUnk_58[b] * 3 >> 2;
            s32 v1 = mUnk_2520[a].mUnk_b5[b];
            mUnk_2520[a].mUnk_4c[b] = (func_ov128_020f96a8(a, b) - (v1 >> 2)) << 12;
            mUnk_2520[a].mUnk_40[b] = func_ov128_020f9734(a, b) << 12;
            mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_40[b] * 3 >> 1;
        }
    } else if (mUnk_2520[a].mUnk_a9[b] == 1) {
        if (mUnk_2520[a].mUnk_98[b] != 0) {
            mUnk_2520[a].mUnk_98[b]--;
            mUnk_2520[a].mUnk_10[b] = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_28[b];
            mUnk_2520[a].mUnk_1c[b] = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_34[b];
        } else {
            mUnk_2520[a].mUnk_34[b] -= mUnk_2520[a].mUnk_64[b];
            if (mUnk_2520[a].mUnk_4c[b] > mUnk_2520[a].mUnk_34[b]) {
                mUnk_2520[a].mUnk_a9[b]++;
                s32 v2 = mUnk_2520[a].mUnk_b5[b];
                mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_4c[b];
                mUnk_2520[a].mUnk_4c[b] = (func_ov128_020f96a8(a, b) + (v2 << 1 >> 1)) << 12;
                if (mUnk_2520[a].mUnk_4c[b] >= -0x8000) {
                    mUnk_2520[a].mUnk_4c[b] = -0x8000;
                }
                mUnk_2520[a].mUnk_40[b] = func_ov128_020f9734(a, b) << 12;
                mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_40[b] >> 8;
            }
        }
    } else if (mUnk_2520[a].mUnk_a9[b] == 2) {
        mUnk_2520[a].mUnk_34[b] += mUnk_2520[a].mUnk_64[b];
        if (mUnk_2520[a].mUnk_4c[b] < mUnk_2520[a].mUnk_34[b]) {
            mUnk_2520[a].mUnk_a9[b]++;
            mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_4c[b];
            mUnk_2520[a].mUnk_4c[b] = func_ov128_020f96a8(a, b) << 12;
            mUnk_2520[a].mUnk_40[b] = func_ov128_020f9734(a, b) << 12;
        }
    } else {
        mUnk_2520[a].mUnk_34[b] -= mUnk_2520[a].mUnk_64[b];
        if (mUnk_2520[a].mUnk_4c[b] > mUnk_2520[a].mUnk_34[b]) {
            mUnk_2520[a].mUnk_34[b] = func_ov128_020f96a8(a, b) << 12;
            mUnk_2520[a].mUnk_b2[b] = 1;
            mUnk_2520[a].mUnk_58[b] = 768;
            mUnk_2520[a].mUnk_64[b] = 1024;
            s32 v3 = mUnk_2520[a].mUnk_b5[b];
            s32 v4 = func_ov128_020f9734(a, b);
            if (v4 != 0) {
                mUnk_2520[a].mUnk_70[b] = v3 * 3 << 10;
                if (mUnk_2520[a].mUnk_70[b] >= 0xc000) {
                    mUnk_2520[a].mUnk_70[b] = 0xc000;
                }
                if (v4 > 0) {
                    mUnk_2520[a].mUnk_40[b] = (func_ov128_020f9734(a, b) << 12) - mUnk_2520[a].mUnk_70[b];
                } else {
                    mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_70[b] + (func_ov128_020f9734(a, b) << 12);
                }
            } else {
                mUnk_2520[a].mUnk_7c[b] = v3 * 3 << 10;
                if (mUnk_2520[a].mUnk_7c[b] >= 0x10000) {
                    mUnk_2520[a].mUnk_7c[b] = 0x10000;
                }
                mUnk_2520[a].mUnk_4c[b] = mUnk_2520[a].mUnk_7c[b] + (func_ov128_020f96a8(a, b) << 12);
            }
            mUnk_2520[a].mUnk_ac[b] = 0;
            mUnk_2520[a].mUnk_af[b] = 0;
        }
    }
    s32 v5 = mUnk_2520[a].mUnk_28[b] >> 12;
    s32 v6 = mUnk_2520[a].mUnk_40[b] >> 12;
    if (v5 > v6) {
        mUnk_2520[a].mUnk_28[b] = mUnk_2520[a].mUnk_28[b] - mUnk_2520[a].mUnk_58[b];
    } else if (v5 < v6) {
        mUnk_2520[a].mUnk_28[b] = mUnk_2520[a].mUnk_28[b] + mUnk_2520[a].mUnk_58[b];
    }
    mUnk_2520[a].mUnk_10[b] = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_28[b];
    mUnk_2520[a].mUnk_1c[b] = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_34[b];
}
