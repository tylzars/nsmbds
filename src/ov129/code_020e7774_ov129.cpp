#include "ov129/code_020e7774_ov129.h"

void UnkStruct_020e7260::func_vd5(s32 a) {
    if (a == 2 && (void *) func_01ffa614(2) == (void *) func_ov129_020e7800) {
        u16 v1;
        do {
            v1 = reg_OS_IME;
            reg_OS_IME = 0;
        } while (v1 != 0);
        OS_DisableIrqMask(2);
        func_02060e68(0);
        func_01ffa6f0(2, 0);
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    UnkStruct_020b9698::func_vd5(a);
}

void func_ov129_020e7800(void) {
    u32 v1;
    u32 a;
    a = (u32) data_027e0000;
    a = (s32) a;
    ((u32 *) (a + 0x3000))[0x3fe] = ((u32 *) ((u32) data_027e0000 + 0x3000))[0x3fe] | 2;
    v1 = reg_GX_VCOUNT + 1;
    if ((s32) v1 >= 192) {
        func_ov129_020e78a0();
        return;
    }
    if ((s32) v1 > 192) {
        return;
    }
    if ((reg_GX_DISPSTAT & 2) == 0) {
        return;
    }
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4] + v1, (u32 *) &reg_G2_WIN0H, 4);
}

void func_ov129_020e78a0(void) {
    data_ov130_0213acf4 = data_ov130_0213acf8;
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4], (u32 *) &reg_G2_WIN0H, 4);
}

// non-matching: regs: the rsb at +0x48 uses r6, not r7; the mla at +0x4c uses r7, not r5; the lsl at +0x50 uses r5, not
// r6; 13 words differ (first +0x48)
void UnkStruct_020e7260::func_ov129_020e78e4(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v1 = data_ov130_0213acf4 == 0 ? 1 : 0;
    v2 = mUnk_348[a].mUnk_00 >> 12;
    Unk0213ad34B *v10 = data_ov130_0213ad34[v1];
    for (v3 = 0; v3 < 96; v3++) {
        if (96 - v2 <= v3) {
            v4 = v3 - 96 + v2;
            v5 = func_02046030((s64) (v4 * (v2 * 2 - v4)));
            v6 = (mUnk_340 >> 12) - v5;
            v7 = v5 + (mUnk_340 >> 12);
            if (v6 < 0) {
                v6 = 0;
            }
            if (v7 >= 255) {
                v7 = 255;
            }
            v10[v3].mUnk_01 = v6;
            v10[v3].mUnk_00 = v7;
        } else {
            v10[v3].mUnk_00 = 0;
            v10[v3].mUnk_01 = 0;
        }
    }
    v8 = 95;
    for (v9 = 0; v9 < 96; v9++, v8--) {
        v10[v9 + 96].mUnk_01 = v10[v8].mUnk_01;
        v10[v9 + 96].mUnk_00 = v10[v8].mUnk_00;
    }
    func_02007684(data_ov130_0213ad34, 1536);
    data_ov130_0213acf8 = v1;
}

void UnkStruct_020e7260::func_ov129_020e7a08(s32 a) {
    mUnk_348[a].mUnk_08 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_DisableIrqMask(2);
    func_02060e68(0);
    func_01ffa6f0(2, 0);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    data_0208b590 |= 4;
}

void UnkStruct_020e7260::func_ov129_020e7a98(s32 a) {
    mUnk_348[a].mUnk_00 += 0x2000;
    func_ov129_020e78e4(a);
    if (mUnk_348[a].mUnk_00 >> 12 < 160) {
        return;
    }
    mUnk_348[a].mUnk_09++;
    data_0208b594 &= ~4;
}

void UnkStruct_020e7260::func_ov129_020e7afc(s32 a) {
    mUnk_348[a].mUnk_04 = 0x1000;
}

