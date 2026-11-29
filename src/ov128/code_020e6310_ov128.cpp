#include "ov128/code_020e6310_ov128.h"

// non-matching: regs, sched: v3 in r4 and v4 in r5 with ldr r1, [r0, #1368] before ldr r0, [r0, #1364] ahead of the
// func_02023b94 call, not v3 in r5 and v4 in r4 with the #1364 load first; 4 words differ (first +0x254)
void UnkStruct_020e6094::func_ov128_020e6310() {
    u32 v1;
    u32 v2;
    s32 v4;
    s32 v3;
    if (mUnk_2565 == 0) {
        mUnk_2566++;
        if ((mUnk_2566 >> 1) & 1) {
            mUnk_254c[0].mUnk_08 = 8192;
        } else {
            mUnk_254c[0].mUnk_08 = -8192;
        }
        if (mUnk_2567 != 0) {
            mUnk_2567--;
        } else {
            v3 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 7 >> 15) * 5;
            v4 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) << 4 >> 15) + 176;
            func_ov128_020e6204(v3 << 12, v4 << 12, 0);
            v1 = func_020442b0((u32 *) data_0208b5e8);
            v2 = func_020442b0((u32 *) data_0208b5e8);
            func_ov128_020e6204((256 - ((v1 >> 16 & 0x7fff) * 7 >> 15) * 5) << 12,
                                (((v2 >> 16 & 0x7fff) << 4 >> 15) + 176) << 12, 0);
            mUnk_2567 = 3;
        }
        if (mUnk_2566 >= 60) {
            mUnk_2565++;
            mUnk_2566 = 0;
            mUnk_2567 = 0;
            mUnk_254c[0].mUnk_08 = 0;
            mUnk_2560 = 0x1000;
        }
    } else if (mUnk_2558 < 0x200000) {
        mUnk_2558 += mUnk_2560;
        mUnk_2560 += 512;
        if (mUnk_2558 >= 0x200000) {
            mUnk_2558 = 0x200000;
        }
        if (mUnk_2567 != 0) {
            mUnk_2567--;
        } else {
            v4 = mUnk_2558 >> 12;
            if (v4 >= 0 && v4 <= 192) {
                v4 = (192 - v4) << 12;
            } else if (v4 >= 256) {
                v4 = (-32 - (v4 - 256)) << 12;
            }
            v3 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 7 >> 15) * 5;
            func_ov128_020e6204(v3 << 12, v4, 1);
            v3 = 256 - ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 7 >> 15) * 5;
            func_ov128_020e6204(v3 << 12, v4, 1);
            mUnk_2567 = 2;
        }
    }
    v3 = mUnk_254c[0].mUnk_08 >> 12;
    v4 = mUnk_2558 >> 12;
    func_02023b94(v3, v4);
    if (v4 >= 256) {
        v4 = 256;
    }
    func_02023b44(v3, v4);
}

void UnkStruct_020e6094::func_ov128_020e65a4() {
    mUnk_2564 = 1;
    mUnk_254c[0].mUnk_08 = 0;
    mUnk_2558 = 0;
    mUnk_255c = 0;
    mUnk_2560 = 0;
    mUnk_2566 = 0;
    mUnk_2567 = 0;
    mUnk_2565 = 0;
    func_ov130_021232a8(384);
}

void UnkStruct_020e6094::func_ov128_020e65e0() {
    mUnk_2564 = 0;
    func_02023b94(0, 0);
    func_02023b44(0, 0);
}

void UnkStruct_020e6094::func_ov128_020e6610() {
    if (mUnk_254c[0].mUnk_07 != 0) {
        return;
    }
    mUnk_254c[0].mUnk_07 = 1;
    mUnk_254c[0].mUnk_04 = 0;
    data_0208b590 |= 1;
}

void UnkStruct_020e6094::func_ov128_020e664c(s32 a) {
    mUnk_254c[a].mUnk_04++;
    if (mUnk_254c[a].mUnk_04 >= 32) {
        mUnk_254c[a].mUnk_04 = 0;
        mUnk_254c[a].mUnk_07 = 0;
        func_02023b6c(0, 0);
        data_0208b590 &= ~1;
        func_ov130_021232bc(244);
        mUnk_2ea1--;
        return;
    }
    mUnk_254c[a].mUnk_00 = data_ov128_020fbad8[mUnk_254c[a].mUnk_04 >> 3];
    if (mUnk_254c[a].mUnk_04 == 1 || mUnk_254c[a].mUnk_04 == 17) {
        func_ov130_021232a8(0x17f);
    }
    func_02023b6c(0, mUnk_254c[a].mUnk_00);
}

