#include "ov128/code_020da4c0_ov128.h"

void UnkStruct_020db350::func_ov128_020da4c0() {
    if (mUnk_3390 != 0) {
        mUnk_3390--;
        return;
    }
    s32 v1;
    for (v1 = 0; v1 < 20; v1++) {
        if (mUnk_314c[v1].mUnk_13 != 0) {
            if (mUnk_314c[v1].mUnk_14 == 4) {
                mUnk_314c[v1].mUnk_14 = 5;
            }
        }
    }
    s32 v2 = 0;
    s32 v3;
    for (v3 = 0; v3 < 20; v3++) {
        if (mUnk_314c[v3].mUnk_13 != 0) {
            if (mUnk_314c[v3].mUnk_14 == 1 || mUnk_314c[v3].mUnk_14 == 5) {
                continue;
            }
            v2++;
            break;
        }
    }
    if (v2 == 0) {
        mUnk_337c = 7;
    }
}

void UnkStruct_020db350::func_ov128_020da578() {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 4;
    if (mUnk_33b2 == 0) {
        mUnk_337c = 8;
        return;
    }
    if (mUnk_33b2 == 2) {
        v3 = 8;
    } else if (mUnk_33b2 == 3) {
        v3 = 12;
    }
    s32 v4;
    for (v4 = 0; v4 < v3; v4++) {
        s32 v6 = mUnk_33a1[v4];
        u8 *v5 = &mUnk_33a1[v4];
        if (v6 == 255) {
            continue;
        }
        if (mUnk_314c[v6].mUnk_13 != 0) {
            if (mUnk_314c[v6].mUnk_14 == 1) {
                mUnk_314c[v6].mUnk_14 = 3;
                *v5 = 255;
                v2++;
            }
        } else {
            *v5 = 255;
        }
        v1++;
    }
    if (v2 == 1) {
        func_ov130_021232a8(0x10c);
    } else if (v2 == 2) {
        func_ov130_021232a8(0x109);
    } else if (v2 >= 3) {
        func_ov130_021232a8(0x10a);
    }
    if (v1 != 0) {
        return;
    }
    mUnk_337c = 6;
    mUnk_3390 = mUnk_33b2 * 20 + 80;
}

void UnkStruct_020db350::func_ov128_020da6bc() {
    if (mUnk_338a < 4) {
        return;
    }
    mUnk_314c[mUnk_338e * 2 - 1 - mUnk_338c].mUnk_13 = 1;
    mUnk_338c++;
    if (mUnk_338c >= data_ov128_020fb894[mUnk_33b2]) {
        mUnk_337c = 5;
    }
}

void UnkStruct_020db350::func_ov128_020da728() {
    if (mUnk_338a < 3) {
        return;
    }
    mUnk_314c[mUnk_338e * 2 - 1 - mUnk_338c].mUnk_13 = 1;
    mUnk_338c++;
    if (mUnk_338c < data_ov128_020fb8d4[mUnk_33b2]) {
        return;
    }
    if (mUnk_33b2 == 1) {
        mUnk_337c = 5;
    } else {
        mUnk_337c = 4;
    }
}

void UnkStruct_020db350::func_ov128_020da7a4() {
    if (mUnk_338a < 2) {
        return;
    }
    mUnk_314c[mUnk_338e * 2 - 1 - mUnk_338c].mUnk_13 = 1;
    mUnk_338c++;
    if (mUnk_338c < data_ov128_020fb874[mUnk_33b2]) {
        return;
    }
    mUnk_337c = 3;
    if (mUnk_33b2 == 0) {
        mUnk_337c = 5;
    }
}

void UnkStruct_020db350::func_ov128_020da824() {
    if (mUnk_338a < 1) {
        return;
    }
    mUnk_314c[mUnk_338e * 2 - 1 - mUnk_338c].mUnk_13 = 1;
    mUnk_338c++;
    if (mUnk_338c >= data_ov128_020fb864[mUnk_33b2]) {
        mUnk_337c = 2;
    }
}