void UnkStruct_020e7260::func_ov129_020e7b10() {
    if (mUnk_348[0].mUnk_08 == 0) {
        return;
    }
    (this->*data_ov129_02121f74[mUnk_348[0].mUnk_09])(0);
}

void UnkStruct_020e7260::func_ov129_020e7b64() {
    mUnk_348[0].mUnk_08 = 1;
    mUnk_340 = 0x80000;
    mUnk_344 = 0x60000;
    mUnk_348[0].mUnk_09 = 0;
    mUnk_348[0].mUnk_00 = 0x40000;
    mUnk_348[0].mUnk_04 = 0x1000;
    data_ov130_0213acf4 = 0;
    func_ov129_020e78e4(0);
    data_ov130_0213acf4 = 1;
    func_ov129_020e78e4(0);
    data_ov130_0213acf4 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    func_01ffa6f0(2, (void (*)(u32)) func_ov129_020e7800);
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
}

void UnkStruct_020e7260::func_ov129_020e7c90() {
    if (mUnk_32c.mUnk_10 == 0) {
        return;
    }
    if (mUnk_32c.mUnk_11 == 0) {
        mUnk_32c.mUnk_04 += mUnk_32c.mUnk_08;
        mUnk_32c.mUnk_08 -= 0x100;
        if (mUnk_32c.mUnk_0f != 0) {
            mUnk_32c.mUnk_0f--;
            if ((s32) mUnk_32c.mUnk_0f < 0) {
                mUnk_32c.mUnk_0f = 0;
            }
        } else {
            mUnk_32c.mUnk_0f = 64;
            mUnk_32c.mUnk_11++;
        }
    } else if (mUnk_32c.mUnk_11 == 1) {
        if (mUnk_32c.mUnk_0f != 0) {
            mUnk_32c.mUnk_0f--;
            if ((s32) mUnk_32c.mUnk_0f < 0) {
                mUnk_32c.mUnk_0f = 0;
            }
        } else {
            mUnk_32c.mUnk_13 = 0;
            mUnk_32c.mUnk_11++;
        }
    } else if (mUnk_32c.mUnk_12 != 0) {
        mUnk_32c.mUnk_0f++;
        if (mUnk_32c.mUnk_0f >= 4) {
            func_ov130_021232a8(0x14b);
            mUnk_32c.mUnk_0f = 0;
            mUnk_32c.mUnk_12--;
            mUnk_10a0++;
            if (mUnk_10a0 >= 50) {
                mUnk_10a0 = 50;
                mUnk_112b = 0;
            }
        }
    } else {
        mUnk_32c.mUnk_10 = 0;
    }
}

