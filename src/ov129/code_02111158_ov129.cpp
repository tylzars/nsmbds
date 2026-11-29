#include "ov129/code_02111158_ov129.h"

void UnkStruct_02110428::func_ov129_02111158(s32 a) {
    mUnk_a60[a].mUnk_12++;
    if (mUnk_a60[a].mUnk_12 >= 8) {
        mUnk_a60[a].mUnk_12 = 0;
        mUnk_a60[a].mUnk_1d++;
        if (mUnk_a60[a].mUnk_1d >= 8) {
            mUnk_a60[a].mUnk_1d = 0;
        }
        mUnk_a60[a].mUnk_18 = data_ov129_021161b4[mUnk_a60[a].mUnk_1d];
    }
    if ((mUnk_a60[a].mUnk_00 >> 12) <= 128) {
        mUnk_a60[a].mUnk_00 = 0x80000;
    } else {
        mUnk_a60[a].mUnk_00 += mUnk_a60[a].mUnk_08;
        if (mUnk_a60[a].mUnk_08 <= -0x600) {
            mUnk_a60[a].mUnk_08 += 32;
        }
    }
    if (mUnk_a60[a].mUnk_14 != 0) {
        mUnk_a60[a].mUnk_14--;
        return;
    }
    func_ov130_021232a8(0x176);
    mUnk_a60[a].mUnk_1a = 2;
    mUnk_a60[a].mUnk_1d = 0;
    mUnk_a60[a].mUnk_18 = 0;
    mUnk_a60[a].mUnk_12 = 0;
    mUnk_a60[a].mUnk_08 = 0;
}

void UnkStruct_02110428::func_ov129_021112a8(s32 a) {
    mUnk_a60[a].mUnk_1a = 1;
    mUnk_a60[a].mUnk_14 = 64;
    mUnk_a60[a].mUnk_08 = -0xb00;
}

void UnkStruct_02110428::func_ov129_021112d0() {
    if (mUnk_a60[0].mUnk_1c == 0) {
        return;
    }
    (this->*data_ov129_02122668[mUnk_a60[0].mUnk_1a])(0);
}

void UnkStruct_02110428::func_ov129_02111324() {
    mUnk_a60[0].mUnk_00 = 0xa0000;
    mUnk_a60[0].mUnk_04 = 0x60000;
    mUnk_a60[0].mUnk_1c = 1;
    mUnk_a60[0].mUnk_19 = 1;
    mUnk_a60[0].mUnk_1a = 0;
    mUnk_a60[0].mUnk_18 = 0;
    mUnk_a60[0].mUnk_10 = 0;
    mUnk_a60[0].mUnk_12 = 0;
    mUnk_a60[0].mUnk_14 = 0;
    mUnk_a60[0].mUnk_1b = 0;
    mUnk_a60[0].mUnk_1d = 0;
    mUnk_a60[0].mUnk_1e = 0;
}

void UnkStruct_02110428::func_ov129_0211136c() {
    mUnk_a60[0].mUnk_19 = 0;
    mUnk_a60[0].mUnk_1c = 0;
}

// non-matching: sched: movge r2, r8 and mov r3, r6 before asr r1, r1, #12 vs after it; 3 words differ (first +0x4c)
void UnkStruct_02110428::func_ov129_0211137c() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_820[v1].mUnk_11 != 0) {
            s32 v2 = mUnk_820[v1].mUnk_04;
            s32 v3 = mUnk_820[v1].mUnk_00;
            v2 >>= 12;
            if (v2 <= 8) {
                v2 = 8;
            }
            if (v2 >= 184) {
                v2 = 184;
            }
            func_ov129_020b90e4(mUnk_820[v1].mUnk_14, v3 >> 12, v2, 0, -1);
        }
    }
}

void UnkStruct_02110428::func_ov129_021113f0() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        mUnk_820[v1].mUnk_10 = 0;
        mUnk_820[v1].mUnk_11 = 0;
    }
}

BOOL UnkStruct_02110428::func_ov129_02111414() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 24; v2++) {
        if (mUnk_820[v2].mUnk_10 != 0 && mUnk_820[v2].mUnk_13 != 2) {
            v1++;
        }
    }
    return v1 != 0;
}

