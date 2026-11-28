#include "ov128/code_020d5da8_ov128.h"

void UnkStruct_020d5a10::func_ov128_020d5da8(s32 a) {
    mUnk_26ac[a].mUnk_00 += 0x2000;
    func_ov128_020d5bd8(a);
    if (mUnk_26ac[a].mUnk_00 >> 12 < 160) {
        return;
    }
    mUnk_26ac[a].mUnk_09++;
    data_0208b594 &= ~4;
}

static inline BOOL func_ov128_020d5e14_inline() {
    return data_020887fc != 8 || data_02088814 == 0;
}

void UnkStruct_020d5a10::func_ov128_020d5e14(s32 a) {
    if (!func_ov128_020d5e14_inline()) {
        return;
    }
    data_ov130_0213acf4 = 0;
    func_ov128_020d5bd8(a);
    data_ov130_0213acf4 = 1;
    func_ov128_020d5bd8(a);
    data_ov130_0213acf4 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    func_01ffa6f0(2, (void (*)(u32)) func_ov128_020d5af4);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
    data_0208b588 = 1;
    u32 v2 = (reg_G2_WININ & ~0x3f) | 0x18;
    reg_G2_WININ = v2 | 0x20;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 192;
    OS_EnableIrqMask(2);
    func_02060e68(1);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    mUnk_26ac[0].mUnk_09++;
    mUnk_26ac_e.mUnk_c68++;
}

void UnkStruct_020d5a10::func_ov128_020d5f88() {
    if (mUnk_26ac[0].mUnk_08 == 0) {
        return;
    }
    (this->*data_ov128_02105f14[mUnk_26ac[0].mUnk_09])(0);
}

void UnkStruct_020d5a10::func_ov128_020d5fe0() {
    mUnk_26ac[0].mUnk_08 = 1;
    mUnk_26a4 = 0x80000;
    mUnk_26a8 = 0x60000;
    mUnk_26ac[0].mUnk_09 = 0;
    mUnk_26ac[0].mUnk_00 = 0x40000;
    mUnk_26ac[0].mUnk_04 = 0x1000;
    data_02088828 = 1;
}

void UnkStruct_020d5a10::func_ov128_020d6024() {
    if (mUnk_2690.mUnk_13 == 0) {
        return;
    }
    s32 v1 = mUnk_2690.mUnk_00 >> 12;
    s32 v2 = mUnk_2690.mUnk_04 >> 12;
    if (v1 <= 8) {
        v1 = 8;
    }
    if (v1 >= 240) {
        v1 = 240;
    }
    if (v2 <= 8) {
        v2 = 8;
    }
    if (v2 >= 184) {
        v2 = 184;
    }
    func_ov127_02099e54(data_ov128_02100dec[10], v1 - 8, v2, 0);
    func_ov127_02099e54(data_ov128_02103088[25], v1 + 8, v2, 0);
}

void UnkStruct_020d5a10::func_ov128_020d60b0() {
    if (mUnk_2690.mUnk_10 == 0) {
        return;
    }
    if (mUnk_2690.mUnk_11 == 0) {
        mUnk_2690.mUnk_04 += mUnk_2690.mUnk_08;
        mUnk_2690.mUnk_08 -= 0x100;
        if (mUnk_2690.mUnk_0f != 0) {
            mUnk_2690.mUnk_0f--;
            if ((s32) mUnk_2690.mUnk_0f < 0) {
                mUnk_2690.mUnk_0f = 0;
            }
        } else {
            mUnk_2690.mUnk_0f = 64;
            mUnk_2690.mUnk_11++;
        }
    } else if (mUnk_2690.mUnk_11 == 1) {
        if (mUnk_2690.mUnk_0f != 0) {
            mUnk_2690.mUnk_0f--;
            if ((s32) mUnk_2690.mUnk_0f < 0) {
                mUnk_2690.mUnk_0f = 0;
            }
        } else {
            mUnk_2690.mUnk_13 = 0;
            mUnk_2690.mUnk_11++;
            UnkStruct_020bb3b4 *v1 = data_ov128_02104384;
            if (v1 != 0) {
                if (v1->mUnk_a8 < 9999) {
                    v1->mUnk_a8++;
                }
                if (v1->mUnk_a8 > v1->mUnk_ac) {
                    v1->mUnk_ac = v1->mUnk_a8;
                }
            }
            func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0);
        }
    } else if (mUnk_2690.mUnk_12 != 0) {
        mUnk_2690.mUnk_0f++;
        if (mUnk_2690.mUnk_0f >= 4) {
            func_ov130_021232a8(0x14b);
            mUnk_2690.mUnk_0f = 0;
            mUnk_2690.mUnk_12--;
            mUnk_26ac_e.mUnk_980++;
            if (mUnk_26ac_e.mUnk_980 >= 50) {
                mUnk_26ac_e.mUnk_980 = 50;
                mUnk_26ac_e.mUnk_a09 = 0;
            }
        }
    } else {
        mUnk_2690.mUnk_10 = 0;
    }
}

