#include "ov008/code_020d52f0.h"

// non-matching: e in r2 and f in r1 (ldrb r2, [r1, #552] before asr r1, r1, #12), not e in r0 and f in r2 (ldrb r0,
// [r0, #552] after asr r2, r2, #12); the temporaries after it use r0/r1 where the target uses r1/r2 (ldrmi r1, [sp,
// #76], not ldrmi r2); 96 words differ (first +0x22c)
void UnkStruct_020d2264::func_ov008_020d52f0() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    s32 v3;
    s32 v1 = 0;
    s32 v2 = 0;
    s32 a = 0;
    v3 = 1;
    for (; a < 2; a++) {
        if (mUnk_2080[a] >= 0 && mUnk_2090[a] != mUnk_20a0[a]) {
            s32 v4 = 0;
            mUnk_22de[a] = 1;
            if (mUnk_2100[a] == 0) {
                s32 b = mUnk_1e2c[a].mUnk_08;
                s32 c = b - mUnk_20f8[a];
                mUnk_20f8[a] = b;
                if (mUnk_22d6[a] != 0) {
                    if (c < 0) {
                        c = -c;
                    }
                    if (c < 16) {
                        func_02022b64(data_ov008_020e943c[0], &mUnk_1e2c[a]);
                        mUnk_22d6[a] = 0;
                    }
                } else {
                    if (c > 16) {
                        func_02022b64(data_ov008_020e943c[0], &mUnk_1e2c[a]);
                        mUnk_22d6[a] = 1;
                    } else {
                        mUnk_2250[a] = func_02022890(mUnk_2250[a], data_ov008_020e93ec[0], mUnk_1e2c[a], 0, 0, 0, 0);
                    }
                    u32 d = mUnk_8d0[a].mUnk_004.mUnk_90.mUnk_04;
                    if (d == 0x1000 || d == 0xe000) {
                        v1 = 1;
                    }
                }
            } else {
                u32 d = mUnk_8d0[a].mUnk_004.mUnk_90.mUnk_04;
                if (d == 0x1000 || d == 0xf000) {
                    v2 = 1;
                }
            }
            u32 e = data_02088bdc.mUnk_228.mUnk_00[data_02088bdc.mUnk_20][a][0];
            s32 f = data_ov008_020ee48c.mUnk_04 - mUnk_1e2c[a].mUnk_04;
            if (f < 0) {
                f = -f;
            }
            f = f >> 12;
            if (f < 192) {
                mUnk_2098[a] = 0xc00;
            } else {
                s32 g = data_ov008_020ee48c.mUnk_04 - (data_ov008_020ee408[e].mUnk_0c << 12);
                if (g < 0) {
                    g = -g;
                }
                g = (g >> 12) - 192;
                if (g < 0) {
                    g = 0;
                }
                mUnk_2098[a] = (g / 64 + 1) * 0xc00;
            }
            if (mUnk_2080[a] != 0) {
                mUnk_2090[a] -= mUnk_2098[a];
                if (mUnk_2090[a] > mUnk_20a0[a]) {
                    v3 = 0;
                } else {
                    mUnk_2090[a] = mUnk_20a0[a];
                    v4 = 1;
                }
            } else {
                mUnk_2090[a] += mUnk_2098[a];
                if (mUnk_2090[a] < mUnk_20a0[a]) {
                    v3 = 0;
                } else {
                    mUnk_2090[a] = mUnk_20a0[a];
                    v4 = 1;
                }
            }
            if (v4 != 0) {
                s32 h = mUnk_22dc[a];
                if (h < 2 && mUnk_22d8[a][h] != 0xff) {
                    mUnk_22dc[a] = h + 1;
                    func_ov008_020d59a8(a, data_ov008_020ee424[e].mUnk_00 + mUnk_22d8[a][h]);
                    v3 = 0;
                } else {
                    if (mUnk_2100[a] == 0) {
                        func_ov008_020dbd60(&mUnk_8d0[a], 1);
                        if (mUnk_20a8[a] < 0) {
                            mUnk_2290[a] = -0x4000;
                        } else {
                            mUnk_2290[a] = 0x4000;
                        }
                        mUnk_2298[a] = 0;
                    }
                    mUnk_22de[a] = 0;
                }
            }
        }
    }
    if (v1 != 0) {
        func_02012398(25, 0);
    }
    if (v2 != 0) {
        func_02012398(28, 0);
    }
    if (v3 == 0) {
        return;
    }
    func_ov008_020d2b68();
    if (func_ov008_020d2cf8() == 0) {
        func_ov008_020d2cc8();
        if (func_ov008_020d2c54() == 0) {
            func_ov008_020d32c4(0);
        }
    }
    data_ov008_020ee3d8 = data_ov008_020ee3d8 & ~0x40;
}
