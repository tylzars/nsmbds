#include "ov008/code_020d3774.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020d2264::func_ov008_020d3774() {
    switch (mUnk_221c) {
        case 0:
            if (mUnk_2220 != 0) {
                mUnk_2220 = mUnk_2220 - 1;
                if (mUnk_2220 == 0) {
                    mUnk_2220 = 180;
                    mUnk_221c = 1;
                }
            }
            break;
        case 1:
            mUnk_20f4 = mUnk_20f4 + 0x80;
            if (mUnk_20f4 > 0x3000) {
                mUnk_20f4 = 0x3000;
            }
            if (mUnk_2220 != 0) {
                mUnk_2220 = mUnk_2220 - 1;
                if (mUnk_2220 == 0) {
                    mUnk_22e5 = mUnk_22e5 | 6;
                    mUnk_221c = 2;
                    for (s32 a = 0; a < 8; a++) {
                        func_02022b64(data_ov008_020e95a8[a], &mUnk_2040);
                    }
                }
            }
            break;
        case 2:
            mUnk_20f4 = mUnk_20f4 - 0x80;
            if (mUnk_20f4 < 0x2000) {
                mUnk_20f4 = 0x2000;
            }
            data_ov008_020ee3e8 = data_ov008_020ee3e8 + 0x1000;
            if (data_ov008_020ee3e8 >= 0x190000) {
                data_ov008_020ee3e8 = 0x190000;
                mUnk_2220 = 60;
                mUnk_221c = 3;
            }
            break;
        case 3:
            if ((mUnk_22e5 & 8) != 0) {
                mUnk_221c = 4;
                mUnk_2220 = 60;
            }
            break;
        case 4:
            mUnk_20f4 = mUnk_20f4 - 0x200;
            if (mUnk_20f4 < 0) {
                mUnk_20f4 = 0;
            }
            if (mUnk_2220 != 0) {
                mUnk_2220 = mUnk_2220 - 1;
                if (mUnk_2220 == 0) {
                    mUnk_20f4 = 0;
                    mUnk_221c = 5;
                }
            }
            break;
        case 5:
            data_ov008_020ee3e8 = data_ov008_020ee3e8 - 0x2000;
            if (data_ov008_020ee3e8 <= mUnk_1e1c.mUnk_04) {
                data_ov008_020ee3e8 = mUnk_1e1c.mUnk_04;
                mUnk_2220 = 10;
                mUnk_221c = 6;
            }
            break;
        case 6:
            if (mUnk_2220 != 0) {
                mUnk_2220 = mUnk_2220 - 1;
                if (mUnk_2220 == 0) {
                    data_ov008_020ee3d8 = data_ov008_020ee3d8 | 1;
                    func_ov008_020d32c4(14);
                }
            }
            break;
    }
    if ((mUnk_22e5 & 4) != 0) {
        mUnk_e00[4].mUnk_90.func_0201feb8();
        if (mUnk_e00[4].mUnk_90.func_0201fe34() != 0) {
            mUnk_22e5 = mUnk_22e5 | 8;
        }
        switch ((s32) ((u32) (mUnk_e00[4].mUnk_90.mUnk_04 << 4) >> 16)) {
            case 2:
            case 18:
            case 34:
            case 50:
                func_02012398(36, 0);
                break;
            case 183:
            case 199:
            case 215:
            case 231:
                func_02012398(34, 0);
                break;
        }
    }
    data_ov008_020ee3ec = mUnk_20f4;
    if (mUnk_221c < 4) {
        if (mUnk_22ef < 0x7f) {
            mUnk_22ef = mUnk_22ef + 2;
            if (mUnk_22ef > 0x7f) {
                mUnk_22ef = 0x7f;
            }
        }
    } else if (mUnk_20f4 == 0 && mUnk_22ef != 0) {
        mUnk_22ef = mUnk_22ef - 2;
        if (*(s8 *) &mUnk_22ef < 0) {
            mUnk_22ef = 0;
        }
    }
    if (mUnk_22ef != 0) {
        func_020122d0(40, 0, mUnk_22ef);
    }
}

void UnkStruct_020d2264::func_ov008_020d3b1c() {
    mUnk_221c = 0;
    mUnk_2220 = 60;
    mUnk_20f4 = 0;
    mUnk_22f7 = 1;
    mUnk_22ef = 0;
}

