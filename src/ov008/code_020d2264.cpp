#include "ov008/code_020d2264.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020d2264::func_ov008_020d36fc() {
    mUnk_20e8 = data_ov008_020ee408[data_02088bdc.mUnk_28].mUnk_0c << 12;
    mUnk_20e4 = 0;
    mUnk_20f0 = 0x800;
    mUnk_20ec = data_ov008_020ee408[data_02088bdc.mUnk_28].mUnk_14 << 12;
    mUnk_22f3 = 0;
    mUnk_2220 = 90;
    mUnk_221c = 0;
}

void UnkStruct_020d2264::func_ov008_020d3304() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    switch (mUnk_221c) {
        case 0:
        case 3:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 % 18 < 9) {
                data_ov008_020ee3a0 = 1;
            } else {
                data_ov008_020ee3a0 = 0;
            }
            if (mUnk_2220 == 0) {
                data_ov008_020ee3a0 = 0;
                mUnk_221c = 1;
            }
            break;
        case 1:
            v1.mUnk_04 = data_ov008_020ee3e8;
            v1.mUnk_08 = data_ov008_020ee3dc;
            v1.mUnk_0c = mUnk_20e4;
            v2.mUnk_04 = mUnk_20e8;
            v2.mUnk_08 = mUnk_20f0;
            v2.mUnk_0c = mUnk_20ec;
            {
                s32 a = func_02044120((Unk02044120 *) &v1, (Unk02044120 *) &v2, mUnk_1ed4.mUnk_04, mUnk_1ed4.mUnk_08, mUnk_1ed4.mUnk_0c);
                data_ov008_020ee3e8 = v1.mUnk_04;
                data_ov008_020ee3dc = v1.mUnk_08;
                mUnk_20e4 = v1.mUnk_0c;
                if (a == 0) {
                    mUnk_2220 = 1;
                    mUnk_221c = 2;
                }
            }
            break;
        case 2:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                data_02088bdc.mUnk_08 = data_02088bdc.mUnk_08 | 0x80;
                data_ov008_020ee3a0 = 2;
                data_ov008_020ee410 = 0;
                mUnk_120[mUnk_22e8].func_ov008_020dda80(5, 0);
                func_02011e7c(29, 0);
                mUnk_221c = 4;
            }
            break;
        case 4:
            data_ov008_020ee410 = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_2220 >> 4) * 2], 0x14c0);
            mUnk_2220 = mUnk_2220 + 0x19a;
            if (mUnk_2220 >= 0x4000) {
                mUnk_221c = 5;
            }
            break;
        case 5: {
            s32 b = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_2220 >> 4) * 2], 0x14c0);
            data_ov008_020ee410 = b;
            mUnk_2220 = mUnk_2220 + 0x19a;
            if (b <= 0x1000) {
                data_ov008_020ee410 = 0x1000;
                mUnk_2220 = 60;
                mUnk_221c = 6;
            }
            break;
        }
        case 6:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                mUnk_221c = 7;
            }
            break;
        case 7:
            v1.mUnk_04 = data_ov008_020ee3e8;
            v1.mUnk_08 = data_ov008_020ee3dc;
            v1.mUnk_0c = mUnk_20e4;
            v2.mUnk_04 = mUnk_1e1c.mUnk_04;
            v2.mUnk_08 = 0x1000;
            v2.mUnk_0c = 0;
            {
                s32 a = func_02044120((Unk02044120 *) &v1, (Unk02044120 *) &v2, mUnk_1ed4.mUnk_04, mUnk_1ed4.mUnk_08, mUnk_1ed4.mUnk_0c);
                data_ov008_020ee3e8 = v1.mUnk_04;
                data_ov008_020ee3dc = v1.mUnk_08;
                mUnk_20e4 = v1.mUnk_0c;
                if (a == 0) {
                    mUnk_120[mUnk_22e8].func_ov008_020dda80(0, 0);
                    if (func_ov008_020d2c90() == 0) {
                        if (func_ov008_020d2cc8() == 0) {
                            mUnk_22f5 = 1;
                        }
                        func_ov008_020d32c4(0);
                    }
                }
            }
            break;
    }
}

