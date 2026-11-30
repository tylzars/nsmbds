#include "ov128/code_020e1108_ov128.h"
#include "ov128/code_020db970_ov128.h"

s32 UnkStruct_020e1544::func_v0() {
    void *a;
    void *b;
    void *c;
    s32 v3;
    s32 v1;
    s32 v2;
    u16 *d;
    data_0208b594 |= 8;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & ~3 | 1;
    *((vu16 *) 0x0400000e) &= ~0x40;
    *((vu32 *) 0x0400001c) = 0;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & 0x43 | 0x1210;
    a = func_020087f0(0xeb06);
    func_02067258((const u8 *) a, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(a);
    a = func_020087f0(0xeb07);
    GX_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    a = func_020087f0(0xeb08);
    func_0206368c(a, 0, 2048);
    func_020087c0(a);
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & ~3 | 1;
    *((vu16 *) 0x0400000c) &= ~0x40;
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & 0x43 | 0x5418;
    a = func_020087f0(0xeb02);
    func_02067258((const u8 *) a, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(a);
    MIi_CpuClear16(0x3073, (void *) G2_GetBG2ScrPtr(), 0x1000);
    a = func_020087f0(0xeb01);
    func_0206375c(a, 0, 2048);
    func_020087c0(a);
    b = func_020087f0(0xdd00);
    c = func_020087f0(0xdd01);
    func_02067258((const u8 *) b, (u16 *) 0x06400000);
    GX_LoadOBJPltt(c, 0, 256);
    data_0208b590 |= 13;
    *((vu16 *) 0x0400100c) &= ~3;
    *((vu16 *) 0x0400100c) &= ~0x40;
    *((vu32 *) 0x04001018) = 0;
    *((vu16 *) 0x0400100c) = *((vu16 *) 0x0400100c) & 0x43 | 0x418;
    func_ov127_020992bc(0, 2, 0);
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
    v3 = 0;
    for (v1 = 0; v1 < 24; v1++) {
        for (v2 = 0; v2 < 32; v3++, v2++) {
            d = (u16 *) G2S_GetBG2ScrPtr() + v2 + v1 * 32;
            MIi_CpuClear16((u16) v3, d, 2);
        }
    }

    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & ~3 | 2;
    *((vu16 *) 0x0400100e) &= ~0x40;
    *((vu32 *) 0x0400101c) = 0;
    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & 0x43 | 0x208;
    a = func_020087f0(0xeb03);
    func_02067258((const u8 *) a, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(a);
    a = func_020087f0(0xeb04);
    GXS_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    a = func_020087f0(0xeb05);
    func_02063624(a, 0, 2048);
    func_020087c0(a);
    *((vu16 *) 0x04001008) = *((vu16 *) 0x04001008) & ~3 | 1;
    *((vu16 *) 0x04001008) &= ~0x40;
    *((vu32 *) 0x04001010) = 0;
    *((vu16 *) 0x04001008) = *((vu16 *) 0x04001008) & 0x43 | 0x608;
    a = func_020087f0(0xeb00);
    func_0206382c(a, 0, 2048);
    func_020087c0(a);
    func_02067258((const u8 *) b, (u16 *) 0x06600000);
    GXS_LoadOBJPltt(c, 0, 256);
    func_020087c0(b);
    func_020087c0(c);
    func_ov128_020e0d18();
    func_ov128_020deaac();
    func_ov128_020dd288();
    func_ov127_02099af0(32);
    mUnk_68 = 1;
    mUnk_3adc = 16;
    mUnk_3ae4 = 96;
    mUnk_3ad0 = 1;
    mUnk_68 = 1;
    return 1;
}

UnkStruct_020e1544 *func_ov128_020e1544(void) {
    return new UnkStruct_020e1544();
}

UnkStruct_020e6064::~UnkStruct_020e6064() {}

void UnkStruct_020e1544::func_ov128_020e15bc() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_34e0[v1].mUnk_19 != 0) {
            func_ov127_0209a024(data_ov127_020b3bf0[mUnk_34e0[v1].mUnk_17], mUnk_34e0[v1].mUnk_00 >> 12,
                                mUnk_34e0[v1].mUnk_04 >> 12, -1, 2);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e1628() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_34e0[v1].mUnk_1b = 1;
        mUnk_34e0[v1].mUnk_1d = 255;
        mUnk_34e0[v1].mUnk_1c = 0;
        mUnk_34e0[v1].mUnk_1e = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e166c(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = 0;
    for (v2 = 0; v2 < 48; v2++) {
        if (mUnk_2520B[v2].mUnk_38 != 0 && mUnk_2520B[v2].mUnk_39 >= 3) {
            v3 = (mUnk_2520B[v2].mUnk_00 - mUnk_34e0[a].mUnk_00) >> 12;
            v4 = (mUnk_2520B[v2].mUnk_04 - mUnk_34e0[a].mUnk_04) >> 12;
            if (v3 >= -24 && v3 <= 24 && v4 >= 0 && v4 <= 64) {
                v1++;
                break;
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        mUnk_34e0[a].mUnk_15 = 3;
        mUnk_34e0[a].mUnk_16 = 0;
        mUnk_34e0[a].mUnk_08 = 0x1800;
        mUnk_34e0[a].mUnk_17 = 16;
        mUnk_34e0[a].mUnk_18 = 0;
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_1a = 1;
    } else {
        mUnk_34e0[a].mUnk_15 = 2;
        mUnk_34e0[a].mUnk_16 = 0;
        mUnk_34e0[a].mUnk_08 = -0x1800;
        mUnk_34e0[a].mUnk_17 = 16;
        mUnk_34e0[a].mUnk_18 = 0;
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_1a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e17bc(s32 a) {
    s32 v1;
    v1 = 0;
    if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        v1 = 1;
        if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15) != 0) {
            mUnk_34e0[a].mUnk_15 = 3;
            mUnk_34e0[a].mUnk_08 = 0x1800;
        } else {
            mUnk_34e0[a].mUnk_15 = 2;
            mUnk_34e0[a].mUnk_08 = -0x1800;
        }
        mUnk_34e0[a].mUnk_1c = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 6 >> 15) + 1;
    } else {
        mUnk_34e0[a].mUnk_15 = 1;
        mUnk_34e0[a].mUnk_1c = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
    }
    if (mUnk_34e0[a].mUnk_1d != 255) {
        if (v1 == mUnk_34e0[a].mUnk_1d) {
            mUnk_34e0[a].mUnk_1e++;
            if (mUnk_34e0[a].mUnk_1e >= 2) {
                if (v1 != 0) {
                    mUnk_34e0[a].mUnk_15 = 1;
                    mUnk_34e0[a].mUnk_1c = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
                    v1 = 0;
                } else {
                    if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) != 0) {
                        mUnk_34e0[a].mUnk_15 = 3;
                        mUnk_34e0[a].mUnk_08 = 0x1800;
                    } else {
                        mUnk_34e0[a].mUnk_15 = 2;
                        mUnk_34e0[a].mUnk_08 = -0x1800;
                    }
                    mUnk_34e0[a].mUnk_1c = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 6 >> 15) + 1;
                    v1 = 1;
                }
            }
        } else {
            mUnk_34e0[a].mUnk_1e = 0;
        }
    }
    mUnk_34e0[a].mUnk_1d = v1;
    mUnk_34e0[a].mUnk_16 = 0;
    mUnk_34e0[a].mUnk_17 = 16;
    mUnk_34e0[a].mUnk_18 = 0;
    mUnk_34e0[a].mUnk_10 = 0;
    mUnk_34e0[a].mUnk_1a = 1;
}