void UnkStruct_020db350::func_ov128_020da890() {
    mUnk_338a = 0;
    mUnk_338c = 0;
    if (mUnk_33b2 == 0) {
        mUnk_2ddc.func_ov127_0209e6a8(4, 2, &mUnk_338a);
    } else if (mUnk_33b2 == 1) {
        mUnk_2ddc.func_ov127_0209e6a8(4, 3, &mUnk_338a);
    } else {
        mUnk_2ddc.func_ov127_0209e6a8(4, 4, &mUnk_338a);
    }
    mUnk_2ddc.mUnk_2ea = 1;
    mUnk_337c = 1;
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
}

// non-matching: regs: the copy of this is in r8 and the counter in r7 at +0x54, +0x1b4, +0x20c, +0x294, +0x370, not r7
// and r8; in sl and r9 at +0x128, +0x2e4, not r9 and sl; 45 words differ (first +0x54)
void UnkStruct_020db350::func_ov128_020da950() {
    s32 v2;
    s32 v1;
    for (v1 = 0; v1 < 11; v1++) {
        mUnk_3396[v1] = 0;
    }
    for (v1 = 0; v1 < 12; v1++) {
        mUnk_33a1[v1] = 255;
    }
    if (mUnk_33b2 == 0) {
        for (v1 = 0; v1 < 8; v1++) {
            v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
            v2++;
            while (1) {
                if (mUnk_3396[v2] < 2) {
                    mUnk_314c[v1].mUnk_10 = v2;
                    mUnk_3396[v2]++;
                    break;
                }
                v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
                v2++;
            }
        }
        for (v2 = 0; v2 < 8; v2++) {
            mUnk_314c[v2].mUnk_00 = 0x80000;
            mUnk_314c[v2].mUnk_04 = -0x80000;
            mUnk_314c[v2].mUnk_08 = 0x8000;
            mUnk_314c[v2].mUnk_12 = 1;
            mUnk_314c[v2].mUnk_14 = 0;
        }
    } else if (mUnk_33b2 == 1) {
        for (v1 = 0; v1 < 12; v1++) {
            v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 6 >> 15;
            v2++;
            while (1) {
                if (mUnk_3396[v2] < 2) {
                    mUnk_314c[v1].mUnk_10 = v2;
                    mUnk_3396[v2]++;
                    break;
                }
                v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 6 >> 15;
                v2++;
            }
        }
        for (v2 = 0; v2 < 12; v2++) {
            mUnk_314c[v2].mUnk_00 = 0x80000;
            mUnk_314c[v2].mUnk_04 = -0x80000;
            mUnk_314c[v2].mUnk_08 = 0x8000;
            mUnk_314c[v2].mUnk_12 = 1;
            mUnk_314c[v2].mUnk_14 = 0;
        }
        func_ov128_020dad1c();
    } else if (mUnk_33b2 == 2) {
        for (v1 = 0; v1 < 16; v1++) {
            v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15;
            v2++;
            while (1) {
                if (mUnk_3396[v2] < 2) {
                    mUnk_314c[v1].mUnk_10 = v2;
                    mUnk_3396[v2]++;
                    break;
                }
                v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15;
                v2++;
            }
        }
        for (v2 = 0; v2 < 16; v2++) {
            mUnk_314c[v2].mUnk_00 = 0x80000;
            mUnk_314c[v2].mUnk_04 = -0x80000;
            mUnk_314c[v2].mUnk_08 = 0x8000;
            mUnk_314c[v2].mUnk_12 = 1;
            mUnk_314c[v2].mUnk_14 = 0;
        }
        func_ov128_020dad1c();
    } else {
        for (v1 = 0; v1 < 20; v1++) {
            v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 10 >> 15;
            v2++;
            while (1) {
                if (mUnk_3396[v2] < 2) {
                    mUnk_314c[v1].mUnk_10 = v2;
                    mUnk_3396[v2]++;
                    break;
                }
                v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 10 >> 15;
                v2++;
            }
        }
        for (v2 = 0; v2 < 20; v2++) {
            mUnk_314c[v2].mUnk_00 = 0x80000;
            mUnk_314c[v2].mUnk_04 = -0x80000;
            mUnk_314c[v2].mUnk_08 = 0x8000;
            mUnk_314c[v2].mUnk_12 = 1;
            mUnk_314c[v2].mUnk_14 = 0;
        }
        func_ov128_020dad1c();
    }
}