// non-matching: the mUnk_2268 load is add r1, r6, #8192 and ldr r1, [r1, #616] after the func_02014a9c call, not ldr
// r4, [r2, #616] before it and mov r1, r4 after it; 2 words differ (first +0x48)
void UnkStruct_020d2264::func_ov008_020d3b44() {
    u32 a;
    switch (mUnk_221c) {
        case 0: {
            mUnk_2208 = mUnk_2208 - 1;
            if (mUnk_2208 != 0) {
                return;
            }
            a = mUnk_2268;
            ((UnkStruct_02016258 *) &func_02014a9c()->mUnk_1628)->func_02016268(a);
            if (mUnk_22ee != 0) {
                data_ov008_020ee398 = 2;
                data_ov008_020ee3b8 = -1;
                func_ov008_020cdc30(6, 1, data_ov008_020ee3f4);
                data_ov008_020ee39c = 1;
            } else {
                data_ov008_020ee398 = 4;
                func_ov008_020cdc30(10, 0, data_ov008_020ee3f4);
            }
            func_02012398(230, 0);
            mUnk_221c = 1;
            break;
        }
        case 1:
            data_ov008_020ee3e0 = data_ov008_020ee3e0 + 0x200;
            if (data_ov008_020ee3e0 >= 0x1000) {
                data_ov008_020ee3e0 = 0x1000;
                mUnk_221c = 2;
            }
            break;
        case 2:
            if (mUnk_22ee != 0) {
                s32 c = 0;
                u8 b = data_ov008_020ee3a4;
                if (((data_02087648[0] & 0x10) != 0 && b == 0) || ((data_02087648[0] & 0x20) != 0 && b == 1)) {
                    func_02012398(229, 0);
                    b = b ^ 1;
                    data_ov008_020ee3a4 = b;
                }
                u16 d = data_02087652[data_02087634].mUnk_00;
                if ((d & 1) != 0) {
                    func_02012398(233, 0);
                    if (b != 0) {
                        c = 2;
                    } else {
                        c = 1;
                    }
                } else if ((d & 2) != 0) {
                    func_02012398(233, 0);
                    c = 2;
                }
                if (c == 1) {
                    func_02012398(231, 0);
                    mUnk_221c = 3;
                    mUnk_220c = 1;
                } else if (c == 2) {
                    func_02012398(231, 0);
                    mUnk_221c = 3;
                    mUnk_220c = 0;
                }
            } else {
                u16 d = data_02087652[data_02087634].mUnk_00;
                if ((d & 1) != 0 || (d & 2) != 0) {
                    func_02012398(233, 0);
                    mUnk_221c = 3;
                    mUnk_220c = 0;
                }
            }
            break;
        case 3:
            data_ov008_020ee3e0 = data_ov008_020ee3e0 - 0x200;
            if (data_ov008_020ee3e0 <= 0) {
                data_ov008_020ee3e0 = 0;
                data_ov008_020ee398 = 0;
                data_ov008_020ee39c = 0;
                if (mUnk_220c != 0) {
                    data_ov008_020ee3e8 = data_ov008_020ee408[data_02088bdc.mUnk_28].mUnk_0c << 12;
                    func_ov008_020d32c4(16);
                } else {
                    data_ov008_020ee3d0 = 1;
                    func_ov008_020d32c4(0);
                }
            }
            break;
    }
}

void UnkStruct_020d2264::func_ov008_020d3e58() {
    mUnk_2208 = 30;
    data_ov008_020ee3e0 = 0;
    mUnk_221c = 0;
}

