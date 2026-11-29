#include "ov128/code_020f31d8_ov128.h"

UnkStruct_020f31d8::~UnkStruct_020f31d8() {}

UnkStruct_020f3388::~UnkStruct_020f3388() {}

void UnkStruct_020f31d8::func_ov128_020f33dc() {
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f4f64();
    }
}

void UnkStruct_020f31d8::func_ov128_020f3414() {
    mUnk_3c60 = data_ov128_02100924;
    func_ov128_020b949c(mUnk_3c58);
    if (mUnk_3c58 >= mUnk_3c5c) {
        mUnk_3c5c = mUnk_3c58;
    }
    func_ov128_020ba26c(16);
}

void UnkStruct_020f31d8::func_ov128_020f3460() {
    if (mUnk_3c54 > 0) {
        mUnk_3c54--;
    } else {
        mUnk_3c60 = data_ov128_021008f4;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f4f64();
    }
}

void UnkStruct_020f31d8::func_ov128_020f34c4() {
    mUnk_3c54 = 44;
    mUnk_3c60 = data_ov128_0210091c;
}

void UnkStruct_020f31d8::func_ov128_020f34ec() {
    mUnk_3c50--;
    if (mUnk_3c50 <= 0) {
        mUnk_3c60 = data_ov128_021008e4;
        mUnk_3c4c = -1;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f4f64();
    }
}

void UnkStruct_020f31d8::func_ov128_020f3560() {
    mUnk_b2 = 0;
    mUnk_3c60 = data_ov128_021008ec;
    mUnk_3c50 = 60;
}

