#include "ov129/code_020c8630_ov129.h"
#include "ov129/code_020c5748_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

const Unk02115078 data_ov129_02115078 = {0, 1, 2, 3, 2, 1, 0, 1, 2, 3, 2, 1, 0};
s32 data_ov129_02118dfc[2] = {0x22, 0x2f};
s32 data_ov129_02118e04[2] = {0x22, 0x2f};
Unk02118e0c data_ov129_02118e20 = {(void *) func_ov129_020c961c, 0x16a016a, 1, 0xa, data_ov129_02118dfc};
Unk02118e0c data_ov129_02118e0c = {(void *) func_ov129_020c952c, 0x16b016b, 1, 0xa, data_ov129_02118e04};

UnkStruct_020c5f08 *func_ov129_020c961c() {
    return new UnkStruct_020c5f08();
}

UnkStruct_020c5f08 *func_ov129_020c952c() {
    return new UnkStruct_020c5f08();
}

void UnkStruct_020c5f08::func_v5(s32 a) {
    if (a == 2) {
        func_02044a50(mUnk_218);
        func_02044a50(mUnk_21c);
    }
    UnkStruct_020b9698::func_v5(a);
}

s32 UnkStruct_020c5f08::func_v0() {
    mUnk_218 = (u8 *) func_02044a6c(0x15000);
    mUnk_21c = (u8 *) func_02044a6c(0x15000);
    mUnk_200 = 152;
    mUnk_204 = -184;
    for (s32 i = 0; i < data_02088804; i++) {
        if (i % 2 == 0) {
            mUnk_34c[i] = 0;
        } else {
            mUnk_34c[i] = 1;
        }
    }
    mUnk_2a0 = 0;
    mUnk_354 = 2;
    func_02006674(1);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x2c18;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x2c18;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x6000);
    func_ov127_020992bc(1, 0, 2);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xe08;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    func_02008784(0xe203, G2_GetBG3CharPtr());
    void *v1 = func_020087f0(0xe204);
    func_02007684(v1, 0x1a0);
    GX_LoadBGPltt(v1, 0x60, 0x1a0);
    func_020087c0(v1);
    func_02008784(0xe205, G2_GetBG3ScrPtr());
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xe08;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02008784(0xe203, G2S_GetBG3CharPtr());
    v1 = func_020087f0(0xe204);
    GXS_LoadBGPltt(v1, 0x60, 0x1a0);
    func_020087c0(v1);
    func_02008784(0xe202, G2S_GetBG3ScrPtr());
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    data_0208b594 = data_0208b594 | 9;
    data_0208b590 = data_0208b590 | 9;
    func_02008784(0xe200, (void *) HW_OBJ_VRAM);
    func_02008784(0xe200, (void *) HW_DB_OBJ_VRAM);
    v1 = func_020087f0(0xe201);
    GX_LoadOBJPltt(v1, 0, 0x100);
    GXS_LoadOBJPltt(v1, 0, 0x100);
    func_020087c0(v1);
    mUnk_358 = mUnk_64 * 5;
    mUnk_36c.func_ov129_020bd4a4();
    for (s32 i = 0; i < data_02088804; i++) {
        if (i % 2 == data_020887f0 % 2) {
            mUnk_36c.func_ov129_020bd14c(i);
        } else {
            mUnk_36c.func_ov129_020bd100(i);
        }
    }
    func_ov129_020c8630();
    return 1;
}

void UnkStruct_020c5f08::func_v19(s32 a) {
    mUnk_358 = 0;
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 9998) {
        mUnk_64 = 9998;
    }
    mUnk_36c.func_ov129_020bd498();
    func_ov129_020c8630();
}

s32 UnkStruct_020c5f08::func_v6() {
    switch (mUnk_12c) {
        case 0:
            func_ov129_020c8630();
            mUnk_12c = 1;
        case 1: {
            func_ov129_020c69f4();
            func_ov129_020c6b74();
            if (mUnk_131 == 1) {
                mUnk_31c = 60;
                mUnk_12c = 2;
            }
            for (s32 i = 0; i < mUnk_128; i++) {
                if (mUnk_344[i] == 1) {
                    mUnk_2b4[i] = mUnk_2b4[i] + 200;
                } else {
                    mUnk_2b4[i] = mUnk_2b4[i] + mUnk_2a4[i];
                }
                s32 v1 = mUnk_2b4[i] / 32;
                mUnk_2b4[i] = mUnk_2b4[i] & 31;
                for (s32 j = 0; j < v1; j++) {
                    if (mUnk_12c != 1) {
                        break;
                    }
                    func_ov129_020c7794(i);
                }
            }
            if (mUnk_320 > 0) {
                mUnk_320 = mUnk_320 - 1;
            }
            break;
        }
        case 2:
            for (s32 i = 0; i < 4; i++) {
                mUnk_344[i] = 0;
            }
            if (mUnk_31c > 0) {
                mUnk_31c = mUnk_31c - 1;
            }
            if (mUnk_31c == 0) {
                if (mUnk_130 == 1) {
                    func_ov129_020b91cc(9);
                } else {
                    func_ov129_020b91cc(11);
                }
                mUnk_12c = 3;
            }
            break;
        case 3:
            if (mUnk_32c > 0) {
                mUnk_32c = mUnk_32c - 1;
            }
            break;
    }
    mUnk_36c.func_ov129_020bd48c();
    return 1;
}

