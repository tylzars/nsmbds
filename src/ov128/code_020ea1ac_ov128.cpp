#include "ov128/code_020ea1ac_ov128.h"

void UnkStruct_020e90c0::func_ov128_020ea1ac() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2920[i].mUnk_11 != 0) {
            s32 v1 = mUnk_2920[i].mUnk_00 >> 12;
            s32 v2 = mUnk_2920[i].mUnk_04 >> 12;
            if (v2 <= 8) {
                v2 = 8;
            }
            if (v2 >= 184) {
                v2 = 184;
            }
            func_ov127_02099e54(data_ov128_02103088[mUnk_2920[i].mUnk_12 + 1], v1, v2, 0);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea230() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_2920[i].mUnk_10 = 0;
        mUnk_2920[i].mUnk_11 = 0;
    }
}

BOOL UnkStruct_020e90c0::func_ov128_020ea258() {
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2920[i].mUnk_10 != 0 && mUnk_2920[i].mUnk_13 != 2) {
            v1++;
        }
    }
    return v1 != 0;
}

void UnkStruct_020e90c0::func_ov128_020ea29c() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2920[i].mUnk_10 != 0) {
            if (mUnk_2920[i].mUnk_13 == 0) {
                if (mUnk_2920[i].mUnk_0c != 0) {
                    mUnk_2920[i].mUnk_0c--;
                    if ((s16) mUnk_2920[i].mUnk_0c < 0) {
                        mUnk_2920[i].mUnk_0c = 0;
                    }
                } else {
                    func_ov130_021232a8(0x14b);
                    mUnk_2920[i].mUnk_08 = -1024;
                    mUnk_2920[i].mUnk_0c = 16;
                    mUnk_2920[i].mUnk_13++;
                    mUnk_2920[i].mUnk_11 = 1;
                }
            } else if (mUnk_2920[i].mUnk_13 == 1) {
                mUnk_2920[i].mUnk_04 += mUnk_2920[i].mUnk_08;
                mUnk_2920[i].mUnk_08 -= 128;
                if (mUnk_2920[i].mUnk_0c != 0) {
                    mUnk_2920[i].mUnk_0c--;
                    if ((s16) mUnk_2920[i].mUnk_0c < 0) {
                        mUnk_2920[i].mUnk_0c = 0;
                    }
                } else {
                    mUnk_2920[i].mUnk_0c = 24;
                    mUnk_2920[i].mUnk_13++;
                }
            }
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea3ac(s32 a) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2920[i].mUnk_10 == 0) {
            mUnk_2920[i].mUnk_10 = 1;
            mUnk_2920[i].mUnk_11 = 0;
            mUnk_2920[i].mUnk_00 = mUnk_2520[a].mUnk_00;
            mUnk_2920[i].mUnk_04 = mUnk_2520[a].mUnk_04 - 0x10000;
            mUnk_2920[i].mUnk_0c = mUnk_2520[a].mUnk_20 * 60 + 16;
            mUnk_2920[i].mUnk_13 = 0;
            mUnk_2920[i].mUnk_12 = mUnk_2520[a].mUnk_20;
            return;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea444() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && mUnk_2520[i].mUnk_18 == 5) {
            func_ov128_020ea3ac(i);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea490() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2820[i].mUnk_0e != 0) {
            func_ov127_02099dc8(data_ov127_020b35a8[mUnk_2820[i].mUnk_0c], mUnk_2820[i].mUnk_00 >> 12,
                                mUnk_2820[i].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea4f8() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2820[i].mUnk_0d != 0) {
            mUnk_2820[i].mUnk_08++;
            if (mUnk_2820[i].mUnk_08 >= 4) {
                mUnk_2820[i].mUnk_08 = 0;
                mUnk_2820[i].mUnk_0c++;
                if (mUnk_2820[i].mUnk_0c >= 5) {
                    mUnk_2820[i].mUnk_0c = 0;
                    mUnk_2820[i].mUnk_0e = 0;
                    mUnk_2820[i].mUnk_0d = 0;
                }
            }
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea594(s32 a) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2820[i].mUnk_0d == 0) {
            mUnk_2820[i].mUnk_00 = mUnk_2520[a].mUnk_00;
            mUnk_2820[i].mUnk_04 = mUnk_2520[a].mUnk_04;
            mUnk_2820[i].mUnk_08 = 0;
            mUnk_2820[i].mUnk_0c = 0;
            mUnk_2820[i].mUnk_0d = 1;
            mUnk_2820[i].mUnk_0e = 1;
            return;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea608() {
    if (mUnk_2adb == 0) {
        return;
    }
    func_ov128_020b8cac(128, 96, mUnk_2ad4, 1, 0, 2048, 0);
    func_ov127_02099fd0(data_ov128_02100dec[3], 128, 72, 0);
}

void UnkStruct_020e90c0::func_ov128_020ea674() {
    if (mUnk_2adc == 0) {
        return;
    }
    if (mUnk_2ad4 == 0) {
        return;
    }
    mUnk_2ada++;
    if (mUnk_2ada >= 60) {
        mUnk_2ada = 0;
        mUnk_2ad4--;
        if ((s16) mUnk_2ad4 < 0) {
            mUnk_2ad4 = 0;
        }
        if (mUnk_2ad4 != 0) {
            func_ov130_021232a8(65);
        } else {
            func_ov130_021232a8(64);
        }
    }
    if (mUnk_2ad4 == 0) {
        mUnk_2ad4 = 0;
        mUnk_2ada = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020ea718() {
    if (mUnk_2ae0 == 0) {
        return;
    }
    if (mUnk_2adc != 0) {
        return;
    }
    if ((u32) mUnk_64 >= 15) {
        mUnk_2ad4 = 2;
    } else {
        mUnk_2ad4 = 3;
    }
    mUnk_2ada = 0;
    mUnk_2adb = 1;
    mUnk_2adc = 1;
    func_ov130_021232a8(65);
}

void UnkStruct_020e90c0::func_ov128_020ea78c() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2760[i].mUnk_0a != 0) {
            s32 v1 = mUnk_2760[i].mUnk_00 >> 12;
            s32 v2 = mUnk_2760[i].mUnk_04 >> 12;
            if (v2 <= 8) {
                v2 = 8;
            }
            if (v2 >= 184) {
                v2 = 184;
            }
            func_ov127_02099dc8((void *) data_ov127_020b2e34, v1, v2, -1, -1);
        }
    }
}

// non-matching: size: the second byte load is add r1, r0, #9984 then ldrsb r1, [r1, #104], not ldrb ip, [r1, #1896];
// strblt stores ip, not r3; size 0x6c vs 0x68
void UnkStruct_020e90c0::func_ov128_020ea808() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2760[i].mUnk_09 != 0) {
            if (mUnk_2760[i].mUnk_08 != 0) {
                mUnk_2760[i].mUnk_08--;
                if ((s8) mUnk_2760[i].mUnk_08 < 0) {
                    mUnk_2760[i].mUnk_08 = 0;
                }
            } else {
                mUnk_2760[i].mUnk_09 = 0;
                mUnk_2760[i].mUnk_0a = 0;
            }
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea870(s32 a) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2760[i].mUnk_09 == 0) {
            mUnk_2760[i].mUnk_09 = 1;
            mUnk_2760[i].mUnk_0a = 1;
            mUnk_2760[i].mUnk_00 = mUnk_2520[a].mUnk_00;
            mUnk_2760[i].mUnk_04 = mUnk_2520[a].mUnk_04 - 0x18000;
            mUnk_2760[i].mUnk_08 = 96;
            return;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea8e0() {
    if (mUnk_2ae0 != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && mUnk_2520[i].mUnk_18 <= 2) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov127_020996ac(13);
    mUnk_2ae0++;
}

void UnkStruct_020e90c0::func_ov128_020ea958() {
    if (mUnk_2ad4 == 0 && mUnk_2ae0 != 0) {
        mUnk_2adf = 0;
        mUnk_2aa8 = 3;
        mUnk_2acc = 96;
        func_ov128_020e916c();
        mUnk_2ae7 = 1;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && mUnk_2520[i].mUnk_1c == 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_2aa8 = 3;
    mUnk_2acc = 96;
    func_ov128_020e916c();
    mUnk_2adf = 1;
}

// non-matching: frame, regs, order: v1 is loaded into r1 at +1334 and v5 into r3 at +1316, not into sl and r1 after the +1342 load;
// cmp r1, #0 precedes the +1341 load, not cmp sl, #0 after the str r0, [sp, #12]; the selector is movne sl, r7 / moveq
// sl, r6, not mov ip, r4 / movne ip, r9; i in r8 and this in r9, not r5 and r6; 29 words differ
void UnkStruct_020e90c0::func_ov128_020eaa20() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_1a != 0) {
            u8 v1 = mUnk_2520[i].mUnk_16;
            s32 v2 = mUnk_2520[i].mUnk_00;
            u8 v3 = mUnk_2520[i].mUnk_1d;
            u8 v4 = mUnk_2520[i].mUnk_1e;
            s32 v5 = mUnk_2520[i].mUnk_04;
            u8 v6 = mUnk_2520[i].mUnk_1b;
            func_ov130_02125c28(1, data_ov127_020b491c[v4 * 7 + v3], v2 >> 12, v5 >> 12, -1, v6, 4096, 4096, 0,
                                v1 != 0 ? 1 : -1);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020eaac8() {
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && (u8) (mUnk_2520[i].mUnk_18 + 253) <= 1) {
            mUnk_2520[i].mUnk_18 = 6;
            mUnk_2520[i].mUnk_0e = 0;
            mUnk_2520[i].mUnk_16 = 0;
            mUnk_2520[i].mUnk_19 = 1;
            mUnk_2520[i].mUnk_1d = 3;
            mUnk_2520[i].mUnk_21 = 0;
            mUnk_2ae2 = i;
            mUnk_2520[i].mUnk_14 = 1;
            v1++;
        }
    }
    if (v1 != 0) {
        mUnk_2520[mUnk_2ae2].mUnk_21 = 1;
    } else {
        mUnk_2520[mUnk_2ae2].mUnk_21 = 0;
    }
}