void UnkStruct_020e7260::func_ov129_020e7dcc() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mUnk_2fc[v1].mUnk_15 != 0) {
            s32 v2 = mUnk_2fc[v1].mUnk_00 >> 12;
            s32 v3 = mUnk_2fc[v1].mUnk_04 >> 12;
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

void UnkStruct_020e7260::func_ov129_020e7eb4(s32 a) {
    mUnk_2fc[a].mUnk_12++;
    if (mUnk_2fc[a].mUnk_12 == 26) {
        func_ov130_021232a8(0x148);
    }
    mUnk_2fc[a].mUnk_00 += mUnk_2fc[a].mUnk_08;
    s32 v1 = mUnk_2fc[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2fc[a].mUnk_08 -= 0x140;
        if (v1 < 128) {
            return;
        }
        if (mUnk_2fc[a].mUnk_08 <= 0) {
            return;
        }
        mUnk_2fc[a].mUnk_00 = 0x80000;
        mUnk_2fc[a].mUnk_14 = 0;
        mUnk_2fc[a].mUnk_17 = 0;
    } else {
        mUnk_2fc[a].mUnk_08 += 0x140;
        if (v1 > 128) {
            return;
        }
        if (mUnk_2fc[a].mUnk_08 >= 0) {
            return;
        }
        mUnk_2fc[a].mUnk_00 = 0x80000;
        mUnk_2fc[a].mUnk_14 = 0;
        mUnk_2fc[a].mUnk_17 = 0;
    }
}

void UnkStruct_020e7260::func_ov129_020e7f9c(s32 a) {
    mUnk_2fc[a].mUnk_12++;
    if (mUnk_2fc[a].mUnk_12 == 53) {
        func_ov130_021232a8(0x148);
    }
    if (a == 0 && mUnk_2fc[a].mUnk_12 <= 53) {
        mUnk_2fc[a].mUnk_0c = func_ov130_02123178(mUnk_2fc[a].mUnk_0c, 1, 0x147, 0);
    }
    if (mUnk_2fc[a].mUnk_10 != 0) {
        mUnk_2fc[a].mUnk_10--;
        if ((s16) mUnk_2fc[a].mUnk_10 < 0) {
            mUnk_2fc[a].mUnk_10 = 0;
        }
        return;
    }
    mUnk_2fc[a].mUnk_00 += mUnk_2fc[a].mUnk_08;
    s32 v1 = mUnk_2fc[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2fc[a].mUnk_08 += 0x140;
        if (v1 > 128) {
            return;
        }
        mUnk_2fc[a].mUnk_00 = 0x80000;
        mUnk_2fc[a].mUnk_14 = 0;
        mUnk_2fc[a].mUnk_17 = 0;
        func_ov127_020996ac(47);
    } else {
        mUnk_2fc[a].mUnk_08 -= 0x140;
        if (v1 < 128) {
            return;
        }
        mUnk_2fc[a].mUnk_00 = 0x80000;
        mUnk_2fc[a].mUnk_14 = 0;
        mUnk_2fc[a].mUnk_17 = 0;
        func_ov127_020996ac(47);
    }
}

void UnkStruct_020e7260::func_ov129_020e80fc(s32 a) {
    mUnk_2fc[a].mUnk_00 += mUnk_2fc[a].mUnk_08;
    s32 v1 = mUnk_2fc[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2fc[a].mUnk_08 -= 0x100;
        if (v1 >= 320) {
            mUnk_2fc[a].mUnk_00 = 0x140000;
            mUnk_2fc[a].mUnk_17++;
            mUnk_2fc[a].mUnk_10 = 16;
            mUnk_2fc[a].mUnk_08 = -0x6000;
        }
    } else {
        mUnk_2fc[a].mUnk_08 += 0x100;
        if (v1 <= -64) {
            mUnk_2fc[a].mUnk_00 = -0x40000;
            mUnk_2fc[a].mUnk_17++;
            mUnk_2fc[a].mUnk_10 = 16;
            mUnk_2fc[a].mUnk_08 = 0x6000;
        }
    }
    if (a == 0) {
        mUnk_2fc[a].mUnk_0c = func_ov130_02123178(mUnk_2fc[a].mUnk_0c, 1, 0x147, 0);
    }
}

void UnkStruct_020e7260::func_ov129_020e8214(s32 a) {
    (this->*data_ov129_02121f4c[mUnk_2fc[a].mUnk_17])(a);
}

void UnkStruct_020e7260::func_ov129_020e825c(s32 a) {
    if (mUnk_2fc[a].mUnk_10 != 0) {
        mUnk_2fc[a].mUnk_10--;
        if ((s16) mUnk_2fc[a].mUnk_10 < 0) {
            mUnk_2fc[a].mUnk_10 = 0;
        }
        return;
    }
    u32 v2 = (reg_G2_WINOUT & ~0x3f00) | 0x1800;
    reg_G2_WINOUT = v2 | 0x2000;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x8000;
    data_0208b588 = 4;
    mUnk_2fc[a].mUnk_00 = data_ov129_021157cc[a] << 12;
    mUnk_2fc[a].mUnk_04 = 0x60000;
    mUnk_2fc[a].mUnk_15 = 1;
    mUnk_2fc[a].mUnk_16 = 1;
    if (a != 0) {
        mUnk_2fc[a].mUnk_08 = -0x8000;
    } else {
        mUnk_2fc[a].mUnk_08 = 0x8000;
    }
    s32 v1 = mUnk_64;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 0) {
        mUnk_2fc[a].mUnk_16 = 2;
        if (a != 0) {
            mUnk_2fc[a].mUnk_08 = -0x7000;
        } else {
            mUnk_2fc[a].mUnk_08 = 0x7000;
        }
    }
    mUnk_2fc[a].mUnk_0c = 0;
}

