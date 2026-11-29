#include "ov128/code_020e7824_ov128.h"

void UnkStruct_020e6094::func_ov128_020e7824() {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_2ea8 == 0) {
        return;
    }
    if (mUnk_2ea9 == 0) {
        return;
    }
    mUnk_2ea9 = mUnk_2ea9 - 1;
    if (mUnk_2ea9 != 0) {
        return;
    }
    v3 = mUnk_2b78;
    v1 = 0;
    for (v2 = 0; v2 < v3; v2++) {
        if (mUnk_2dde[v2] != mUnk_2e02[v2]) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov130_021232a8(0x157);
}

// non-matching: regs: the inner loop counter v13 is in r2 and v11 + v12 in r3, not v13 in r3 and v11 + v12 in r2; 6
// words differ (first +0x160)
void UnkStruct_020e6094::func_ov128_020e78c4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Unk02021514 *v14;
    if (mUnk_2ea8 != 0) {
        return;
    }
    v13 = 0;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v13 = 1;
        }
    }
    if (v13 == 0) {
        return;
    }
    v1 = 0;
    v10 = mUnk_2b78;
    if (v10 <= 0) {
        return;
    }
    v14 = &data_0208b4c8[data_0208b4c4];
    v2 = v14->mUnk_02;
    v3 = v14->mUnk_03;
    do {
        v4 = v2 - (mUnk_2b84[v1] >> 12);
        v5 = v3 - (mUnk_2c14[v1] >> 12);
        if (v4 < -16 || v4 > 16 || v5 < -16 || v5 > 16) {
            continue;
        }
        mUnk_2e8e[mUnk_2ea3] = v1;
        mUnk_2ea3 = mUnk_2ea3 + 1;
        v6 = mUnk_2b7c;
        v7 = 3;
        v8 = 3;
        v9 = v1 % v6;
        v11 = v1 / v6;
        if (v9 == 0 || v9 == v6 - 1) {
            v7 = 2;
        }
        if (v11 == 0 || v11 == v6 - 1) {
            v8 = 2;
        }
        v9--;
        if (v9 < 0) {
            v9 = 0;
        }
        v11--;
        if (v11 < 0) {
            v11 = 0;
        }
        for (v12 = 0; v12 < v8; v12++) {
            for (v13 = 0; v13 < v7; v13++) {
                v4 = v9 + v13 + mUnk_2b7c * (v11 + v12);
                mUnk_2dba[v4] = 1;
                mUnk_2dde[v4] ^= 1;
                mUnk_2d38[v4] = 8;
            }
        }
        mUnk_2d38[v1] = 0;
        mUnk_2ea9 = 40;
        mUnk_2ea0 = mUnk_2ea0 + 1;
        func_ov130_021232a8(0x17d);
        func_ov128_020e6b2c();
        return;
    } while (++v1 < v10);
}

void UnkStruct_020e6094::func_ov128_020e7ae4(s32 a) {
    s32 v1;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        mUnk_2e26[v1] = 1;
    }
}

void UnkStruct_020e6094::func_ov128_020e7b1c(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v1 = mUnk_2b7c;
    v2 = 3;
    v3 = 3;
    v4 = a % v1;
    v5 = a / v1;
    if (v4 == 0 || v4 == v1 - 1) {
        v2 = 2;
    }
    if (v5 == 0 || v5 == v1 - 1) {
        v3 = 2;
    }
    v4--;
    if (v4 < 0) {
        v4 = 0;
    }
    v5--;
    if (v5 < 0) {
        v5 = 0;
    }
    for (v6 = 0; v6 < v3; v6++) {
        for (v7 = 0; v7 < v2; v7++) {
            v8 = v4 + v7 + mUnk_2b7c * (v5 + v6);
            mUnk_2dde[v8] ^= 1;
        }
    }
}