// non-matching: regs: add r0, r0, r2, lsl #5 and and r2, r9, #7, not add r2, r0, r2, lsl #5 and and r0, r9, #7; ldr r0,
// [r0, r2, lsl #2], not ldr r0, [r2, r0, lsl #2]; 3 words differ
void UnkStruct_020e90c0::func_ov128_020eab90(s32 a) {
    if (mUnk_2520[a].mUnk_1c != 0) {
        return;
    }
    s32 v3;
    s32 v4;
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 5; i++) {
        v3 = (mUnk_2520[a].mUnk_00 >> 12) - data_ov128_020fbb14[i * 2];
        v4 = (mUnk_2520[a].mUnk_04 >> 12) - data_ov128_020fbb14[i * 2 + 1];
        u8 *v5 = (u8 *) G2S_GetBG0CharPtr();
        s32 v7 = v3 & 7;
        s32 *v6 = (s32 *) (v5 + (((v3 >> 3) + ((v4 >> 3) << 5)) << 5));
        if (((v6[v4 & 7] >> (v7 * 4)) & 15) == 0) {
            v1++;
            if (i == 0) {
                v2++;
            }
        }
    }
    if (v1 < 2) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    mUnk_2520[a].mUnk_1c = 1;
    mUnk_2520[a].mUnk_1b = 0;
    mUnk_2520[a].mUnk_18 = 5;
    mUnk_2520[a].mUnk_20 = mUnk_2ae1;
    mUnk_2520[a].mUnk_0e = 64;
    mUnk_2ae1++;
    func_ov128_020ea870(a);
    func_ov130_02123270(0x173, mUnk_2520[a].mUnk_00);
    if (mUnk_2ae6 == 255) {
        mUnk_2ae6 = a;
    }
}