void UnkStruct_020e6094::func_ov128_020e672c(s32 a) {
    mUnk_254c[a].mUnk_04++;
    if (mUnk_254c[a].mUnk_04 >= 32) {
        mUnk_254c[a].mUnk_04 = 0;
        mUnk_254c[a].mUnk_07 = 2;
        return;
    }
    mUnk_254c[a].mUnk_00 = data_ov128_020fbac4[mUnk_254c[a].mUnk_04 >> 3];
    if (mUnk_254c[a].mUnk_04 == 1 || mUnk_254c[a].mUnk_04 == 17) {
        func_ov130_021232a8(0x17f);
    }
    func_02023b6c(0, mUnk_254c[a].mUnk_00);
}

void UnkStruct_020e6094::func_ov128_020e67d8() {}

void UnkStruct_020e6094::func_ov128_020e67dc() {
    if (mUnk_254c[0].mUnk_06 == 0) {
        return;
    }
    (this->*data_ov128_02106304[mUnk_254c[0].mUnk_07])(0);
}

void UnkStruct_020e6094::func_ov128_020e6834() {
    mUnk_254c[0].mUnk_06 = 1;
    mUnk_2548 = 0;
    mUnk_254c[0].mUnk_00 = 0;
    mUnk_254c[0].mUnk_04 = 0;
    mUnk_254c[0].mUnk_07 = 0;
}

void UnkStruct_020e6094::func_ov128_020e685c() {
    mUnk_254c[0].mUnk_06 = 0;
}

void UnkStruct_020e6094::func_ov128_020e686c() {
    if (mUnk_2545 == 0) {
        return;
    }
    func_ov127_02099e54(data_ov128_02102e9c, mUnk_2538 >> 12, mUnk_253c >> 12, 0);
}

void UnkStruct_020e6094::func_ov128_020e68b4() {}

void UnkStruct_020e6094::func_ov128_020e68b8() {
    mUnk_2542++;
    if (mUnk_2542 < 8) {
        return;
    }
    mUnk_2542 = 0;
    mUnk_253c += 0x4000;
    mUnk_2546 = 2;
}

void UnkStruct_020e6094::func_ov128_020e68f8() {
    mUnk_2542++;
    if (mUnk_2542 < 4) {
        return;
    }
    mUnk_2542 = 0;
    mUnk_253c -= 0x4000;
    mUnk_2546 = 1;
}

void UnkStruct_020e6094::func_ov128_020e6938() {
    if (mUnk_2544 == 0) {
        return;
    }
    mUnk_2540--;
    if ((s16) mUnk_2540 <= 0) {
        mUnk_2540 = 0;
        mUnk_2544 = 0;
        mUnk_2545 = 0;
        return;
    }
    (this->*data_ov128_02106334[mUnk_2546])();
}

void UnkStruct_020e6094::func_ov128_020e69bc(s32 a) {
    mUnk_2544 = 1;
    mUnk_2545 = 1;
    mUnk_2538 = mUnk_2b84[a];
    mUnk_253c = mUnk_2c14[a] + 0x8000;
    mUnk_2540 = 48;
    mUnk_2542 = 0;
    mUnk_2546 = 0;
}

void UnkStruct_020e6094::func_ov128_020e6a04() {
    if (mUnk_2ea2 == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov128_02102e2c[mUnk_2ea1], 240, 36, -1, -1);
}

void UnkStruct_020e6094::func_ov128_020e6a4c() {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_2536 == 0) {
        return;
    }
    if (mUnk_2535 != 4) {
        v1 = mUnk_2520 >> 12;
        v2 = mUnk_2524 >> 12;
        func_ov128_020b8ecc(v1, v2, mUnk_2e9e, -1, -1, 0, 0);
        v3 = 1;
        if (mUnk_2e9e >= 2) {
            v3 = 0;
        }
        func_ov127_0209a024(data_ov127_020b396c[v3], v1 + 44, v2, -1, -1);
    } else {
        func_ov127_02099dc8(data_ov127_020b3dec[mUnk_2537], mUnk_2520 >> 12, mUnk_2524 >> 12, -1, -1);
    }
}