s32 UnkStruct_020c5f08::func_v9() {
    mUnk_36c.func_ov129_020bd2a8();
    data_0208b594 = data_0208b594 | 1;
    data_0208b590 = data_0208b590 | 1;
    func_ov129_020c8b20();
    return 1;
}

void UnkStruct_020c5f08::func_ov129_020c8b20() {
    mUnk_310 = mUnk_310 + 1;
    if (mUnk_310 >= 6) {
        mUnk_310 = 0;
        mUnk_314 = mUnk_314 + 1;
        if (mUnk_314 >= 14) {
            mUnk_314 = 0;
        }
    }
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mUnk_220[j][i] == 0) {
                if (mUnk_308[j][i] == 0) {
                    mUnk_2c8[j][i] = mUnk_2c8[j][i] + 1;
                    if (mUnk_2e8[j][i] >= 12) {
                        if (mUnk_2c8[j][i] >= 6) {
                            mUnk_2c8[j][i] = 0;
                            mUnk_2e8[j][i] = 0;
                        }
                    } else if (mUnk_2c8[j][i] >= 4) {
                        mUnk_2c8[j][i] = 0;
                        mUnk_2e8[j][i] = mUnk_2e8[j][i] + 1;
                    }
                } else {
                    mUnk_2c8[j][i] = mUnk_2c8[j][i] + 1;
                    if (mUnk_2e8[j][i] >= 12) {
                        if (mUnk_2c8[j][i] >= 5) {
                            mUnk_2c8[j][i] = 0;
                            mUnk_2e8[j][i] = 0;
                        }
                    } else if (mUnk_2c8[j][i] >= 2) {
                        mUnk_2c8[j][i] = 0;
                        mUnk_2e8[j][i] = mUnk_2e8[j][i] + 1;
                    }
                }
            }
        }
    }
    Unk02115078 v5;
    Unk02115078 v1 = data_ov129_02115078;
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mUnk_220[j][i] != 0) {
                s32 v2 = mUnk_34c[data_020887f0];
                s32 v3;
                if (v2 == 1) {
                    v3 = 255 - (mUnk_240[j][i].mUnk_04 >> 12);
                } else {
                    v3 = mUnk_240[j][i].mUnk_04 >> 12;
                }
                s32 v4;
                if ((v2 == 1 && i == 0) || (v2 == 0 && i == 1)) {
                    v4 = (mUnk_240[j][1].mUnk_08 >> 12) + 4;
                } else {
                    v4 = (mUnk_240[j][0].mUnk_08 >> 12) - 4;
                }
                func_ov127_0209a024(data_ov127_020b4574[mUnk_314], v3, v4, -1, 0);
            } else {
                v5 = v1;
                s32 v2 = mUnk_34c[data_020887f0];
                s32 v3;
                if (v2 == 1) {
                    v3 = 255 - (mUnk_240[j][i].mUnk_04 >> 12);
                } else {
                    v3 = mUnk_240[j][i].mUnk_04 >> 12;
                }
                if ((v2 == 1 && i == 0) || (v2 == 0 && i == 1)) {
                    func_ov127_0209a024(data_ov129_021207fc[v5.mUnk_00[mUnk_2e8[j][i]]], v3, -200, -1, 0);
                } else {
                    func_ov127_0209a024(data_ov129_02120794[v5.mUnk_00[mUnk_2e8[j][i]]], v3, 184, -1, 0);
                }
            }
        }
    }
    for (s32 i = 0; i < mUnk_128; i++) {
        s32 v6;
        s32 v7;
        if (mUnk_34c[data_020887f0] == 1) {
            v6 = 255 - mUnk_c0[i].mUnk_04;
            v7 = -32 - mUnk_c0[i].mUnk_08;
        } else {
            v6 = mUnk_c0[i].mUnk_04;
            v7 = mUnk_c0[i].mUnk_08;
        }
        func_ov127_0209a024(data_ov127_020b3f74, v6, v7, -1, 0);
    }
    func_ov127_0209a024(data_ov127_020b3f80, 8, 96, -1, 0);
    func_ov127_0209a024(data_ov127_020b3f80, 248, 96, -1, 0);
}