void UnkStruct_020db350::func_ov128_020dad1c() {
    s32 v1 = data_ov128_020fb8a4[mUnk_33b2];
    s32 v2 = data_ov128_020fb8b4[mUnk_33b2];
    s32 v3 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        s32 v4 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * v2 >> 15;
        if (v3 != 0) {
            while (1) {
                s32 v5 = 0;
                s32 v6;
                for (v6 = 0; v6 < v3; v6++) {
                    if (v4 == mUnk_33a1[v6]) {
                        v5++;
                        break;
                    }
                }
                if (v5 == 0) {
                    break;
                }
                v4 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * v2 >> 15;
            }
        }
        mUnk_33a1[v3] = v4;
        v3++;
    } while (v3 < v1);
}

// non-matching: regs: the first loop has the copy of this in ip, the counter in lr and the stored 0 in r3, not r3, ip
// and lr; the second loop has the copy of this in lr and the counter in r3, not r3 and lr; 26 words differ (first +0x8)
void UnkStruct_020db350::func_ov128_020dadf0() {
    s32 v1;
    for (v1 = 0; v1 < 20; v1++) {
        mUnk_314c[v1].mUnk_00 = 0;
        mUnk_314c[v1].mUnk_04 = 0;
        mUnk_314c[v1].mUnk_08 = 0;
        mUnk_314c[v1].mUnk_0c = 0;
        mUnk_314c[v1].mUnk_0e = 0;
        mUnk_314c[v1].mUnk_10 = 0;
        mUnk_314c[v1].mUnk_11 = 0;
        mUnk_314c[v1].mUnk_12 = 0;
        mUnk_314c[v1].mUnk_13 = 0;
        mUnk_314c[v1].mUnk_14 = 0;
        mUnk_314c[v1].mUnk_15 = 0;
        mUnk_314c[v1].mUnk_16 = 0;
    }
    for (v1 = 0; v1 < 3; v1++) {
        mUnk_332c[v1].mUnk_00 = 0;
        mUnk_332c[v1].mUnk_04 = 0;
        mUnk_332c[v1].mUnk_08 = 0;
        mUnk_332c[v1].mUnk_0e = 0;
        mUnk_332c[v1].mUnk_0c = 0;
        mUnk_332c[v1].mUnk_10 = 0;
        mUnk_332c[v1].mUnk_11 = 0;
        mUnk_332c[v1].mUnk_12 = 0;
    }
    mUnk_3374 = 0;
    mUnk_3376 = 0;
    mUnk_3375 = 0;
    mUnk_3378 = 0;
    mUnk_337c = 0;
    mUnk_3384 = 0;
    mUnk_3386 = 0;
    mUnk_3388 = 0;
    mUnk_33ad = 0;
    mUnk_33ae = 0;
    mUnk_33af = 0;
    mUnk_33b0 = 0;
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_3392[v1] = 0;
        mUnk_3394[v1] = 0;
    }
    for (v1 = 0; v1 < 11; v1++) {
        mUnk_3396[v1] = 0;
    }
    mUnk_33b3 = 1;
    mUnk_33b4 = 0;
}

void UnkStruct_020db350::func_ov128_020daf18() {
    func_ov128_020d9a00();
    if (mUnk_3386 != 0) {
        mUnk_3386--;
    }
}

void UnkStruct_020db350::func_ov128_020daf3c() {
    (this->*data_ov128_02105fb4[mUnk_337c])();
}

void UnkStruct_020db350::func_ov128_020daf80() {
    func_ov128_020d9a00();
    func_ov128_020d9850();
    func_ov128_020d97c0();
}