void UnkStruct_020d2264::func_ov008_020d32c4(s32 a) {
    mUnk_2078 = a;
    mUnk_2070 = data_ov008_020ee6fc[a];
    mUnk_207c = 1;
    data_ov008_020ee414 = 0;
}

void UnkStruct_020d2264::func_ov008_020d3240() {
    if (mUnk_207c != 0) {
        (this->*data_ov008_020ee65c[mUnk_2078])();
        mUnk_207c = 0;
    }
    (this->*mUnk_2070)();
}

BOOL UnkStruct_020d2264::func_ov008_020d2e00() {
    s32 a = data_02088bdc.mUnk_20;
    u16 b = data_02088c3c.mUnk_00[a];
    s32 v1 = 0;
    if ((u16) (b & 2) == 0) {
        data_02088c3c.mUnk_00[a] |= 2;
        mUnk_226c = 0;
        v1 = 1;
    } else if ((data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
        u16 c = data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08;
        if ((u16) (c & 2) != 0 && (u16) (b & 4) == 0) {
            data_02088c3c.mUnk_00[a] |= 0x104;
            mUnk_226c = 1;
            v1 = 1;
        } else if ((u16) (c & 4) != 0 && (u16) (b & 8) == 0) {
            data_02088c3c.mUnk_00[a] |= 0x208;
            mUnk_226c = 2;
            v1 = 1;
        } else if ((u16) (c & 0x20) != 0 && (u16) (b & 0x10) == 0) {
            data_02088c3c.mUnk_00[a] |= 0x410;
            mUnk_226c = 3;
            v1 = 1;
        } else if ((u16) (c & 0x40) != 0 && (u16) (b & 0x20) == 0) {
            data_02088c3c.mUnk_00[a] |= 0x820;
            mUnk_226c = 4;
            v1 = 1;
        }
    }
    if (v1 != 0) {
        if (func_ov000_020a0b64(0x140, mUnk_226c, 0, 0, 0, 0) != 0) {
            if (mUnk_22eb == 0) {
                data_ov008_020ee3d8 = data_ov008_020ee3d8 | 1;
            }
            mUnk_22eb = 0;
            func_ov000_020a0b64(0x140, mUnk_226c | 0x10000000, 0, 0, 0, 0);
            func_ov008_020d32c4(14);
            return 1;
        }
    } else {
        if ((data_ov008_020ee3d8 & 0x100) != 0 && data_02085ac8[0] == 0) {
            u16 d = data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08;
            if ((u16) (d & 2) != 0 && (u16) (data_02088c3c.mUnk_00[a] & 0x100) == 0) {
                data_02088c3c.mUnk_00[a] |= 0x100;
                mUnk_22e3 = 2;
            } else if ((u16) (d & 4) != 0 && (u16) (data_02088c3c.mUnk_00[a] & 0x200) == 0) {
                data_02088c3c.mUnk_00[a] |= 0x200;
                mUnk_22e3 = 2;
            } else if ((u16) (d & 0x20) != 0 && (u16) (data_02088c3c.mUnk_00[a] & 0x400) == 0) {
                data_02088c3c.mUnk_00[a] |= 0x400;
                mUnk_22e3 = 2;
            } else if ((u16) (d & 0x40) != 0 && (u16) (data_02088c3c.mUnk_00[a] & 0x800) == 0) {
                data_02088c3c.mUnk_00[a] |= 0x800;
                mUnk_22e3 = 2;
            }
        }
        if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x10) != 0 &&
            (data_ov008_020ee3d8 & 0x100) != 0) {
            s32 e = func_ov008_020ce298(a);
            if ((data_ov008_020ee3d8 & 0x200) != 0 || (u16) (data_02088c3c.mUnk_00[e] & 0x40) == 0) {
                data_02085ac4 = e | 0x3000;
                data_ov008_020ee3d8 = data_ov008_020ee3d8 | 0x400;
                func_ov008_020d32c4(15);
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_020d2264::func_ov008_020d2d7c(s32 a) {
    if (mUnk_22e0 != 0) {
        mUnk_22e0 = 0;
        if (a != 0) {
            data_ov008_020ee3e8 = a;
        } else {
            data_ov008_020ee3e8 = data_ov008_020ee408[data_02088bdc.mUnk_28].mUnk_0c << 12;
        }
        func_ov008_020d32c4(9);
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020d2264::func_ov008_020d2d40() {
    if (mUnk_22e1 == 0) {
        return 0;
    }
    mUnk_22e1 = 0;
    func_ov008_020d32c4(10);
    return 1;
}

BOOL UnkStruct_020d2264::func_ov008_020d2cf8() {
    if (mUnk_22f0 == 0) {
        return 0;
    }
    data_ov008_020ee3e8 = mUnk_1e1c.mUnk_04;
    func_ov008_020d32c4(11);
    return 1;
}

BOOL UnkStruct_020d2264::func_ov008_020d2cc8() {
    if (mUnk_22e3 != 0) {
        mUnk_22e3 = 0;
        func_ov008_020ce5ec();
    }
    return 0;
}

BOOL UnkStruct_020d2264::func_ov008_020d2c90() {
    if ((data_ov008_020ee428 & 0x80000000) == 0) {
        return 0;
    }
    func_ov008_020d32c4(7);
    return 1;
}

BOOL UnkStruct_020d2264::func_ov008_020d2c54() {
    if (mUnk_22f8 == 0) {
        return 0;
    }
    mUnk_22f8 = 0;
    func_ov008_020d32c4(4);
    return 1;
}

BOOL UnkStruct_020d2264::func_ov008_020d2be4() {
    if ((data_02088bdc.mUnk_08 & 0x10) != 0 && (data_02088bdc.mUnk_08 & 0x80) == 0) {
        data_ov008_020ee3e8 = data_ov008_020ee408[data_02088bdc.mUnk_28].mUnk_0c << 12;
        func_ov008_020d32c4(19);
        return 1;
    }
    return 0;
}

void UnkStruct_020d2264::func_ov008_020d2b68() {
    s32 a = data_02088bdc.mUnk_20;
    s32 b = data_02088bdc.mUnk_28;
    u8 d = 0xff;
    s32 i = 0;
    u8(*c)[2] = data_ov008_020ee40c;
    for (; i < 2; i++) {
        if ((u8) b == data_02088bdc.mUnk_228.mUnk_00[a][i][0]) {
            d = c[i][1];
        }
    }
    data_ov008_020ee3a8 = d;
    data_ov008_020ee3d0 = 1;
}

BOOL UnkStruct_020d2264::func_ov008_020d29a0() {
    if ((data_02087652[data_02087634].mUnk_00 & 1) == 0) {
        return 0;
    }
    u8 v1 = data_ov008_020ee424[mUnk_22e6].mUnk_07;
    if (v1 == 0) {
        if ((mUnk_22ce[mUnk_22f1] & 0x10) == 0) {
            return 0;
        }
    } else {
        if (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_04 == 0xb9) {
            return 0;
        }
        if ((u8) (data_02088c4c.mUnk_00[data_02088bdc.mUnk_20][mUnk_22e6] & 0x80) != 0 &&
            (data_02088bdc.mUnk_08 & 1) == 0 && v1 >= 17 && v1 <= 19) {
            return 0;
        }
    }
    if ((v1 >= 17 && v1 <= 19) || v1 == 0 || v1 == 23) {
        data_02085acc = data_02085acc | 0x20;
    }
    mUnk_22f3 = 2;
    func_ov008_020d32c4(5);
    if (v1 == 13) {
        mUnk_226c = 1;
    } else if (v1 == 14) {
        mUnk_226c = 2;
    } else if (v1 == 21) {
        mUnk_226c = 3;
    } else if (v1 == 22) {
        mUnk_226c = 4;
    } else {
        mUnk_22f3 = 0;
        data_ov008_020ee3d0 = 0;
        func_ov008_020d32c4(6);
    }
    func_02012398(44, 0);
    return 1;
}

// non-matching: b in r3, p in r2 and q in r0, not r2, r0 and r2; the v2 + 0xef test in r0, not r1; q++ in r0, not r2;
// the load of a at [sp] and of mUnk_22b0[i] in r0, not r1; 25 words differ (first +0x98)
void UnkStruct_020d2264::func_ov008_020d2694(s32 a) {
    UnkStruct_02039208 v1;
    s32 v3;
    s32 i;
    s32 c;
    for (i = 0, c = data_02088bdc.mUnk_20; i < data_ov008_020ee418; i++) {
        u8 b = i;
        Unk020ee424 *p = &data_ov008_020ee424[i];
        u8 v2 = p->mUnk_07;
        if (v2 == 23) {
            if ((u8) (data_02088bdc.mUnk_70.mUnk_00[c][b] & 0x80) != 0) {
                mUnk_22b0[i] = 0;
            } else {
                mUnk_22b0[i] = 4;
            }
        } else if (v2 == 0) {
            if ((mUnk_22ce[mUnk_22f1] & 0x10) != 0) {
                mUnk_22b0[i] = 3;
                if (mUnk_22f0 != 0) {
                    mUnk_22f0 = 0;
                    v1.mUnk_04 = data_ov008_020ee408[i].mUnk_0c << 12;
                    v1.mUnk_08 = data_ov008_020ee408[i].mUnk_10 << 12;
                    v1.mUnk_0c = data_ov008_020ee408[i].mUnk_14 << 12;
                    func_02022b64(25, &v1);
                    func_02012398(50, 0);
                }
            } else {
                mUnk_22b0[i] = 2;
            }
        } else if ((u8) (data_02088bdc.mUnk_70.mUnk_00[c][b] & 0x80) != 0) {
            if ((data_02088bdc.mUnk_08 & 1) == 0 && (u8) (v2 + 0xef) <= 2) {
                mUnk_22b0[i] = 1;
            } else {
                mUnk_22b0[i] = 0;
            }
        } else {
            v3 = 1;
            Unk020ee424A *q = p->mUnk_00;
            while (1) {
                if (q->mUnk_00 == 0xff) {
                    break;
                }
                if ((u8) (data_02088bdc.mUnk_138.mUnk_00[c][q->mUnk_01] & 0x80) != 0) {
                    v3 = 3;
                    if ((data_02088bdc.mUnk_08 & 1) != 0 && (u8) (v2 + 0xef) <= 2) {
                        v3 = 0;
                    }
                    break;
                }
                q++;
            }
            if (a != 0 && mUnk_22b0[i] != 3 && v3 == 3 && (u16) (p->mUnk_08 & 8) != 0) {
                v1.mUnk_04 = data_ov008_020ee408[i].mUnk_0c << 12;
                v1.mUnk_08 = data_ov008_020ee408[i].mUnk_10 << 12;
                v1.mUnk_0c = data_ov008_020ee408[i].mUnk_14 << 12;
                func_02022b64(25, &v1);
                func_02012398(50, 0);
            }
            mUnk_22b0[i] = v3;
        }
    }
}

// non-matching: b in r1, p in r2, q in r0 and v1 in r1, not r2, r0, r1 and r2; the p->mUnk_07 load and the
// mUnk_22b0[i] load in r0, not r1; 22 words differ (first +0x6c)
void UnkStruct_020d2264::func_ov008_020d24c8() {
    s32 k = 0;
    s32 i;
    s32 a;
    for (i = 0, a = data_02088bdc.mUnk_20; i < data_ov008_020ee418; i++) {
        u8 b = i;
        Unk020ee424 *p = &data_ov008_020ee424[i];
        s32 v1;
        Unk020ee424A *q;
        if (p->mUnk_07 == 23 || p->mUnk_07 == 0) {
            continue;
        }
        if ((u8) (data_02088bdc.mUnk_70.mUnk_00[a][b] & 0x80) != 0) {
            continue;
        }
        v1 = 1;
        q = p->mUnk_00;
        while (1) {
            if (q->mUnk_00 == 0xff) {
                break;
            }
            if ((u8) (data_02088bdc.mUnk_138.mUnk_00[a][q->mUnk_01] & 0x80) != 0) {
                v1 = 3;
                break;
            }
            q++;
        }
        if (mUnk_22b0[i] == 3 || v1 != 3 || (u16) (p->mUnk_08 & 8) == 0) {
            continue;
        }
        UnkStruct_02039208 v2;
        v2.mUnk_04 = data_ov008_020ee408[i].mUnk_0c << 12;
        v2.mUnk_08 = data_ov008_020ee408[i].mUnk_10 << 12;
        v2.mUnk_0c = data_ov008_020ee408[i].mUnk_14 << 12;
        mUnk_2258[k].mUnk_00 = func_02022890(mUnk_2258[k].mUnk_00, 26, v2, 0, 0, 0, 0);
        k++;
        if (k >= 2) {
            return;
        }
    }
}

void func_ov008_020d24b0(Unk020d23b4 *a) {
    a->mUnk_04->mUnk_2c->func_ov008_020d23b4(a);
}

void UnkStruct_020d2264::func_ov008_020d23b4(Unk020d23b4 *a) {
    s32 v1;
    s32 v2;
    s32 i;
    if ((a->mUnk_08 & 4) != 0) {
        v1 = a->mUnk_ac;
    } else {
        v1 = -1;
    }
    if ((a->mUnk_08 & 8) != 0) {
        v2 = a->mUnk_ad;
    } else {
        v2 = -1;
    }
    for (i = 0; i < data_ov008_020ee400; i++) {
        if (v1 == mUnk_2108[i]) {
            func_0205a094(mUnk_c90->mUnk_58, v2, mUnk_2180[i]);
            if (mUnk_2180[i] == 30) {
                func_02059f10(mUnk_c90->mUnk_58, mUnk_20d0[0]);
                return;
            }
            if (mUnk_2180[i] == 8) {
                func_02059f10(mUnk_c90->mUnk_58, mUnk_20d0[1]);
                return;
            }
            func_02059f10(mUnk_c90->mUnk_58, mUnk_20d0[2]);
            return;
        }
    }
    func_02059f10(mUnk_c90->mUnk_58, mUnk_20d0[3]);
}

static inline void func_ov008_020d2264_inline(UnkStruct_02039208 *a, Unk020caa38 *b) {
    Vec3 *v = (Vec3 *) ((u8 *) a + 4);
    VEC_Add(v, &b->mUnk_e0, v);
}

// non-matching: this in r4 and the data_02039208 pointer in r5, not r5 and r4; data_0208b6e8 is loaded by ldr r0 at
// +0xc8 and +0xec and ldr r1 at +0x110, not kept in r6 by mov r6, r7 at +0x80; 42 words differ (first +0x8)
void UnkStruct_020d2264::func_ov008_020d2264(s32 a) {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0;
    v1.mUnk_0c = -0x10000;
    v2.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_2050.mUnk_04, a);
    v2.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_2050.mUnk_08, a);
    v2.mUnk_0c = 0x1000;
    MtxFx43 *v3;
    v3 = &data_0208b6e8;
    *v3 = data_020caa54;
    Unk020caa38 *v4 = data_020caa38;
    MTX_MultVec43((Vec3 *) &v1.mUnk_04, v3, (Vec3 *) &v1.mUnk_04);
    func_ov008_020d2264_inline(&v1, v4);
    func_02044814(v3, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    UnkStruct_020391f8 *v5 = (UnkStruct_020391f8 *) ((u8 *) v4 + 0xfc);
    func_020448e0(v3, v5->mUnk_04, v5->mUnk_06, v5->mUnk_08);
    func_02059ed0((Unk0205a094 *) mUnk_1b90.mUnk_58, mUnk_2050.mUnk_0c >> 4);
    mUnk_1b90.func_v4(v3, (Vec3 *) &v2.mUnk_04);
}