void UnkStruct_02110428::func_ov129_02111454() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_820[v1].mUnk_10 != 0) {
            if (mUnk_820[v1].mUnk_13 == 0) {
                if (mUnk_820[v1].mUnk_0c != 0) {
                    mUnk_820[v1].mUnk_0c--;
                    if ((s16) mUnk_820[v1].mUnk_0c < 0) {
                        mUnk_820[v1].mUnk_0c = 0;
                    }
                } else {
                    func_ov130_021232a8(0x14b);
                    mUnk_820[v1].mUnk_08 = -0x400;
                    mUnk_820[v1].mUnk_0c = 16;
                    mUnk_820[v1].mUnk_13++;
                    mUnk_820[v1].mUnk_11 = 1;
                }
            } else if (mUnk_820[v1].mUnk_13 == 1) {
                mUnk_820[v1].mUnk_04 += mUnk_820[v1].mUnk_08;
                mUnk_820[v1].mUnk_08 -= 128;
                if (mUnk_820[v1].mUnk_0c != 0) {
                    mUnk_820[v1].mUnk_0c--;
                    if ((s16) mUnk_820[v1].mUnk_0c < 0) {
                        mUnk_820[v1].mUnk_0c = 0;
                    }
                } else {
                    mUnk_820[v1].mUnk_0c = 24;
                    mUnk_820[v1].mUnk_13++;
                    func_ov129_020c0428(mUnk_820[v1].mUnk_14, 1);
                }
            }
        }
    }
}

void UnkStruct_02110428::func_ov129_02111568(s32 a) {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_820[v1].mUnk_10 == 0) {
            mUnk_820[v1].mUnk_10 = 1;
            mUnk_820[v1].mUnk_11 = 0;
            mUnk_820[v1].mUnk_00 = mUnk_2a0[a].mUnk_00;
            mUnk_820[v1].mUnk_04 = mUnk_2a0[a].mUnk_04 - 0x10000;
            mUnk_820[v1].mUnk_0c = mUnk_2a0[a].mUnk_20 * 30 + 16;
            mUnk_820[v1].mUnk_13 = 0;
            mUnk_820[v1].mUnk_12 = mUnk_2a0[a].mUnk_20;
            mUnk_820[v1].mUnk_14 = mUnk_2a0[a].mUnk_22;
            return;
        }
    }
}

void UnkStruct_02110428::func_ov129_021115fc() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_2a0[v1].mUnk_17 != 0 && mUnk_2a0[v1].mUnk_18 == 5) {
            func_ov129_02111568(v1);
        }
    }
}

void UnkStruct_02110428::func_ov129_02111644() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_720[v1].mUnk_0e != 0) {
            func_ov127_02099dc8(data_ov127_020b35a8[mUnk_720[v1].mUnk_0c], mUnk_720[v1].mUnk_00 >> 12,
                                mUnk_720[v1].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_02110428::func_ov129_021116a8() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_720[v1].mUnk_0d != 0) {
            mUnk_720[v1].mUnk_08++;
            if (mUnk_720[v1].mUnk_08 >= 4) {
                mUnk_720[v1].mUnk_08 = 0;
                mUnk_720[v1].mUnk_0c++;
                if (mUnk_720[v1].mUnk_0c >= 5) {
                    mUnk_720[v1].mUnk_0c = 0;
                    mUnk_720[v1].mUnk_0e = 0;
                    mUnk_720[v1].mUnk_0d = 0;
                }
            }
        }
    }
}

void UnkStruct_02110428::func_ov129_0211171c(s32 a) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_720[v1].mUnk_0d == 0) {
            mUnk_720[v1].mUnk_00 = mUnk_2a0[a].mUnk_00;
            mUnk_720[v1].mUnk_04 = mUnk_2a0[a].mUnk_04;
            mUnk_720[v1].mUnk_08 = 0;
            mUnk_720[v1].mUnk_0c = 0;
            mUnk_720[v1].mUnk_0d = 1;
            mUnk_720[v1].mUnk_0e = 1;
            return;
        }
    }
}