// non-matching: size: data_ov128_020fffa4 is loaded into fp before the first loop, not by ldr inside it; mul uses ldr
// r2, [r4, #2936], not r6; the mUnk_2e9e increment uses ldrb r0, [r1, #3742], not [r4]; size 0x1e0 vs 0x1e4
void UnkStruct_020e6094::func_ov128_020e7c00() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    do {
        mUnk_2e9e = 0;
        for (v1 = 0; v1 < mUnk_2b78; v1++) {
            v2 = mUnk_2b7c - 4;
            mUnk_2b84[v1] = data_ov128_020fffa4[v2][v1] << 12;
            mUnk_2c14[v1] = data_ov128_020fff98[v2][v1] << 12;
            mUnk_2dde[v1] = data_ov128_0210039c[mUnk_2b74][v1];
            mUnk_2e02[v1] = data_ov128_0210039c[mUnk_2b74][v1];
        }
        v3 = mUnk_2b80;
        for (v4 = 0; v4 < v3; v4++) {
            v5 = mUnk_2b78 * (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) >> 15;
            func_ov128_020e7b1c(v5);
            mUnk_2e6e[mUnk_2e9e] = v5;
            mUnk_2e9e = mUnk_2e9e + 1;
        }
        v6 = 0;
        for (v1 = 0; v1 < mUnk_2b78; v1++) {
            if (mUnk_2dde[v1] != mUnk_2e02[v1]) {
                v6++;
                break;
            }
        }
        v7 = 0;
        for (v1 = 0; v1 < v3; v1++) {
            for (v8 = v1 + 1; v8 < v3; v8++) {
                if (mUnk_2e6e[v1] == mUnk_2e6e[v8]) {
                    v7++;
                    break;
                }
            }
        }
        if (v7 != 0) {
            v6 = 0;
        }
    } while (func_ov128_020e8004() == 0 || v6 == 0);
}

void UnkStruct_020e6094::func_ov128_020e7de4() {
    s32 v1;
    s32 v2;
    u8 *v3;
    v1 = mUnk_64;
    while (v1 >= 30) {
        v1 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 30 >> 15;
        if (v1 == mUnk_2ca4) {
            v1 += ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 29 >> 15) + 1;
            if (v1 >= 30) {
                v1 -= 30;
            }
        }
        mUnk_2b70 = 0;
    }
    if (data_ov128_0210009c[v1] != 0 || mUnk_2b70 == 0) {
        if (mUnk_2b70 == 0) {
            mUnk_2b70 = mUnk_2b70 + 1;
        }
        v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
        v3 = &data_ov128_021000dc[v1];
        if (data_ov128_021000dc[v1] == 5) {
            v2 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15) + 4;
        }
        if (*v3 == 6) {
            v2 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) << 3 >> 15) + 9;
        }
        if (v2 == mUnk_2b74) {
            if (*v3 == 4) {
                v2 = v2 + (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15) + 1) & 3;
            } else if (*v3 == 6) {
                v2 += ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 7 >> 15) + 1;
                if (v2 >= 17) {
                    v2 -= 8;
                }
            } else {
                v2 += ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) << 2 >> 15) + 1;
                if (v2 >= 9) {
                    v2 -= 5;
                }
            }
        }
        mUnk_2b74 = v2;
    }
    mUnk_2b7c = data_ov128_021000dc[v1];
    mUnk_2b78 = mUnk_2b7c * mUnk_2b7c;
    mUnk_2b80 = data_ov128_021000bc[v1];
    mUnk_2ca4 = v1;
}

BOOL UnkStruct_020e6094::func_ov128_020e8004() {
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    for (v1 = 0; v1 < 5; v1++) {
        v3 = 0;
        for (v2 = 0; v2 < 10; v2++) {
            if (mUnk_2e6e[v2] != mUnk_2d88[v1][v2]) {
                v3 = 1;
                break;
            }
        }
        if (v3 == 0) {
            return FALSE;
        }
    }
    for (v4 = 0; v4 < 4; v4++) {
        for (v5 = 0; v5 < 10; v5++) {
            mUnk_2d88[v4 + 1][v5] = mUnk_2d88[v4][v5];
        }
    }
    for (v2 = 0; v2 < 10; v2++) {
        mUnk_2d88[0][v2] = mUnk_2e6e[v2];
    }
    return TRUE;
}