void UnkStruct_020e6094::func_ov128_020e6b1c() {
    mUnk_2537 = mUnk_2e9e;
}

void UnkStruct_020e6094::func_ov128_020e6b2c() {
    if (mUnk_2537 != 0) {
        mUnk_2537--;
    }
}

void UnkStruct_020e6094::func_ov128_020e6b44() {
    mUnk_2536 = 0;
}

void UnkStruct_020e6094::func_ov128_020e6b54() {
    mUnk_2536 = 1;
}

void UnkStruct_020e6094::func_ov128_020e6b64() {}

void UnkStruct_020e6094::func_ov128_020e6b68() {
    mUnk_2520 += mUnk_2528;
    mUnk_2528 -= 1024;
    if ((mUnk_2520 >> 12) > -64) {
        return;
    }
    mUnk_2b6c++;
    mUnk_2535 = 4;
    mUnk_2520 = 0x10000;
    mUnk_2524 = 0x24000;
    func_ov127_020996ac(47);
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_2ea2 = 1;
    mUnk_2537 = mUnk_2e9e;
    mUnk_2530 = 0;
    func_ov128_020e7ae4(0);
    func_ov130_021232a8(0x17e);
}

void UnkStruct_020e6094::func_ov128_020e6c24() {
    if (mUnk_2530 != 0) {
        mUnk_2530--;
        if ((s16) mUnk_2530 < 0) {
            mUnk_2530 = 0;
        }
    } else {
        mUnk_2528 = -0x3000;
        mUnk_2535 = 3;
    }
}

void UnkStruct_020e6094::func_ov128_020e6c6c() {
    s32 v1;
    s32 v2;
    mUnk_2520 += mUnk_2528;
    mUnk_2528 -= 1024;
    v1 = 88;
    v2 = mUnk_2520 >> 12;
    if (data_0203bcd4 == 85) {
        v1 = 100;
    }
    if (v2 > v1) {
        return;
    }
    mUnk_2520 = v1 << 12;
    mUnk_2535 = 2;
    mUnk_2530 = 128;
}

void UnkStruct_020e6094::func_ov128_020e6cd8() {
    mUnk_2520 = 0x110000;
    mUnk_2524 = 0x60000;
    mUnk_2528 = -0x3000;
    mUnk_2536 = 1;
    mUnk_2535 = 1;
}

void UnkStruct_020e6094::func_ov128_020e6d08() {
    if (mUnk_2534 == 0) {
        return;
    }
    (this->*data_ov128_021063a8[mUnk_2535])();
}

void UnkStruct_020e6094::func_ov128_020e6d5c() {
    mUnk_2534 = 1;
    mUnk_2535 = 0;
    mUnk_2537 = 0;
}

void UnkStruct_020e6094::func_ov128_020e6d78() {
    if (mUnk_2ea8 != 0) {
        return;
    }
    if (mUnk_2b68 == 6) {
        return;
    }
    if (mUnk_2ea0 < mUnk_2e9e) {
        return;
    }
    func_ov130_021232bc(9);
    func_ov128_020e6610();
    if (mUnk_2ea1 > 1) {
        mUnk_2b68 = 3;
        func_ov128_020e7734();
    } else {
        mUnk_2ea5 = 0;
        func_ov128_020e7734();
        mUnk_2b68 = 6;
        mUnk_2d80 = 80;
    }
}

