#include "ov128/code_020f0a8c_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: regs: the register stepped by add r5, r5, #12 is r5, not r7, and v6 is in r7, not r5, in both for loops
// over i; 22 words differ (first +0x14c)
BOOL UnkStruct_020ee5b0::func_vd9() {
    mUnk_6ef0++;
    if (mUnk_6ef0 >= 32) {
        mUnk_6ef0 = 0;
    }
    s32 v1 = ((mUnk_5bdc.mUnk_08 >> 12) - mUnk_6f20) * 124 / (mUnk_6f1c - mUnk_6f20);
    func_ov127_0209a024(data_ov128_02104230[0], 240, v1 + 34, -1, 0);
    func_ov127_0209a024(data_ov128_02104230[1], 240, 96, -1, 0);
    UnkStruct_02039208 v2(0, 0, -4088);
    func_02045808((Unk02039208 *) &v2, -8192);
    func_020580c4(0, (s16) v2.mUnk_04, (s16) v2.mUnk_08, (s16) v2.mUnk_0c);
    NNS_G3dGlbLightColor(0, 0x7fff);
    s32 v3 = mUnk_5c70 / 2 + mUnk_5c70 * 4;
    s32 v4[3] = {v3, v3, v3};
    if (mUnk_5c70 > 0) {
        mUnk_5c7c.func_v2(v4);
    }
    func_ov128_020efa74();
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_5d70[i] == 1) {
            s32 v6 = mUnk_5df0[i].mUnk_08;
            s32 v5 = mUnk_5c20.mUnk_08;
            if (v6 >= v5 - 0x20000) {
                if (v6 < v5 + 0x1a0000 + (func_ov127_02099ae0() << 12)) {
                    if (mUnk_63f0[i] == 1) {
                        s32 v7 = mUnk_6ef0 / 4 & 7;
                        if (mUnk_65f0[i] == 1) {
                            v7 += 8;
                        }
                        func_ov127_0209a024(data_ov128_02103270[v7], mUnk_5df0[i].mUnk_04 - mUnk_5c20.mUnk_04 >> 12,
                                            (v6 - v5 >> 12) - 272, -1, -1);
                    } else {
                        func_ov127_0209a024(data_ov128_02104130[0], mUnk_5df0[i].mUnk_04 - mUnk_5c20.mUnk_04 >> 12,
                                            (v6 - v5 >> 12) - 272, -1, 2);
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_6670[i] == 1) {
            s32 v6 = mUnk_68f0[i].mUnk_08;
            s32 v5 = mUnk_5c20.mUnk_08;
            if (v6 >= v5 - 0x40000) {
                if (v6 < v5 + 0x1c0000 + (func_ov127_02099ae0() << 12)) {
                    switch (mUnk_66f0[i]) {
                        case 0:
                        case 1:
                        case 2:
                            func_ov127_0209a024(data_ov128_02104224[0], mUnk_68f0[i].mUnk_04 - mUnk_5c20.mUnk_04 >> 12,
                                                (v6 - v5 >> 12) - 272, -1, 1);
                            break;
                        case 3: {
                            s32 v8 = mUnk_68f0[i].mUnk_04;
                            s32 v9;
                            if (v8 < 0x80000) {
                                v9 = 1;
                            } else {
                                v9 = 0;
                            }
                            func_ov127_0209a024(data_ov128_0210418c[v9], v8 - mUnk_5c20.mUnk_04 >> 12,
                                                (v6 - v5 >> 12) - 272, -1, 1);
                            break;
                        }
                    }
                }
            }
        }
    }
    func_ov127_0209a024(data_ov128_02104144[0], mUnk_5bf4.mUnk_04 - mUnk_5c20.mUnk_04 >> 12,
                        (mUnk_5bf4.mUnk_08 - mUnk_5c20.mUnk_08 >> 12) - 272, -1, 2);
    s32 v10 = mUnk_6f18;
    if (v10 <= 240 && v10 > 60) {
        s32 v11 = v10 / 60;
        if (v11 >= 4) {
            v11 = 3;
        }
        func_ov128_020b8cac(128, 96, v11, -1, -1, 0x800, 0);
    } else {
        s32 v12 = mUnk_6f10;
        if (v12 == 1 || v12 == 2 || (v12 == 3 && mUnk_6f2c > 0) || (v12 == 4 && mUnk_6f28 <= 60)) {
            s32 v13 = mUnk_6ef4;
            s32 v14 = v13 / 60;
            s32 v15 = v13 % 60;
            s32 v16 = v15 * 100;
            s32 v17 = v16 / 60;
            s32 v18;
            if (v13 < 600) {
                v18 = 12;
            } else if (v13 >= 630) {
                v18 = -260;
            } else {
                v18 = (600 - v13) * 272 / 30 + 12;
            }
            func_ov128_020b8ecc(132, v18, v14, -1, -1, 1, 0);
            func_ov128_020b8ecc(156, v18, v17 / 10, -1, -1, 1, 0);
            s32 v19 = v17 % 10;
            if (v19 == 5 || v19 == 0) {
                func_ov128_020b8ecc(172, v18, v19, -1, -1, 1, 0);
            } else {
                func_ov128_020b8ecc(172, v18, v19 + 1, -1, -1, 1, 0);
            }
            func_ov127_0209a2d8(data_ov128_02100dec[3], 92, v18, 0);
            func_ov127_0209a2d8(data_ov128_02100dec[7], 144, v18, 0);
        }
    }
    func_ov128_020f239c();
    func_ov128_020ee7e4();
    return 1;
}