void UnkStruct_020e1544::func_ov128_020e19f0(s32 a) {
    s32 v1;
    if (mUnk_34e0[a].mUnk_16 == 1) {
        mUnk_34e0[a].mUnk_10++;
        if (mUnk_34e0[a].mUnk_10 < 4) {
            return;
        }
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18++;
        if (mUnk_34e0[a].mUnk_18 >= 3) {
            mUnk_34e0[a].mUnk_18 = 0;
            mUnk_34e0[a].mUnk_15 = 2;
            if (mUnk_34e0[a].mUnk_1b != 0 && mUnk_34e0[a].mUnk_1c != 0) {
                mUnk_34e0[a].mUnk_16 = 0;
                mUnk_34e0[a].mUnk_1c--;
            } else {
                mUnk_34e0[a].mUnk_16 = 2;
            }
        } else {
            mUnk_34e0[a].mUnk_17 = data_ov128_020fb984[mUnk_34e0[a].mUnk_18];
        }
        return;
    }
    mUnk_34e0[a].mUnk_10++;
    if (mUnk_34e0[a].mUnk_10 >= 4) {
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18++;
        if (mUnk_34e0[a].mUnk_18 >= 6) {
            mUnk_34e0[a].mUnk_18 = 0;
        }
        mUnk_34e0[a].mUnk_17 = data_ov128_020fb998[mUnk_34e0[a].mUnk_18];
    }
    mUnk_34e0[a].mUnk_00 += mUnk_34e0[a].mUnk_08;
    v1 = mUnk_34e0[a].mUnk_00 >> 12;
    if (mUnk_34e0[a].mUnk_16 == 2) {
        if (v1 >= data_ov128_020fbaac[a + 4]) {
            mUnk_34e0[a].mUnk_00 = data_ov128_020fbaac[a + 4] << 12;
            mUnk_34e0[a].mUnk_08 = 0;
            mUnk_34e0[a].mUnk_16 = 0;
            mUnk_34e0[a].mUnk_15 = 0;
            return;
        }
    }
    if (v1 >= data_ov128_020fbaac[a + 2]) {
        if (mUnk_34e0[a].mUnk_08 >= 2048) {
            mUnk_34e0[a].mUnk_08 -= 128;
        }
    } else {
        mUnk_34e0[a].mUnk_08 += 128;
    }
    if (v1 >= data_ov128_020fbaac[a]) {
        mUnk_34e0[a].mUnk_00 = data_ov128_020fbaac[a] << 12;
        mUnk_34e0[a].mUnk_08 = -4096;
        mUnk_34e0[a].mUnk_16++;
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18 = 0;
        mUnk_34e0[a].mUnk_17 = data_ov128_020fb984[0];
    }
}