void UnkStruct_020d5a10::func_ov128_020d6248(s32 a) {
    mUnk_2690.mUnk_10 = 1;
    mUnk_2690.mUnk_00 = mUnk_26ac_e.mUnk_00c[a];
    mUnk_2690.mUnk_04 = mUnk_26ac_e.mUnk_1ec[a];
    mUnk_2690.mUnk_0f = 16;
    mUnk_2690.mUnk_11 = 0;
    mUnk_2690.mUnk_13 = 1;
    mUnk_2690.mUnk_12 = 5;
    mUnk_2690.mUnk_08 = -0xf00;
}

void UnkStruct_020d5a10::func_ov128_020d6298() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mUnk_2660[v1].mUnk_15 != 0) {
            s32 v2 = mUnk_2660[v1].mUnk_00 >> 12;
            s32 v3 = mUnk_2660[v1].mUnk_04 >> 12;
            Unk02099f14B *v4 = *(Unk02099f14B **) &data_ov127_020b39f0;
            for (;;) {
                Unk02099f14A *v5 = func_ov127_02099f14(v4, v2, v3, -1, 1, (void *) 0x1000, 0);
                if (v5 != 0) {
                    u32 v6 = (v5->mUnk_04 << 16) >> 28;
                    v5->mUnk_00 = (v5->mUnk_00 & ~0xc00) | 0x800;
                    *(u16 *) &v5->mUnk_04 = (*(u16 *) &v5->mUnk_04 & ~0xf000) | (v6 << 12);
                }
                if (v4->mUnk_06 == 0xffff) {
                    break;
                }
                v4++;
            }
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6380(s32 a) {
    mUnk_2660[a].mUnk_12++;
    if (mUnk_2660[a].mUnk_12 == 26) {
        func_ov130_021232a8(0x148);
    }
    mUnk_2660[a].mUnk_00 += mUnk_2660[a].mUnk_08;
    s32 v1 = mUnk_2660[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2660[a].mUnk_08 -= 0x140;
        if (v1 < 128) {
            return;
        }
        if (mUnk_2660[a].mUnk_08 <= 0) {
            return;
        }
        mUnk_2660[a].mUnk_00 = 0x80000;
        mUnk_2660[a].mUnk_14 = 0;
        mUnk_2660[a].mUnk_17 = 0;
        func_ov127_020996ac(14);
    } else {
        mUnk_2660[a].mUnk_08 += 0x140;
        if (v1 > 128) {
            return;
        }
        if (mUnk_2660[a].mUnk_08 >= 0) {
            return;
        }
        mUnk_2660[a].mUnk_00 = 0x80000;
        mUnk_2660[a].mUnk_14 = 0;
        mUnk_2660[a].mUnk_17 = 0;
    }
}

void UnkStruct_020d5a10::func_ov128_020d6488(s32 a) {
    mUnk_2660[a].mUnk_00 += mUnk_2660[a].mUnk_08;
    s32 v1 = mUnk_2660[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2660[a].mUnk_08 += 0x140;
        if (v1 >= 128 && mUnk_2660[a].mUnk_08 > 0) {
            mUnk_2660[a].mUnk_00 = 0x80000;
            mUnk_2660[a].mUnk_14 = 0;
            mUnk_2660[a].mUnk_17 = 0;
            if (a == 0) {
                func_ov130_021232a8(0x148);
            }
            return;
        }
        if (a == 0) {
            mUnk_2660[a].mUnk_0c = func_ov130_02123178(mUnk_2660[a].mUnk_0c, 1, 0x147, 0);
        }
    } else {
        mUnk_2660[a].mUnk_08 -= 0x140;
        if (v1 <= 128 && mUnk_2660[a].mUnk_08 < 0) {
            mUnk_2660[a].mUnk_00 = 0x80000;
            mUnk_2660[a].mUnk_14 = 0;
            mUnk_2660[a].mUnk_17 = 0;
            if (a == 0) {
                func_ov130_021232a8(0x148);
            }
            return;
        }
        if (a == 0) {
            mUnk_2660[a].mUnk_0c = func_ov130_02123178(mUnk_2660[a].mUnk_0c, 1, 0x147, 0);
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d65f8(s32 a) {
    mUnk_2660[a].mUnk_12++;
    if (mUnk_2660[a].mUnk_12 == 53) {
        func_ov130_021232a8(0x148);
    }
    if (a == 0 && mUnk_2660[a].mUnk_12 <= 53) {
        mUnk_2660[a].mUnk_0c = func_ov130_02123178(mUnk_2660[a].mUnk_0c, 1, 0x147, 0);
    }
    if (mUnk_2660[a].mUnk_10 != 0) {
        mUnk_2660[a].mUnk_10--;
        if ((s16) mUnk_2660[a].mUnk_10 < 0) {
            mUnk_2660[a].mUnk_10 = 0;
        }
        return;
    }
    mUnk_2660[a].mUnk_00 += mUnk_2660[a].mUnk_08;
    s32 v1 = mUnk_2660[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2660[a].mUnk_08 += 0x140;
        if (v1 > 128) {
            return;
        }
        mUnk_2660[a].mUnk_00 = 0x80000;
        mUnk_2660[a].mUnk_14 = 0;
        mUnk_2660[a].mUnk_17 = 0;
        func_ov127_020996ac(47);
        if (mUnk_b3 == 0) {
            mUnk_b2 = 1;
            mUnk_b3 = 1;
            mUnk_b0 = 0;
        }
    } else {
        mUnk_2660[a].mUnk_08 -= 0x140;
        if (v1 < 128) {
            return;
        }
        mUnk_2660[a].mUnk_00 = 0x80000;
        mUnk_2660[a].mUnk_14 = 0;
        mUnk_2660[a].mUnk_17 = 0;
        func_ov127_020996ac(47);
        if (mUnk_b3 == 0) {
            mUnk_b2 = 1;
            mUnk_b3 = 1;
            mUnk_b0 = 0;
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d67c0(s32 a) {
    mUnk_2660[a].mUnk_00 += mUnk_2660[a].mUnk_08;
    s32 v1 = mUnk_2660[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2660[a].mUnk_08 -= 0x100;
        if (v1 >= 320) {
            mUnk_2660[a].mUnk_00 = 0x140000;
            mUnk_2660[a].mUnk_17++;
            mUnk_2660[a].mUnk_10 = 16;
            mUnk_2660[a].mUnk_08 = -0x6000;
        }
    } else {
        mUnk_2660[a].mUnk_08 += 0x100;
        if (v1 <= -64) {
            mUnk_2660[a].mUnk_00 = -0x40000;
            mUnk_2660[a].mUnk_17++;
            mUnk_2660[a].mUnk_10 = 16;
            mUnk_2660[a].mUnk_08 = 0x6000;
        }
    }
    if (a == 0) {
        mUnk_2660[a].mUnk_0c = func_ov130_02123178(mUnk_2660[a].mUnk_0c, 1, 0x147, 0);
    }
}

void UnkStruct_020d5a10::func_ov128_020d68f0(s32 a) {
    (this->*data_ov128_02105ee4[mUnk_2660[a].mUnk_17])(a);
}

void UnkStruct_020d5a10::func_ov128_020d693c(s32 a) {
    if (mUnk_2660[a].mUnk_10 != 0) {
        mUnk_2660[a].mUnk_10--;
        if ((s16) mUnk_2660[a].mUnk_10 < 0) {
            mUnk_2660[a].mUnk_10 = 0;
        }
        return;
    }
    u32 v2 = (reg_G2_WINOUT & ~0x3f00) | 0x1800;
    reg_G2_WINOUT = v2 | 0x2000;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x8000;
    data_0208b588 = 4;
    mUnk_2660[a].mUnk_00 = data_ov128_020fb7bc[a] << 12;
    mUnk_2660[a].mUnk_04 = 0x60000;
    mUnk_2660[a].mUnk_15 = 1;
    mUnk_2660[a].mUnk_16 = 1;
    if (a != 0) {
        mUnk_2660[a].mUnk_08 = -0x8000;
    } else {
        mUnk_2660[a].mUnk_08 = 0x8000;
    }
    s32 v1 = mUnk_64;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 0) {
        mUnk_2660[a].mUnk_16 = 2;
        if (a != 0) {
            mUnk_2660[a].mUnk_08 = -0x7000;
        } else {
            mUnk_2660[a].mUnk_08 = 0x7000;
        }
    }
    mUnk_2660[a].mUnk_0c = 0;
}

BOOL UnkStruct_020d5a10::func_ov128_020d6aa8() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 2; v2++) {
        if (mUnk_2660[v2].mUnk_14 != 0) {
            (this->*data_ov128_02105efc[mUnk_2660[v2].mUnk_16])(v2);
            v1++;
        }
    }
    return v1 == 0;
}

void UnkStruct_020d5a10::func_ov128_020d6b24() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_2660[v1].mUnk_14 = 1;
        mUnk_2660[v1].mUnk_16 = 0;
        mUnk_2660[v1].mUnk_10 = 0;
        mUnk_2660[v1].mUnk_12 = 0;
        mUnk_2660[v1].mUnk_15 = 0;
        mUnk_2660[v1].mUnk_17 = 0;
    }
}

void UnkStruct_020d5a10::func_ov128_020d6b70() {
    if (mUnk_26ac_e.mUnk_78c < 2) {
        return;
    }
    func_ov127_02099fd0(data_ov128_02100dec[3], 128, 16, 0);
    func_ov128_020b8cac(128, 40, mUnk_26ac_e.mUnk_980, 1, -1, 0x800, 0);
}

void UnkStruct_020d5a10::func_ov128_020d6be4() {
    if (mUnk_26ac_e.mUnk_980 != 0) {
        mUnk_26ac_e.mUnk_a09++;
        if (mUnk_26ac_e.mUnk_a09 < 60) {
            return;
        }
        mUnk_26ac_e.mUnk_a09 = 0;
        mUnk_26ac_e.mUnk_980--;
        if ((s16) mUnk_26ac_e.mUnk_980 <= 0) {
            mUnk_26ac_e.mUnk_980 = 0;
        }
        if (mUnk_26ac_e.mUnk_980 <= 2) {
            func_ov130_021232a8(64);
        } else {
            func_ov130_021232a8(65);
        }
    } else {
        func_ov130_021232a8(mUnk_26ac_e.mUnk_c67 * 8 + 79);
        func_ov130_021232bc(9);
        func_ov128_020d7b34(0);
    }
}

void UnkStruct_020d5a10::func_ov128_020d6c84() {
    if (mUnk_26ac_e.mUnk_78c == 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 120; v1++) {
        if (mUnk_26ac_e.mUnk_bea[v1] == 1) {
            func_ov127_02099dc8(data_ov127_020b4974[mUnk_26ac_e.mUnk_b72[v1]], mUnk_26ac_e.mUnk_00c[v1] >> 12,
                                mUnk_26ac_e.mUnk_1ec[v1] >> 12, -1, 0);
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6d0c() {
    void *v1 = 0;
    void *v2 = 0;
    void *v3 = 0;
    for (s32 v4 = 0; v4 < 16; v4++) {
        if (mUnk_2520[v4].mUnk_11 != 0) {
            s32 v5 = mUnk_2520[v4].mUnk_00 >> 12;
            s32 v6 = mUnk_2520[v4].mUnk_04 >> 12;
            if (v5 <= 16) {
                v5 = 16;
            }
            if (v5 >= 224) {
                v5 = 224;
            }
            if (v6 <= 8) {
                v6 = 8;
            }
            if (v6 >= 184) {
                v6 = 184;
            }
            func_ov127_02099e54(data_ov128_02100dec[11], v5 - 16, v6, v1);
            func_ov127_02099e54(data_ov128_02103088[41], v5, v6, v2);
            func_ov127_02099e54(data_ov128_02103088[40], v5 + 16, v6, v3);
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6de0() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_2520[v1].mUnk_10 != 0) {
            if (mUnk_2520[v1].mUnk_12 == 0) {
                if (mUnk_2520[v1].mUnk_0c != 0) {
                    mUnk_2520[v1].mUnk_0c--;
                    if ((s16) mUnk_2520[v1].mUnk_0c < 0) {
                        mUnk_2520[v1].mUnk_0c = 0;
                    }
                    mUnk_2520[v1].mUnk_04 += mUnk_2520[v1].mUnk_08;
                    mUnk_2520[v1].mUnk_08 += 0x100;
                } else {
                    mUnk_2520[v1].mUnk_0c = 64;
                    mUnk_2520[v1].mUnk_12++;
                }
            } else if (mUnk_2520[v1].mUnk_0c != 0) {
                mUnk_2520[v1].mUnk_0c--;
                if ((s16) mUnk_2520[v1].mUnk_0c < 0) {
                    mUnk_2520[v1].mUnk_0c = 0;
                }
            } else {
                mUnk_2520[v1].mUnk_0c = 0;
                mUnk_2520[v1].mUnk_10 = 0;
                mUnk_2520[v1].mUnk_11 = 0;
            }
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6eb8(s32 a) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_2520[v1].mUnk_10 == 0) {
            mUnk_2520[v1].mUnk_10 = 1;
            mUnk_2520[v1].mUnk_11 = 1;
            mUnk_2520[v1].mUnk_0c = 16;
            mUnk_2520[v1].mUnk_00 = mUnk_26ac_e.mUnk_00c[a];
            mUnk_2520[v1].mUnk_04 = mUnk_26ac_e.mUnk_1ec[a];
            mUnk_2520[v1].mUnk_08 = 0x1100;
            mUnk_2520[v1].mUnk_12 = 0;
            mUnk_26ac_e.mUnk_980 -= 10;
            if ((s16) mUnk_26ac_e.mUnk_980 < 0) {
                mUnk_26ac_e.mUnk_980 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6f60() {
    if (mUnk_26ac_e.mUnk_978 == 0) {
        return;
    }
    func_ov127_02099e54(data_ov127_020b4974[mUnk_26ac_e.mUnk_c67], mUnk_26ac_e.mUnk_97a, mUnk_26ac_e.mUnk_97c, 0);
}

void UnkStruct_020d5a10::func_ov128_020d6fa4(s32 a) {
    mUnk_26ac_e.mUnk_880[a]--;
    if ((s16) mUnk_26ac_e.mUnk_880[a] < 0) {
        mUnk_26ac_e.mUnk_880[a] = 0;
    }
    if ((mUnk_26ac_e.mUnk_880[a] >> 2 & 1) != 0) {
        mUnk_26ac_e.mUnk_bea[a] = 0;
    } else {
        mUnk_26ac_e.mUnk_bea[a] = 1;
    }
    if (mUnk_26ac_e.mUnk_880[a] != 0) {
        return;
    }
    mUnk_26ac_e.mUnk_a0a[a] = 0;
    mUnk_26ac_e.mUnk_bea[a] = 1;
}

// non-matching: first smull is smull lr, r7, ip, r7 (ldrb r7, ldr r7), not smull r8, r7, lr, ip (ldrb ip, ldr ip);
// second smull is smull r1, r2, r3, r1 (ldrb r7, asr r3), not smull r1, r2, lr, r1 (ldrb r3, asr lr);
// the loads of mUnk_00c[a] and mUnk_1ec[a] use r8 and r7, not lr and ip; 19 words differ (first +0x7c)
void UnkStruct_020d5a10::func_ov128_020d7050(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) << 12;
        mUnk_26ac_e.mUnk_a82[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    mUnk_26ac_e.mUnk_00c[a] +=
        (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb7c4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] +=
        (s32) (((s64) data_02080304[(mUnk_26ac_e.mUnk_790[a] >> 4) * 2] * data_ov128_020fb7c4[mUnk_26ac_e.mUnk_b72[a]] +
                0x800) >>
               12);
    s32 v2 = mUnk_26ac_e.mUnk_00c[a] >> 12;
    s32 v3 = mUnk_26ac_e.mUnk_1ec[a] >> 12;
    if (v2 > 248) {
        mUnk_26ac_e.mUnk_790[a] = 0x8000 - mUnk_26ac_e.mUnk_790[a];
        mUnk_26ac_e.mUnk_00c[a] = 0xf8000;
    } else if (v2 < 8) {
        mUnk_26ac_e.mUnk_790[a] = 0x8000 - mUnk_26ac_e.mUnk_790[a];
        mUnk_26ac_e.mUnk_00c[a] = 0x8000;
    }
    if (v3 > 184) {
        mUnk_26ac_e.mUnk_790[a] = -mUnk_26ac_e.mUnk_790[a];
        mUnk_26ac_e.mUnk_1ec[a] = 0xb8000;
    } else if (v3 < 8) {
        mUnk_26ac_e.mUnk_790[a] = -mUnk_26ac_e.mUnk_790[a];
        mUnk_26ac_e.mUnk_1ec[a] = 0x8000;
    }
}