void UnkStruct_020db350::func_ov128_020dafa0() {
    (this->*data_ov128_02106034[mUnk_337c])();
    func_ov128_020d9a00();
}

void UnkStruct_020db350::func_ov128_020dafe8() {
    func_ov128_020db024();
    func_ov128_020da950();
    func_ov127_020996ac(47);
    mUnk_2ddc.func_ov127_0209e81c();
    mUnk_3378 = 1;
}

void UnkStruct_020db350::func_ov128_020db024() {
    s32 v1;
    if (mUnk_a8 >= 15) {
        v1 = 3;
    } else if (mUnk_a8 >= 10) {
        v1 = 2;
    } else if (mUnk_a8 >= 5) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    mUnk_33b2 = v1;
    if (mUnk_33b2 == 0) {
        mUnk_338e = 4;
    } else if (mUnk_33b2 == 1) {
        mUnk_338e = 6;
    } else if (mUnk_33b2 == 2) {
        mUnk_338e = 8;
    } else if (mUnk_33b2 == 3) {
        mUnk_338e = 10;
    }
}

void UnkStruct_020db350::func_v5() {
    func_ov128_020bfadc(mUnk_33b1);
}

BOOL UnkStruct_020db350::func_v4(s32 a) {
    if (mUnk_3378 == 3 && mUnk_337c == 0) {
        if (mUnk_2ddc.func_ov127_0209e7d0() == 0) {
            return 0;
        }
        mUnk_337c = 1;
        func_ov127_020996ac(47);
    }
    return mUnk_3378 == 4;
}

void UnkStruct_020db350::func_v3(s32 a) {
    func_ov128_020dadf0();
    s32 v1 = 0;
    mUnk_3378 = v1;
    if (data_ov128_02104384 != NULL) {
        v1 = data_ov128_02104384->mUnk_9c;
    }
    if (v1 >= 3) {
        v1 = 3;
    }
    func_ov128_020bfdc8();
    data_ov128_020fe5c0 = 1;
    mUnk_33b1 = v1;
}

BOOL UnkStruct_020db350::func_vd9() {
    mUnk_2520.func_ov127_0209dc5c();
    func_ov128_020bafe4(12, 12, 0);
    func_ov128_020bfb64();
    func_ov128_020d9454();
    func_ov128_020d9488();
    func_ov128_020d995c();
    mUnk_2ddc.func_ov127_0209e8bc();
    return 1;
}

BOOL UnkStruct_020db350::func_vd6() {
    (this->*data_ov128_02105fd4[mUnk_3378])();
    func_ov128_020bfce0();
    mUnk_2ddc.func_ov127_0209eb84();
    return 1;
}

BOOL UnkStruct_020db350::func_ov128_020db23c() {
    data_0208b594 = 17;
    func_ov128_020bbdc0();
    void *v1 = func_020087f0(0xcd14);
    void *v2 = func_020087f0(0xcd07);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 256);
    func_02067258((u8 *) v1, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v2, 0, 256);
    func_020087c0(v1);
    func_020087c0(v2);
    data_0208b590 = 24;
    func_ov128_020dadf0();
    mUnk_2520.func_ov127_0209dc5c();
    if (mUnk_2ddc.func_ov127_0209ec2c() == 0) {
        return 0;
    }
    mUnk_9c = func_ov128_020b9254();
    mUnk_a0 = mUnk_9c;
    mUnk_a8 = func_ov128_020b921c();
    func_ov128_020bfdc8();
    data_ov128_020fe5c0 = 1;
    mUnk_33b1 = 3;
    func_ov127_02099af0(32);
    func_ov128_020bc140();
    return 1;
}

inline UnkStruct_020bbd50::UnkStruct_020bbd50() {}

inline UnkStruct_020db350::UnkStruct_020db350() {}

UnkStruct_020db350 *func_ov128_020db350(void) {
    return new UnkStruct_020db350();
}
