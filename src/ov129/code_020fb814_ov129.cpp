#include "ov129/code_020fb814_ov129.h"

void UnkStruct_020f9824::func_ov129_020fb814() {
    mUnk_1d4.func_ov129_020bd18c(-1);
    s32 v3 = 3;
    s32 v4 = 3;
    u32 v1 = mUnk_f12[0];
    s32 v2 = mUnk_bf8;
    s32 v5 = v1 % v2;
    s32 v6 = v1 / v2;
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
    for (s32 i = 0; i < v3; i++) {
        for (s32 j = 0; j < v4; j++) {
            s32 v7 = v5 + j + (v6 + i) * mUnk_bf8;
            mUnk_e3a[v7] = 1;
            mUnk_e5e[v7] ^= 1;
            mUnk_db4[v7] = 8;
        }
    }
    if (mUnk_e04 == 0) {
        for (s32 k = 0; k < mUnk_bf8; k++) {
            mUnk_e3a[k] = 3;
        }
    } else {
        func_ov130_021232a8(0x17d);
    }
}

void UnkStruct_020f9824::func_ov129_020fb960(s32 a) {
    mUnk_c90[a] += 0x10000;
    if (mUnk_c90[a] >> 12 >= 208) {
        mUnk_e3a[a] = 0;
        mUnk_ea6[a] = 0;
    }
    if (mUnk_eca[a] != 0) {
        return;
    }
    s32 v3 = 0;
    s32 v2 = a;
    s32 v1 = mUnk_bf8;
    while (v2 >= v1) {
        v2 -= v1;
        v3++;
    }
    if (v3 == v1 - 1) {
        mUnk_eca[a] = 1;
        return;
    }
    s32 v4 = (v3 + 1) * v1 + v2;
    if ((mUnk_c90[v4] - mUnk_c90[a]) >> 12 <= 0) {
        mUnk_eca[a] = 1;
        mUnk_e3a[v4] = 3;
    }
}

void UnkStruct_020f9824::func_ov129_020fba24(s32 a) {
    mUnk_d6c[a]++;
    if ((mUnk_d6c[a] >> 3 & 1) != 0) {
        mUnk_ea6[a] = 1;
    } else {
        mUnk_ea6[a] = 0;
    }
    if (mUnk_d6c[a] < 64) {
        return;
    }
    mUnk_d6c[a] = 0;
    mUnk_e3a[a] = 0;
    mUnk_ea6[a] = 1;
}

void UnkStruct_020f9824::func_ov129_020fbab8(s32 a) {
    mUnk_f4c++;
    if (mUnk_db4[a] != 0) {
        mUnk_db4[a]--;
        if ((s16) mUnk_db4[a] < 0) {
            mUnk_db4[a] = 0;
        }
        return;
    }
    mUnk_d6c[a]++;
    u32 v1 = mUnk_eca[a] != 0 ? 4 : 8;
    if (mUnk_d6c[a] < v1) {
        return;
    }
    mUnk_d6c[a] = 0;
    mUnk_d24[a]++;
    if (mUnk_d24[a] >= 5) {
        mUnk_d24[a] = 0;
        mUnk_e3a[a] = 0;
    }
}

void UnkStruct_020f9824::func_ov129_020fbb88(s32 a) {
    mUnk_eca[a] = 0;
}

void UnkStruct_020f9824::func_ov129_020fbb98() {
    func_ov129_020fa31c();
    mUnk_dfc++;
    if (mUnk_dfc >= 128) {
        mUnk_dfc = 128;
    }
    if (mUnk_dfc != 48) {
        return;
    }
    u8 v1 = data_020887f0;
    if (mUnk_d8.func_ov129_020bfab8()) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(func_ov129_020c033c(v1) + 13);
    }
}

