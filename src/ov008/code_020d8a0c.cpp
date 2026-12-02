#include "ov008/code_020d8a0c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_020d2264::func_v0() {
    s32 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    u8 v5;
    s32 v6;
    u8 v7[16];
    v1 = data_02088bdc.mUnk_20;
    if (func_v13(0, data_0208b720) == 0) {
        return 0;
    }
    v2 = data_02088bdc.mUnk_28;
    mUnk_22e6 = v2;
    mUnk_5c.x = 0;
    mUnk_5c.y = 0;
    mUnk_5c.z = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_20e0 = 1;
    mUnk_1ec4.x = 0x4400;
    mUnk_1ec4.y = 0x200;
    mUnk_1ec4.z = 0x10000;
    mUnk_1ed4.x = 0x200;
    mUnk_1ed4.y = 0x8000;
    mUnk_1ed4.z = 0x1000;
    mUnk_2050.x = 400;
    mUnk_2050.y = 400;
    mUnk_2050.z = 288;
    mUnk_22e0 = 0;
    mUnk_22e1 = 0;
    mUnk_22f0 = 0;
    mUnk_22e3 = 0;
    data_ov008_020ee3e8 = 0;
    mUnk_20e4 = 0;
    for (v3 = 0; v3 < 2; v3++) {
        mUnk_2230[v3] = 0;
        mUnk_2228[v3] = data_ov008_020e9638[v1][v3];
    }
    for (v3 = 0; v3 < 2; v3++) {
        for (v4 = 0; v4 < 3; v4++) {
            mUnk_2238[v3][v4] = 0;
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
        u16 v8 = data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08;
        if ((u16) (v8 & 2) != 0) {
            mUnk_226c = 1;
        } else if ((u16) (v8 & 4) != 0) {
            mUnk_226c = 2;
        } else if ((u16) (v8 & 0x20) != 0) {
            mUnk_226c = 3;
        } else if ((u16) (v8 & 0x40) != 0) {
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
    s32 v9 = data_ov008_020e956c[func_020201b8(0)];
    mUnk_1e8c.x = v9;
    mUnk_1e8c.y = v9;
    mUnk_1e8c.z = v9;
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
    s32 v10 = 0;
    s32 v11 = data_02088bdc.mUnk_34;
    for (v3 = 0; v3 < 2; v3++) {
        if (v11 >= 50000) {
            v11 -= 50000;
            v10++;
        }
    }
    data_02088bdc.mUnk_34 = v11 % 50000;
    for (v3 = 0; v3 < 2; v3++) {
        v4 = data_02088bdc.mUnk_40;
        if (data_02088bdc.mUnk_228.mUnk_00[v4][v3][0] == 0xff && v10 != 0) {
            v10--;
            v5 = func_ov008_020da724();
            if (v5 != 0xff) {
                data_02088bdc.mUnk_228.mUnk_00[v4][v3][0] = v5;
            }
        }
    }
    for (v3 = 0; v3 < 2; v3++) {
        v5 = data_02088bdc.mUnk_228.mUnk_00[v1][v3][0];
        v6 = data_ov008_020ee40c[v3][1];
        if (v5 != 0xff) {
            mUnk_8d0[v3].func_ov008_020dbd60(1);
            mUnk_1cc8[v3].func_02019440(data_ov008_020ee3b4[data_ov008_020ee424[v5].mUnk_00->mUnk_01].mUnk_00,
                                        0x40000000, 0x1000, 0);
            mUnk_1cc8[v3].mUnk_04.mFlag |= 4;
            mUnk_2080[v3] = 0;
            mUnk_2090[v3] = 0;
            if ((data_ov008_020ee424[v5].mUnk_00->mUnk_02 & 0x40) != 0) {
                mUnk_2090[v3] = mUnk_1cc8[v3].mUnk_90.func_0201fe88() << 12;
            }
            mUnk_20a0[v3] = mUnk_2090[v3];
            mUnk_22de[v3] = 0;
            mUnk_1e4c[v3] = func_ov008_020ce0e4(v6);
            mUnk_1e6c[v3].x = 0;
            mUnk_1e6c[v3].y = 0;
            mUnk_1e6c[v3].z = 0;
            if (v6 == 0) {
                mUnk_20a8[v3] = 0xc00;
                mUnk_2290[v3] = 0x4000;
                mUnk_2298[v3] = 0;
            } else {
                mUnk_2290[v3] = 0;
                mUnk_2298[v3] = 0x2000;
            }
        } else {
            mUnk_2080[v3] = -1;
        }
    }
    data_02088bdc.mUnk_40 = data_02088bdc.mUnk_20;
    mUnk_1e9c.mUnk_04 = 0;
    mUnk_1e9c.mUnk_06 = 0;
    mUnk_1e9c.mUnk_08 = 0;
    for (v3 = 0; v3 < 4; v3++) {
        u8 v12 = data_ov008_020ee408->mUnk_00[0][v3];
        if (v12 == 0) {
            break;
        }
        u8 v13 = data_02088bdc.mUnk_138.mUnk_00[v1][v12];
        if ((u8) (v13 & 0x80) == 0) {
            data_02088bdc.mUnk_138.mUnk_00[v1][v12] = v13 | 0xc0;
        }
    }
    for (v3 = 0; v3 < 8; v3++) {
        mUnk_22ce[v3] = 0;
    }
    mUnk_2030.x = 0x1000;
    mUnk_2030.y = 0x1000;
    mUnk_2030.z = 0x1000;
    for (v3 = 0; v3 < 8; v3++) {
        v6 = data_ov008_020ee3fc[v3].mUnk_00;
        if (v6 == -1) {
            break;
        }
        if (v6 != 0) {
            u8 v14 = v6;
            if (data_ov008_020ee424[v6].mUnk_07 == 23) {
                if ((data_02088bdc.mUnk_08 & 0x20) != 0) {
                    mUnk_22ce[v3] = 34;
                    data_02088bdc.mUnk_70.mUnk_00[0][17] |= 0xc0;
                    data_02088bdc.mUnk_138.mUnk_00[0][21] |= 0xc0;
                }
            } else {
                if ((data_02088bdc.mUnk_08 & 1) == 0 && (u8) (data_02088bdc.mUnk_70.mUnk_00[v1][v14] & 0x80) != 0) {
                    if ((u8) (data_02088bdc.mUnk_70.mUnk_00[v1][v14] & 0x40) != 0) {
                        mUnk_22ce[v3] = 2;
                    } else {
                        data_02088bdc.mUnk_70.mUnk_00[v1][v14] |= 0x20;
                        mUnk_22ce[v3] = 7;
                        mUnk_22e1 = 1;
                    }
                } else {
                    mUnk_22ce[v3] = 3;
                }
            }
        } else {
            mUnk_22f1 = v6;
            if ((u16) (data_02088bdc.mUnk_60.mUnk_00[v1] & 0x1000) != 0) {
                if ((data_ov008_020ee3d8 & 0x100) != 0 && v2 == 0) {
                    mUnk_22ce[v3] = 15;
                    mUnk_22e1 = 1;
                    data_02088bdc.mUnk_60.mUnk_00[v1] &= ~0x1000;
                } else {
                    mUnk_22ce[v3] = 27;
                }
            } else if ((data_ov008_020ee3d8 & 0x100) != 0) {
                if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 1) != 0) {
                    s32 v15 = data_02085aa0 % 100;
                    for (v6 = 1; v6 < 10; v6++) {
                        if (v6 * 11 == v15) {
                            u8 v16;
                            if (v6 < 4) {
                                v16 = 0;
                            } else if (v6 < 7) {
                                v16 = 1;
                            } else {
                                v16 = 2;
                            }
                            data_02088bdc.mUnk_60.mUnk_00[v1] |= 0x1000;
                            data_02088bdc.mUnk_70.mUnk_00[v1][0] = v16;
                            mUnk_22ce[v3] = 7;
                            mUnk_2030.x = 0;
                            mUnk_2030.y = 0;
                            mUnk_2030.z = 0;
                            mUnk_22f0 = 1;
                            break;
                        }
                    }
                }
            }
        }
        mUnk_1fb0[v3].x = data_ov008_020ee3fc[v3].mUnk_04;
        mUnk_1fb0[v3].y = data_ov008_020ee3fc[v3].mUnk_08;
        mUnk_1fb0[v3].z = data_ov008_020ee3fc[v3].mUnk_0c;
    }
    mUnk_22eb = 0;
    mUnk_22fa = 1;
    for (v3 = 0; v3 < 4; v3++) {
        mUnk_22a0[v3] = 0;
    }
    for (v3 = 0; v3 < 4; v3++) {
        s32 v17 = data_ov008_020ee41c[v3].mUnk_00;
        if (v17 == -1) {
            break;
        }
        s32 v18 = -1;
        switch (data_ov008_020ee424[v17].mUnk_07) {
            case 13:
                if (mUnk_2288 != 0) {
                    v18 = 0;
                }
                break;
            case 21:
                if (mUnk_2288 != 0) {
                    v18 = 1;
                }
                break;
            case 14:
                if (mUnk_228c != 0) {
                    v18 = 2;
                }
                break;
            case 22:
                if (mUnk_228c != 0) {
                    v18 = 3;
                }
                break;
        }
        if (v18 != -1) {
            mUnk_22a0[v18] = 1;
            mUnk_1ee4[v18].x = data_ov008_020ee41c[v3].mUnk_04;
            mUnk_1ee4[v18].y = data_ov008_020ee41c[v3].mUnk_08;
            mUnk_1ee4[v18].z = data_ov008_020ee41c[v3].mUnk_0c;
            u8 v19 = data_02088bdc.mUnk_70.mUnk_00[v1][(u8) v17];
            if ((u8) (v19 & 0x80) != 0) {
                if ((u8) (v19 & 0x10) != 0) {
                    mUnk_e00[v18].func_02019440(1, 0, 0x1000, 0);
                    mUnk_22a0[v18] |= 0x44;
                } else if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x66) != 0 &&
                           (data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
                    mUnk_e00[v18].func_02019440(0, 0x40000000, 0x1000, 0);
                    mUnk_22a0[v18] |= 0x62;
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
        mUnk_2040.x = 0x13c000;
        mUnk_2040.y = 0;
        mUnk_2040.z = 0;
        mUnk_10a0.func_02019440(0, 0x40000000, 0x1000, 0);
        if ((u8) (data_02088bdc.mUnk_70.mUnk_00[7][6] & 0x40) != 0) {
            mUnk_10a0.mUnk_90.mUnk_04 = mUnk_10a0.mUnk_90.func_0201fe88() << 12;
        }
        v3 = 0;
        if ((u8) (data_02088bdc.mUnk_70.mUnk_00[7][6] & 0x80) != 0) {
            mUnk_22e5 |= 2;
            v3 = 1;
        }
        func_0204d98c(v3);
    }
    func_ov008_020d2694(0);
    mUnk_22e2 = 0;
    for (v3 = 0; v3 < data_ov008_020ee418; v3++) {
        u8 v20 = data_02088bdc.mUnk_70.mUnk_00[v1][(u8) v3];
        if ((u8) (v20 & 0x80) != 0 && (u8) (v20 & 0x40) == 0) {
            data_02088bdc.mUnk_70.mUnk_00[v1][(u8) v3] = v20 | 0x40;
            mUnk_22e2 = 1;
        }
    }
    func_ov008_020d21d0((s32) this, v2);
    if ((data_ov008_020ee3d8 & 0x100) != 0 && (u8) (data_02088c4c.mUnk_00[v1][v2] & 0x80) != 0) {
        for (v3 = 0; v3 < 4; v3++) {
            u8 v21 = data_ov008_020ee408[v2].mUnk_00[data_02085ac8[0]][v3];
            if (v21 == 0) {
                break;
            }
            if ((u8) (data_ov008_020ee3b4[v21].mUnk_02 & 2) == 0) {
                u8 v22 = data_02088bdc.mUnk_138.mUnk_00[v1][v21];
                if ((u8) (v22 & 0x80) == 0) {
                    data_02088bdc.mUnk_138.mUnk_00[v1][v21] = v22 | 0x80;
                    mUnk_22e0 = 1;
                }
            }
        }
        if (mUnk_22e0 != 0) {
            mUnk_22f2 = data_ov008_020ee408[v2].mUnk_08[data_02085ac8[0]];
        }
    }
    for (v3 = 0; v3 < 30; v3++) {
        mUnk_2108[v3] = -1;
    }
    for (v3 = 0; v3 < data_ov008_020ee400; v3++) {
        for (s32 v23 = 0; v23 < 16; v23++) {
            v7[v23] = 0;
        }
        func_02064cb4((char *) v7, data_ov008_020e9880, v3);
        s32 v24 = ((UnkStruct_02019948 *) mUnk_c90)->func_020197bc(v7);
        mUnk_2108[v3] = v24;
        if (v24 >= 0) {
            if ((u8) (data_02088bdc.mUnk_138.mUnk_00[v1][(u8) v3] & 0x40) != 0) {
                mUnk_2180[v3] = 30;
            } else {
                if ((u8) (data_ov008_020ee3b4[(u8) v3].mUnk_02 & 1) != 0) {
                    mUnk_2180[v3] = 0;
                } else {
                    mUnk_2180[v3] = 8;
                }
                if ((u8) (data_02088bdc.mUnk_138.mUnk_00[v1][(u8) v3] & 0x80) != 0) {
                    data_02088bdc.mUnk_138.mUnk_00[v1][(u8) v3] |= 0x20;
                    mUnk_22e0 = 1;
                }
            }
        }
    }
    for (v3 = 0; v3 < 2; v3++) {
        mUnk_21f8[v3] = -1;
        for (v4 = 0; v4 < 2; v4++) {
            for (v6 = 0; v6 < 16; v6++) {
                v7[v6] = 0;
            }
            func_0207d428(v7, data_ov008_020e953c[v3][v4]);
            s32 v25 = ((UnkStruct_02019948 *) mUnk_c90)->func_020197e0(v7);
            if (v25 >= 0) {
                mUnk_21f8[v3] = v25;
                break;
            }
        }
    }
    for (v3 = 0; v3 < 5; v3++) {
        mUnk_22c9[v3] = 0;
    }
    for (v3 = 0; v3 < 5; v3++) {
        if (data_ov008_020ee404[v3].mUnk_00 == 0) {
            break;
        }
        if ((u8) (data_02088bdc.mUnk_138.mUnk_00[v1][(u8) data_ov008_020ee404[v3].mUnk_00] & 0x80) == 0) {
            mUnk_22c9[v3] = 1;
            mUnk_1f24[v3].x = data_ov008_020ee404[v3].mUnk_04;
            mUnk_1f24[v3].y = data_ov008_020ee404[v3].mUnk_08;
            mUnk_1f24[v3].z = data_ov008_020ee404[v3].mUnk_0c;
            mUnk_1f74[v3].mUnk_04 = -3640;
            mUnk_1f74[v3].mUnk_06 = 0;
            mUnk_1f74[v3].mUnk_08 = 0;
            mUnk_1708[v3].func_02018c74(0, 0x40000000, 0x1000, 0);
            mUnk_17e4[v3].func_02018c74(0, 0x40000000, 0x1000, 0);
            mUnk_17e4[v3].func_02018c3c(0);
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