void UnkStruct_020f31d8::func_ov128_020f3590() {
    for (s32 i = 0; i < 10; i++) {
        if (data_ov128_0210658c <= 0) {
            break;
        }
        if (mUnk_3c4c < 600) {
            if (mUnk_2520[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov128_020f518c(2) != 0) {
                data_ov128_0210658c--;
            }
        } else {
            if (mUnk_2520[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov128_020f518c(1) != 0) {
                data_ov128_0210658c--;
            }
        }
    }
    s32 v1 = mUnk_3c4c;
    if (v1 == 60 || v1 == 120 || v1 == 180 || v1 == 240 || v1 == 300 || v1 == 420 || v1 == 660 || v1 == 900 ||
        v1 == 1200 || v1 == 1560) {
        data_ov128_0210658c++;
    }
    s32 v2 = mUnk_3c4c;
    s32 v3 = (func_0200e6f4() >> 16 & 0x7fff) * (v2 / 96 * 3 + 10) >> 15;
    switch (v3) {
        case 1:
            break;
        case 2:
            break;
        case 3:
            if (v2 < 600) {
                mUnk_2520[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov128_020f518c(5);
            } else {
                mUnk_2520[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov128_020f518c(4);
            }
            break;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f4f64();
        for (s32 j = 0; j < data_02088804; j++) {
            if (mUnk_2520[i].func_ov128_020f4830(j) != 0) {
                mUnk_2520[i].func_ov128_020f4730();
                mUnk_2520[i].func_ov128_020f5204(j, 1);
                mUnk_3c58++;
                mUnk_3010.func_ov128_020f43c8();
                if (mUnk_3c58 >= mUnk_3c5c) {
                    mUnk_3c5c = mUnk_3c58;
                }
            } else if (mUnk_2520[i].func_ov128_020f4808(j) != 0) {
                mUnk_2520[i].func_ov128_020f4730();
                mUnk_2520[i].func_ov128_020f5204(j, -3);
                mUnk_3c58 -= 3;
                if (mUnk_3c58 < 0) {
                    mUnk_3c58 = 0;
                }
                if (mUnk_3c58 < mUnk_3c5c) {
                    mUnk_3c5c = mUnk_3c58;
                }
                if ((s32) func_ov128_020b9588() > mUnk_3c5c) {
                    mUnk_3c5c = func_ov128_020b9588();
                }
            }
        }
    }
    if (mUnk_3c4c > 0) {
        mUnk_3c4c--;
    } else {
        mUnk_3c60 = data_ov128_021008dc;
    }
    s32 v4 = mUnk_3c4c;
    if (v4 % 60 != 0) {
        return;
    }
    if (v4 < 0) {
        return;
    }
    if (v4 == 0) {
        func_ov130_021232bc(70);
    } else if (v4 <= 180) {
        func_ov130_021232bc(67);
    } else if (v4 <= 360) {
        func_ov130_021232bc(68);
    } else if (v4 <= 600) {
        func_ov130_021232bc(69);
    }
}

void UnkStruct_020f31d8::func_ov128_020f39bc() {
    mUnk_3c4c = 1800;
    mUnk_3c60 = data_ov128_02100904;
}

void UnkStruct_020f31d8::func_ov128_020f39e8() {
    mUnk_3c48--;
    if (mUnk_3c48 == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_3c48 == 120 || mUnk_3c48 == 180 || mUnk_3c48 == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_3c48 <= 0) {
        func_ov127_020996ac(13);
        mUnk_3c60 = data_ov128_021008fc;
    }
}

void UnkStruct_020f31d8::func_ov128_020f3aa4() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_3c60 = data_ov128_0210090c;
    mUnk_3c48 = 241;
}

void UnkStruct_020f31d8::func_v3(s32 a) {
    data_ov128_0210658c = 1;
    data_ov128_02106590 = 0;
    mUnk_3c58 = 0;
    mUnk_3c5c = func_ov128_020b9588();
    func_ov128_020b949c(0);
    for (s32 i = 0; i < 20; i++) {
        UnkStruct_020391e8 v1((i % 5 * 42 + 44) << 12, (i / 5 + 1) * 40 << 12);
        mUnk_2520[i].func_ov128_020f53c0(&v1);
    }
    mUnk_3010.func_ov128_020f46cc();
    mUnk_3010.func_ov128_020f43c0(0x80000);
    mUnk_3c48 = 0;
    mUnk_3c4c = -1;
    mUnk_3c50 = 0;
    mUnk_3c60 = data_ov128_02100914;
    mUnk_3c54 = 0;
}

void UnkStruct_020f31d8::func_ov128_020f3c24() {
    if (mUnk_3c4c < 0) {
        return;
    }
    func_ov127_02099fd0(data_ov128_02100dec[3], 128, 16, 0);
    if (mUnk_3c4c == 0) {
        func_ov128_020b8cac(128, 40, 0, 1, 0, 2048, 0);
    } else {
        func_ov128_020b8cac(128, 40, (mUnk_3c4c - 1) / 60 + 1, 1, 0, 2048, 0);
    }
}

void UnkStruct_020f31d8::func_ov128_020f3cec() {
    s32 v1 = mUnk_3c48;
    if (v1 > 240) {
        return;
    }
    if (v1 <= 60) {
        return;
    }
    s32 v2 = v1 / 60;
    if (v2 >= 4) {
        v2 = 3;
    }
    func_ov128_020b8cac(128, 96, v2, -1, -1, 2048, 0);
}

BOOL UnkStruct_020f31d8::func_vd9() {
    func_ov128_020baeb4(mUnk_3c58, 6);
    func_ov128_020bae54(mUnk_3c5c);
    func_ov128_020f3cec();
    func_ov128_020f3c24();
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f48e4();
    }
    mUnk_3010.func_ov128_020f454c();
    return 1;
}

BOOL UnkStruct_020f31d8::func_vd6() {
    if (mUnk_3c60 != 0) {
        (this->*mUnk_3c60)();
    }
    mUnk_3010.func_ov128_020f45fc();
    return 1;
}

BOOL UnkStruct_020f31d8::func_ov128_020f3e34() {
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xe604);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe606);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe605);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b594 |= 8;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1010;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1810;
    v1 = func_020087f0(0xe602);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2CharPtr());
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe601);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe600);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe603);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b590 |= 12;
    v1 = func_020087f0(0xe607);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    func_02067258((u8 *) v1, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v1);
    v1 = func_020087f0(0xe608);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    func_v3(-1);
    return 1;
}

void UnkStruct_020f40b4::func_ov128_020f40b4() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            func_ov127_02099f14(data_ov127_020b4a60[mUnk_460[i]], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12,
                                -1, 0, (void *) 0x1000, mUnk_528[i]);
        }
    }
}

// non-matching: regs: mov r7, sl, add r6, sl, #480, add r5, sl, r9 and v1 in r8, not mov r8, sl, add r7, sl, #480,
// add r6, sl, r9 and v1 in r5; 18 words differ (first +0xc)
void UnkStruct_020f40b4::func_ov128_020f4140() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            mUnk_000[i].mUnk_04 += mUnk_1e0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_1e0[i].mUnk_08;
            s32 v1 = func_02045e10((Unk020391e8 *) &mUnk_1e0[i]) * 6 / 8;
            if (func_02045cd0((Unk020391e8 *) &mUnk_1e0[i]) != 0) {
                func_02045f14((Unk020391e8 *) &mUnk_1e0[i], v1);
            }
            mUnk_3c0[i]++;
            if (mUnk_3c0[i] >= 15) {
                mUnk_500[i] = 0;
                mUnk_3c0[i] = 0;
            }
        }
    }
}