void UnkStruct_020e6094::func_ov128_020e6e0c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    if (mUnk_2d84 != 0) {
        mUnk_2d84--;
        if ((s16) mUnk_2d84 < 0) {
            mUnk_2d84 = 0;
        }
        return;
    }
    if (mUnk_2ea4 >= mUnk_2e9e) {
        mUnk_2d80 = 80;
        mUnk_2b68 = 6;
        mUnk_2ea5 = 0;
        return;
    }
    v1 = mUnk_2e6e[mUnk_2ea4];
    v2 = mUnk_2b7c;
    v3 = 3;
    v4 = 3;
    v5 = v1 % v2;
    v6 = v1 / v2;
    if (v5 == 0 || v5 == v2 - 1) {
        v4 = 2;
    }
    if (v6 == 0 || v6 == v2 - 1) {
        v3 = 2;
    }
    v5--;
    if (v5 < 0) {
        v5 = 0;
    }
    v6--;
    if (v6 < 0) {
        v6 = 0;
    }
    for (v7 = 0; v7 < v3; v7++) {
        for (v8 = 0; v8 < v4; v8++) {
            v9 = mUnk_2b7c * (v6 + v7) + (v5 + v8);
            mUnk_2dba[v9] = 1;
            mUnk_2dde[v9] ^= 1;
            mUnk_2d38[v9] = 8;
        }
    }
    func_ov128_020e69bc(v1);
    mUnk_2d38[v1] = 0;
    mUnk_2d84 = 48;
    mUnk_2ea4++;
}

// non-matching: order: v2 is kept at [sp, #4] and the ldrb [r1, #3742] value at [sp], not v2 at [sp] and that value at
// [sp, #4]; the four ldr r0, [sp, #4] reloads of v2 and the one ldr r0, [sp] reload of that value use the other slot; 7
// words differ (first +0x48)
void UnkStruct_020e6094::func_ov128_020e6fa8() {
    s32 v1[36];
    s32 v2;
    s32 v13;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v7;
    s32 v14;
    u8 *v12;
    if (mUnk_2d84 != 0) {
        mUnk_2d84--;
        if ((s16) mUnk_2d84 < 0) {
            mUnk_2d84 = 0;
        }
        return;
    }
    v2 = mUnk_2b78;
    v3 = 0;
    for (v4 = 0; v4 < v2; v4++) {
        if (mUnk_2dba[v4] != 0) {
            v3++;
            break;
        }
    }
    if (v3 != 0) {
        return;
    }
    for (v4 = 0; v4 < 36; v4++) {
        v1[v4] = 0;
    }
    if (v2 > 0) {
        v12 = data_ov128_0210039c[mUnk_2b74];
        v5 = 0;
        do {
            v1[v5] = *v12++;
            v5++;
        } while (v5 < v2);
    }
    v13 = mUnk_2e9e;
    v6 = 0;
    if (v13 > 0) {
        do {
            v7 = mUnk_2b7c;
            v8 = mUnk_2e6e[v6];
            v9 = 3;
            v10 = 3;
            v3 = v8 % v7;
            v4 = v8 / v7;
            if (v3 == 0 || v3 == v7 - 1) {
                v9 = 2;
            }
            if (v4 == 0 || v4 == v7 - 1) {
                v10 = 2;
            }
            v3--;
            if (v3 < 0) {
                v3 = 0;
            }
            v4--;
            if (v4 < 0) {
                v4 = 0;
            }
            for (v11 = 0; v11 < v10; v11++) {
                for (v14 = 0; v14 < v9; v14++) {
                    v1[v3 + v14 + v7 * (v4 + v11)] ^= 1;
                }
            }
            v6++;
        } while (v6 < v13);
    }
    for (v2 = 0; v2 < mUnk_2b78; v2++) {
        if (mUnk_2dde[v2] != v1[v2]) {
            mUnk_2dba[v2] = 1;
            mUnk_2dde[v2] ^= 1;
            mUnk_2e4a[v2] = 1;
        }
    }
    mUnk_2d84 = 64;
    mUnk_2e9f = 3;
    mUnk_2ea4 = 0;
}

void UnkStruct_020e6094::func_ov128_020e7220() {
    s32 v1;
    if (mUnk_2d84 != 0) {
        mUnk_2d84--;
        if ((s16) mUnk_2d84 < 0) {
            mUnk_2d84 = 0;
        }
        return;
    }
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        mUnk_2dba[v1] = 1;
        mUnk_2dde[v1] ^= 1;
        mUnk_2e4a[v1] = 1;
    }
    mUnk_2e9f = 2;
    mUnk_2d84 = 32;
}

void UnkStruct_020e6094::func_ov128_020e72bc() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (mUnk_2ea8 != 0) {
        return;
    }
    v1 = data_0208b4c4;
    v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    v3 = data_0208b4c8[v1].mUnk_02 - 232;
    v4 = data_0208b4c8[v1].mUnk_03 - 16;
    if (v3 < -15) {
        return;
    }
    if (v3 > 15) {
        return;
    }
    if (v4 < -12) {
        return;
    }
    if (v4 > 12) {
        return;
    }
    mUnk_2e9f = 1;
    mUnk_2b68 = 5;
    mUnk_2d84 = 32;
}

