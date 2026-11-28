#include "ov008/code_020d81d8.h"

// non-matching: in the loop over mUnk_1438[e], e is kept in [sp, #16] (`ldr r0, [sp, #16]`, `str r0, [sp, #16]`) with a
// zero in fp, not e in fp with `mov r4, fp`; `sub sp, sp, #36`, not `sub sp, sp, #28`; size 0x85c vs 0x834
s32 UnkStruct_020d2264::func_ov008_020d81d8() {
    s32 v1 = data_02088bdc.mUnk_20;
    s32 a = func_ov008_020ce214(v1, 0);
    s32 b = func_ov008_020ce214(v1, 1);
    mUnk_2270 = func_ov008_020ce214(v1, 2);
    mUnk_2274 = func_ov008_020ce214(v1, 3);
    mUnk_2278 = func_ov008_020ce214(v1, 4);
    mUnk_227c = func_ov008_020ce214(v1, 5);
    mUnk_2280 = func_ov008_020ce214(v1, 6);
    mUnk_2284 = func_ov008_020ce214(v1, 7);
    mUnk_2288 = func_ov008_020ce214(v1, 8);
    s32 c = func_ov008_020ce214(v1, 9);
    mUnk_228c = func_ov008_020ce214(v1, 10);
    s32 d = func_ov008_020ce214(v1, 11);
    if (mUnk_c00.func_02019948((NNSG3dResFileHeader *) func_02009cb4(a), 0, 0) == 0) {
        return 0;
    }
    if (mUnk_2270 != 0) {
        if (mUnk_c94.func_02018cf4((Unk02018e74B *) &mUnk_c00.mUnk_04, func_02009cb4(mUnk_2270), 0, 0) == 0) {
            return 0;
        }
    }
    if (mUnk_2274 != 0) {
        if (mUnk_cc0.func_02018cf4((Unk02018e74B *) &mUnk_c00.mUnk_04, func_02009cb4(mUnk_2274), 0, 0) == 0) {
            return 0;
        }
    }
    if (mUnk_2278 != 0) {
        if (mUnk_cec.func_02018cf4((Unk02018e74B *) &mUnk_c00.mUnk_04, func_02009cb4(mUnk_2278), 0,
                                   (u32) mUnk_c00.mUnk_5c) == 0) {
            return 0;
        }
    }
    s32 e;
    for (e = 0; e < 2; e++) {
        if (mUnk_120[e].func_ov008_020ddc28(e, func_020201b8(0), 1) == 0) {
            return 0;
        }
    }
    if (mUnk_1c20.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x629), func_02009cb4(b), 0, 0, 0) == 0) {
        return 0;
    }
    for (e = 0; e < 2; e++) {
        s32 f = data_ov008_020ee40c[e][1];
        mUnk_2100[e] = f;
        if (mUnk_8d0[e].func_ov008_020dbfe0(f) == 0) {
            return 0;
        }
        if (mUnk_1cc8[e].func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x629), func_02009cb4(b), 0, 0, 0) == 0) {
            return 0;
        }
    }
    if (mUnk_227c != 0) {
        if (mUnk_d18.func_02019948((NNSG3dResFileHeader *) func_02009cb4(mUnk_227c), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_2280 != 0) {
            if (mUnk_da8.func_02018cf4((Unk02018e74B *) &mUnk_d18.mUnk_04, func_02009cb4(mUnk_2280), 0, 0) == 0) {
                return 0;
            }
        }
        if (mUnk_2284 != 0) {
            if (mUnk_dd4.func_02018cf4((Unk02018e74B *) &mUnk_d18.mUnk_04, func_02009cb4(mUnk_2284), 0,
                                       (u32) mUnk_d18.mUnk_5c) == 0) {
                return 0;
            }
        }
    }
    if (mUnk_2288 != 0) {
        for (e = 0; e < 2; e++) {
            if (mUnk_e00[e].func_02019530((NNSG3dResFileHeader *) func_02009cb4(mUnk_2288), func_02009cb4(c), 0, 0,
                                          0) == 0) {
                return 0;
            }
        }
    }
    if (mUnk_228c != 0) {
        for (e = 2; e < 4; e++) {
            if (e == 3 && v1 == 7) {
                if (mUnk_e00[e].func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x67c), func_02009cb4(0x67b), 0, 0,
                                              0) == 0) {
                    return 0;
                }
            } else {
                if (mUnk_e00[e].func_02019530((NNSG3dResFileHeader *) func_02009cb4(mUnk_228c), func_02009cb4(d), 0, 0,
                                              0) == 0) {
                    return 0;
                }
            }
        }
    }
    for (e = 0; e < 4; e++) {
        if (mUnk_1148[e].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x624), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_1388[e].func_02018cf4((Unk02018e74B *) &mUnk_1148[e].mUnk_04, func_02009cb4(0x625), e,
                                       (u32) mUnk_1148[e].mUnk_5c) == 0) {
            return 0;
        }
    }
    for (e = 0; e < 5; e++) {
        if (mUnk_1438[e].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x621), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_1708[e].func_02018cf4((Unk02018e74B *) &mUnk_1438[e].mUnk_04, func_02009cb4(0x620), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_17e4[e].func_02018cf4((Unk02018e74B *) &mUnk_1438[e].mUnk_04, func_02009cb4(0x622), 0,
                                       (u32) mUnk_1438[e].mUnk_5c) == 0) {
            return 0;
        }
    }
    for (e = 0; e < 4; e++) {
        if (mUnk_18c0[e].func_02019948(
                (NNSG3dResFileHeader *) func_02009cb4(func_ov008_020ce214(v1, data_ov008_020e954c[e])), 0, 0) == 0) {
            return 0;
        }
    }
    if (v1 == 0) {
        if (mUnk_18c0[4].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x62f), 0, 0) == 0) {
            return 0;
        }
    }
    if (mUnk_1b90.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x681), 0, 0) == 0) {
        return 0;
    }
    mUnk_22e5 = 0;
    if (v1 == 7) {
        if (mUnk_10a0.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x675), func_02009cb4(0x674), 0, 0, 0) == 0) {
            return 0;
        }
        mUnk_22e5 = 1;
    }
    return 1;
}