void UnkStruct_020c5f08::func_ov129_020c8630() {
    mUnk_2a0 = 0;
    mUnk_131 = 0;
    if (mUnk_358 > 9999) {
        mUnk_358 = 9999;
    }
    mUnk_330 = 0;
    s32 v1 = data_ov130_02139600;
    if (v1 == 0) {
        mUnk_128 = 1;
    } else if (v1 == 1) {
        mUnk_128 = 1;
    } else {
        mUnk_128 = 2;
    }
    for (s32 i = 0; i < 4; i++) {
        if (v1 == 0) {
            mUnk_2a4[i] = 27;
        } else if (v1 == 1) {
            mUnk_2a4[i] = 32;
        } else {
            mUnk_2a4[i] = 42;
        }
    }
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x6000);
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_134[i].mUnk_04 = -1;
        mUnk_134[i].mUnk_08 = -1;
        mUnk_164[i].mUnk_04 = -1;
        mUnk_164[i].mUnk_08 = -1;
        mUnk_1c4[i].mUnk_04 = -1;
        mUnk_1c4[i].mUnk_08 = -1;
        mUnk_194[i].mUnk_04 = -1;
        mUnk_194[i].mUnk_08 = -1;
        mUnk_208[i] = 0;
        mUnk_20c[i] = 0;
        mUnk_324[i] = 0;
    }
    mUnk_212 = 0;
    mUnk_213 = 0;
    mUnk_328 = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_104[i] = i;
    }
    func_ov129_020c8510();
    func_ov129_020c622c(mUnk_128);
    func_ov127_02099af0(32);
    mUnk_211 = 1;
    mUnk_214 = 1;
    for (s32 i = 0; i < 256; i++) {
        for (s32 j = 0; j < 336; j++) {
            (mUnk_218 + i * 336)[j] = 0;
            (mUnk_21c + i * 336)[j] = 0;
        }
    }
    func_ov127_02099044(32, mUnk_204, 32, mUnk_200, mUnk_354, 1);
    func_ov127_02099044(96, mUnk_204, 96, mUnk_200, mUnk_354, 1);
    func_ov127_02099044(160, mUnk_204, 160, mUnk_200, mUnk_354, 1);
    func_ov127_02099044(224, mUnk_204, 224, mUnk_200, mUnk_354, 1);
    mUnk_214 = 3;
    func_ov127_02099044(96, 45, 160, 45, mUnk_354, 1);
    if (v1 == 2) {
        func_ov127_02099044(32, 90, 96, 90, mUnk_354, 1);
        func_ov127_02099044(160, 90, 224, 90, mUnk_354, 1);
    }
    mUnk_214 = mUnk_214 + 1;
    func_ov127_02099044(96, -77, 160, -77, mUnk_354, 1);
    if (v1 == 2) {
        func_ov127_02099044(32, -122, 96, -122, mUnk_354, 1);
        func_ov127_02099044(160, -122, 224, -122, mUnk_354, 1);
    }
    mUnk_211 = 0;
    mUnk_214 = mUnk_214 + 1;
    for (s32 i = 0; i < 256; i++) {
        for (s32 j = 0; j < 336; j++) {
            (mUnk_218 + i * 336)[j] = 0;
        }
    }
    func_ov129_020c8470();
    func_ov129_020c8450();
    mUnk_2c4 = 1;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    mUnk_320 = 60;
    mUnk_12c = 1;
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 4; j++) {
            mUnk_2c8[j][i] = 0;
            mUnk_2e8[j][i] = 0;
            mUnk_308[j][i] = 0;
        }
    }
    mUnk_310 = 0;
    mUnk_314 = 0;
    mUnk_318 = 0;
    mUnk_32c = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_334[i] = 0;
        mUnk_348[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_344[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        s32 v2 = (i * 64 + 32) << 12;
        mUnk_240[i][0].mUnk_04 = v2;
        mUnk_240[i][0].mUnk_08 = 0xb0000;
        mUnk_240[i][1].mUnk_04 = v2;
        mUnk_240[i][1].mUnk_08 = -0xd0000;
    }
    mUnk_36c.func_ov129_020bd1cc(-1);
}