void UnkStruct_020e6094::func_ov128_020e737c() {
    (this->*data_ov128_02106388[mUnk_2e9f])();
    func_ov128_020e6938();
}

void UnkStruct_020e6094::func_ov128_020e73c4() {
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
    if (mUnk_2d84 != 0) {
        mUnk_2d84--;
        if ((s16) mUnk_2d84 < 0) {
            mUnk_2d84 = 0;
        }
        return;
    }
    v1 = 0;
    for (v2 = 0; v2 < mUnk_2b78; v2++) {
        if (mUnk_2dba[v2] != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    if (mUnk_2ea3 == 255) {
        mUnk_2ea3 = 0;
        mUnk_2b68 = 2;
        func_ov128_020e6b54();
        func_ov128_020e6b1c();
        return;
    }
    mUnk_2ea3--;
    if (mUnk_2ea3 == 255) {
        mUnk_2ea3 = 0;
        mUnk_2b68 = 2;
        mUnk_2ea0 = 0;
        func_ov128_020e6b54();
        func_ov128_020e6b1c();
        return;
    }
    v3 = mUnk_2e8e[mUnk_2ea3];
    v4 = mUnk_2b7c;
    v5 = 3;
    v6 = 3;
    v7 = v3 % v4;
    v8 = v3 / v4;
    if (v7 == 0 || v7 == v4 - 1) {
        v6 = 2;
    }
    if (v8 == 0 || v8 == v4 - 1) {
        v5 = 2;
    }
    v7--;
    if (v7 < 0) {
        v7 = 0;
    }
    v8--;
    if (v8 < 0) {
        v8 = 0;
    }
    for (v10 = 0; v10 < v5; v10++) {
        for (v11 = 0; v11 < v6; v11++) {
            v9 = mUnk_2b7c * (v8 + v10) + (v7 + v11);
            mUnk_2dba[v9] = 1;
            mUnk_2dde[v9] ^= 1;
            mUnk_2d38[v9] = 8;
            mUnk_2e4a[v9] = 1;
        }
    }
    mUnk_2d38[v3] = 0;
    func_ov130_021232a8(0x17e);
}

void UnkStruct_020e6094::func_ov128_020e75d4() {
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v2;
    s32 v5;
    v1 = 0;
    if (mUnk_2b78 <= 0) {
        return;
    }
    do {
        if (mUnk_2e26[v1] != 0) {
            v2 = 0;
            if (mUnk_2b68 == 6) {
                v2 = 1;
            }
            v3 = mUnk_2b84[v1] >> 12;
            v4 = mUnk_2c14[v1] >> 12;
            v5 = mUnk_2dde[v1] * 3;
            if (mUnk_2dba[v1] == 1) {
                v5 = data_ov128_020fff8c[mUnk_2ca8[v1] + mUnk_2dde[v1] * 5];
            }
            func_ov127_02099dfc(data_ov128_0210631c[v5], v3, v4, -1, v2, 0);
            if (mUnk_2b68 == 1) {
                func_ov127_02099fd0(data_ov128_0210631c[mUnk_2e02[v1] * 3 + mUnk_2ea7], v3, v4, 0);
            } else {
                func_ov127_02099fd0(data_ov128_0210631c[mUnk_2e02[v1] * 3], v3, v4, 0);
            }
        }
        v1++;
    } while (v1 < mUnk_2b78);
}

void UnkStruct_020e6094::func_ov128_020e7734() {
    s32 v1;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        if (mUnk_2dde[v1] != mUnk_2e02[v1]) {
            mUnk_2dba[v1] = 2;
            mUnk_2cf0[v1] = 0;
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e7798() {
    s32 v1;
    s32 v2;
    v1 = 0;
    if (mUnk_2ea8 != 0) {
        return;
    }
    for (v2 = 0; v2 < mUnk_2b78; v2++) {
        if (mUnk_2dde[v2] != mUnk_2e02[v2]) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_2b68 = 6;
    mUnk_2ea5 = 1;
    mUnk_2d80 = 64;
}