void UnkStruct_020e1544::func_ov128_020e1c60(s32 a) {
    s32 v1;
    if (mUnk_34e0[a].mUnk_16 == 1) {
        mUnk_34e0[a].mUnk_10++;
        if (mUnk_34e0[a].mUnk_10 < 4) {
            return;
        }
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18++;
        if (mUnk_34e0[a].mUnk_18 >= 3) {
            mUnk_34e0[a].mUnk_18 = 0;
            mUnk_34e0[a].mUnk_15 = 3;
            if (mUnk_34e0[a].mUnk_1b != 0 && mUnk_34e0[a].mUnk_1c != 0) {
                mUnk_34e0[a].mUnk_16 = 0;
                mUnk_34e0[a].mUnk_1c--;
            } else {
                mUnk_34e0[a].mUnk_16 = 2;
            }
        } else {
            mUnk_34e0[a].mUnk_17 = data_ov128_020fb988[mUnk_34e0[a].mUnk_18];
        }
        return;
    }
    mUnk_34e0[a].mUnk_10++;
    if (mUnk_34e0[a].mUnk_10 >= 4) {
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18++;
        if (mUnk_34e0[a].mUnk_18 >= 6) {
            mUnk_34e0[a].mUnk_18 = 0;
        }
        mUnk_34e0[a].mUnk_17 = data_ov128_020fb9a0[mUnk_34e0[a].mUnk_18];
    }
    mUnk_34e0[a].mUnk_00 += mUnk_34e0[a].mUnk_08;
    v1 = mUnk_34e0[a].mUnk_00 >> 12;
    if (mUnk_34e0[a].mUnk_16 == 2) {
        if (v1 <= data_ov128_020fba94[a + 4]) {
            mUnk_34e0[a].mUnk_00 = data_ov128_020fba94[a + 4] << 12;
            mUnk_34e0[a].mUnk_08 = 0;
            mUnk_34e0[a].mUnk_16 = 0;
            mUnk_34e0[a].mUnk_15 = 0;
            return;
        }
    }
    if (v1 <= data_ov128_020fba94[a + 2]) {
        if (mUnk_34e0[a].mUnk_08 <= -2048) {
            mUnk_34e0[a].mUnk_08 += 128;
        }
    } else {
        mUnk_34e0[a].mUnk_08 -= 128;
    }
    if (v1 <= data_ov128_020fba94[a]) {
        mUnk_34e0[a].mUnk_00 = data_ov128_020fba94[a] << 12;
        mUnk_34e0[a].mUnk_08 = 4096;
        mUnk_34e0[a].mUnk_16++;
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18 = 0;
        mUnk_34e0[a].mUnk_17 = data_ov128_020fb988[0];
    }
}