BOOL UnkStruct_020e7260::func_ov129_020e83a0() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 2; v2++) {
        if (mUnk_2fc[v2].mUnk_14 != 0) {
            (this->*data_ov129_02121f5c[mUnk_2fc[v2].mUnk_16])(v2);
            v1++;
        }
    }
    return v1 == 0;
}

void UnkStruct_020e7260::func_ov129_020e8418() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_2fc[v1].mUnk_14 = 1;
        mUnk_2fc[v1].mUnk_16 = 0;
        mUnk_2fc[v1].mUnk_10 = 0;
        mUnk_2fc[v1].mUnk_12 = 0;
        mUnk_2fc[v1].mUnk_15 = 0;
        mUnk_2fc[v1].mUnk_17 = 0;
    }
}

void UnkStruct_020e7260::func_ov129_020e8454() {
    if (mUnk_eac < 2) {
        return;
    }
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 16, 0);
    func_ov129_020b8c9c(128, 40, mUnk_10a0, 1, 0, 0x800, 0, 0);
}

void UnkStruct_020e7260::func_ov129_020e84c4() {
    if (mUnk_10a0 != 0) {
        mUnk_112b++;
        if (mUnk_112b < 60) {
            return;
        }
        mUnk_112b = 0;
        mUnk_10a0--;
        if ((s16) mUnk_10a0 <= 0) {
            mUnk_10a0 = 0;
        }
        if ((s16) mUnk_10a0 < 11) {
            if ((s16) mUnk_10a0 >= 7) {
                func_ov130_021232a8(73);
            } else if ((s16) mUnk_10a0 >= 4) {
                func_ov130_021232a8(72);
            } else if ((s16) mUnk_10a0 >= 1) {
                func_ov130_021232a8(71);
            }
        }
    } else {
        func_ov130_02122d50();
        func_ov130_021232a8(74);
        func_ov130_021232a8(mUnk_1389 * 8 + 80);
        func_ov130_021232bc(9);
        func_ov129_020e9290(0);
    }
}