void UnkStruct_020f9824::func_ov129_020fbc10() {
    if (func_0200e7ac(0) == 0) {
        return;
    }
    if (mUnk_e04 != 0) {
        if (mUnk_dfc != 0) {
            return;
        }
        mUnk_dfc++;
        func_ov129_020b91cc(4);
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    } else {
        mUnk_be4 = 9;
        mUnk_dfc = 0;
        func_0200e7b8(0);
        mUnk_d8.func_ov129_020c0160(0x28000);
        if (mUnk_d8.func_ov129_020bfab8()) {
            return;
        }
        if (mUnk_d8.func_ov129_020bfb0c(data_020887f0)) {
            func_ov129_020fa584();
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fbcd8() {
    mUnk_e02++;
    if (mUnk_dfc != 0) {
        mUnk_dfc--;
        return;
    }
    func_0200e7c4(0);
    mUnk_be4 = 8;
    mUnk_dfc = 0;
}

void UnkStruct_020f9824::func_ov129_020fbd28() {
    for (s32 i = 0; i < mUnk_bf4; i++) {
        (this->*data_ov129_021223d0[mUnk_e3a[i]])(i);
    }
    if (mUnk_dfc != 0) {
        mUnk_dfc--;
        return;
    }
    func_0200e7c4(0);
    mUnk_be4 = 8;
    mUnk_dfc = 0;
}

void UnkStruct_020f9824::func_ov129_020fbdc0() {
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        (this->*data_ov129_021223d0[mUnk_e3a[i]])(i);
        if (mUnk_e3a[i] != 0) {
            v1++;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_0200e7c4(0);
    if (func_0200e7ac(0) == 0) {
        return;
    }
    if (mUnk_dfc == 0) {
        return;
    }
    mUnk_dfc--;
    if ((s16) mUnk_dfc > 0) {
        return;
    }
    mUnk_dfc = 64;
    func_0200e7b8(0);
    if (mUnk_f49 != 0) {
        mUnk_be4 = 7;
        mUnk_1d4.func_ov129_020bd18c(-1);
    } else {
        mUnk_be4 = 6;
        func_ov129_020fb814();
    }
}

void UnkStruct_020f9824::func_ov129_020fbebc() {
    mUnk_f4c = 1;
    func_02010fd4(mUnk_d0.mUnk_04, 0);
    func_ov129_020faa30();
    if (mUnk_be4 == 2) {
        func_02010fd4(mUnk_c8.mUnk_04, 1);
        return;
    }
    for (s32 i = 0; i < mUnk_bf4; i++) {
        (this->*data_ov129_021223d0[mUnk_e3a[i]])(i);
    }
}

void UnkStruct_020f9824::func_ov129_020fbf58() {
    mUnk_f4c = 1;
    u8 v2;
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        v2 = mUnk_e3a[i];
        (this->*data_ov129_021223d0[v2])(i);
        if (v2 != 0) {
            v1++;
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_be4 = 4;
    mUnk_f43 = 1;
    mUnk_e00 = 64;
    func_02010fd4(mUnk_d0.mUnk_04, 1);
}

void UnkStruct_020f9824::func_ov129_020fbffc() {
    if (func_ov129_020f9e38()) {
        return;
    }
    func_ov129_020fa980();
    mUnk_f4c = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        (this->*data_ov129_021223d0[mUnk_e3a[i]])(i);
    }
    func_ov129_020fae50();
    func_ov129_020fade4();
    func_ov129_020fa9d0();
}

void UnkStruct_020f9824::func_ov129_020fc090() {
    if (mUnk_be8 == 0) {
        mUnk_dfc++;
        if (mUnk_dfc < 32) {
            return;
        }
        mUnk_dfc = 0;
        mUnk_be8++;
        func_ov129_020fb228();
        func_ov130_021232a8(0x17e);
        mUnk_f4a = 0;
        mUnk_f4b = 2;
        return;
    }
    mUnk_f4a++;
    if (mUnk_f4a >= 8) {
        mUnk_f4a = 0;
        mUnk_f4b--;
    }
    if (mUnk_f4b != 0) {
        return;
    }
    mUnk_be4 = 2;
    func_ov129_020fa0e0();
}

void UnkStruct_020f9824::func_ov129_020fc140() {
    mUnk_be4 = 1;
    mUnk_be8 = 0;
}

// non-matching: regs: the data_0208b590 address is in r1 and the value in ldrb/bic/strb is in r2, not address in r0 and
// value in r1; 4 words differ (first +0x3c)
s32 UnkStruct_020f9824::func_v19(s32 a) {
    func_0200e748();
    func_ov129_020fb6d8();
    func_ov129_020fb4e4();
    func_ov129_020fb330();
    func_ov129_020fa7e8();
    mUnk_be4 = 0;
    func_02023b6c(0, 0);
    data_0208b590 &= ~1;
}

s32 UnkStruct_020f9824::func_vd9() {
    func_ov129_020f9fb8();
    ((UnkStruct_020bba38 *) &pad_394[0])->func_ov129_020bf8f0();
    ((UnkStruct_020bba38 *) &pad_4a0[0])->func_ov129_020bf8f0();
    mUnk_d8.func_ov129_020c06dc();
    mUnk_1d4.func_ov129_020bd2a8();
    func_ov129_020fa118();
    func_ov129_020fac28();
    return 1;
}

s32 UnkStruct_020f9824::func_vd6() {
    func_ov129_020f9de8();
    func_ov129_020f9d1c();
    func_ov129_020faee4();
    func_ov129_020f9c68();
    (this->*data_ov129_02122418[mUnk_be4])();
    mUnk_d8.func_ov129_020c0afc();
    mUnk_1d4.func_ov129_020bd48c();
    ((UnkStruct_020bba38 *) &pad_394[0])->func_ov129_020bf920();
    ((UnkStruct_020bba38 *) &pad_4a0[0])->func_ov129_020bf920();
    func_ov129_020fa794();
    func_ov129_020fa17c();
    func_ov129_020fa01c();
    return 1;
}

BOOL UnkStruct_020f9824::func_ov129_020fc280() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xde01);
    func_02067258((u8 *) v1, (u16 *) (G2_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xde02);
    GX_LoadBGPltt(v1, 416, 96);
    func_020087c0(v1);
    v1 = func_020087f0(0xde03);
    func_0206368c(v1, 0, 0x800);
    func_020087c0(v1);
    data_0208b594 |= 4;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9410;
    MIi_CpuClear16(0xf361, (void *) G2_GetBG2ScrPtr(), 0x1000);
    v1 = func_020087f0(0xde06);
    func_0206375c(v1, 0x800, 0x800);
    func_020087c0(v1);
    void *v2 = func_020087f0(0xde07);
    void *v3 = func_020087f0(0xde04);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    v1 = func_020087f0(0xde01);
    func_02067258((u8 *) v1, (u16 *) (G2S_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xde02);
    GXS_LoadBGPltt(v1, 416, 96);
    func_020087c0(v1);
    v1 = func_020087f0(0xde00);
    func_02063624(v1, 0, 0x800);
    func_020087c0(v1);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8410;
    MIi_CpuClear16(0xf361, (void *) G2S_GetBG2ScrPtr(), 0x1000);
    v1 = func_020087f0(0xde06);
    func_020636f4(v1, 0, 0x800);
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT &= ~3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x610;
    v1 = func_020087f0(0xde05);
    func_0206382c(v1, 0, 0x800);
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov127_020996ac(47);
    mUnk_1d4.func_ov129_020bd4a4();
    mUnk_1d4.func_ov129_020bd288(2);
    ((UnkStruct_020bba38 *) &pad_394[0])->func_ov129_020bfa50((u8 *) mUnk_214, 48, 4);
    ((UnkStruct_020bba38 *) &pad_4a0[0])->func_ov129_020bfa50((u8 *) mUnk_2d4, 48, 4);
    func_ov129_020fb6d8();
    mUnk_d8.func_ov129_020c0b54();
    mUnk_d8.func_ov129_020c0108();
    mUnk_d8.mUnk_fa = 1;
    func_ov129_020fb694();
    mUnk_bec = 0;
    mUnk_f4d = 0;
    mUnk_bf0 = 255;
    func_ov129_020fb4e4();
    func_ov129_020fb330();
    func_ov129_020fa7e8();
    mUnk_be4 = 1;
    mUnk_be8 = 0;
    func_ov127_02099af0(32);
    func_ov129_020fa0f8();
    return 1;
}

inline UnkStruct_020f9824::UnkStruct_020f9824() {}

UnkStruct_020f9824 *func_ov129_020fc6d8(void) {
    return new UnkStruct_020f9824();
}

UnkStruct_020f994c::UnkStruct_020f994c() : mUnk_24(0) {}

UnkStruct_020f9914::UnkStruct_020f9914() : mUnk_24(0) {}

UnkStruct_020fc7e8::~UnkStruct_020fc7e8() {}

UnkStruct_020fca40::~UnkStruct_020fca40() {}

void UnkStruct_020fc7e8::func_ov129_020fca68() {}

void UnkStruct_020fc7e8::func_ov129_020fca6c() {
    mUnk_c0 = data_ov129_0211b1bc;
    u16 v1 = func_02046c28();
    func_ov129_020ba4a8(1);
    if (mUnk_380.func_ov129_020bfab8() == 1) {
        data_ov129_02118548 = 128;
        data_ov129_0211854c = 96;
        func_ov129_020b91cc(12);
    } else {
        data_ov129_02118568 = 128;
        data_ov129_02118554 = 96;
        data_ov129_0211855c = 128;
        data_ov129_02118564 = 96;
        func_ov129_020b91cc(func_ov129_020c033c(v1) + 13);
    }
}

void UnkStruct_020fc7e8::func_ov129_020fcb30() {
    if (mUnk_f4 > 0) {
        mUnk_f4--;
    } else {
        mUnk_c0 = data_ov129_0211b214;
    }
}

void UnkStruct_020fc7e8::func_ov129_020fcb5c() {
    s32 v1 = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (mUnk_380.func_ov129_020bfb0c(i) == 0) {
            mUnk_594[i].func_ov130_02125a7c(&data_ov129_0211ec78, 1, 1, 1, 1);
            if (func_ov129_020c0370(i) > 0) {
                v1 = 1;
            }
        }
    }
    mUnk_594[4].func_ov130_02125a7c(&data_ov129_0211ec78, 1, 1, 1, 1);
    for (s32 j = 0; j < 11; j++) {
        for (s32 k = 0; k < 11; k++) {
            if (mUnk_854[j][k].mUnk_18 == 4) {
                v1 = 1;
            }
        }
    }
    if (v1 == 1) {
        func_ov130_021232a8(148);
    }
    mUnk_f4 = 90;
    mUnk_c0 = data_ov129_0211b224;
}