void UnkStruct_020e1544::func_ov128_020e1ed4(s32 a) {
    if (mUnk_34e0[a].mUnk_1b != 0) {
        mUnk_34e0[a].mUnk_10++;
        if (mUnk_34e0[a].mUnk_10 >= data_ov128_020fba10[mUnk_34e0[a].mUnk_18]) {
            mUnk_34e0[a].mUnk_10 = 0;
            mUnk_34e0[a].mUnk_18++;
            if (mUnk_34e0[a].mUnk_18 >= 8) {
                mUnk_34e0[a].mUnk_18 = 0;
                if (mUnk_34e0[a].mUnk_1c == 0) {
                    mUnk_34e0[a].mUnk_15 = 4;
                    mUnk_34e0[a].mUnk_17 = 16;
                    return;
                }
                mUnk_34e0[a].mUnk_1c--;
            }
        }
        mUnk_34e0[a].mUnk_17 = data_ov128_020fba18[mUnk_34e0[a].mUnk_18];
    } else {
        mUnk_34e0[a].mUnk_10++;
        if (mUnk_34e0[a].mUnk_10 >= data_ov128_020fba84[mUnk_34e0[a].mUnk_18]) {
            mUnk_34e0[a].mUnk_10 = 0;
            mUnk_34e0[a].mUnk_18++;
            if (mUnk_34e0[a].mUnk_18 >= 7) {
                mUnk_34e0[a].mUnk_18 = 0;
            }
            mUnk_34e0[a].mUnk_17 = data_ov128_020ffcc4[a][mUnk_34e0[a].mUnk_18];
        }
        func_ov128_020e166c(a);
    }
}

void UnkStruct_020e1544::func_ov128_020e2038(s32 a) {
    mUnk_34e0[a].mUnk_17 = 16;
    mUnk_34e0[a].mUnk_18 = 0;
    mUnk_34e0[a].mUnk_10 = 0;
    mUnk_34e0[a].mUnk_19 = 1;
    mUnk_34e0[a].mUnk_15 = 1;
}

void UnkStruct_020e1544::func_ov128_020e2068() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_34e0[v1].mUnk_14 != 0) {
            (this->*data_ov128_02106214[mUnk_34e0[v1].mUnk_15])(v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e20cc() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_34e0[v1].mUnk_14 = 1;
        mUnk_34e0[v1].mUnk_19 = 0;
        mUnk_34e0[v1].mUnk_15 = 0;
        mUnk_34e0[v1].mUnk_16 = 0;
        mUnk_34e0[v1].mUnk_17 = 0;
        mUnk_34e0[v1].mUnk_18 = 0;
        mUnk_34e0[v1].mUnk_1a = 0;
        mUnk_34e0[v1].mUnk_00 = data_ov128_020fb9c0[v1] << 12;
        mUnk_34e0[v1].mUnk_04 = 0x68000;
    }
}

void UnkStruct_020e1544::func_ov128_020e2134() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_34e0[v1].mUnk_14 = 0;
        mUnk_34e0[v1].mUnk_19 = 0;
        mUnk_34e0[v1].mUnk_1b = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e2160() {
    s32 v1;
    if (mUnk_64 != 0) {
        v1 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 6 >> 15;
        if (mUnk_3528 == v1) {
            v1 += ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15) + 1;
            if (v1 >= 6) {
                v1 -= 6;
            }
        }
        mUnk_3528 = v1;
    } else {
        mUnk_3528 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 6 >> 15;
    }
}

