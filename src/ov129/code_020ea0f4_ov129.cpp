#include "ov129/code_020ea0f4_ov129.h"

// non-matching: regs, order: str ip, [lr, #8] after str r4, [lr, #4] vs before the ldr r1 pool load; last array stored
// with str r4, [sl, #16] and str r7, [r3] vs str r4, [ip] and str r3, [ip, #8]; 30 words differ (first +0x148)
Unk020e7260FnB data_ov129_02121f8c[4] = {
    &UnkStruct_020e7260::func_ov129_020ea76c, &UnkStruct_020e7260::func_ov129_020ea730,
    &UnkStruct_020e7260::func_ov129_020ea6f0, &UnkStruct_020e7260::func_ov129_020ea49c};

Unk020e7260Fn data_ov129_02121fac[10] = {
    &UnkStruct_020e7260::func_ov129_020e91e4, &UnkStruct_020e7260::func_ov129_020e91d0,
    &UnkStruct_020e7260::func_ov129_020e9060, &UnkStruct_020e7260::func_ov129_020e8f4c,
    &UnkStruct_020e7260::func_ov129_020e8e2c, &UnkStruct_020e7260::func_ov129_020e8cf0,
    &UnkStruct_020e7260::func_ov129_020e8bd0, &UnkStruct_020e7260::func_ov129_020e89a0,
    &UnkStruct_020e7260::func_ov129_020e87e4, &UnkStruct_020e7260::func_ov129_020e8734};

Unk020e7260Fn data_ov129_02121f5c[3] = {&UnkStruct_020e7260::func_ov129_020e825c,
                                        &UnkStruct_020e7260::func_ov129_020e8214,
                                        &UnkStruct_020e7260::func_ov129_020e7eb4};

Unk020e7260Fn data_ov129_02121f74[3] = {&UnkStruct_020e7260::func_ov129_020e7afc,
                                        &UnkStruct_020e7260::func_ov129_020e7a98,
                                        &UnkStruct_020e7260::func_ov129_020e7a08};

Unk020e7260Fn data_ov129_02121f4c[2] = {&UnkStruct_020e7260::func_ov129_020e80fc,
                                        &UnkStruct_020e7260::func_ov129_020e7f9c};

void UnkStruct_020e7260::func_ov129_020ea0f4() {
    s32 v2 = 0;
    s32 v1 = data_ov130_02139600;
    if (mUnk_10a0 >= 20) {
        v2 = 20;
    } else if (mUnk_10a0 >= 10) {
        v2 = 10;
    }
    mUnk_1389 = data_ov129_0211a2f0[v2 + (((func_0200e6f4() >> 16 & 0x7fff) * 10) >> 15)];
    u16 v6 = mUnk_10a2;
    s32 v3 = 0;
    if (v1 == 1) {
        if (v6 == 9) {
            v3++;
        }
    } else if (v1 == 2) {
        if (v6 == 4 || v6 == 6 || v6 == 8) {
            v3++;
        }
    }
    if (v3 != 0 && mUnk_1389 == 3) {
        mUnk_1389 = ((func_0200e6f4() >> 16 & 0x7fff) * 3) >> 15;
    }
    for (s32 i = 0; i < 8; i++) {
        u16 *v4 = (u16 *) (G2_GetBG3ScrPtr() + 472) + i * 32;
        u16 v5 = data_ov129_0211a178[mUnk_1389] + i * 32;
        for (s32 j = 0; j < 8; j++) {
            MIi_CpuClear16(((u16 *) G2_GetBG3ScrPtr())[v5], v4, 2);
            v5++;
            v4++;
        }
    }
}

void UnkStruct_020e7260::func_ov129_020ea264() {
    mUnk_10a4 = mUnk_10a2;
    s32 v1 = mUnk_64;
    if (data_ov130_02139600 == 0) {
        if (v1 >= 7) {
            v1 = ((func_0200e6f4() >> 16 & 0x7fff) * 7) >> 15;
            if (v1 == mUnk_10a4) {
                v1 += (((func_0200e6f4() >> 16 & 0x7fff) * 6) >> 15) + 1;
                if (v1 >= 7) {
                    v1 -= 7;
                }
            }
        }
    } else if (v1 >= 10) {
        v1 = ((func_0200e6f4() >> 16 & 0x7fff) * 10) >> 15;
        if (v1 == mUnk_10a4) {
            v1 += (((func_0200e6f4() >> 16 & 0x7fff) * 9) >> 15) + 1;
            if (v1 >= 10) {
                v1 -= 10;
            }
        }
    }
    mUnk_10a2 = v1;
}

