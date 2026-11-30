#include "ov129/code_0210cde8_ov129.h"
#include "main/unk_types.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

BOOL UnkStruct_021087ac::func_ov129_0210cde8() {
    u8 v1 = data_02088804;
    s32 v2 = 0;
    s32 v3 = 0;
    if (v1 == 2) {
        mUnk_f0c = 0;
        data_ov129_02122510 = data_ov129_021160fc;
    } else {
        mUnk_f0c = (s32) func_0200e6a4() * 3 >> 12;
        if (v1 == 3) {
            data_ov129_02122510 = data_ov129_0211611c[mUnk_f0c];
        } else {
            data_ov129_02122510 = data_ov129_0211614c[mUnk_f0c];
        }
    }
    for (s32 i = 0; i < v1; i++) {
        if (func_ov129_0210d2e4(i) == 0) {
            v2 |= 1 << i;
        } else {
            v3 |= 1 << i;
        }
    }
    func_ov129_0210d2fc();
    data_0208b594 = 29;
    G3X_SetFog(0, 0, 2, 0x1000);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 v4 = func_01ffc9c0(0xc0000, data_02080504);
    s32 v5 = 0;
    s32 v6 = 0;
    s32 v7 = 0;
    s32 v8 = 0x1000;
    s32 v9 = -v8;
    s32 v10 = 0x400;
    s32 v11 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Unk021214c4 *v12;
            Unk021214c4 *v13;
            if ((u8) i == 255) {
                v12 = data_ov129_021214c4;
            } else {
                v12 = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[(u8) i * 2];
            }
            if ((u8) i == 255) {
                v13 = data_ov129_021214d4;
            } else {
                v13 = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[(u8) i * 2 + 1];
            }
            if (func_ov129_0210d2e4(i) == 0) {
                s32 v14 = (data_ov129_0211b5ac >> 1) + 97 << 12;
                v12->mUnk_a0 = v7;
                v12->mUnk_a4 = -v14;
                v12->mUnk_a8 = v7;
                v12->mUnk_ac = v7;
                v12->mUnk_b0 = v7;
                v12->mUnk_b4 = v4;
                v12->mUnk_c4 = v10;
                func_ov127_0209d094(v12);
                s32 v15 = (data_ov129_0211b5ac >> 1) + 97 << 12;
                v13->mUnk_a0 = v11;
                v13->mUnk_a4 = v15;
                v13->mUnk_a8 = v11;
                v13->mUnk_ac = v11;
                v13->mUnk_b0 = v11;
                v13->mUnk_b4 = v4;
                v13->mUnk_c4 = v10;
                func_ov127_0209d094(v13);
            } else {
                s32 v14 = (data_ov129_0211b5ac >> 1) + 97 << 12;
                v12->mUnk_a0 = v5;
                v12->mUnk_a4 = v14;
                v12->mUnk_a8 = v5;
                v12->mUnk_ac = v5;
                v12->mUnk_b0 = v5;
                v12->mUnk_b4 = v4;
                v12->mUnk_c4 = v10;
                v12->mUnk_b8 = v5;
                v12->mUnk_bc = v9;
                v12->mUnk_c0 = v5;
                func_ov127_0209d094(v12);
                s32 v15 = (data_ov129_0211b5ac >> 1) + 97 << 12;
                v13->mUnk_a0 = v6;
                v13->mUnk_a4 = -v15;
                v13->mUnk_a8 = v6;
                v13->mUnk_ac = v6;
                v13->mUnk_b0 = v6;
                v13->mUnk_b4 = v4;
                v13->mUnk_c4 = v10;
                v13->mUnk_b8 = v6;
                v13->mUnk_bc = v9;
                v13->mUnk_c0 = v6;
                func_ov127_0209d094(v13);
            }
        }
    }
    func_ov127_02099af0(40);
    func_ov129_02109808(mUnk_23d8, 6);
    func_ov129_0210a0e0(mUnk_19d8, 32);
    func_ov129_0210acb4(mUnk_f38, data_02088804);
    UnkStruct_020391e8 v14(0xa2, -0xb6 - func_ov127_02099ae0());
    UnkStruct_020391e8 v15(0x18, 0xb4);
    u8 v16 = data_020887f0;
    u8 v17 = data_02088804;
    if (func_ov129_0210d2e4(v16) != 0) {
        if (v17 < 3) {
            v14.mUnk_04 += 42;
        }
        mUnk_27e0[0].func_ov129_02108fdc(&v14, v2);
        mUnk_27e0[1].func_ov129_02108fdc(&v15, v3);
    } else {
        if (v17 < 4) {
            v14.mUnk_04 += 42;
        }
        mUnk_27e0[0].func_ov129_02108fdc(&v15, v2);
        mUnk_27e0[1].func_ov129_02108fdc(&v14, v3);
    }
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bfa50((u8 *) mUnk_2818, 0x34, 8);
    func_v19(-1);
    return 1;
}