// non-matching: sched: movge r2, r8 and mov r3, r7 before asr r1, r1, #12 vs after it; 3 words differ (first +0x4c)
void UnkStruct_02110428::func_ov129_02111778() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_600[v1].mUnk_0a != 0) {
            s32 v2 = mUnk_600[v1].mUnk_04;
            s32 v3 = mUnk_600[v1].mUnk_00;
            v2 >>= 12;
            if (v2 <= 8) {
                v2 = 8;
            }
            if (v2 >= 184) {
                v2 = 184;
            }
            func_ov127_02099dc8((void *) data_ov127_020b2e34, v3 >> 12, v2, -1, -1);
        }
    }
}

void UnkStruct_02110428::func_ov129_021117f0() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_600[v1].mUnk_09 != 0) {
            if (mUnk_600[v1].mUnk_08 != 0) {
                mUnk_600[v1].mUnk_08--;
                if ((s32) mUnk_600[v1].mUnk_08 < 0) {
                    mUnk_600[v1].mUnk_08 = 0;
                }
            } else {
                mUnk_600[v1].mUnk_09 = 0;
                mUnk_600[v1].mUnk_0a = 0;
            }
        }
    }
}

void UnkStruct_02110428::func_ov129_02111848(s32 a) {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_600[v1].mUnk_09 == 0) {
            mUnk_600[v1].mUnk_09 = 1;
            mUnk_600[v1].mUnk_0a = 1;
            mUnk_600[v1].mUnk_00 = mUnk_2a0[a].mUnk_00;
            mUnk_600[v1].mUnk_04 = mUnk_2a0[a].mUnk_04 - 0x18000;
            mUnk_600[v1].mUnk_08 = 0x60;
            return;
        }
    }
}

void UnkStruct_02110428::func_ov129_021118ac() {
    if (mUnk_ad4 != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 24; v2++) {
        if (mUnk_2a0[v2].mUnk_17 != 0 && mUnk_2a0[v2].mUnk_18 <= 2) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov127_020996ac(13);
    func_ov129_02110b38();
    mUnk_ad4++;
}

// non-matching: regs, sched: add r3, sp, #0 before str r5, [r3] and the three stores at [r3, #4] to [r3, #12] vs str
// r5, [sp, #12] to str r5, [sp] before add r3, sp, #0; ldrb lr, [ip, #695] vs ldrb ip, [lr, #695]; add ip, ip, #36 vs
// add lr, lr, #36; 13 words differ (first +0x74)
void UnkStruct_02110428::func_ov129_02111920() {
    if (mUnk_ace == 0 && mUnk_ad4 != 0) {
        mUnk_ad3 = 0;
        mUnk_ab0 = 3;
        mUnk_ac8 = 0x60;
        mUnk_adb = 1;
        func_ov129_021105d8();
        data_0208b594 &= ~4;
        func_02023b80(0, 0x100);
        func_ov130_02122d50();
        return;
    }
    s32 v2 = 0;
    s32 v3 = 0;
    u8 v8;
    s32 v1[4] = {0, 0, 0, 0};
    for (; v3 < 24; v3++) {
        v8 = mUnk_2a0[v3].mUnk_17;
        if (v8 != 0) {
            v1[mUnk_2a0[v3].mUnk_22]++;
        }
        if (v8 != 0 && mUnk_2a0[v3].mUnk_1c == 0) {
            v2++;
            break;
        }
    }
    if (v2 != 0) {
        return;
    }
    s32 v4 = v1[0];
    for (s32 v5 = 1; v5 < 4; v5++) {
        if (v1[v5] > v4) {
            v4 = v1[v5];
        }
    }
    if (v1[data_020887f0] >= v4) {
        mUnk_ad3 = 1;
    } else {
        mUnk_ad3 = 0;
        mUnk_adb = 1;
    }
    mUnk_ab0 = 3;
    mUnk_ac8 = 0x60;
    func_ov129_021105d8();
    data_0208b594 &= ~4;
    func_02023b80(0, 0x100);
}

// non-matching: size: ldr lr, [r5, #2736] vs str r0, [sp, #24] at entry and ldr r0, [sp, #24] before ldr r0, [r0,
// #2736]; ldr fp, [pc] at entry vs ldr r1, [pc] inside the loop; mov r8, #1 and mvn r9, #0 vs mov r6, #1 and mvn r7,
// #0; size 0xe4 vs 0xe8
void UnkStruct_02110428::func_ov129_02111a90() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_2a0[v1].mUnk_1a != 0) {
            s32 v2 = mUnk_2a0[v1].mUnk_1e * 7 + mUnk_2a0[v1].mUnk_1d;
            s32 v3 = -1;
            if (mUnk_2a0[v1].mUnk_16 != 0) {
                v3 = 1;
            }
            void *v4 = data_ov127_020b491c[v2];
            s32 v5 = mUnk_2a0[v1].mUnk_00;
            s32 v6 = mUnk_2a0[v1].mUnk_04;
            if (mUnk_2a0[v1].mUnk_22 != data_020887f0) {
                if (mUnk_ab0 == 2 && mUnk_2a0[v1].mUnk_18 == 5) {
                    v4 = data_ov129_02120b94[v2];
                }
            }
            func_ov130_02125c28(1, v4, v5 >> 12, v6 >> 12, -1, mUnk_2a0[v1].mUnk_1b, 0x1000, 0x1000, 0, v3);
        }
    }
}