void UnkStruct_020e1544::func_ov128_020e2214() {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_3360[v1].mUnk_15 != 0) {
            func_ov128_020b8ecc(mUnk_3360[v1].mUnk_00 >> 12, mUnk_3360[v1].mUnk_04 >> 12, mUnk_3360[v1].mUnk_16, -1, -1,
                                0, 0);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e227c() {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_3360[v1].mUnk_14 != 0) {
            if (mUnk_3360[v1].mUnk_17 == 0) {
                mUnk_3360[v1].mUnk_04 += mUnk_3360[v1].mUnk_08;
                mUnk_3360[v1].mUnk_08 -= 512;
                if (mUnk_3360[v1].mUnk_10 == 48) {
                    mUnk_3360[v1].mUnk_17++;
                }
            }
            if (mUnk_3360[v1].mUnk_10 != 0) {
                mUnk_3360[v1].mUnk_10--;
            } else {
                mUnk_3360[v1].mUnk_15 = 0;
                mUnk_3360[v1].mUnk_14 = 0;
                mUnk_3360[v1].mUnk_10 = 0;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2310(s32 a, s32 b, s32 c) {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_3360[v1].mUnk_14 == 0) {
            mUnk_3360[v1].mUnk_14 = 1;
            mUnk_3360[v1].mUnk_15 = 1;
            if (a >= 0x80000) {
                mUnk_3360[v1].mUnk_00 = 0xa4000;
            } else {
                mUnk_3360[v1].mUnk_00 = 0x5c000;
            }
            mUnk_3360[v1].mUnk_04 = b + 0x48000;
            mUnk_3360[v1].mUnk_0c = 0;
            mUnk_3360[v1].mUnk_08 = 0;
            mUnk_3360[v1].mUnk_16 = c;
            mUnk_3360[v1].mUnk_17 = 0;
            mUnk_3360[v1].mUnk_10 = 64;
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e23a4() {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_31e0[v1].mUnk_14 != 0) {
            func_ov127_0209a024(data_ov127_020b3c44[mUnk_31e0[v1].mUnk_15], mUnk_31e0[v1].mUnk_00 >> 12,
                                mUnk_31e0[v1].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e240c() {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_31e0[v1].mUnk_16 != 0) {
            mUnk_31e0[v1].mUnk_10++;
            if (mUnk_31e0[v1].mUnk_10 >= 8) {
                mUnk_31e0[v1].mUnk_15++;
                if (mUnk_31e0[v1].mUnk_15 >= 4) {
                    mUnk_31e0[v1].mUnk_16 = 0;
                    mUnk_31e0[v1].mUnk_15 = 0;
                    mUnk_31e0[v1].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2480(s32 a, s32 b) {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_31e0[v1].mUnk_16 == 0) {
            mUnk_31e0[v1].mUnk_00 = a;
            mUnk_31e0[v1].mUnk_04 = b;
            mUnk_31e0[v1].mUnk_16 = 1;
            mUnk_31e0[v1].mUnk_10 = 0;
            mUnk_31e0[v1].mUnk_08 = 0;
            mUnk_31e0[v1].mUnk_0c = 0;
            mUnk_31e0[v1].mUnk_14 = 1;
            mUnk_31e0[v1].mUnk_15 = 0;
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e24f8() {
    if (mUnk_3520 < 2) {
        return;
    }
    func_ov128_020baeb4(func_ov128_020b952c(), 6);
}

void UnkStruct_020e1544::func_ov128_020e2528() {
    if (mUnk_3520 < 2) {
        return;
    }
    func_ov128_020bae54(func_ov128_020b9588());
}

void UnkStruct_020e1544::func_ov128_020e2554(s32 a) {
    mUnk_3520 = 3;
    mUnk_352e = 64;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3537 = a;
    func_ov128_020e4c74();
}