s32 func_ov129_0210d298(s32 a) {
    s32 v1 = data_ov129_02122510[data_020887f0] & 1;
    if (v1 != 0) {
        return (data_ov129_02122510[a] & 1) == 0;
    }
    return (data_ov129_02122510[a] & 1) != 0;
}

s32 func_ov129_0210d2e4(s32 a) {
    return data_ov129_02122510[a] & 1;
}

void UnkStruct_021087ac::func_ov129_0210d2fc() {
    void *v1 = func_020087f0(0xe904);
    void *v2 = func_020087f0(0xe905);
    void *v3 = func_020087f0(0xe900);
    void *v4 = func_020087f0(0xe903);
    void *v5 = func_020087f0(0xe902);
    void *v6 = func_020087f0(0xdf02);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8008;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8408;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 0x4000);
    func_02067258((u8 *) v3, (u16 *) (G2_GetBG2CharPtr() + 0x4000));
    func_02067258((u8 *) v5, (u16 *) G2_GetBG2ScrPtr());
    func_02067258((u8 *) v4, (u16 *) G2_GetBG3ScrPtr());
    GX_LoadBGPltt(v6, 256, 256);
    func_02067258((u8 *) v1, (u16 *) 0x06400000);
    GX_LoadOBJPltt(v2, 0, 256);
    func_020087c0(v3);
    func_020087c0(v4);
    func_020087c0(v5);
    func_020087c0(v6);
    func_020087c0(v1);
    func_020087c0(v2);
}

UnkStruct_021087ac *func_ov129_0210d474() {
    return new UnkStruct_021087ac();
}

UnkStruct_0210d594::UnkStruct_0210d594() : mUnk_24(0) {}

UnkStruct_0210d5cc::~UnkStruct_0210d5cc() {}

UnkStruct_0210d70c::~UnkStruct_0210d70c() {}

UnkStruct_0210d734::~UnkStruct_0210d734() {}

UnkStruct_0210d748::~UnkStruct_0210d748() {}

void UnkStruct_0210d5cc::func_ov129_0210d75c() {
    switch (mUnk_1510) {
        case -1:
            if (mUnk_151c == 0) {
                return;
            }
            if (mUnk_151c > 0) {
                mUnk_1510 = 0;
            } else {
                mUnk_1510 = 3;
            }
            mUnk_14d4.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_1510], 0, 1, 1, 1);
            mUnk_14d4.mUnk_31 = 1;
            break;
        case 0:
        case 3:
            if (mUnk_14d4.mUnk_31 != 0) {
                return;
            }
            mUnk_1510++;
            mUnk_14d4.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_1510], 0, 0, 1, 1);
            mUnk_14d4.mUnk_31 = 1;
            break;
        case 1:
        case 4:
            if (mUnk_151c != 0) {
                return;
            }
            mUnk_1510++;
            mUnk_14d4.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_1510], 0, 1, 1, 1);
            mUnk_14d4.mUnk_31 = 1;
            break;
        case 2:
        case 5:
            if (mUnk_14d4.mUnk_31 == 0) {
                mUnk_1510 = -1;
            }
            break;
    }
}

void UnkStruct_0210d5cc::func_ov129_0210d8c4() {
    if (mUnk_1494 == 60) {
        mUnk_150c = 1;
        mUnk_149c.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_150c], 0, 1, 1, 1);
        mUnk_149c.mUnk_31 = 1;
        return;
    }
    if (mUnk_1494 == 480) {
        mUnk_150c = 3;
        mUnk_149c.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_150c], 0, 1, 1, 1);
        mUnk_149c.mUnk_31 = 1;
        return;
    }
    if (mUnk_150c == 1 && mUnk_149c.mUnk_31 == 0) {
        mUnk_150c = 2;
        mUnk_149c.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_150c], 0, 1, 1, 1);
        mUnk_149c.mUnk_31 = 1;
        return;
    }
    if (mUnk_150c == 3 && mUnk_149c.mUnk_31 == 0) {
        mUnk_150c = 0;
        mUnk_149c.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_150c], 0, 1, 1, 1);
        mUnk_149c.mUnk_31 = 1;
    }
}