void UnkStruct_02110428::func_ov129_02111b78() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 24; v2++) {
        if (mUnk_2a0[v2].mUnk_17 != 0 && (mUnk_2a0[v2].mUnk_18 == 3 || mUnk_2a0[v2].mUnk_18 == 4)) {
            mUnk_2a0[v2].mUnk_18 = 6;
            mUnk_2a0[v2].mUnk_0e = 0;
            mUnk_2a0[v2].mUnk_16 = 0;
            mUnk_2a0[v2].mUnk_19 = 1;
            mUnk_2a0[v2].mUnk_1d = 3;
            mUnk_2a0[v2].mUnk_21 = 0;
            mUnk_ad6 = v2;
            mUnk_2a0[v2].mUnk_14 = 1;
            v1++;
        }
    }
    if (v1 != 0) {
        mUnk_2a0[mUnk_ad6].mUnk_21 = 1;
        return;
    }
    mUnk_2a0[mUnk_ad6].mUnk_21 = 0;
}

// non-matching: size: a in r8, a * 36 in r6, v2 in r7 vs a in r7, a * 36 in r8, v2 in r6; ands r0, r1, r0 vs ands r0,
// r0, r1; mov r2, r0 then ldr r1, [sp, #4] and orr r1, r1, r2 vs ldr r1, [sp, #4] and orr r1, r0, r1; size 0x1d4 vs
// 0x1d0
void UnkStruct_02110428::func_ov129_02111c24(s32 a) {
    if (mUnk_2a0[a].mUnk_1c != 0) {
        return;
    }
    s32 v2 = 0;
    s32 v1 = 1 << a;
    for (; v2 < 4; v2++) {
        s32 v3 = func_ov129_020b9200(v2);
        if ((v1 & func_02010f00(v3, (u32) mUnk_298.mUnk_04)) != 0) {
            mUnk_2a0[a].mUnk_1c = 1;
            mUnk_2a0[a].mUnk_1b = 0;
            mUnk_2a0[a].mUnk_18 = 5;
            mUnk_2a0[a].mUnk_20 = mUnk_ad5;
            mUnk_2a0[a].mUnk_0e = 0x40;
            mUnk_2a0[a].mUnk_22 = v3;
            mUnk_ad5++;
            if (data_020887f0 == v3) {
                func_ov129_02111848(a);
            }
            func_ov130_02123270(0x173, mUnk_2a0[a].mUnk_00);
            if (mUnk_ada == 0xff) {
                mUnk_ada = a;
            }
            return;
        }
    }
    s32 v4 = 0;
    s32 v5 = 0;
    for (s32 v6 = 0; v6 < 5; v6++) {
        s32 v7 = (mUnk_2a0[a].mUnk_00 >> 12) - data_ov129_02116214[v6 * 2];
        s32 v8 = (mUnk_2a0[a].mUnk_04 >> 12) - data_ov129_02116214[v6 * 2 + 1];
        s32 *v9 = (s32 *) (G2S_GetBG0CharPtr() + (((v7 >> 3) + ((v8 >> 3) << 5)) << 5));
        if (((v9[v8 & 7] >> ((v7 & 7) << 2)) & 15) == 0) {
            v4++;
            if (v6 == 0) {
                v5++;
            }
        }
    }
    if (v4 < 2) {
        return;
    }
    if (v5 == 0) {
        return;
    }
    func_02010fa0((u32) mUnk_298.mUnk_04, v1 | func_02010f00(data_020887f0, (u32) mUnk_298.mUnk_04));
}