void UnkStruct_020e6094::func_ov128_020e80f0() {
    s32 v1;
    s32 v2;
    for (v1 = 0; v1 < 5; v1++) {
        for (v2 = 0; v2 < 10; v2++) {
            mUnk_2d88[v1][v2] = 0xff;
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e8138() {
    s32 v1;
    for (v1 = 0; v1 < 36; v1++) {
        mUnk_2b84[v1] = 0;
        mUnk_2c14[v1] = 0;
        mUnk_2ca8[v1] = 0;
        mUnk_2cf0[v1] = 0;
        mUnk_2d38[v1] = 0;
        mUnk_2dde[v1] = 0;
        mUnk_2dba[v1] = 0;
        mUnk_2e02[v1] = 0;
        mUnk_2e26[v1] = 0;
        mUnk_2e4a[v1] = 0;
    }
    mUnk_2b68 = 0;
    mUnk_2ea8 = 0;
    mUnk_2d80 = 0;
    mUnk_2d82 = 0;
    mUnk_2e9e = 0;
    mUnk_2ea0 = 0;
    mUnk_2ea1 = 0;
    for (v1 = 0; v1 < 32; v1++) {
        mUnk_2e6e[v1] = 0xff;
    }
    for (v1 = 0; v1 < 16; v1++) {
        mUnk_2e8e[v1] = 0;
    }
    mUnk_2ea3 = 0;
    mUnk_2e9f = 0;
    mUnk_2520 = 0;
    mUnk_2524 = 0;
    mUnk_2528 = 0;
    mUnk_252c = 0;
    mUnk_2530 = 0;
    mUnk_2535 = 0;
    mUnk_2536 = 0;
    mUnk_2534 = 0;
    mUnk_2538 = 0;
    mUnk_253c = 0;
    mUnk_2540 = 0;
    mUnk_2544 = 0;
    mUnk_2545 = 0;
    mUnk_2546 = 0;
    mUnk_2ea5 = 0;
    mUnk_2d86 = 0;
    func_ov128_020e685c();
    func_ov128_020e65e0();
    func_ov128_020e62e8();
}

void UnkStruct_020e6094::func_ov128_020e8268() {
    s32 v1;
    for (v1 = 0; v1 < mUnk_2b7c; v1++) {
        mUnk_2dba[v1] = 3;
    }
}

void UnkStruct_020e6094::func_ov128_020e82a0(s32 a) {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;
    mUnk_2c14[a] += 0x10000;
    if (mUnk_2c14[a] >> 12 >= 208) {
        mUnk_2dba[a] = 0;
        mUnk_2e26[a] = 0;
    }
    if (mUnk_2e4a[a] != 0) {
        return;
    }
    v1 = mUnk_2b7c;
    v2 = a;
    v3 = 0;
    while (v2 >= v1) {
        v2 -= v1;
        v3++;
    }
    if (v3 == v1 - 1) {
        mUnk_2e4a[a] = 1;
        return;
    }
    v4 = (v3 + 1) * v1 + v2;
    if ((mUnk_2c14[v4] - mUnk_2c14[a]) >> 12 > 0) {
        return;
    }
    mUnk_2e4a[a] = 1;
    mUnk_2dba[v4] = 3;
}

void UnkStruct_020e6094::func_ov128_020e8388(s32 a) {
    mUnk_2cf0[a]++;
    if ((mUnk_2cf0[a] >> 3 & 1) != 0) {
        mUnk_2e26[a] = 1;
    } else {
        mUnk_2e26[a] = 0;
    }
    if (mUnk_2cf0[a] >= 64) {
        mUnk_2cf0[a] = 0;
        mUnk_2dba[a] = 0;
        mUnk_2e26[a] = 1;
    }
}

void UnkStruct_020e6094::func_ov128_020e8420(s32 a) {
    u32 v1;
    mUnk_2ea8 = mUnk_2ea8 + 1;
    if (mUnk_2d38[a] != 0) {
        mUnk_2d38[a]--;
        if ((s16) mUnk_2d38[a] < 0) {
            mUnk_2d38[a] = 0;
        }
        return;
    }
    mUnk_2cf0[a]++;
    if (mUnk_2e4a[a] != 0) {
        v1 = 4;
    } else {
        v1 = 8;
    }
    if (mUnk_2cf0[a] < v1) {
        return;
    }
    mUnk_2cf0[a] = 0;
    mUnk_2ca8[a]++;
    if (mUnk_2ca8[a] >= 5) {
        mUnk_2ca8[a] = 0;
        mUnk_2dba[a] = 0;
    }
}

void UnkStruct_020e6094::func_ov128_020e84fc(s32 a) {
    mUnk_2e4a[a] = 0;
}

void UnkStruct_020e6094::func_ov128_020e8510() {
    s32 v1;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
    }
    if (mUnk_2d80 == 0) {
        return;
    }
    mUnk_2d80 = mUnk_2d80 - 1;
    if ((s16) mUnk_2d80 > 0) {
        return;
    }
    mUnk_2d80 = 0;
    func_ov128_020ba26c(18);
    mUnk_b2 = 0;
    mUnk_2ea2 = 0;
    func_ov128_020e6b44();
}

void UnkStruct_020e6094::func_ov128_020e85d8() {
    s32 v2;
    s32 v1;
    s32 v3;
    UnkStruct_020bb3b4 *v4;
    func_ov128_020e6d08();
    v2 = 0;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
        if (mUnk_2dba[v1] != 0) {
            v2++;
        }
    }
    if (v2 != 0) {
        return;
    }
    if (mUnk_2d80 != 0) {
        mUnk_2d80--;
        if (mUnk_2ea5 == 0) {
            v3 = 0;
            if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
                if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
                    v3 = 1;
                }
            }
            if (v3 != 0) {
                mUnk_2d80 = 0;
            }
        }
        if ((s16) mUnk_2d80 > 0) {
            return;
        }
        mUnk_2d80 = 0;
        if (mUnk_2ea5 != 0) {
            func_ov128_020e65a4();
            func_ov128_020ba26c(0);
            func_ov128_020e6b44();
            mUnk_2ea2 = 0;
            mUnk_b2 = 0;
            v4 = data_ov128_02104384;
            if (v4 != 0) {
                if (v4->mUnk_a8 < 9999) {
                    v4->mUnk_a8 = v4->mUnk_a8 + 1;
                }
                if (v4->mUnk_a8 > v4->mUnk_ac) {
                    v4->mUnk_ac = v4->mUnk_a8;
                }
            }
            func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0);
        } else {
            mUnk_2d80 = 16;
            mUnk_2b68 = 7;
            func_ov128_020e8268();
        }
    } else {
        func_ov128_020e6310();
        mUnk_2d86++;
    }
}

