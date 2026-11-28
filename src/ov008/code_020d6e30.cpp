#include "ov008/code_020d6e30.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_020d2264::func_ov008_020d6e30() {
    UnkStruct_02039208 v1;
    data_ov008_020ee414 = 0;
    if (data_ov008_020ee384 != 0) {
        return 1;
    }
    func_ov008_020d3240();
    mUnk_1c20.mUnk_90.mUnk_04 = mUnk_20b8;
    s32 e;
    for (e = 0; e < 2; e++) {
        if (mUnk_2228[e] != -1) {
            mUnk_2230[e] = func_02022890(mUnk_2230[e], mUnk_2228[e], mUnk_5c, 0, 0, 0, 0);
        }
    }
    for (s32 b = 0; b < 2; b++) {
        for (s32 c = 0; c < 3; c++) {
            mUnk_2238[b][c] =
                func_02022890(mUnk_2238[b][c], data_ov008_020e9508[c], (&data_ov008_020ee63c)[b], 0, 0, 0, 0);
        }
    }
    if (mUnk_2270 != 0) {
        mUnk_c94.func_02018c54();
    }
    if (mUnk_2274 != 0) {
        mUnk_cc0.func_02018c54();
    }
    if (mUnk_2278 != 0) {
        mUnk_cec.func_02018c54();
    }
    if (mUnk_227c != 0) {
        if (mUnk_22f5 != 0) {
            if (data_02088b94[2] == 1) {
                if (mUnk_2280 != 0) {
                    mUnk_da8.func_02018c74(0, 0x40000000, 0x1000, 0);
                    mUnk_da8.func_02018c3c(0);
                }
                if (mUnk_2284 != 0) {
                    mUnk_dd4.func_02018c74(0, 0x40000000, 0x1000, 0);
                    mUnk_dd4.func_02018c3c(0);
                }
            }
        } else {
            if (data_02088b94[2] == 1) {
                mUnk_22f5 = 1;
            } else {
                if (mUnk_2280 != 0 && mUnk_da8.mUnk_20.func_0201fe34() != 0) {
                    mUnk_da8.func_02018c74(0, 0x40000000, 0x1000, 0);
                    mUnk_da8.func_02018c3c(0);
                }
                if (mUnk_2284 != 0 && mUnk_dd4.mUnk_20.func_0201fe34() != 0) {
                    mUnk_dd4.func_02018c74(0, 0x40000000, 0x1000, 0);
                    mUnk_dd4.func_02018c3c(0);
                }
            }
        }
        if (mUnk_22f6 == 0) {
            if (mUnk_2280 != 0) {
                mUnk_da8.func_02018c54();
            }
            if (mUnk_2284 != 0) {
                mUnk_dd4.func_02018c54();
            }
        }
    }
    for (e = 0; e < 4; e++) {
        mUnk_1388[e].func_02018c54();
    }
    for (e = 0; e < 4; e++) {
        if ((mUnk_22a0[e] & 0x1e) != 0) {
            if ((mUnk_22a0[e] & 2) != 0) {
                if (data_02088f48.func_02007cb0() != 0) {
                    mUnk_e00[e].mUnk_90.func_0201feb8();
                    if ((mUnk_22a0[e] & 0x20) != 0) {
                        mUnk_22a0[e] = mUnk_22a0[e] & ~0x20;
                        func_02012398(29, 0);
                    }
                    s32 f = 20;
                    if (e >= 2) {
                        f = 21;
                    }
                    s32 g = (u16) ((u32) mUnk_e00[e].mUnk_90.mUnk_04 >> 12);
                    if (f == g) {
                        v1.mUnk_04 = mUnk_1ee4[e].mUnk_04;
                        v1.mUnk_08 = mUnk_1ee4[e].mUnk_08;
                        v1.mUnk_0c = mUnk_1ee4[e].mUnk_0c;
                        v1.mUnk_08 = v1.mUnk_08 + 0x3c000;
                        func_02022b64(24, &v1);
                        func_02022b64(2, &v1);
                        func_02012398(35, 0);
                    } else if (g == 35) {
                        if (data_02088bdc.mUnk_20 != 7 || data_02088bdc.mUnk_28 != 6) {
                            data_ov008_020ee3d8 = data_ov008_020ee3d8 | 1;
                        }
                    }
                    if (mUnk_e00[e].mUnk_90.func_0201fe34() != 0) {
                        mUnk_22fa = 1;
                        mUnk_22a0[e] = mUnk_22a0[e] & ~2;
                        mUnk_22a0[e] = mUnk_22a0[e] | 4;
                        mUnk_e00[e].func_02019440(1, 0, 0x1000, 0);
                        if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x80) != 0) {
                            data_ov008_020ee3e8 = mUnk_1e1c.mUnk_04;
                            func_ov008_020d32c4(18);
                        }
                    }
                }
            } else {
                mUnk_e00[e].mUnk_90.func_0201feb8();
                if ((mUnk_22a0[e] & 0x18) != 0) {
                    if (mUnk_e00[e].mUnk_90.func_0201fe34() != 0) {
                        mUnk_22a0[e] = mUnk_22a0[e] & ~0x1e;
                        if ((mUnk_22a0[e] & 0x40) != 0) {
                            mUnk_e00[e].func_02019440(1, 0, 0x1000, 0);
                            mUnk_22a0[e] = mUnk_22a0[e] | 4;
                        } else {
                            mUnk_e00[e].func_02019440(0, 0x40000000, 0x1000, 0);
                        }
                    }
                }
            }
        }
    }
    mUnk_120[mUnk_22e8].func_ov008_020ddb90(mUnk_20c8);
    for (e = 0; e < 2; e++) {
        if (mUnk_2080[e] >= 0) {
            mUnk_1cc8[e].mUnk_90.mUnk_04 = mUnk_2090[e];
            mUnk_8d0[e].func_ov008_020dbdd0();
            if (mUnk_22de[e] == 0) {
                if (data_ov008_020ee40c[e][1] == 1) {
                    mUnk_2298[e] = mUnk_2298[e] + 0x200;
                    s32 i = ((u16) mUnk_2298[e] >> 4) * 2;
                    s32 j = func_ov008_020ce0d4(1);
                    mUnk_1e6c[e].mUnk_04 = MUL_FIXED12_ROUNDED(j, data_02080304[i + 1]);
                    mUnk_1e6c[e].mUnk_0c = MUL_FIXED12_ROUNDED(j / 2, data_02080304[i]);
                } else if (mUnk_2298[e] != 0) {
                    if (mUnk_2290[e] == 0 && mUnk_2294[e] != 0) {
                        mUnk_2294[e]--;
                    } else {
                        mUnk_2290[e] += mUnk_2298[e];
                    }
                    if (mUnk_2298[e] < 0) {
                        if (mUnk_2290[e] < -0x4000) {
                            mUnk_2290[e] = -0x4000;
                            mUnk_2298[e] = 0;
                        }
                    } else {
                        if (mUnk_2290[e] > 0x4000) {
                            mUnk_2290[e] = 0x4000;
                            mUnk_2298[e] = 0;
                        }
                    }
                } else {
                    mUnk_1e6c[e].mUnk_04 = mUnk_1e6c[e].mUnk_04 + mUnk_20a8[e];
                    if (mUnk_20a8[e] < 0) {
                        if (mUnk_1e6c[e].mUnk_04 < -0xf000) {
                            mUnk_1e6c[e].mUnk_04 = -0xf000;
                            mUnk_20a8[e] = 0xc00;
                            mUnk_2298[e] = 0x400;
                            mUnk_2294[e] = 0;
                        }
                    } else {
                        if (mUnk_1e6c[e].mUnk_04 > 0xf000) {
                            mUnk_1e6c[e].mUnk_04 = 0xf000;
                            mUnk_20a8[e] = -0xc00;
                            mUnk_2298[e] = -0x400;
                            mUnk_2294[e] = 0;
                        }
                    }
                }
            }
        }
    }
    return 1;
}