void UnkStruct_020e7260::func_ov129_020e8598() {
    if (mUnk_eac == 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 120; v1++) {
        if (mUnk_130d[v1] == 1) {
            func_ov127_02099dc8(data_ov127_020b4974[mUnk_1295[v1]], mUnk_71c[v1] >> 12, mUnk_8fc[v1] >> 12, -1, 0);
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e8618() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_1bc[v1].mUnk_10 != 0) {
            if (mUnk_1bc[v1].mUnk_12 == 0) {
                if (mUnk_1bc[v1].mUnk_0c != 0) {
                    mUnk_1bc[v1].mUnk_0c--;
                    if ((s16) mUnk_1bc[v1].mUnk_0c < 0) {
                        mUnk_1bc[v1].mUnk_0c = 0;
                    }
                    mUnk_1bc[v1].mUnk_04 += mUnk_1bc[v1].mUnk_08;
                    mUnk_1bc[v1].mUnk_08 += 0x100;
                } else {
                    mUnk_1bc[v1].mUnk_0c = 64;
                    mUnk_1bc[v1].mUnk_12++;
                }
            } else if (mUnk_1bc[v1].mUnk_0c != 0) {
                mUnk_1bc[v1].mUnk_0c--;
                if ((s16) mUnk_1bc[v1].mUnk_0c < 0) {
                    mUnk_1bc[v1].mUnk_0c = 0;
                }
            } else {
                mUnk_1bc[v1].mUnk_0c = 0;
                mUnk_1bc[v1].mUnk_10 = 0;
                mUnk_1bc[v1].mUnk_11 = 0;
            }
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e86f0() {
    if (mUnk_1098 == 0) {
        return;
    }
    func_ov127_02099e54(data_ov127_020b4974[mUnk_1389], mUnk_109a, mUnk_109c, 0);
}

void UnkStruct_020e7260::func_ov129_020e8734(s32 a) {
    mUnk_fa0[a]--;
    if ((s16) mUnk_fa0[a] < 0) {
        mUnk_fa0[a] = 0;
    }
    if ((mUnk_fa0[a] >> 2 & 1) != 0) {
        mUnk_130d[a] = 0;
    } else {
        mUnk_130d[a] = 1;
    }
    if (mUnk_fa0[a] != 0) {
        return;
    }
    mUnk_112d[a] = 0;
    mUnk_130d[a] = 1;
}

void UnkStruct_020e7260::func_ov129_020e87e4(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
        mUnk_11a5[a]++;
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_02115854[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v4;
    s32 v5 = mUnk_eb0[a] >> 4;
    s32 v6 = (s32) (((s64) data_02080304[v5 * 2] * data_ov129_02115854[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v6;
    s32 v2 = mUnk_71c[a] >> 12;
    s32 v3 = mUnk_8fc[a] >> 12;
    if (v2 > 248) {
        mUnk_eb0[a] = 0x8000 - mUnk_eb0[a];
        mUnk_71c[a] = 0xf8000;
    } else if (v2 < 8) {
        mUnk_eb0[a] = 0x8000 - mUnk_eb0[a];
        mUnk_71c[a] = 0x8000;
    }
    if (v3 > 184) {
        mUnk_eb0[a] = -mUnk_eb0[a];
        mUnk_8fc[a] = 0xb8000;
    } else if (v3 < 8) {
        mUnk_eb0[a] = -mUnk_eb0[a];
        mUnk_8fc[a] = 0x8000;
    }
}

void UnkStruct_020e7260::func_ov129_020e89a0(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = 0;
        mUnk_11a5[a]++;
        if (mUnk_1295[a] == 0) {
            mUnk_adc[a] = data_ov129_02115824[mUnk_1295[a]];
        } else {
            mUnk_adc[a] = -data_ov129_02115824[mUnk_1295[a]];
        }
        mUnk_cbc[a] = data_ov129_02115834[mUnk_1295[a]];
        return;
    }
    mUnk_71c[a] += mUnk_adc[a];
    mUnk_8fc[a] += mUnk_cbc[a];
    if (mUnk_eb0[a] == 0) {
        if (mUnk_adc[a] > 0) {
            mUnk_adc[a] -= data_ov129_02115844[mUnk_1295[a]];
            if (mUnk_adc[a] <= 0) {
                mUnk_adc[a] = 0;
                mUnk_eb0[a] = 2;
            }
        } else if (mUnk_adc[a] < 0) {
            mUnk_adc[a] += data_ov129_02115844[mUnk_1295[a]];
            if (mUnk_adc[a] >= 0) {
                mUnk_adc[a] = 0;
                mUnk_eb0[a] = 1;
            }
        }
    } else if (mUnk_eb0[a] == 1) {
        mUnk_adc[a] += data_ov129_02115844[mUnk_1295[a]];
        if (mUnk_adc[a] >= data_ov129_02115824[mUnk_1295[a]]) {
            mUnk_eb0[a] = 0;
        }
    } else {
        mUnk_adc[a] -= data_ov129_02115844[mUnk_1295[a]];
        if (mUnk_adc[a] <= -data_ov129_02115824[mUnk_1295[a]]) {
            mUnk_eb0[a] = 0;
        }
    }
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e8bd0(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
        mUnk_11a5[a]++;
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_02115814[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v2;
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov129_02115814[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v4;
    func_ov129_020e9160(a);
}