void UnkStruct_020d2264::func_ov008_020d3e7c() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    switch (mUnk_221c) {
        case 0:
            mUnk_2208 = mUnk_2208 - 1;
            if (mUnk_2208 == 0) {
                mUnk_2208 = 40;
                data_02088d14.mUnk_00[data_02088bdc.mUnk_20][(u8) mUnk_2218] |= 0xa0;
                data_02088bdc.mUnk_1c = func_ov008_020cdec0();
                func_ov008_020cdcf8();
                mUnk_221c = 1;
            }
            break;
        case 1:
            mUnk_2208 = mUnk_2208 - 1;
            if (mUnk_2208 == 0) {
                mUnk_221c = 2;
            }
            break;
        case 2: {
            v1.mUnk_04 = data_ov008_020ee3e8;
            v1.mUnk_08 = data_ov008_020ee3dc;
            v1.mUnk_0c = mUnk_20e4;
            v2.mUnk_04 = mUnk_20e8;
            v2.mUnk_08 = mUnk_20f0;
            v2.mUnk_0c = mUnk_20ec;
            s32 a = func_02044120((Unk02044120 *) &v1, (Unk02044120 *) &v2, mUnk_1ed4.mUnk_04, mUnk_1ed4.mUnk_08, mUnk_1ed4.mUnk_0c);
            data_ov008_020ee3e8 = v1.mUnk_04;
            data_ov008_020ee3dc = v1.mUnk_08;
            mUnk_20e4 = v1.mUnk_0c;
            if (a == 0) {
                func_02012398(37, 0);
                mUnk_221c = 3;
            }
            break;
        }
        case 3:
            mUnk_1708[mUnk_2214].func_02018c54();
            if (mUnk_1708[mUnk_2214].mUnk_20.func_0201fe34() != 0) {
                func_02022b64(0, &mUnk_1f24[mUnk_2214]);
                func_02022b64(1, &mUnk_1f24[mUnk_2214]);
                func_ov008_020cdcf8();
                ((u8 *) this + mUnk_2214)[0x22c9] = 0;
                for (s32 a = 0; a < 2; a++) {
                    mUnk_2258[a].mUnk_00 = 0;
                    mUnk_2258[a].mUnk_04 = 0;
                }
                mUnk_2220 = 60;
                mUnk_221c = 4;
                func_02012398(38, 0);
                func_02012398(49, 0);
            }
            break;
        case 4:
            func_ov008_020d24c8();
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                func_ov008_020d2694(1);
                mUnk_2220 = 20;
                mUnk_221c = 5;
            }
            break;
        case 5:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                func_02012398(33, 0);
                mUnk_22e7 = 0;
                mUnk_2208 = 1;
                mUnk_221c = 6;
            }
            break;
        case 6:
            if (func_ov008_020d4d00() != 0) {
                mUnk_2220 = 30;
                mUnk_221c = 7;
            }
            break;
        case 7:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                mUnk_221c = 8;
            }
            break;
        case 8: {
            v1.mUnk_04 = data_ov008_020ee3e8;
            v1.mUnk_08 = data_ov008_020ee3dc;
            v1.mUnk_0c = mUnk_20e4;
            v2.mUnk_04 = mUnk_1e1c.mUnk_04;
            v2.mUnk_08 = 0x1000;
            v2.mUnk_0c = 0;
            s32 a = func_02044120((Unk02044120 *) &v1, (Unk02044120 *) &v2, mUnk_1ed4.mUnk_04, mUnk_1ed4.mUnk_08, mUnk_1ed4.mUnk_0c);
            data_ov008_020ee3e8 = v1.mUnk_04;
            data_ov008_020ee3dc = v1.mUnk_08;
            mUnk_20e4 = v1.mUnk_0c;
            if (a == 0) {
                data_ov008_020ee3d0 = 1;
                func_ov008_020d2cc8();
                func_ov008_020d32c4(0);
            }
            break;
        }
    }
}

void UnkStruct_020d2264::func_ov008_020d4278() {
    mUnk_20f4 = mUnk_1f24[mUnk_2214].mUnk_08;
    mUnk_cc.mUnk_08 = 0x2000;
    mUnk_dc.mUnk_08 = -0x4000;
    *(s32 *) ((u8 *) this + 0xbc) = -0x100;
    func_02022b64(2, &mUnk_1f24[mUnk_2214]);
    func_02022b64(3, &mUnk_1f24[mUnk_2214]);
    func_02012398(30, 0);
    mUnk_2208 = 20;
    mUnk_22ef = 3;
    func_ov008_020d5140(mUnk_22f2);
    mUnk_221c = 0;
    mUnk_22e3 = 8;
}

void UnkStruct_020d2264::func_ov008_020d4330() {
    mUnk_2208 = mUnk_2208 - 1;
    if (mUnk_2208 != 0) {
        return;
    }
    func_ov008_020d32c4(4);
}

void UnkStruct_020d2264::func_ov008_020d4368() {
    mUnk_2208 = 64;
}

void UnkStruct_020d2264::func_ov008_020d4378() {
    if ((data_ov008_020ee3d8 & 0x10) != 0) {
        u8 a = data_ov008_020ee3b0;
        data_ov008_020ee3d8 = data_ov008_020ee3d8 & ~0x10;
        mUnk_e00[a].func_02019440(2, 0x40000000, 0x1000, 0);
        mUnk_22a0[a] = mUnk_22a0[a] | 0x10;
        func_ov008_020d2024((u8 *) this, a);
        func_02012398(29, 0);
    }
    if ((data_ov008_020ee3d8 & 4) == 0) {
        return;
    }
    if (mUnk_226c == 0) {
        if (data_02088bdc.mUnk_20 != 0) {
            mUnk_22e3 = 1;
        }
    } else {
        mUnk_22e3 = 1;
    }
    data_ov008_020ee3ac = 0;
    if (func_ov008_020d2d7c(data_ov008_020ee3e8) != 0) {
        return;
    }
    if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x10) != 0) {
        func_ov008_020d32c4(4);
        return;
    }
    if (func_ov008_020d2c90() != 0) {
        return;
    }
    if (func_ov008_020d2cf8() != 0) {
        return;
    }
    func_ov008_020d2cc8();
    if (func_ov008_020d2c54() != 0) {
        return;
    }
    func_ov008_020d32c4(0);
}