// non-matching: regs: v1 in sl, v2 in r9, v3 in r8, v4 in r7, v5 in r6 vs v1 in r8, v2 in r7, v3 in r6, v4 in sl, v5 in
// r9; 16 words differ (first +0x10)
void UnkStruct_02110428::func_ov129_02111df4(s32 a) {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3;
    s32 v4;
    s32 v5;
    for (; v2 < 8; v2++) {
        for (v3 = 0; v3 < 8; v3++) {
            v4 = v3 + ((mUnk_2a0[a].mUnk_00 >> 12) - 4);
            v5 = v2 + ((mUnk_2a0[a].mUnk_04 >> 12) - 4);
            s32 *v6 = (s32 *) (G2S_GetBG0CharPtr() + (((v4 >> 3) + ((v5 >> 3) << 5)) << 5));
            if (((v6[v5 & 7] >> ((v4 & 7) << 2)) & 15) == 0) {
                v1++;
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    if (mUnk_2a0[a].mUnk_1f != 0) {
        mUnk_2a0[a].mUnk_08 = 0;
    }
}

void UnkStruct_02110428::func_ov129_02111eb0(s32 a) {
    if (mUnk_2a0[a].mUnk_1f == 0) {
        return;
    }
    func_ov129_02112668(a);
    func_ov129_02112590(a);
}

// non-matching: size: a in r4, a * 36 in r6, this in r5 vs a in r6, a * 36 in r4, this in r7; add r1, r5, #684 and
// ldrh r2, [r1, r6] vs add r2, r7, r4 and ldrh r1, [r0, #172]; add r0, r5, r6 before each strbge/strblt [r0, #702] vs
// the stores through r2; size 0x21c vs 0x218
void UnkStruct_02110428::func_ov129_02111ef0(s32 a) {
    if (mUnk_2a0[a].mUnk_14 != 0) {
        mUnk_2a0[a].mUnk_14--;
        if (mUnk_2a0[a].mUnk_14 == 0) {
            func_ov130_021232a8(0x174);
        }
    }
    if (mUnk_2a0[a].mUnk_1d != 6) {
        mUnk_2a0[a].mUnk_10++;
        if (mUnk_2a0[a].mUnk_10 >= 15) {
            mUnk_2a0[a].mUnk_10 = 0;
            mUnk_2a0[a].mUnk_1d++;
            if (mUnk_2a0[a].mUnk_1d >= 6) {
                mUnk_2a0[a].mUnk_1d = 3;
            }
        }
    }
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
    if (mUnk_2a0[a].mUnk_12 != 0) {
        mUnk_2a0[a].mUnk_12--;
        if (mUnk_2a0[a].mUnk_12 != 0) {
            return;
        }
        mUnk_2a0[a].mUnk_0c += 0x8000;
        mUnk_2a0[a].mUnk_1d = 6;
        if (mUnk_2a0[a].mUnk_21 != 0) {
            func_ov130_021232a8(0x177);
        }
        return;
    }
    mUnk_2a0[a].mUnk_0e++;
    if (mUnk_2a0[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2a0[a].mUnk_16++;
    mUnk_2a0[a].mUnk_0e = 0;
    if (a == mUnk_ad6) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, 16 - mUnk_2a0[a].mUnk_16, 16);
    }
    if (mUnk_2a0[a].mUnk_16 >= 16) {
        mUnk_2a0[a].mUnk_17 = 0;
        mUnk_2a0[a].mUnk_1a = 0;
    }
}

void UnkStruct_02110428::func_ov129_02112108(s32 a) {
    if (mUnk_2a0[a].mUnk_14 != 0) {
        mUnk_2a0[a].mUnk_14--;
        if (mUnk_2a0[a].mUnk_14 == 0 && mUnk_2a0[a].mUnk_21 != 0) {
            func_ov130_021232a8(0x174);
        }
    }
    mUnk_2a0[a].mUnk_10++;
    if (mUnk_2a0[a].mUnk_10 >= 15) {
        mUnk_2a0[a].mUnk_10 = 0;
        mUnk_2a0[a].mUnk_1d++;
        if (mUnk_2a0[a].mUnk_1d >= 6) {
            mUnk_2a0[a].mUnk_1d = 3;
        }
    }
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
    if (mUnk_2a0[a].mUnk_16 >= 16) {
        return;
    }
    mUnk_2a0[a].mUnk_0e++;
    if (mUnk_2a0[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2a0[a].mUnk_16++;
    mUnk_2a0[a].mUnk_1b = 0;
    mUnk_2a0[a].mUnk_0e = 0;
    if (a == mUnk_ad6) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, mUnk_2a0[a].mUnk_16, 16);
    }
    if (mUnk_2a0[a].mUnk_16 < 16) {
        return;
    }
    mUnk_2a0[a].mUnk_12 = 0x80;
    mUnk_2a0[a].mUnk_0e = 0;
    mUnk_2a0[a].mUnk_16 = 0;
    mUnk_2a0[a].mUnk_18 = 7;
}

void UnkStruct_02110428::func_ov129_021122d8(s32 a) {
    if (mUnk_ab0 != 4) {
        return;
    }
    if (mUnk_2a0[a].mUnk_0e != 0) {
        mUnk_2a0[a].mUnk_0e--;
        return;
    }
    func_ov129_0211171c(a);
    mUnk_2a0[a].mUnk_1a = 0;
    mUnk_2a0[a].mUnk_17 = 0;
    if (mUnk_ada == a) {
        func_ov130_021232a8(0x153);
    }
}

void UnkStruct_02110428::func_ov129_0211234c(s32 a) {
    if (mUnk_2a0[a].mUnk_0e != 0) {
        mUnk_2a0[a].mUnk_0e--;
        if ((s16) mUnk_2a0[a].mUnk_0e <= 0) {
            mUnk_2a0[a].mUnk_0e = 0;
            mUnk_2a0[a].mUnk_18 = 3;
            return;
        }
    }
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
    func_ov129_02111c24(a);
}

void UnkStruct_02110428::func_ov129_0211240c(s32 a) {
    func_ov129_02111eb0(a);
    func_ov129_02111df4(a);
    func_ov129_02111c24(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
}

void UnkStruct_02110428::func_ov129_02112480(s32 a) {
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
    mUnk_2a0[a].mUnk_0e++;
    if (mUnk_2a0[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2a0[a].mUnk_16++;
    mUnk_2a0[a].mUnk_0e = 0;
    if (a == 0) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, 16 - mUnk_2a0[a].mUnk_16, 16);
    }
    if (mUnk_2a0[a].mUnk_16 < 16) {
        return;
    }
    mUnk_2a0[a].mUnk_16 = 0;
    mUnk_2a0[a].mUnk_18 = 3;
    mUnk_2a0[a].mUnk_1b = 1;
}

void UnkStruct_02110428::func_ov129_02112590(s32 a) {
    s32 v1 = mUnk_2a0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_2a0[a].mUnk_04 >> 12;
    if (v1 + 8 > 254) {
        mUnk_2a0[a].mUnk_0c = 0x8000 - mUnk_2a0[a].mUnk_0c;
        mUnk_2a0[a].mUnk_00 = 0xf6000;
    } else if (v1 - 8 < 2) {
        mUnk_2a0[a].mUnk_0c = 0x8000 - mUnk_2a0[a].mUnk_0c;
        mUnk_2a0[a].mUnk_00 = 0xa000;
    }
    if (v2 + 8 > 190) {
        mUnk_2a0[a].mUnk_0c = -mUnk_2a0[a].mUnk_0c;
        mUnk_2a0[a].mUnk_04 = 0xb6000;
    } else if (v2 - 8 < 2) {
        mUnk_2a0[a].mUnk_0c = -mUnk_2a0[a].mUnk_0c;
        mUnk_2a0[a].mUnk_04 = 0xa000;
    }
}
