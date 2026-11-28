#include "ov008/code_020d8a0c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: `sub sp, sp, #164`, not `#172`; v1 stored with `str r3, [sp, #4]`, not `[sp, #132]`; `ldr r4, [r4,
// #60]`, not `[r4, #52]`; no `mov r0, r5` before the func_ov008_020da724 call; `mov r1, #0` at +0x4c and `and r0, r0,
// #255`, not `mov r0, #0` and `and r1, r1, #255`; size 0x13a0 vs 0x13bc
s32 UnkStruct_020d2264::func_ov008_020d8a0c() {
    s32 v1 = data_02088bdc.mUnk_20;
    u8 v8[16];
    if (func_v13(0, data_0208b720) == 0) {
        return 0;
    }
    u8 v2 = data_02088bdc.mUnk_28;
    mUnk_22e6 = v2;
    mUnk_5c.mUnk_04 = 0;
    mUnk_5c.mUnk_08 = 0;
    mUnk_5c.mUnk_0c = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mUnk_ec.mUnk_04 = 0x1000;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0x1000;
    mUnk_20e0 = 1;
    mUnk_1ec4.mUnk_04 = 0x4400;
    mUnk_1ec4.mUnk_08 = 0x200;
    mUnk_1ec4.mUnk_0c = 0x10000;
    mUnk_1ed4.mUnk_04 = 0x200;
    mUnk_1ed4.mUnk_08 = 0x8000;
    mUnk_1ed4.mUnk_0c = 0x1000;
    mUnk_2050.mUnk_04 = 400;
    mUnk_2050.mUnk_08 = 400;
    mUnk_2050.mUnk_0c = 288;
    mUnk_22e0 = 0;
    mUnk_22e1 = 0;
    mUnk_22f0 = 0;
    mUnk_22e3 = 0;
    data_ov008_020ee3e8 = 0;
    mUnk_20e4 = 0;
    for (s32 a = 0; a < 2; a++) {
        mUnk_2230[a] = 0;
        mUnk_2228[a] = data_ov008_020e9638[v1][a];
    }
    for (s32 a = 0; a < 2; a++) {
        for (s32 b = 0; b < 3; b++) {
            mUnk_2238[a][b] = 0;
        }
    }
    mUnk_22f3 = 0;
    mUnk_22f4 = 1;
    mUnk_22f5 = 0;
    mUnk_22f6 = 0;
    mUnk_2224 = 0;
    mUnk_22f7 = 0;
    mUnk_22fb = 0;
    mUnk_2060.mUnk_04 = 0x1000;
    mUnk_2060.mUnk_08 = 0x1000;
    mUnk_229c = 0;
    mUnk_22f8 = 0;
    if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x66) != 0 && (data_ov008_020ee3d8 & 0x80) != 0) {
        mUnk_22f8 = 1;
        data_ov008_020ee388 = 0;
        u16 g = data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08;
        if ((u16) (g & 2) != 0) {
            mUnk_226c = 1;
        } else if ((u16) (g & 4) != 0) {
            mUnk_226c = 2;
        } else if ((u16) (g & 0x20) != 0) {
            mUnk_226c = 3;
        } else if ((u16) (g & 0x40) != 0) {
            mUnk_226c = 4;
        }
    }
    if (data_ov008_020e9588[v1] != -1) {
        func_02022b64(data_ov008_020e9588[v1], &mUnk_5c);
    }
    if ((data_02085acc & 0x10) != 0) {
        mUnk_22e3 = 4;
    }
    func_02059f10((Unk0205a094 *) mUnk_1b90.mUnk_58, 14);
    if (mUnk_2278 != 0) {
        mUnk_cec.func_02018c74(0, 0, 0x1000, 0);
    }
    mUnk_c90 = (Unk020d23b4B *) &mUnk_c00;
    func_02059f10((Unk0205a094 *) mUnk_c00.mUnk_58, 3);
    mUnk_20d0[0] = 3;
    mUnk_20d0[1] = 4;
    mUnk_20d0[2] = 3;
    mUnk_20d0[3] = 3;
    mUnk_c00.mUnk_04.mPtrUser = this;
    mUnk_c00.func_02019838((NNSG3dSbcCallBackFunc) func_ov008_020d24b0, 0, 4, 1);
    mUnk_22e8 = data_02085a50;
    mUnk_120[mUnk_22e8].func_ov008_020dda80(0, 0);
    s32 h = data_ov008_020e956c[func_020201b8(0)];
    mUnk_1e8c.mUnk_04 = h;
    mUnk_1e8c.mUnk_08 = h;
    mUnk_1e8c.mUnk_0c = h;
    mUnk_22e9 = 0;
    if (func_020201b8(0) == 4) {
        mUnk_22e9 = 1;
    }
    mUnk_1c20.func_02019440(data_ov008_020ee3b4[data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_00->mUnk_01].mUnk_00,
                            0x40000000, 0x1000, 0);
    mUnk_1c20.mUnk_04.mFlag |= 4;
    mUnk_20b0 = 0;
    mUnk_20b8 = 0;
    if ((data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_00->mUnk_02 & 0x40) != 0) {
        mUnk_20b8 = mUnk_1c20.mUnk_90.func_0201fe88() << 12;
    }
    mUnk_20c0 = 0x2e20;
    mUnk_20c8 = 0;
    mUnk_2204 = 16;
    mUnk_20c4 = 0xb00;
    s32 v3 = 0;
    s32 v4 = data_02088bdc.mUnk_34;
    for (s32 a = 0; a < 2; a++) {
        if (v4 >= 50000) {
            v4 -= 50000;
            v3++;
        }
    }
    data_02088bdc.mUnk_34 = v4 % 50000;
    for (s32 a = 0; a < 2; a++) {
        s32 b = data_02088bdc.mUnk_40;
        if (data_02088bdc.mUnk_228.mUnk_00[b][a][0] == 0xff && v3 != 0) {
            v3--;
            u8 c = func_ov008_020da724();
            if (c != 0xff) {
                data_02088bdc.mUnk_228.mUnk_00[b][a][0] = c;
            }
        }
    }
    for (s32 a = 0; a < 2; a++) {
        u8 b = data_02088bdc.mUnk_228.mUnk_00[v1][a][0];
        s32 c = data_ov008_020ee40c[a][1];
        if (b != 0xff) {
            func_ov008_020dbd60(&mUnk_8d0[a], 1);
            mUnk_1cc8[a].func_02019440(data_ov008_020ee3b4[data_ov008_020ee424[b].mUnk_00->mUnk_01].mUnk_00, 0x40000000,
                                       0x1000, 0);
            mUnk_1cc8[a].mUnk_04.mFlag |= 4;
            mUnk_2080[a] = 0;
            mUnk_2090[a] = 0;
            if ((data_ov008_020ee424[b].mUnk_00->mUnk_02 & 0x40) != 0) {
                mUnk_2090[a] = mUnk_1cc8[a].mUnk_90.func_0201fe88() << 12;
            }
            mUnk_20a0[a] = mUnk_2090[a];
            mUnk_22de[a] = 0;
            UnkStruct_02039208 v5 = func_ov008_020ce0e4(c);
            mUnk_1e4c[a].mUnk_04 = v5.mUnk_04;
            mUnk_1e4c[a].mUnk_08 = v5.mUnk_08;
            mUnk_1e4c[a].mUnk_0c = v5.mUnk_0c;
            mUnk_1e6c[a].mUnk_04 = 0;
            mUnk_1e6c[a].mUnk_08 = 0;
            mUnk_1e6c[a].mUnk_0c = 0;
            if (c == 0) {
                mUnk_20a8[a] = 0xc00;
                mUnk_2290[a] = 0x4000;
                mUnk_2298[a] = 0;
            } else {
                mUnk_2290[a] = 0;
                mUnk_2298[a] = 0x2000;
            }
        } else {
            mUnk_2080[a] = -1;
        }
    }
    data_02088bdc.mUnk_40 = data_02088bdc.mUnk_20;
    mUnk_1e9c.mUnk_04 = 0;
    mUnk_1e9c.mUnk_06 = 0;
    mUnk_1e9c.mUnk_08 = 0;
    for (s32 a = 0; a < 4; a++) {
        u8 b = data_ov008_020ee408->mUnk_00[0][a];
        if (b == 0) {
            break;
        }
        u8 c = data_02088bdc.mUnk_138.mUnk_00[v1][b];
        if ((u8) (c & 0x80) == 0) {
            data_02088bdc.mUnk_138.mUnk_00[v1][b] = c | 0xc0;
        }
    }
    for (s32 a = 0; a < 8; a++) {
        mUnk_22ce[a] = 0;
    }
    mUnk_2030.mUnk_04 = 0x1000;
    mUnk_2030.mUnk_08 = 0x1000;
    mUnk_2030.mUnk_0c = 0x1000;
    for (s32 a = 0; a < 8; a++) {
        s32 b = data_ov008_020ee3fc[a].mUnk_00;
        if (b == -1) {
            break;
        }
        if (b != 0) {
            if (data_ov008_020ee424[b].mUnk_07 == 23) {
                if ((data_02088bdc.mUnk_08 & 0x20) != 0) {
                    mUnk_22ce[a] = 34;
                    data_02088bdc.mUnk_70.mUnk_00[0][17] |= 0xc0;
                    data_02088bdc.mUnk_138.mUnk_00[0][21] |= 0xc0;
                }
            } else {
                u8 c = data_02088bdc.mUnk_70.mUnk_00[v1][(u8) b];
                if ((data_02088bdc.mUnk_08 & 1) == 0 && (u8) (c & 0x80) != 0) {
                    if ((u8) (c & 0x40) != 0) {
                        mUnk_22ce[a] = 2;
                    } else {
                        data_02088bdc.mUnk_70.mUnk_00[v1][(u8) b] = c | 0x20;
                        mUnk_22ce[a] = 7;
                        mUnk_22e1 = 1;
                    }
                } else {
                    mUnk_22ce[a] = 3;
                }
            }
        } else {
            mUnk_22f1 = 0;
            if ((u16) (data_02088bdc.mUnk_60.mUnk_00[v1] & 0x1000) != 0) {
                if ((data_ov008_020ee3d8 & 0x100) != 0 && v2 == 0) {
                    mUnk_22ce[a] = 15;
                    mUnk_22e1 = 1;
                    data_02088bdc.mUnk_60.mUnk_00[v1] &= ~0x1000;
                } else {
                    mUnk_22ce[a] = 27;
                }
            } else if ((data_ov008_020ee3d8 & 0x100) != 0) {
                if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 1) != 0) {
                    for (s32 c = 1; c < 10; c++) {
                        if (c * 11 == data_02085aa0 % 100) {
                            u8 d;
                            if (c < 4) {
                                d = 0;
                            } else if (c < 7) {
                                d = 1;
                            } else {
                                d = 2;
                            }
                            data_02088bdc.mUnk_60.mUnk_00[v1] |= 0x1000;
                            data_02088bdc.mUnk_70.mUnk_00[v1][0] = d;
                            mUnk_22ce[a] = 7;
                            mUnk_2030.mUnk_04 = 0;
                            mUnk_2030.mUnk_08 = 0;
                            mUnk_2030.mUnk_0c = 0;
                            mUnk_22f0 = 1;
                            break;
                        }
                    }
                }
            }
        }
        mUnk_1fb0[a].mUnk_04 = data_ov008_020ee3fc[a].mUnk_04;
        mUnk_1fb0[a].mUnk_08 = data_ov008_020ee3fc[a].mUnk_08;
        mUnk_1fb0[a].mUnk_0c = data_ov008_020ee3fc[a].mUnk_0c;
    }
    mUnk_22eb = 0;
    mUnk_22fa = 1;
    for (s32 a = 0; a < 4; a++) {
        mUnk_22a0[a] = 0;
    }
    Unk020ee3fc *p = (Unk020ee3fc *) data_ov008_020ee41c;
    for (s32 a = 0; a < 4; a++) {
        if (p[a].mUnk_00 == -1) {
            break;
        }
        s32 t = -1;
        switch (data_ov008_020ee424[p[a].mUnk_00].mUnk_07) {
            case 13:
                if (mUnk_2288 != 0) {
                    t = 0;
                }
                break;
            case 21:
                if (mUnk_2288 != 0) {
                    t = 1;
                }
                break;
            case 14:
                if (mUnk_228c != 0) {
                    t = 2;
                }
                break;
            case 22:
                if (mUnk_228c != 0) {
                    t = 3;
                }
                break;
        }
        if (t != -1) {
            mUnk_22a0[t] = 1;
            mUnk_1ee4[t].mUnk_04 = p[a].mUnk_04;
            mUnk_1ee4[t].mUnk_08 = p[a].mUnk_08;
            mUnk_1ee4[t].mUnk_0c = p[a].mUnk_0c;
            u8 c = data_02088bdc.mUnk_70.mUnk_00[v1][(u8) p[a].mUnk_00];
            if ((u8) (c & 0x80) != 0) {
                if ((u8) (c & 0x10) != 0) {
                    mUnk_e00[t].func_02019440(1, 0, 0x1000, 0);
                    mUnk_22a0[t] |= 0x44;
                } else if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x66) != 0 &&
                           (data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
                    mUnk_e00[t].func_02019440(0, 0x40000000, 0x1000, 0);
                    mUnk_22a0[t] |= 0x62;
                    mUnk_22eb = 1;
                    mUnk_22fa = 0;
                    data_ov008_020ee3d8 |= 0x200;
                    mUnk_22e3 |= 0x10;
                }
            }
        }
    }
    if ((data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
        data_02088c4c.mUnk_00[v1][v2] |= 0x10;
    }
    if (mUnk_22e5 != 0) {
        mUnk_2040.mUnk_04 = 0x13c000;
        mUnk_2040.mUnk_08 = 0;
        mUnk_2040.mUnk_0c = 0;
        mUnk_10a0.func_02019440(0, 0x40000000, 0x1000, 0);
        if ((u8) (data_02088bdc.mUnk_70.mUnk_00[7][6] & 0x40) != 0) {
            mUnk_10a0.mUnk_90.mUnk_04 = mUnk_10a0.mUnk_90.func_0201fe88() << 12;
        }
        s32 a = 0;
        if ((u8) (data_02088bdc.mUnk_70.mUnk_00[7][6] & 0x80) != 0) {
            mUnk_22e5 |= 2;
            a = 1;
        }
        func_0204d98c(a);
    }
    func_ov008_020d2694(0);
    mUnk_22e2 = 0;
    for (s32 a = 0; a < data_ov008_020ee418; a++) {
        u8 b = data_02088bdc.mUnk_70.mUnk_00[v1][(u8) a];
        if ((u8) (b & 0x80) != 0 && (u8) (b & 0x40) == 0) {
            data_02088bdc.mUnk_70.mUnk_00[v1][(u8) a] = b | 0x40;
            mUnk_22e2 = 1;
        }
    }
    func_ov008_020d21d0((s32) this, v2);
    if ((data_ov008_020ee3d8 & 0x100) != 0 && (u8) (data_02088c4c.mUnk_00[v1][v2] & 0x80) != 0) {
        for (s32 a = 0; a < 4; a++) {
            u8 b = data_ov008_020ee408[v2].mUnk_00[data_02085ac8[0]][a];
            if (b == 0) {
                break;
            }
            if ((u8) (data_ov008_020ee3b4[b].mUnk_02 & 2) == 0) {
                u8 c = data_02088bdc.mUnk_138.mUnk_00[v1][b];
                if ((u8) (c & 0x80) == 0) {
                    data_02088bdc.mUnk_138.mUnk_00[v1][b] = c | 0x80;
                    mUnk_22e0 = 1;
                }
            }
        }
        if (mUnk_22e0 != 0) {
            mUnk_22f2 = data_ov008_020ee408[v2].mUnk_08[data_02085ac8[0]];
        }
    }
    for (s32 a = 0; a < 30; a++) {
        mUnk_2108[a] = -1;
    }
    for (s32 a = 0; a < data_ov008_020ee400; a++) {
        for (s32 b = 0; b < 16; b++) {
            v8[b] = 0;
        }
        func_02064cb4((char *) v8, data_ov008_020e9880, a);
        s32 w = ((UnkStruct_02019948 *) mUnk_c90)->func_020197bc((s32) v8);
        mUnk_2108[a] = w;
        if (w >= 0) {
            u8 c = data_02088bdc.mUnk_138.mUnk_00[v1][(u8) a];
            if ((u8) (c & 0x40) != 0) {
                mUnk_2180[a] = 30;
            } else {
                if ((u8) (data_ov008_020ee3b4[(u8) a].mUnk_02 & 1) != 0) {
                    mUnk_2180[a] = 0;
                } else {
                    mUnk_2180[a] = 8;
                }
                if ((u8) (c & 0x80) != 0) {
                    data_02088bdc.mUnk_138.mUnk_00[v1][(u8) a] = c | 0x20;
                    mUnk_22e0 = 1;
                }
            }
        }
    }
    for (s32 a = 0; a < 2; a++) {
        mUnk_21f8[a] = -1;
        for (s32 b = 0; b < 2; b++) {
            for (s32 c = 0; c < 16; c++) {
                v8[c] = 0;
            }
            func_0207d428(v8, data_ov008_020e953c[a][b]);
            s32 w = ((UnkStruct_02019948 *) mUnk_c90)->func_020197e0((s32) v8);
            if (w >= 0) {
                mUnk_21f8[a] = w;
                break;
            }
        }
    }
    for (s32 a = 0; a < 5; a++) {
        mUnk_22b0[25 + a] = 0;
    }
    for (s32 a = 0; a < 5; a++) {
        if (data_ov008_020ee404[a].mUnk_00 == 0) {
            break;
        }
        if ((u8) (data_02088bdc.mUnk_138.mUnk_00[v1][(u8) data_ov008_020ee404[a].mUnk_00] & 0x80) == 0) {
            mUnk_22b0[25 + a] = 1;
            mUnk_1f24[a].mUnk_04 = data_ov008_020ee404[a].mUnk_04;
            mUnk_1f24[a].mUnk_08 = data_ov008_020ee404[a].mUnk_08;
            mUnk_1f24[a].mUnk_0c = data_ov008_020ee404[a].mUnk_0c;
            mUnk_1f74[a].mUnk_04 = -3640;
            mUnk_1f74[a].mUnk_06 = 0;
            mUnk_1f74[a].mUnk_08 = 0;
            mUnk_1708[a].func_02018c74(0, 0x40000000, 0x1000, 0);
            mUnk_17e4[a].func_02018c74(0, 0x40000000, 0x1000, 0);
            mUnk_17e4[a].func_02018c3c(0);
        }
    }
    if (func_ov008_020d2be4() == 0 && func_ov008_020d2e00() == 0 && func_ov008_020d2d40() == 0 &&
        func_ov008_020d2d7c(0) == 0 && func_ov008_020d2c90() == 0 && func_ov008_020d2cf8() == 0) {
        if (func_ov008_020d2cc8() == 0) {
            mUnk_22f5 = 1;
        }
        if (func_ov008_020d2c54() == 0) {
            func_ov008_020d32c4(0);
        }
    }
    if (mUnk_22f5 == 0) {
        mUnk_2210 = 0;
        if (mUnk_2280 != 0) {
            mUnk_da8.func_02018c74(0, 0x40000000, 0x1000, 0);
        }
        if (mUnk_2284 != 0) {
            mUnk_dd4.func_02018c74(0, 0x40000000, 0x1000, 0);
        }
    } else {
        mUnk_22f6 = 1;
    }
    data_02085acc = 0;
    data_02085ac8[0] = 0;
    return 1;
}