void UnkStruct_020d2264::func_ov008_020d4514() {
    data_ov008_020ee388 = 0;
    if (mUnk_22e0 != 0) {
        data_ov008_020ee3d8 = data_ov008_020ee3d8 | 8;
    }
}

void UnkStruct_020d2264::func_ov008_020d4548() {
    data_ov008_020ee414 = 1;
    if (func_020437f4(&data_ov008_020ee3e8, mUnk_1e1c.mUnk_04, mUnk_1ec4.mUnk_08, mUnk_1ec4.mUnk_0c, mUnk_1ec4.mUnk_04) != 0) {
        return;
    }
    mUnk_2204 = 0;
    data_ov008_020ee3d0 = 1;
    func_ov008_020d32c4(0);
}

void UnkStruct_020d2264::func_ov008_020d45c0() {}

void UnkStruct_020d2264::func_ov008_020d45c4() {
    data_ov008_020ee414 = 1;
    data_ov008_020ee394 = 0;
    mUnk_22fb = 3;
    u16 a = data_02087652[data_02087634].mUnk_00;
    s32 b = data_02088bdc.mUnk_20;
    s32 c = 0;
    if ((a & 0xcfb) != 0) {
        c = 1;
    } else {
        u16 d = data_02087650[data_02087634].mUnk_00;
        if ((d & 0x200) != 0) {
            mUnk_22fb = 1;
            s32 e = data_ov008_020ee3e8 - mUnk_1ec4.mUnk_04;
            data_ov008_020ee3e8 = e;
            if (e < func_ov008_020ce1b4(b)) {
                data_ov008_020ee3e8 = func_ov008_020ce1b4(b);
            }
            data_ov008_020ee394 = 1;
        } else if ((d & 0x100) != 0) {
            mUnk_22fb = 2;
            s32 e = data_ov008_020ee3e8 + mUnk_1ec4.mUnk_04;
            data_ov008_020ee3e8 = e;
            if (e > func_ov008_020ce184(b)) {
                data_ov008_020ee3e8 = func_ov008_020ce184(b);
            }
            data_ov008_020ee394 = 1;
        }
    }
    if (c != 0) {
        func_02012398(234, 0);
        mUnk_22fb = 0;
        func_ov008_020d32c4(13);
    }
    mUnk_229c = mUnk_229c + 0xccc;
    s32 f = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_229c >> 4) * 2], 4);
    mUnk_2060.mUnk_04 = f;
    mUnk_2060.mUnk_08 = f;
}

void UnkStruct_020d2264::func_ov008_020d4784() {}

