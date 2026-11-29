#include "ov128/code_020c7870_ov128.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

// non-matching: regs: asr r9, r1, #3 with add r5, r6, sl, lsl #5 and add r7, r5, r0, not asr r5, r1, #3 with add r7,
// r6, sl, lsl #5 and add r8, r7, r0; add r8, r6, r0 with mov r0, r8, not add r9, r6, r0 with mov r0, r9; 12 words
// differ (first +0x30c)
BOOL UnkStruct_020c8224::func_vd6() {
    switch (mUnk_25a0) {
        case 0:
            if (mUnk_25a4 == 1) {
                func_ov128_020c6c00();
            } else if (mUnk_25a5 == 1) {
                func_ov128_020c6c00();
            } else {
                func_ov128_020c6950();
            }
            mUnk_25a0 = 1;
        case 1: {
            func_ov128_020c5090();
            func_ov128_020c51b4();
            if (mUnk_36e0 == 1) {
                mUnk_3670 += 100;
            } else {
                mUnk_3670 += mUnk_366c;
            }
            s32 a = mUnk_3670;
            mUnk_3670 = a & 15;
            s32 b = a / 16;
            if (mUnk_36e4 > 0) {
                mUnk_36e4--;
                if (mUnk_36e4 == 0) {
                    if (mUnk_25a5 == 1) {
                        mUnk_36c4 = 60;
                        mUnk_25a0 = 2;
                    } else if (mUnk_3678 < 5) {
                        mUnk_25a0 = 0;
                    } else {
                        mUnk_36c4 = 60;
                        mUnk_25a0 = 2;
                        mUnk_25a4 = 1;
                    }
                }
            }
            s32 c;
            for (c = 0; c < b; c++) {
                if (mUnk_25a0 != 1) {
                    break;
                }
                func_ov128_020c5e28();
            }
            if (mUnk_36c8 > 0) {
                mUnk_36c8--;
                if (mUnk_36c8 <= 0) {
                    func_ov127_020996ac(14);
                    if (mUnk_b3 == 0) {
                        mUnk_b2 = 1;
                        mUnk_b3 = 1;
                        mUnk_b0 = 0;
                    }
                }
            }
            func_ov128_020b949c(mUnk_36ec);
            mUnk_a8 = mUnk_36ec;
            break;
        }
        case 2:
            mUnk_36e0 = 0;
            if (mUnk_36c4 > 0) {
                mUnk_36c4--;
            }
            if (mUnk_36c4 == 0) {
                mUnk_b2 = 0;
                if (mUnk_25a4 == 1) {
                    mUnk_25a0 = 3;
                    func_ov128_020ba26c(0);
                } else {
                    mUnk_25a0 = 3;
                    func_ov128_020ba26c(18);
                    mUnk_36d4 = 180;
                    mUnk_2668 = 0;
                }
            }
            break;
        case 3: {
            if (mUnk_36d4 > 0) {
                mUnk_36d4--;
            }
            if (mUnk_36d4 < 120) {
                BOOL d = FALSE;
                if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
                    if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
                        d = TRUE;
                    }
                }
                if (d) {
                    mUnk_36d4 = 0;
                }
            }
            if (mUnk_25a4 == 1) {
                mUnk_2668++;
                s32 e;
                for (e = 0; e < 4; e++) {
                    mUnk_2638[e].mUnk_08 -= 256;
                    mUnk_2608[e].mUnk_04 += mUnk_2638[e].mUnk_04;
                    mUnk_2608[e].mUnk_08 += mUnk_2638[e].mUnk_08;
                }
                s32 f;
                for (f = 0; f < 128; f++) {
                    if (mUnk_266c[f].mUnk_1c != 0) {
                        mUnk_266c[f].mUnk_00.mUnk_04 += mUnk_266c[f].mUnk_0c.mUnk_04;
                        mUnk_266c[f].mUnk_00.mUnk_08 += mUnk_266c[f].mUnk_0c.mUnk_08;
                        s32 g = func_02045e10((Unk020391e8 *) &mUnk_266c[f].mUnk_0c) * 7 / 8;
                        if (func_02045cd0((Unk020391e8 *) &mUnk_266c[f].mUnk_0c)) {
                            func_02045f14((Unk020391e8 *) &mUnk_266c[f].mUnk_0c, g);
                        }
                        mUnk_266c[f].mUnk_18++;
                        if (mUnk_266c[f].mUnk_18 >= 16) {
                            mUnk_266c[f].mUnk_1c = 0;
                        }
                    }
                }
                s32 h;
                for (h = 0; h < 4; h++) {
                    if (mUnk_25f8[h] != 0) {
                        s32 k;
                        for (k = 0; k < 128; k++) {
                            if (mUnk_266c[k].mUnk_1c != 1) {
                                u32 l = func_020442b0((u32 *) data_0208b5e8);
                                u32 m = func_020442b0((u32 *) data_0208b5e8);
                                s32 n = data_02080304[((s32) ((m >> 16 & 0x7fff) << 15 >> 16) >> 4) * 2 + 1];
                                s32 o = ((u16) ((l >> 16 & 0x7fff) * 2) >> 4) * 2;
                                s32 p = data_02080304[o + 1];
                                s32 q = data_02080304[o];
                                mUnk_266c[k].mUnk_00.mUnk_04 = MUL_FIXED12_ROUNDED(n, MUL_FIXED12_ROUNDED(p, 0x8000));
                                mUnk_266c[k].mUnk_00.mUnk_08 = MUL_FIXED12_ROUNDED(n, MUL_FIXED12_ROUNDED(q, 0x8000));
                                mUnk_266c[k].mUnk_00.mUnk_04 += mUnk_2608[h].mUnk_04;
                                mUnk_266c[k].mUnk_00.mUnk_08 += mUnk_2608[h].mUnk_08;
                                mUnk_266c[k].mUnk_0c.mUnk_04 = MUL_FIXED12_ROUNDED(n, MUL_FIXED12_ROUNDED(p, 0x1000));
                                mUnk_266c[k].mUnk_0c.mUnk_08 = MUL_FIXED12_ROUNDED(n, MUL_FIXED12_ROUNDED(q, 0x1000));
                                mUnk_266c[k].mUnk_0c.mUnk_08 -= 1024;
                                mUnk_266c[k].mUnk_1c = 1;
                                mUnk_266c[k].mUnk_18 = 0;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    return TRUE;
}