void UnkStruct_020e7260::func_ov129_020ea35c() {
    for (s32 i = 0; i < 120; i++) {
        mUnk_71c[i] = 0;
        mUnk_8fc[i] = 0;
        mUnk_adc[i] = 0;
        mUnk_cbc[i] = 0;
        mUnk_112d[i] = 0;
        mUnk_121d[i] = 0;
        mUnk_1295[i] = 0;
        mUnk_fa0[i] = 0;
        mUnk_eb0[i] = 0;
        mUnk_130d[i] = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_1bc[i].mUnk_00 = 0;
        mUnk_1bc[i].mUnk_04 = 0;
        mUnk_1bc[i].mUnk_0c = 0;
        mUnk_1bc[i].mUnk_10 = 0;
        mUnk_1bc[i].mUnk_11 = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        mUnk_2fc[i].mUnk_14 = 0;
        mUnk_2fc[i].mUnk_15 = 0;
    }
    mUnk_32c.mUnk_10 = 0;
    mUnk_32c.mUnk_13 = 0;
    mUnk_348[0].mUnk_08 = 0;
    mUnk_340 = 0;
    mUnk_344 = 0;
    mUnk_348[0].mUnk_09 = 0;
    mUnk_348[0].mUnk_00 = 0;
    for (s32 i = 0; i < 13; i++) {
        for (s32 j = 0; j < 9; j++) {
            mUnk_10a8[i][j] = 0;
        }
    }
    func_ov129_020e7754();
    mUnk_1098 = 0;
    mUnk_109a = 128;
    mUnk_109c = 96;
    mUnk_109e = 0;
    mUnk_1386 = 0;
    mUnk_1387 = 1;
    mUnk_1388 = 0;
    mUnk_1385 = 0;
    mUnk_138a = 0;
}

void UnkStruct_020e7260::func_ov129_020ea49c() {
    func_ov129_020e7710();
    func_ov129_020e7b10();
    func_ov129_020e8618();
    func_ov129_020e7c90();
    s32 v1 = 0;
    for (s32 i = 0; i < 120; i++) {
        if (mUnk_121d[i] != 0 && mUnk_112d[i] == 9) {
            v1++;
            (this->*data_ov129_02121fac[mUnk_112d[i]])(i);
        }
    }
    if (v1 != 0) {
        return;
    }
    for (s32 i = 0; i < 120; i++) {
        if (mUnk_130d[i] == 1) {
            mUnk_130d[i] = 0;
        }
    }
    if (mUnk_109e != 0) {
        mUnk_1098 = 1;
        mUnk_109e--;
        if ((s16) mUnk_109e > 0) {
            return;
        }
        mUnk_109e = 0;
        mUnk_1098 = 0;
        func_ov129_020e7754();
        if (mUnk_1388 != 0) {
            return;
        }
        mUnk_c0.func_ov129_020c0160(163840);
        mUnk_138a = 0;
        return;
    }
    if (mUnk_1388 != 0) {
        s32 v2 = mUnk_64;
        while (v2 >= 5) {
            v2 -= 5;
        }
        if (v2 != 4) {
            func_v19(-1);
            return;
        }
        if (mUnk_138a != 0) {
            return;
        }
        func_ov129_020b91cc(0);
        mUnk_138a++;
        return;
    }
    mUnk_138a++;
    if (mUnk_138a == 32) {
        u8 v3 = data_020887f0;
        data_ov129_02118560 = 128;
        data_ov129_0211856c = 160;
        if (mUnk_c0.func_ov129_020bfab8()) {
            func_ov129_020b91cc(12);
        } else {
            func_ov129_020b91cc(func_ov129_020c033c(v3) + 13);
        }
    }
    if (mUnk_138a >= 128) {
        mUnk_138a = 128;
    }
}

void UnkStruct_020e7260::func_ov129_020ea6f0() {
    func_ov129_020e84c4();
    if (mUnk_10a0 == 0) {
        return;
    }
    func_ov129_020e922c();
    func_ov129_020e933c();
    func_ov129_020e8618();
    func_ov129_020e7710();
}

