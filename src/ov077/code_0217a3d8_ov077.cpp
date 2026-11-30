#include "ov077/code_0217a3d8_ov077.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: regs, sched: ldrsh r1 and ands r0, r1 vs ldrsh r0 and ands r1, r0 at the mUnk_17ba tests; ands r1, r1,
// #32768 before sub r2, r3, r2 vs sub r5, r3, r2 before ands r0, r0, #32768; v3 in r3 vs r5, v4 in r3 vs r1; 59 words
// differ (first +0x350)
BOOL UnkStruct_0217c6b8::func_ov077_0217a3d8() {
    if (mUnk_17c0 == 0) {
        ((UnkStruct_020a94c8 *) &mUnk_1d0)->func_ov000_020a9030(0, mUnk_2bd);
        mUnk_9c.mUnk_08 = mUnk_25c;
        ((UnkStruct_020abcfc *) &mUnk_5c0)
            ->func_ov000_020ab010((s32) this, &data_ov077_0217c48c, &data_ov077_0217c48c, &data_ov077_0217c48c, 0);
        ((UnkStruct_020a94c8 *) &mUnk_5c0)->func_ov000_020a9030(0, mUnk_2bd);
        mUnk_5c0.mUnk_18 = (Unk020abcfcB *) &mUnk_678;
        u8 v1 = mUnk_2bd * 2;
        s32 v2 = mUnk_5c.mUnk_04 - data_ov077_0217c690[v1].mUnk_00;
        s32 v3 = mUnk_5c.mUnk_08 - data_ov077_0217c694[v1].mUnk_00;
        s32 i;
        for (i = 56; i < 72; i++) {
            mUnk_688[i].mUnk_04 = mUnk_5c.mUnk_04;
            mUnk_688[i].mUnk_08 = mUnk_5c.mUnk_08;
            mUnk_c90[i].mUnk_04 = mUnk_5c.mUnk_04;
            mUnk_c90[i].mUnk_08 = mUnk_5c.mUnk_08;
        }
        if (mUnk_2bd == 0) {
            if (i < 128) {
                s32 v6 = MUL_FIXED12_ROUNDED(data_ov077_0217c690[v1].mUnk_00, 0xa80);
                s32 v7 = MUL_FIXED12_ROUNDED(data_ov077_0217c694[v1].mUnk_00, 0xa80);
                for (; i < 128; i++) {
                    mUnk_688[i].mUnk_04 = v2;
                    mUnk_688[i].mUnk_08 = v3;
                    mUnk_c90[i].mUnk_04 = v2;
                    mUnk_c90[i].mUnk_08 = v3;
                    v2 += v6;
                    v3 += v7;
                }
            }
        } else {
            if (i > 0) {
                s32 v6 = MUL_FIXED12_ROUNDED(data_ov077_0217c690[v1].mUnk_00, 0xa80);
                s32 v7 = MUL_FIXED12_ROUNDED(data_ov077_0217c694[v1].mUnk_00, 0xa80);
                for (; i > 0; i--) {
                    mUnk_688[i].mUnk_04 = v2;
                    mUnk_688[i].mUnk_08 = v3;
                    mUnk_c90[i].mUnk_04 = v2;
                    mUnk_c90[i].mUnk_08 = v3;
                    v2 += v6;
                    v3 += v7;
                }
            }
        }
        mUnk_c8d = 64;
        mUnk_1291 = 64;
        if (mUnk_2bd != 0) {
            mUnk_c88 = -1;
            mUnk_c8c = 57;
            mUnk_c8e = 71;
            mUnk_1290 = 57;
            mUnk_1292 = 71;
        } else {
            mUnk_c88 = 1;
            mUnk_c8c = 71;
            mUnk_c8e = 57;
            mUnk_1290 = 71;
            mUnk_1292 = 57;
        }
        mUnk_678.mUnk_04 = mUnk_688[mUnk_c8c].mUnk_04;
        mUnk_678.mUnk_08 = mUnk_688[mUnk_c8c].mUnk_08;
        mUnk_5c.mUnk_04 = mUnk_688[mUnk_c8d].mUnk_04;
        mUnk_5c.mUnk_08 = mUnk_688[mUnk_c8d].mUnk_08;
        mUnk_17ba = mUnk_25c;
        mUnk_1295 = 8;
        if (mUnk_2bd != 0) {
            mUnk_1295 = -8;
        }
        mUnk_1350.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_1350.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_1350.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_b4 = data_ov000_020c4ec4[mUnk_2bd] * 0xa80;
        mUnk_17a8 = data_ov000_020c4ec4[mUnk_2bd] * 0x600;
        mUnk_17b6 = 0;
        mUnk_1294 = 0;
        mUnk_17c1 = 0;
        mUnk_17c3 = 1;
        mUnk_17c0 = mUnk_17c0 + 1;
    } else if (mUnk_17c0 != -1) {
        s32 v1 = mUnk_17ba;
        s32 v2;
        s32 v3;
        if ((v1 & 0x4000) == 0) {
            v2 = mUnk_1370[0].mUnk_04 - mUnk_1370[2].mUnk_04;
            if (v2 < 0) {
                v2 = -v2;
            }
            v3 = mUnk_1370[0].mUnk_04 - mUnk_5c.mUnk_04;
            if ((v1 & 0x8000) == 0) {
                if (mUnk_2bd == 0) {
                    v3 = v3 - 0x4000;
                } else {
                    v3 = v3 + 0x4000;
                }
                mUnk_1298.mUnk_14 = v3;
                mUnk_1298.mUnk_18 = 0x4000;
            } else {
                if (mUnk_2bd == 0) {
                    v3 = v3 + 0x4000;
                } else {
                    v3 = v3 - 0x4000;
                }
                mUnk_1298.mUnk_14 = v3;
                mUnk_1298.mUnk_18 = -0x4000;
            }
            mUnk_1298.mUnk_1c = v2;
            mUnk_1298.mUnk_20 = 0x4000;
        } else {
            v3 = mUnk_1370[0].mUnk_08;
            v2 = v3 - mUnk_1370[2].mUnk_08;
            if (v2 < 0) {
                v2 = -v2;
            }
            s32 v4 = v3 - mUnk_5c.mUnk_08;
            if ((v1 & 0x8000) == 0) {
                if (mUnk_2bd == 0) {
                    v4 = v4 - 0x4000;
                } else {
                    v4 = v4 + 0x4000;
                }
                mUnk_1298.mUnk_14 = -0x4000;
                mUnk_1298.mUnk_18 = v4;
            } else {
                if (mUnk_2bd == 0) {
                    v4 = v4 + 0x4000;
                } else {
                    v4 = v4 - 0x4000;
                }
                mUnk_1298.mUnk_14 = 0x4000;
                mUnk_1298.mUnk_18 = v4;
            }
            mUnk_1298.mUnk_1c = 0x4000;
            mUnk_1298.mUnk_20 = v2;
        }
        switch (mUnk_17b6) {
            case 0: {
                UnkStruct_02039208 v6;
                u16 v5 = mUnk_64c;
                v6.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[(v5 >> 4) * 2 + 1]);
                v6.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[(v5 >> 4) * 2]);
                v6.mUnk_0c = 0;
                mUnk_678.func_ov000_020a0aac_inline(v6);
                if (((UnkStruct_020a94c8 *) &mUnk_5c0)->func_ov000_020a8d20() == 0) {
                    mUnk_b4 = 0;
                }
                mUnk_c8c += mUnk_c88;
                mUnk_c8c &= 0x7f;
                mUnk_c8d += mUnk_c88;
                mUnk_c8d &= 0x7f;
                mUnk_c8e += mUnk_c88;
                mUnk_c8e &= 0x7f;
                mUnk_688[mUnk_c8c].mUnk_04 = mUnk_678.mUnk_04;
                mUnk_688[mUnk_c8c].mUnk_08 = mUnk_678.mUnk_08;
                mUnk_c90[mUnk_c8c].mUnk_04 = mUnk_678.mUnk_04;
                mUnk_c90[mUnk_c8c].mUnk_08 = mUnk_678.mUnk_08;
                mUnk_5c.mUnk_04 = mUnk_688[mUnk_c8d].mUnk_04;
                mUnk_5c.mUnk_08 = mUnk_688[mUnk_c8d].mUnk_08;
                if (mUnk_2bd != 0) {
                    mUnk_9c.mUnk_08 = func_01ffcedc(mUnk_688[mUnk_c8e].mUnk_08 - mUnk_678.mUnk_08,
                                                    mUnk_688[mUnk_c8e].mUnk_04 - mUnk_678.mUnk_04);
                } else {
                    mUnk_9c.mUnk_08 = func_01ffcedc(mUnk_678.mUnk_08 - mUnk_688[mUnk_c8e].mUnk_08,
                                                    mUnk_678.mUnk_04 - mUnk_688[mUnk_c8e].mUnk_04);
                }
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a4758(mUnk_9c.mUnk_08, 0, 0x8000);
                if (mUnk_17ba == mUnk_9c.mUnk_08) {
                    mUnk_1294 = mUnk_1294 + 1;
                    if (mUnk_1294 >= 26) {
                        mUnk_17b8 = 5;
                        mUnk_17b6 = 1;
                        mUnk_17c4 = 0;
                        mUnk_17c6 = 1;
                        mUnk_17c1 = 0;
                        mUnk_17c4 = 1;
                        mUnk_17bc = mUnk_9c.mUnk_08;
                        if (mUnk_2bd == 0) {
                            mUnk_17be = mUnk_9c.mUnk_08 + 0xb00;
                        } else {
                            mUnk_17be = mUnk_9c.mUnk_08 - 0xb00;
                        }
                    }
                } else {
                    mUnk_17b8 = 5;
                    mUnk_17b6 = 5;
                    mUnk_17c4 = 0;
                    mUnk_17c6 = 1;
                    mUnk_17c1 = 0;
                    mUnk_17c4 = 1;
                }
                break;
            }
            case 1:
                if (mUnk_17c6 != 0) {
                    mUnk_17c1 = mUnk_17c1 + 1;
                    mUnk_1290 += mUnk_c88;
                    mUnk_1290 &= 0x7f;
                    mUnk_1291 += mUnk_c88;
                    mUnk_1291 &= 0x7f;
                    mUnk_1292 += mUnk_c88;
                    mUnk_1292 &= 0x7f;
                    mUnk_1350.mUnk_04 = mUnk_c90[mUnk_1291].mUnk_04;
                    mUnk_1350.mUnk_08 = mUnk_c90[mUnk_1291].mUnk_08;
                    if (mUnk_1291 == ((mUnk_c8d - mUnk_1295) & 0x7f)) {
                        mUnk_17c6 = 0;
                    }
                }
                if (mUnk_17c1 >= 15) {
                    if (func_020433f8(&mUnk_9c.mUnk_08, mUnk_17be, 0x180) != 0) {
                        mUnk_17b6 = 2;
                        mUnk_17b8 = 5;
                    }
                }
                break;
            case 2:
                if (mUnk_17c6 != 0) {
                    mUnk_17c1 = mUnk_17c1 + 1;
                    mUnk_1290 += mUnk_c88;
                    mUnk_1290 &= 0x7f;
                    mUnk_1291 += mUnk_c88;
                    mUnk_1291 &= 0x7f;
                    mUnk_1292 += mUnk_c88;
                    mUnk_1292 &= 0x7f;
                    mUnk_1350.mUnk_04 = mUnk_c90[mUnk_1291].mUnk_04;
                    mUnk_1350.mUnk_08 = mUnk_c90[mUnk_1291].mUnk_08;
                    if (mUnk_1291 == ((mUnk_c8d - mUnk_1295) & 0x7f)) {
                        mUnk_17c6 = 0;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                    if (mUnk_17b8 == 0) {
                        mUnk_17b6 = 3;
                        mUnk_17b8 = 1;
                    }
                }
                break;
            case 3:
                if (func_020433f8(&mUnk_9c.mUnk_08, mUnk_17bc, 0x180) != 0) {
                    mUnk_17b6 = 0;
                    mUnk_17b8 = 0;
                    mUnk_1294 = 0;
                }
                break;
            case 5:
                if (mUnk_17c6 != 0) {
                    mUnk_17c1 = mUnk_17c1 + 1;
                    mUnk_1290 += mUnk_c88;
                    mUnk_1290 &= 0x7f;
                    mUnk_1291 += mUnk_c88;
                    mUnk_1291 &= 0x7f;
                    mUnk_1292 += mUnk_c88;
                    mUnk_1292 &= 0x7f;
                    mUnk_1350.mUnk_04 = mUnk_c90[mUnk_1291].mUnk_04;
                    mUnk_1350.mUnk_08 = mUnk_c90[mUnk_1291].mUnk_08;
                    if (mUnk_1291 == ((mUnk_c8d - mUnk_1295) & 0x7f)) {
                        mUnk_17c6 = 0;
                        mUnk_17b6 = 6;
                    }
                }
                break;
            case 6: {
                UnkStruct_02039208 v6;
                u16 v5 = mUnk_64c;
                v6.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_17a8, data_02080304[(v5 >> 4) * 2 + 1]);
                v6.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_17a8, data_02080304[(v5 >> 4) * 2]);
                v6.mUnk_0c = 0;
                mUnk_678.func_ov000_020a0aac_inline(v6);
                if (((UnkStruct_020a94c8 *) &mUnk_5c0)->func_ov000_020a8d20() == 0) {
                    mUnk_b4 = 0;
                }
                mUnk_c8c += mUnk_c88;
                mUnk_c8c &= 0x7f;
                mUnk_c8d += mUnk_c88;
                mUnk_c8d &= 0x7f;
                mUnk_c8e += mUnk_c88;
                mUnk_c8e &= 0x7f;
                mUnk_688[mUnk_c8c].mUnk_04 = mUnk_678.mUnk_04;
                mUnk_688[mUnk_c8c].mUnk_08 = mUnk_678.mUnk_08;
                mUnk_c90[mUnk_c8c].mUnk_04 = mUnk_678.mUnk_04;
                mUnk_c90[mUnk_c8c].mUnk_08 = mUnk_678.mUnk_08;
                mUnk_5c.mUnk_04 = mUnk_688[mUnk_c8d].mUnk_04;
                mUnk_5c.mUnk_08 = mUnk_688[mUnk_c8d].mUnk_08;
                mUnk_1290 += mUnk_c88;
                mUnk_1290 &= 0x7f;
                mUnk_1291 += mUnk_c88;
                mUnk_1291 &= 0x7f;
                mUnk_1292 += mUnk_c88;
                mUnk_1292 &= 0x7f;
                mUnk_1350.mUnk_04 = mUnk_c90[mUnk_1291].mUnk_04;
                mUnk_1350.mUnk_08 = mUnk_c90[mUnk_1291].mUnk_08;
                if (mUnk_2bd != 0) {
                    mUnk_9c.mUnk_08 = func_01ffcedc(mUnk_688[mUnk_c8e].mUnk_08 - mUnk_678.mUnk_08,
                                                    mUnk_688[mUnk_c8e].mUnk_04 - mUnk_678.mUnk_04);
                } else {
                    mUnk_9c.mUnk_08 = func_01ffcedc(mUnk_678.mUnk_08 - mUnk_688[mUnk_c8e].mUnk_08,
                                                    mUnk_678.mUnk_04 - mUnk_688[mUnk_c8e].mUnk_04);
                }
                mUnk_17bc = mUnk_9c.mUnk_08;
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a4758(mUnk_9c.mUnk_08, 0, 0x8000);
                if ((mUnk_9c.mUnk_08 & 0xfff) == 0) {
                    mUnk_17ba = v5;
                    mUnk_17b6 = 0;
                    mUnk_17b8 = 0;
                    mUnk_1294 = 0;
                }
                break;
            }
        }
    }
    return TRUE;
}