// non-matching: regs: v1 in r1 and v3 in r0 vs v1 in r0 and v3 in r1; 9 words differ (first +0x24)
void UnkStruct_0210d5cc::func_ov129_0210da30() {
    if (data_ov130_02139600 == 0) {
        return;
    }
    s32 v1 = mUnk_151c;
    s32 v2 = 0;
    s32 v3 = v1;
    if (v1 < 0) {
        v3 = -v1;
    }
    for (; v3 > 0; v3 -= 128) {
        v2 += v3;
    }
    if (v1 != 0 || mUnk_1518 != mUnk_1514) {
        s32 v4 = func_ov130_02123200(mUnk_1514);
        mUnk_1520 = func_ov130_02123120(mUnk_1520, 1, 192, 4, 0, 0, v4, 0);
        if (mUnk_1514 == mUnk_1518) {
            if (mUnk_151c > 0) {
                mUnk_151c -= 128;
                if (mUnk_151c <= 0) {
                    mUnk_151c = 0;
                }
            } else {
                mUnk_151c += 128;
                if (mUnk_151c >= 0) {
                    mUnk_151c = 0;
                }
            }
            mUnk_1514 += mUnk_151c;
            mUnk_1518 = mUnk_1514;
        } else if (mUnk_1514 < mUnk_1518) {
            if (mUnk_1518 - mUnk_1514 <= v2) {
                mUnk_151c -= 128;
            } else if (mUnk_151c < 0x1000) {
                mUnk_151c += 128;
            }
            mUnk_1514 += mUnk_151c;
            if (mUnk_1514 >= mUnk_1518) {
                mUnk_1514 = mUnk_1518;
                if (mUnk_151c <= 0) {
                    mUnk_151c = 0;
                }
            }
        } else {
            if (mUnk_1518 - mUnk_1514 >= -v2) {
                mUnk_151c += 128;
            } else if (mUnk_151c > -0x1000) {
                mUnk_151c -= 128;
            }
            mUnk_1514 += mUnk_151c;
            if (mUnk_1514 <= mUnk_1518) {
                mUnk_1514 = mUnk_1518;
                if (mUnk_151c >= 0) {
                    mUnk_151c = 0;
                }
            }
        }
    } else {
        mUnk_1494++;
        if (mUnk_1494 >= 900) {
            mUnk_1494 = 0;
            do {
                mUnk_1518 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
            } while (mUnk_1518 > mUnk_1514 - 0x20000 && mUnk_1518 < mUnk_1514 + 0x20000);
        } else if (mUnk_1494 >= 180 && mUnk_1494 < 480) {
            mUnk_1480 = func_ov130_02123178(mUnk_1480, 1, 191, 0);
            if (mUnk_1494 % 10 == 0) {
                {
                    UnkStruct_020391e8 v5(mUnk_1518, -128 - func_ov127_02099ae0() << 12);
                    UnkStruct_020391e8 v6(0, 0x3000);
                    mUnk_a7c[mUnk_1498].func_ov129_0210f438(&v5, mUnk_1518, &v6);
                }
                mUnk_1498++;
                if (mUnk_1498 >= 64) {
                    mUnk_1498 = 0;
                }
            }
        } else if (mUnk_1494 == 75) {
            func_ov130_02123270(0xc1, mUnk_1514);
        }
    }
    func_02023b94(128 - mUnk_1514 / 4096, 0);
    func_02023b80(128 - mUnk_1514 / 4096, 0);
}

void UnkStruct_0210d5cc::func_ov129_0210ddec() {
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_1bc[i].func_ov129_0210fbf8();
    }
}

void UnkStruct_0210d5cc::func_ov129_0210de2c() {
    mUnk_152c = data_ov129_0211b808;
    s16 v1 = func_ov129_020c0370(0);
    s32 v2 = 1;
    s32 v3 = 0;
    s32 v4 = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (v1 < func_ov129_020c0370(i)) {
            v1 = func_ov129_020c0370(i);
            v2 = v4;
        } else if (v1 > func_ov129_020c0370(i)) {
            v2 = v3;
        }
    }
    if (v2 == 1) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(func_ov129_020c033c(data_020887f0) + 13);
    }
}

void UnkStruct_0210d5cc::func_ov129_0210defc() {
    mUnk_1490--;
    if (mUnk_1490 <= 0) {
        mUnk_152c = data_ov129_0211b7f8;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_1bc[i].func_ov129_0210fbf8();
    }
}

void UnkStruct_0210d5cc::func_ov129_0210df6c() {
    func_ov130_02122d50();
    mUnk_152c = data_ov129_0211b800;
    mUnk_c0.func_ov129_020c0160(0x28000);
    mUnk_1490 = 60;
    mUnk_1525 = 0;
}