void UnkStruct_020e7260::func_ov129_020ea730() {
    func_ov129_020e9bf0();
    if (!func_ov129_020e83a0()) {
        return;
    }
    if (mUnk_1385 != 0) {
        mUnk_eac = 2;
        mUnk_1387 = 0;
    }
}

void UnkStruct_020e7260::func_ov129_020ea76c() {
    if (mUnk_10a6 != 0) {
        mUnk_10a6--;
        return;
    }
    func_ov129_020e8418();
    mUnk_eac = 1;
    func_ov129_020ea0f4();
}

void UnkStruct_020e7260::func_ov129_020ea7a4() {
    if (mUnk_1388 != 0) {
        mUnk_64++;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    }
    func_ov127_020996ac(47);
    func_ov129_020ea35c();
    func_ov129_020ea264();
    mUnk_eac = 0;
    mUnk_10a6 = 2;
    data_0208b594 |= 4;
    data_0208b590 &= ~4;
}

BOOL UnkStruct_020e7260::func_ov129_020ea834() {
    func_ov129_020e770c();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x504)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x610)->func_ov129_020bf8f0();
    func_ov129_020e7dcc();
    mUnk_c0.func_ov129_020c06dc();
    func_ov129_020e86f0();
    func_ov129_020e8454();
    func_ov129_020e8598();
    return 1;
}

BOOL UnkStruct_020e7260::func_ov129_020ea888() {
    (this->*data_ov129_02121f8c[mUnk_eac])();
    mUnk_c0.func_ov129_020c0afc();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x504)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x610)->func_ov129_020bf920();
    return 1;
}

BOOL UnkStruct_020e7260::func_ov129_020ea8e8() {
    void *v1 = func_020087f0(0xd700);
    if (v1 == NULL) {
        return 0;
    }
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1218;
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    void *v2 = func_020087f0(0xd701);
    GX_LoadBGPltt(v2, 96, 416);
    func_020087c0(v2);
    void *v3 = func_020087f0(0xd702);
    func_0206368c(v3, 0, 2048);
    func_020087c0(v3);
    data_0208b594 |= 4;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1410;
    void *v4 = func_020087f0(0xd704);
    func_02067258((u8 *) v4, (u16 *) (G2_GetBG2CharPtr() + 0x4000));
    func_020087c0(v4);
    void *v5 = func_020087f0(0xd705);
    GX_LoadBGPltt(v5, 64, 32);
    func_020087c0(v5);
    MIi_CpuClear16(0x23e1, (void *) G2_GetBG2ScrPtr(), 2048);
    void *v6 = func_020087f0(0xd707);
    void *v7 = func_020087f0(0xd708);
    func_02067258((u8 *) v6, (u16 *) 0x6400000);
    GX_LoadOBJPltt(v7, 0, 256);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1210;
    void *v8 = func_020087f0(0xd704);
    func_02067258((u8 *) v8, (u16 *) (G2S_GetBG2CharPtr() + 0x4000));
    func_020087c0(v8);
    void *v9 = func_020087f0(0xd705);
    GXS_LoadBGPltt(v9, 480, 32);
    func_020087c0(v9);
    void *v10 = func_020087f0(0xd706);
    func_020636f4(v10, 0, 2048);
    func_020087c0(v10);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1410;
    void *v11 = func_020087f0(0xd703);
    MIi_CpuClear16(0xf3e1, (void *) G2S_GetBG3ScrPtr(), 2048);
    func_020087c0(v11);
    func_02067258((u8 *) v6, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(v7, 0, 256);
    func_020087c0(v6);
    func_020087c0(v7);
    func_ov129_020ea35c();
    mUnk_c0.func_ov129_020c0b54();
    mUnk_c0.func_ov129_020c0108();
    mUnk_c0.mUnk_fa = 1;
    mUnk_10a2 = 255;
    func_ov129_020ea264();
    mUnk_eac = 0;
    func_020087c0(v1);
    func_ov127_02099af0(48);
    mUnk_10a0 = 30;
    mUnk_112b = 0;
    OFFSET_PTR(UnkStruct_020bba38, this, 0x504)->func_ov129_020bfa50((u8 *) mUnk_384, 48, 4);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x610)->func_ov129_020bfa50((u8 *) mUnk_444, 48, 4);
    data_ov127_020b1760 = 8;
    return 1;
}