// non-matching: the base of p in r0, not r3; the ldrb [r1, r5] byte in r3, not r0; a in r3, not r2; the p->mUnk_04,
// p->mUnk_08 and p->mUnk_0c loads in r0, r2 and r2, not r2, r3 and r3; 11 words differ (first +0xf4)
void UnkStruct_020d2264::func_ov008_020d4788() {
    UnkStruct_02039208 v;
    if (data_ov008_020ee3d0 != 0) {
        switch (mUnk_221c) {
            case 0:
                mUnk_2208 = mUnk_2208 - 1;
                if (mUnk_2208 == 0) {
                    mUnk_221c = 1;
                }
                break;
            case 1:
                if (func_020437f4(&data_ov008_020ee3e8, mUnk_1fb0[mUnk_22f1].mUnk_04, mUnk_1ed4.mUnk_04, mUnk_1ed4.mUnk_08,
                                  mUnk_1ed4.mUnk_0c) == 0) {
                    mUnk_2208 = 30;
                    mUnk_221c = 2;
                }
                break;
            case 2:
                mUnk_2208 = mUnk_2208 - 1;
                if (mUnk_2208 == 0) {
                    UnkStruct_02039208 *p = &mUnk_1fb0[mUnk_22f1];
                    s32 a = data_02088c4c.mUnk_00[data_02088bdc.mUnk_20][0] & 3;
                    v.mUnk_04 = p->mUnk_04;
                    v.mUnk_08 = p->mUnk_08;
                    v.mUnk_0c = p->mUnk_0c;
                    for (s32 b = 0; b < 3; b++) {
                        func_02022b64(data_ov008_020e95e8[a][b], &v);
                    }
                    mUnk_220c = 0;
                    mUnk_221c = 3;
                    func_02012398(31, 0);
                }
                break;
            case 3: {
                s32 a = data_ov008_020e9760[mUnk_220c];
                if (a != -1) {
                    mUnk_2030.mUnk_04 = a;
                    mUnk_2030.mUnk_08 = data_ov008_020e97f0[mUnk_220c];
                    mUnk_2030.mUnk_0c = data_ov008_020e9760[mUnk_220c];
                    mUnk_220c = mUnk_220c + 1;
                } else {
                    mUnk_2030.mUnk_04 = 0x1000;
                    mUnk_2030.mUnk_08 = 0x1000;
                    mUnk_2030.mUnk_0c = 0x1000;
                    mUnk_22ce[mUnk_22f1] = mUnk_22ce[mUnk_22f1] | 0x10;
                    mUnk_2208 = 30;
                    mUnk_221c = 4;
                }
                break;
            }
            case 4:
                mUnk_2208 = mUnk_2208 - 1;
                if (mUnk_2208 == 20) {
                    func_ov008_020d2694(1);
                }
                if (mUnk_2208 == 0) {
                    mUnk_221c = 5;
                }
                break;
            case 5:
                if (func_020437f4(&data_ov008_020ee3e8, mUnk_1e1c.mUnk_04, mUnk_1ed4.mUnk_04, mUnk_1ed4.mUnk_08, mUnk_1ed4.mUnk_0c) == 0) {
                    mUnk_2208 = 1;
                    mUnk_221c = 6;
                }
                break;
            case 6:
                mUnk_2208 = mUnk_2208 - 1;
                if (mUnk_2208 == 0) {
                    func_ov008_020d2cc8();
                    if (func_ov008_020d2c54() == 0) {
                        func_ov008_020d32c4(0);
                    }
                }
                break;
        }
    }
}

void UnkStruct_020d2264::func_ov008_020d4a5c() {
    mUnk_2208 = 10;
    mUnk_221c = 0;
}

void UnkStruct_020d2264::func_ov008_020d4a74() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    switch (mUnk_221c) {
        case 0:
            mUnk_2208 = mUnk_2208 - 1;
            if (mUnk_2208 != 0) {
                return;
            }
            for (s32 a = 0; a < 8; a++) {
                if ((mUnk_22ce[a] & 4) != 0) {
                    u8 b = data_ov008_020ee424[data_ov008_020ee3fc[a].mUnk_00].mUnk_07;
                    s32 c = -1;
                    if (b == 0) {
                        c = data_02088bdc.mUnk_70.mUnk_00[data_02088bdc.mUnk_20][0] & 3;
                    } else if (b >= 17 && b <= 19) {
                        c = b - 17;
                    }
                    if (c >= 0) {
                        for (s32 d = 0; d < 3; d++) {
                            func_02022b64(data_ov008_020e95e8[c][d], &mUnk_1fb0[a]);
                        }
                    }
                }
            }
            mUnk_220c = 0;
            mUnk_221c = 1;
            func_02012398(32, 0);
            break;
        case 1: {
            s32 a = data_ov008_020e960c[mUnk_220c];
            if (a != -1) {
                mUnk_2030.mUnk_04 = a;
                mUnk_2030.mUnk_08 = a;
                mUnk_2030.mUnk_0c = a;
                mUnk_220c = mUnk_220c + 1;
                return;
            }
            mUnk_2030.mUnk_04 = 0;
            mUnk_2030.mUnk_08 = 0;
            mUnk_2030.mUnk_0c = 0;
            for (s32 b = 0; b < 8; b++) {
                u8 c = mUnk_22ce[b];
                if ((c & 4) != 0) {
                    if ((c & 8) != 0) {
                        mUnk_22ce[b] = 0;
                    } else {
                        mUnk_22ce[b] = c & ~1;
                    }
                }
            }
            mUnk_221c = 2;
            mUnk_2208 = 30;
            break;
        }
        case 2:
            mUnk_2208 = mUnk_2208 - 1;
            if (mUnk_2208 != 0) {
                return;
            }
            func_ov008_020d2694(1);
            if (func_ov008_020d2c90() != 0) {
                return;
            }
            if (func_ov008_020d2c54() != 0) {
                return;
            }
            func_ov008_020d32c4(0);
            break;
    }
}