void UnkStruct_020e6094::func_ov128_020e87bc() {
    s32 v1;
    func_ov128_020e6d08();
    func_ov128_020e737c();
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
    }
}

void UnkStruct_020e6094::func_ov128_020e8840() {
    s32 v1;
    func_ov128_020e6d08();
    mUnk_2ea8 = 1;
    func_ov128_020e73c4();
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
    }
}

void UnkStruct_020e6094::func_ov128_020e88d0() {
    s32 v3;
    s32 v2;
    s32 v1;
    func_ov128_020e6d08();
    v2 = 0;
    mUnk_2ea8 = 1;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        v3 = mUnk_2dba[v1];
        (this->*data_ov128_02106368[v3])(v1);
        if (v3 != 0) {
            v2++;
        }
    }
    if (v2 != 0) {
        return;
    }
    mUnk_2b68 = 4;
    mUnk_2d84 = 64;
}

void UnkStruct_020e6094::func_ov128_020e8980() {
    s32 v1;
    func_ov128_020e78c4();
    func_ov128_020e6d08();
    mUnk_2ea8 = 0;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
    }
    func_ov128_020e7824();
    func_ov128_020e7798();
    func_ov128_020e6d78();
}

void UnkStruct_020e6094::func_ov128_020e8a1c() {
    if (mUnk_2b6c == 0) {
        func_ov128_020e6d08();
        mUnk_2ea6 = 0;
        mUnk_2ea7 = 2;
        return;
    }
    mUnk_2ea6 = mUnk_2ea6 + 1;
    if (mUnk_2ea6 >= 8) {
        mUnk_2ea6 = 0;
        mUnk_2ea7 = mUnk_2ea7 - 1;
    }
    if (mUnk_2ea7 == 0) {
        mUnk_2b68 = 2;
    }
}

void UnkStruct_020e6094::func_ov128_020e8a90() {
    func_ov128_020e6d5c();
    mUnk_2b68 = 1;
    mUnk_2b6c = 0;
}

void UnkStruct_020e6094::func_v19(s32 a) {
    if (a == 0) {
        mUnk_64 = mUnk_64 + 1;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    } else {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
        if (data_ov128_02104384 != 0) {
            data_ov128_02104384->mUnk_a8 = 0;
        }
        func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0);
    }
    func_ov127_020996ac(47);
    func_ov128_020e8138();
    func_ov128_020e7de4();
    func_ov128_020e7c00();
    func_ov128_020e6834();
    mUnk_2ea1 = 3;
    mUnk_2b68 = 0;
    func_ov127_0209987c(14, 128, 64, 0, -1, 16);
    func_02023b6c(0, 0);
    data_0208b590 &= ~1;
}

BOOL UnkStruct_020e6094::func_vd9() {
    func_ov128_020bb07c(224, 20, 1);
    func_ov128_020e6a04();
    func_ov128_020e6a4c();
    func_ov128_020e60dc();
    func_ov128_020e686c();
    func_ov128_020e75d4();
    return TRUE;
}

BOOL UnkStruct_020e6094::func_vd6() {
    (this->*data_ov128_021063d0[mUnk_2b68])();
    func_ov128_020e67dc();
    func_ov128_020e6144();
    return TRUE;
}