// non-matching: size, frame: the product with 36 is stored at [sp, #4] and a is not stored, not [sp, #8] and [sp, #4];
// the mUnk_0c update after the loops uses ldr r0, [sp, #4], not mov r1, #36 / mul r2, r0, r1; size 0x10c vs 0x114
void UnkStruct_020e90c0::func_ov128_020ead40(s32 a) {
    s32 v2;
    s32 v3;
    s32 v1 = 0;
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 8; j++) {
            v2 = j + ((mUnk_2520[a].mUnk_00 >> 12) - 4);
            v3 = i + ((mUnk_2520[a].mUnk_04 >> 12) - 4);
            u8 *v4 = (u8 *) G2S_GetBG0CharPtr();
            s32 *v5 = (s32 *) (v4 + (((v2 >> 3) + ((v3 >> 3) << 5)) << 5));
            if (((v5[v3 & 7] >> ((v2 & 7) * 4)) & 15) == 0) {
                v1++;
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_1f == 0) {
        return;
    }
    mUnk_2520[a].mUnk_0c += 0x8000;
}

void UnkStruct_020e90c0::func_ov128_020eae54(s32 a) {
    if (mUnk_2520[a].mUnk_1f == 0) {
        return;
    }
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
}

// non-matching: size: a is in r4, the product with 36 in r6 and this in r5, not r6, r4 and r7; the mUnk_0c load before
// the data_02080304 lookup is ldr r0, [pc] / add r1, r5, r0 / ldrh r0, [r1, r6], not add r2, r7, r4 / add r0, r2, #9472
// / ldrh r1, [r0, #44]; size 0x248 vs 0x244
void UnkStruct_020e90c0::func_ov128_020eae98(s32 a) {
    if (mUnk_2520[a].mUnk_14 != 0) {
        mUnk_2520[a].mUnk_14--;
        if (mUnk_2520[a].mUnk_14 == 0) {
            func_ov130_021232a8(372);
        }
    }
    if (mUnk_2520[a].mUnk_1d != 6) {
        mUnk_2520[a].mUnk_10++;
        if (mUnk_2520[a].mUnk_10 >= 15) {
            mUnk_2520[a].mUnk_10 = 0;
            mUnk_2520[a].mUnk_1d++;
            if (mUnk_2520[a].mUnk_1d >= 6) {
                mUnk_2520[a].mUnk_1d = 3;
            }
        }
    }
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
    if (mUnk_2520[a].mUnk_12 != 0) {
        mUnk_2520[a].mUnk_12--;
        if (mUnk_2520[a].mUnk_12 != 0) {
            return;
        }
        mUnk_2520[a].mUnk_0c += 0x8000;
        mUnk_2520[a].mUnk_1d = 6;
        if (mUnk_2520[a].mUnk_21 != 0) {
            func_ov130_021232a8(0x177);
        }
    } else {
        mUnk_2520[a].mUnk_0e++;
        if (mUnk_2520[a].mUnk_0e < 4) {
            return;
        }
        mUnk_2520[a].mUnk_16++;
        mUnk_2520[a].mUnk_0e = 0;
        if (a == mUnk_2ae2) {
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, 16 - mUnk_2520[a].mUnk_16, 16);
        }
        if (mUnk_2520[a].mUnk_16 >= 16) {
            mUnk_2520[a].mUnk_17 = 0;
            mUnk_2520[a].mUnk_1a = 0;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020eb0dc(s32 a) {
    if (mUnk_2520[a].mUnk_14 != 0) {
        mUnk_2520[a].mUnk_14--;
        if (mUnk_2520[a].mUnk_14 == 0 && mUnk_2520[a].mUnk_21 != 0) {
            func_ov130_021232a8(372);
        }
    }
    mUnk_2520[a].mUnk_10++;
    if (mUnk_2520[a].mUnk_10 >= 15) {
        mUnk_2520[a].mUnk_10 = 0;
        mUnk_2520[a].mUnk_1d++;
        if (mUnk_2520[a].mUnk_1d >= 6) {
            mUnk_2520[a].mUnk_1d = 3;
        }
    }
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
    if (mUnk_2520[a].mUnk_16 >= 16) {
        return;
    }
    mUnk_2520[a].mUnk_0e++;
    if (mUnk_2520[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2520[a].mUnk_16++;
    mUnk_2520[a].mUnk_1b = 0;
    mUnk_2520[a].mUnk_0e = 0;
    if (a == mUnk_2ae2) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, mUnk_2520[a].mUnk_16, 16);
    }
    if (mUnk_2520[a].mUnk_16 < 16) {
        return;
    }
    mUnk_2520[a].mUnk_12 = 128;
    mUnk_2520[a].mUnk_0e = 0;
    mUnk_2520[a].mUnk_16 = 0;
    mUnk_2520[a].mUnk_18 = 7;
}

void UnkStruct_020e90c0::func_ov128_020eb2d4(s32 a) {
    if (mUnk_2aa8 != 4) {
        return;
    }
    if (mUnk_2520[a].mUnk_0e != 0) {
        mUnk_2520[a].mUnk_0e--;
        return;
    }
    func_ov128_020ea594(a);
    mUnk_2520[a].mUnk_1a = 0;
    mUnk_2520[a].mUnk_17 = 0;
    if (mUnk_2ae6 == a) {
        func_ov130_021232a8(0x153);
    }
}

void UnkStruct_020e90c0::func_ov128_020eb354(s32 a) {
    if (mUnk_2520[a].mUnk_0e != 0) {
        mUnk_2520[a].mUnk_0e--;
        if ((s16) mUnk_2520[a].mUnk_0e <= 0) {
            mUnk_2520[a].mUnk_0e = 0;
            mUnk_2520[a].mUnk_18 = 3;
            return;
        }
    }
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
    func_ov128_020eab90(a);
}

void UnkStruct_020e90c0::func_ov128_020eb420(s32 a) {
    func_ov128_020eae54(a);
    func_ov128_020ead40(a);
    func_ov128_020eab90(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020eb49c(s32 a) {
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
    mUnk_2520[a].mUnk_0e++;
    if (mUnk_2520[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2520[a].mUnk_16++;
    mUnk_2520[a].mUnk_0e = 0;
    if (a == 0) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, 16 - mUnk_2520[a].mUnk_16, 16);
    }
    if (mUnk_2520[a].mUnk_16 < 16) {
        return;
    }
    mUnk_2520[a].mUnk_16 = 0;
    mUnk_2520[a].mUnk_18 = 3;
    mUnk_2520[a].mUnk_1b = 1;
}

void UnkStruct_020e90c0::func_ov128_020eb5b8(s32 a) {
    s32 v1 = mUnk_2520[a].mUnk_00 >> 12;
    s32 v2 = mUnk_2520[a].mUnk_04 >> 12;
    if (v1 + 8 > 254) {
        mUnk_2520[a].mUnk_0c = 0x8000 - mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_00 = 0xf6000;
    } else if (v1 - 8 < 2) {
        mUnk_2520[a].mUnk_0c = 0x8000 - mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_00 = 0xa000;
    }
    if (v2 + 8 > 190) {
        mUnk_2520[a].mUnk_0c = -mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_04 = 0xb6000;
    } else if (v2 - 8 < 2) {
        mUnk_2520[a].mUnk_0c = -mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_04 = 0xa000;
    }
}
