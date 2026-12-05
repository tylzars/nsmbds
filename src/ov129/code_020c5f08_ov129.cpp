#include "ov129/code_020c5748_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020c3ab0_ov129.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02010094.h"
#include "ov129/code_020c69f4_ov129.h"
#include "main/code_02023f80.h"
#include "ov129/code_020c7574_ov129.h"
#include "ov129/code_020c7794_ov129.h"
#include "ov129/code_020c8388_ov129.h"
#include "ov129/code_020c8630_ov129.h"
#include "autoload_3/data_0208b584.h"

static inline void func_ov129_020c7574_inline(UnkStruct_020391e8 *p, s32 x, s32 y) {
    p->mUnk_04 = x;
    p->mUnk_08 = y;
}

static inline s32 func_ov129_020c6b74_inline(s32 a) {
    return a < 0 ? -a : a;
}

static inline s32 func_ov129_020c6b74_inline2(UnkStruct_020c5f08 *p, UnkStruct_020030d8 *a, UnkStruct_020030d8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->func_ov129_020c7574(&v1, &v2) == 0;
}

static inline s32 func_ov129_020c6b74_inline3(UnkStruct_020c5f08 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->func_ov129_020c7574(&v1, &v2) == 1;
}

static inline s32 func_ov129_020c69f4_inline(s32 a) {
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

const Unk02115078 data_ov129_02115078 = {0, 1, 2, 3, 2, 1, 0, 1, 2, 3, 2, 1, 0};
s32 data_ov129_02118dfc[2] = {0x22, 0x2f};
s32 data_ov129_02118e04[2] = {0x22, 0x2f};
Unk02118e0c data_ov129_02118e0c = {(void *) func_ov129_020c952c, 0x16b016b, 1, 0xa, data_ov129_02118e04};
Unk02118e0c data_ov129_02118e20 = {(void *) func_ov129_020c961c, 0x16a016a, 1, 0xa, data_ov129_02118dfc};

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

void UnkStruct_020c5f08::func_ov129_020c8510() {
    if (mUnk_128 == 1) {
        s32 a = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        s32 b = mUnk_104[0];
        mUnk_104[0] = mUnk_104[a];
        mUnk_104[a] = b;
    } else {
        s32 c;
        for (c = 0; c < 4; c++) {
            mUnk_104[c] = c;
        }
        for (c = 0; c < 4; c++) {
            s32 d = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
            s32 e = mUnk_104[c];
            mUnk_104[c] = mUnk_104[d];
            mUnk_104[d] = e;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_114[i] = 0;
        mUnk_c0[i].mUnk_04 = mUnk_104[i] * 64 + 32;
        if (i % 2 == 0) {
            mUnk_c0[i].mUnk_08 = -212;
            mUnk_124[i] = 0;
        } else {
            mUnk_c0[i].mUnk_08 = 180;
            mUnk_124[i] = 1;
        }
        mUnk_f4[i] = -1;
        mUnk_f0[i] = 0;
    }
    mUnk_350 = 0;
}

void UnkStruct_020c5f08::func_ov129_020c8490() {
    if (mUnk_34c[mUnk_2a0] == 1) {
        if (mUnk_34c[data_020887f0] == 1) {
            func_ov129_020c8470();
        } else {
            func_ov129_020c8450();
        }
    } else {
        if (mUnk_34c[data_020887f0] == 1) {
            func_ov129_020c8450();
        } else {
            func_ov129_020c8470();
        }
    }
}

void UnkStruct_020c5f08::func_ov129_020c8470() {
    u8 *a = (u8 *) G2S_GetBG0CharPtr() + 0x6000;
    MIi_CpuCopy16(G2S_GetBG0CharPtr(), (void *) a, 0x6000);
}

void UnkStruct_020c5f08::func_ov129_020c8450() {
    u8 *a = (u8 *) G2_GetBG0CharPtr() + 0xc000;
    MIi_CpuCopy16(G2_GetBG0CharPtr(), (void *) a, 0x6000);
}

void UnkStruct_020c5f08::func_ov129_020c83d0() {
    if (mUnk_34c[mUnk_2a0] == 1) {
        if (mUnk_34c[data_020887f0] == 1) {
            func_ov129_020c83ac();
        } else {
            func_ov129_020c8388();
        }
    } else {
        if (mUnk_34c[data_020887f0] == 1) {
            func_ov129_020c8388();
        } else {
            func_ov129_020c83ac();
        }
    }
}

void UnkStruct_020c5f08::func_ov129_020c83ac() {
    u8 *a = (u8 *) G2S_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2S_GetBG0CharPtr() + 0x6000, (void *) a, 0x6000);
}

void UnkStruct_020c5f08::func_ov129_020c8388() {
    u8 *a = (u8 *) G2_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2_GetBG0CharPtr() + 0xc000, (void *) a, 0x6000);
}

void UnkStruct_020c5f08::func_ov129_020c7794(s32 a) {
    if (mUnk_114[a] > 0) {
        mUnk_114[a]--;
    }
    if (mUnk_114[a] > 0) {
        return;
    }
    if (mUnk_124[a] == 0 && mUnk_c0[a].mUnk_08 > mUnk_200) {
        BOOL b = FALSE;
        if (mUnk_c0[a].mUnk_04 % 64 == 32) {
            if (mUnk_220[mUnk_c0[a].mUnk_04 / 64][0] == 1) {
                b = TRUE;
            } else {
                mUnk_308[mUnk_c0[a].mUnk_04 / 64][0] = 1;
            }
        }
        if (b == TRUE) {
            func_ov130_02123270(111, mUnk_c0[a].mUnk_04 << 12);
            func_ov130_02123270(335, mUnk_c0[a].mUnk_04 << 12);
            mUnk_124[a] = 1;
            for (s32 i = 0; i < 4; i++) {
                mUnk_2a4[i] += 3;
                if (mUnk_2a4[i] > 200) {
                    mUnk_2a4[i] = 200;
                }
            }
            func_ov129_020c6084(0, func_ov129_020c61c8(mUnk_c0[a].mUnk_04));
            return;
        }
        func_ov130_02122d50();
        func_ov130_02123270(112, mUnk_c0[a].mUnk_04 << 12);
        mUnk_31c = 60;
        mUnk_12c = 2;
        mUnk_131 = 1;
        if (mUnk_34c[data_020887f0] == 1) {
            mUnk_130 = 1;
        } else {
            mUnk_130 = 0;
        }
        return;
    }
    if (mUnk_124[a] == 1 && mUnk_c0[a].mUnk_08 < mUnk_204) {
        BOOL b = FALSE;
        if (mUnk_c0[a].mUnk_04 % 64 == 32) {
            if (mUnk_220[mUnk_c0[a].mUnk_04 / 64][1] == 1) {
                b = TRUE;
            } else {
                mUnk_308[mUnk_c0[a].mUnk_04 / 64][1] = 1;
            }
        }
        if (b == TRUE) {
            func_ov130_02123270(111, mUnk_c0[a].mUnk_04 << 12);
            func_ov130_02123270(335, mUnk_c0[a].mUnk_04 << 12);
            mUnk_124[a] = 0;
            for (s32 i = 0; i < 4; i++) {
                mUnk_2a4[i] += 3;
                if (mUnk_2a4[i] > 200) {
                    mUnk_2a4[i] = 200;
                }
            }
            func_ov129_020c6084(1, func_ov129_020c61c8(mUnk_c0[a].mUnk_04));
            return;
        }
        func_ov130_02122d50();
        func_ov130_02123270(112, mUnk_c0[a].mUnk_04 << 12);
        mUnk_31c = 60;
        mUnk_12c = 2;
        mUnk_131 = 1;
        if (mUnk_34c[data_020887f0] == 1) {
            mUnk_130 = 0;
        } else {
            mUnk_130 = 1;
        }
        return;
    }
    s32 c = mUnk_c0[a].mUnk_08;
    if (c < -184 || c >= 152) {
        if (mUnk_124[a] == 1) {
            mUnk_c0[a].mUnk_08--;
        } else {
            mUnk_c0[a].mUnk_08++;
        }
        return;
    }
    if (mUnk_f0[a] <= 1) {
        if (mUnk_124[a] == 1) {
            mUnk_c0[a].mUnk_08 = c - 1;
        } else {
            mUnk_c0[a].mUnk_08 = c + 1;
        }
        if (func_ov129_020c75e0(a, 3)) {
            return;
        }
        func_ov129_020c75e0(a, 4);
        return;
    }
    s32 d = 500 * (mUnk_c0[a].mUnk_08 + 212) / (mUnk_200 + 212);
    switch (mUnk_f4[a]) {
        case 0:
            if (mUnk_c0[a].mUnk_04 == 33 || mUnk_c0[a].mUnk_04 == 97 || mUnk_c0[a].mUnk_04 == 161 ||
                mUnk_c0[a].mUnk_04 == 225) {
                mUnk_c0[a].mUnk_04--;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 2)) {
                mUnk_f4[a] = 7;
            }
            return;
        case 1:
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (func_ov129_020c75e0(a, 2)) {
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 4)) {
                mUnk_f4[a] = 6;
            }
            return;
        case 2:
            if (mUnk_c0[a].mUnk_04 == 31 || mUnk_c0[a].mUnk_04 == 95 || mUnk_c0[a].mUnk_04 == 159 ||
                mUnk_c0[a].mUnk_04 == 223) {
                mUnk_c0[a].mUnk_04++;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 2)) {
                return;
            }
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (func_ov129_020c75e0(a, 4)) {
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 7)) {
                mUnk_f4[a] = 5;
            }
            return;
        case 3:
            if (mUnk_c0[a].mUnk_04 == 33 || mUnk_c0[a].mUnk_04 == 97 || mUnk_c0[a].mUnk_04 == 161 ||
                mUnk_c0[a].mUnk_04 == 225) {
                mUnk_c0[a].mUnk_04--;
                mUnk_f4[a] = 6;
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 6)) {
                mUnk_f4[a] = 4;
            }
            return;
        case 4:
            if (mUnk_c0[a].mUnk_04 == 31 || mUnk_c0[a].mUnk_04 == 95 || mUnk_c0[a].mUnk_04 == 159 ||
                mUnk_c0[a].mUnk_04 == 223) {
                mUnk_c0[a].mUnk_04++;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 4)) {
                return;
            }
            if (func_ov129_020c75e0(a, 2)) {
                return;
            }
            if (func_ov129_020c75e0(a, 7)) {
                return;
            }
            if (func_ov129_020c75e0(a, 1)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 6)) {
                mUnk_f4[a] = 3;
            }
            return;
        case 5:
            if (mUnk_c0[a].mUnk_04 == 33 || mUnk_c0[a].mUnk_04 == 97 || mUnk_c0[a].mUnk_04 == 161 ||
                mUnk_c0[a].mUnk_04 == 225) {
                mUnk_c0[a].mUnk_04--;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (func_ov129_020c75e0(a, 6)) {
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (func_ov129_020c75e0(a, 0)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 7)) {
                mUnk_f4[a] = 2;
            }
            return;
        case 6:
            if (func_ov129_020c75e0(a, 6)) {
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (func_ov129_020c75e0(a, 7)) {
                return;
            }
            if (func_ov129_020c75e0(a, 3)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 4)) {
                mUnk_f4[a] = 1;
            }
            return;
        case 7:
            if (mUnk_c0[a].mUnk_04 == 31 || mUnk_c0[a].mUnk_04 == 95 || mUnk_c0[a].mUnk_04 == 159 ||
                mUnk_c0[a].mUnk_04 == 223) {
                mUnk_c0[a].mUnk_04++;
                if (mUnk_124[a] == 1) {
                    mUnk_f4[a] = 1;
                } else {
                    mUnk_f4[a] = 6;
                }
                mUnk_f0[a] = 1;
                func_ov130_021231c8(334, 6, 0, d, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
                return;
            }
            if (func_ov129_020c75e0(a, 7)) {
                return;
            }
            if (func_ov129_020c75e0(a, 6)) {
                return;
            }
            if (func_ov129_020c75e0(a, 4)) {
                return;
            }
            if (func_ov129_020c75e0(a, 5)) {
                return;
            }
            if (!func_ov129_020c75e0(a, 2)) {
                mUnk_f4[a] = 0;
            }
            return;
    }
}

BOOL UnkStruct_020c5f08::func_ov129_020c75e0(s32 a, s32 b) {
    s32 d = mUnk_c0[a].mUnk_04;
    s32 c = mUnk_c0[a].mUnk_08 + 184;
    switch (b) {
        case 0:
            d--;
            c--;
            break;
        case 1:
            c--;
            break;
        case 2:
            d++;
            c--;
            break;
        case 3:
            d--;
            break;
        case 4:
            d++;
            break;
        case 5:
            d--;
            c++;
            break;
        case 6:
            c++;
            break;
        case 7:
            d++;
            c++;
            break;
        default:
            return FALSE;
    }
    if (mUnk_f0[a] >= 2) {
        if ((mUnk_21c + d * 336)[c] != mUnk_f0[a]) {
            return FALSE;
        }
        mUnk_f4[a] = b;
        mUnk_c0[a].mUnk_04 = d;
        mUnk_c0[a].mUnk_08 = c - 184;
        return TRUE;
    }
    if ((mUnk_21c + d * 336)[c] >= 2) {
        mUnk_f4[a] = b;
        mUnk_f0[a] = (mUnk_21c + d * 336)[c];
        mUnk_c0[a].mUnk_04 = d;
        mUnk_c0[a].mUnk_08 = c - 184;
        s32 f = 500 * (mUnk_c0[a].mUnk_08 + 212) / (mUnk_200 + 212);
        func_ov130_021231c8(333, 6, 0, f, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020c5f08::func_ov129_020c7574(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_213 = 0;
    mUnk_212 = 1;
    func_ov129_020c7574_inline(&mUnk_1f4, a->mUnk_04, a->mUnk_08);
    func_ov127_02099044(a->mUnk_04, a->mUnk_08, b->mUnk_04, b->mUnk_08, mUnk_354, 1);
    mUnk_212 = 0;
    return mUnk_213;
}

void UnkStruct_020c5f08::func_ov129_020c6b74() {
    if (mUnk_214 >= 255) {
        return;
    }
    s32 i;
    for (i = 0; i < data_02088804; i++) {
        mUnk_2a0 = i;
        s32 v1 = mUnk_1c4[i].mUnk_04;
        s32 v2 = mUnk_1c4[i].mUnk_08;
        if (data_0208b4c8[i].mUnk_00 != 0) {
            s32 v3;
            s32 v4;
            if (mUnk_34c[i] != 1) {
                v3 = data_0208b4c8[i].mUnk_02;
                v4 = data_0208b4c8[i].mUnk_03;
            } else {
                v3 = 255 - data_0208b4c8[i].mUnk_02;
                v4 = -32 - data_0208b4c8[i].mUnk_03;
            }
            if (v3 >= 0 && v3 < 256 && v4 > -184 && v4 < 152 && mUnk_348[i] == 0) {
                mUnk_1c4[i].mUnk_04 = v3;
                mUnk_1c4[i].mUnk_08 = v4;
                if (mUnk_194[i].mUnk_04 == -1 || mUnk_194[i].mUnk_08 == -1) {
                    mUnk_194[i].mUnk_04 = v3;
                    mUnk_194[i].mUnk_08 = v4;
                    func_ov130_02123270(107, mUnk_194[i].mUnk_04 << 12);
                }
                if (v1 == -1 && v2 == -1) {
                    continue;
                }
                if (v1 == mUnk_1c4[i].mUnk_04 && v2 == mUnk_1c4[i].mUnk_08) {
                    mUnk_324[i] = 1;
                    continue;
                }
                func_ov127_02099044(v1, v2, mUnk_1c4[i].mUnk_04, mUnk_1c4[i].mUnk_08, mUnk_354, 1);
                if (mUnk_324[i] == 1) {
                    mUnk_328 = func_ov130_02123120(mUnk_328, 1, 109, 4, 0, 0,
                                                   func_ov130_02123200(mUnk_1c4[i].mUnk_04 << 12), 0);
                } else {
                    mUnk_328 = func_ov130_02123120(mUnk_328, 1, 108, 4, 0, 0,
                                                   func_ov130_02123200(mUnk_1c4[i].mUnk_04 << 12), 0);
                }
            }
            continue;
        }
        s32 v5;
        if (data_0208b4c8[i].mUnk_00 == 0 && data_0208b4c8[i].mUnk_01 != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
        if (v5 != 0) {
            if (mUnk_194[i].mUnk_04 == -1 || mUnk_194[i].mUnk_08 == -1 || v1 == -1 || v2 == -1) {
                goto l_719c;
            }
            if (mUnk_208[i] == 0) {
                if (func_ov129_020c6b74_inline(v1 - mUnk_194[i].mUnk_04) < 16 &&
                    func_ov129_020c6b74_inline(v2 - mUnk_194[i].mUnk_08) < 16) {
                    goto l_719c;
                }
                if (v1 >= 33 && v1 <= 63) {
                    if (mUnk_194[i].mUnk_04 >= 65 && mUnk_194[i].mUnk_04 <= 95) {
                        mUnk_134[i].mUnk_04 = 96;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 32;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 65 && v1 <= 95) {
                    if (mUnk_194[i].mUnk_04 >= 33 && mUnk_194[i].mUnk_04 <= 63) {
                        mUnk_134[i].mUnk_04 = 32;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 96;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 97 && v1 <= 127) {
                    if (mUnk_194[i].mUnk_04 >= 129 && mUnk_194[i].mUnk_04 <= 159) {
                        mUnk_134[i].mUnk_04 = 160;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 96;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 129 && v1 <= 159) {
                    if (mUnk_194[i].mUnk_04 >= 97 && mUnk_194[i].mUnk_04 <= 127) {
                        mUnk_134[i].mUnk_04 = 96;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 160;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 161 && v1 <= 191) {
                    if (mUnk_194[i].mUnk_04 >= 193 && mUnk_194[i].mUnk_04 <= 223) {
                        mUnk_134[i].mUnk_04 = 224;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 160;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else if (v1 >= 193 && v1 <= 223) {
                    if (mUnk_194[i].mUnk_04 >= 161 && mUnk_194[i].mUnk_04 <= 191) {
                        mUnk_134[i].mUnk_04 = 160;
                        mUnk_134[i].mUnk_08 = mUnk_194[i].mUnk_08;
                        mUnk_164[i].mUnk_04 = 224;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                }
                if (mUnk_134[i].mUnk_04 >= 0 && mUnk_164[i].mUnk_04 >= 0) {
                    if (func_ov129_020c6b74_inline2(this, &mUnk_134[i], &mUnk_164[i]) != 0) {
                        mUnk_208[i] = 1;
                        mUnk_20c[i] = 1;
                    }
                }
            } else if (mUnk_20c[i] == 0) {
                s32 v20 = func_ov129_020c6b74_inline(v1 - mUnk_134[i].mUnk_04);
                s32 v21 = func_ov129_020c6b74_inline(mUnk_194[i].mUnk_04 - mUnk_134[i].mUnk_04);
                if (v20 >= v21) {
                    if (func_ov129_020c6b74_inline(v1 - mUnk_134[i].mUnk_04) >= 32) {
                        if (v1 < mUnk_134[i].mUnk_04) {
                            mUnk_164[i].mUnk_04 = mUnk_134[i].mUnk_04 - 64;
                        } else {
                            mUnk_164[i].mUnk_04 = mUnk_134[i].mUnk_04 + 64;
                        }
                        mUnk_134[i].mUnk_08 = mUnk_164[i].mUnk_08;
                        mUnk_164[i].mUnk_08 = mUnk_1c4[i].mUnk_08;
                    }
                } else {
                    if (func_ov129_020c6b74_inline(mUnk_194[i].mUnk_04 - mUnk_134[i].mUnk_04) >= 32) {
                        if (mUnk_194[i].mUnk_04 < mUnk_134[i].mUnk_04) {
                            mUnk_164[i].mUnk_04 = mUnk_134[i].mUnk_04 - 64;
                        } else {
                            mUnk_164[i].mUnk_04 = mUnk_134[i].mUnk_04 + 64;
                        }
                        mUnk_164[i].mUnk_08 = mUnk_194[i].mUnk_08;
                    }
                }
                if (mUnk_134[i].mUnk_04 >= 0 && mUnk_164[i].mUnk_04 >= 0) {
                    if (func_ov129_020c6b74_inline2(this, &mUnk_134[i], &mUnk_164[i]) != 0) {
                        mUnk_20c[i] = 1;
                    }
                }
            }
        l_719c:
            if (mUnk_208[i] == 0 || mUnk_20c[i] == 0) {
                if (mUnk_348[i] == 0) {
                    func_ov130_021232bc(9);
                }
                func_ov129_020c6334();
                mUnk_134[i].mUnk_04 = -1;
                mUnk_134[i].mUnk_08 = -1;
                mUnk_164[i].mUnk_04 = -1;
                mUnk_164[i].mUnk_08 = -1;
                return;
            }
            if (mUnk_164[i].mUnk_04 == mUnk_134[i].mUnk_04) {
                func_ov129_020c83d0();
                s32 j;
                for (j = 0; j < 256; j++) {
                    s32 k;
                    for (k = 0; k < 336; k++) {
                        (mUnk_218 + j * 336)[k] = 0;
                    }
                }
            } else {
                UnkStruct_020391e8 v10;
                UnkStruct_020391e8 v11;
                v10.mUnk_04 = mUnk_134[i].mUnk_04;
                v10.mUnk_08 = mUnk_134[i].mUnk_08;
                v11.mUnk_04 = mUnk_164[i].mUnk_04;
                v11.mUnk_08 = mUnk_164[i].mUnk_08;
                if (v10.mUnk_04 < v11.mUnk_04) {
                    v10.mUnk_04 += 2;
                    v11.mUnk_04 -= 2;
                } else {
                    v10.mUnk_04 -= 2;
                    v11.mUnk_04 += 2;
                }
                if (func_ov129_020c6b74_inline3(this, &v10, &v11) != 0) {
                    if (mUnk_348[i] == 0) {
                        func_ov130_021232bc(9);
                    }
                    func_ov129_020c6334();
                    mUnk_134[i].mUnk_04 = -1;
                    mUnk_134[i].mUnk_08 = -1;
                    mUnk_164[i].mUnk_04 = -1;
                    mUnk_164[i].mUnk_08 = -1;
                    return;
                }
                s32 v14;
                if (mUnk_134[i].mUnk_04 < mUnk_164[i].mUnk_04) {
                    v14 = (mUnk_21c + mUnk_164[i].mUnk_04 * 336 + mUnk_164[i].mUnk_08)[520];
                    if (v14 == 0) {
                        v14 = (mUnk_21c + mUnk_134[i].mUnk_04 * 336 + mUnk_134[i].mUnk_08)[-152];
                    }
                } else {
                    v14 = (mUnk_21c + mUnk_164[i].mUnk_04 * 336 + mUnk_164[i].mUnk_08)[-152];
                    if (v14 == 0) {
                        v14 = (mUnk_21c + mUnk_134[i].mUnk_04 * 336 + mUnk_134[i].mUnk_08)[520];
                    }
                }
                if (v14 == 0) {
                    func_ov129_020c6334();
                    mUnk_210 = 1;
                    func_ov127_02099044(v10.mUnk_04, v10.mUnk_08, v11.mUnk_04, v11.mUnk_08, mUnk_354, 1);
                    if (v10.mUnk_04 < v11.mUnk_04) {
                        func_ov127_02099044(v10.mUnk_04 - 1, v10.mUnk_08, v10.mUnk_04 - 1, v10.mUnk_08, mUnk_354,
                                            1);
                        func_ov127_02099044(v11.mUnk_04 + 1, v11.mUnk_08, v11.mUnk_04 + 1, v11.mUnk_08, mUnk_354,
                                            1);
                    } else {
                        func_ov127_02099044(v10.mUnk_04 + 1, v10.mUnk_08, v10.mUnk_04 + 1, v10.mUnk_08, mUnk_354,
                                            1);
                        func_ov127_02099044(v11.mUnk_04 - 1, v11.mUnk_08, v11.mUnk_04 - 1, v11.mUnk_08, mUnk_354,
                                            1);
                    }
                    mUnk_210 = 0;
                    func_ov129_020c8490();
                    mUnk_214++;
                    func_ov130_021232a8(110);
                } else {
                    if (mUnk_348[i] == 0) {
                        func_ov130_021232bc(9);
                    }
                    func_ov129_020c6334();
                    mUnk_134[i].mUnk_04 = -1;
                    mUnk_134[i].mUnk_08 = -1;
                    mUnk_164[i].mUnk_04 = -1;
                    mUnk_164[i].mUnk_08 = -1;
                    return;
                }
            }
        }
        mUnk_1c4[i].mUnk_04 = -1;
        mUnk_1c4[i].mUnk_08 = -1;
        mUnk_194[i].mUnk_04 = -1;
        mUnk_194[i].mUnk_08 = -1;
        mUnk_208[i] = 0;
        mUnk_20c[i] = 0;
        mUnk_324[i] = 0;
    }
}

void UnkStruct_020c5f08::func_ov129_020c69f4() {
    s32 i;
    s32 j;
    s32 a;
    for (j = 0; j < 4; j++) {
        mUnk_344[j] = 0;
    }

    for (i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        if (func_ov129_020c69f4_inline((s64) i) != 0) {
            mUnk_348[i] = 0;
            mUnk_334[i] = 0;
        }
        if (data_0208b4c8[i].mUnk_00 != 0) {
            s32 v1 = data_0208b4c8[i].mUnk_02;
            s32 v2 = data_0208b4c8[i].mUnk_03;
            if (v1 >= 0 && v1 < 16 && v2 >= 64 && v2 < 128 || v1 >= 240 && v1 < 256 && v2 >= 64 && v2 < 128) {
                if (mUnk_334[i] < 5) {
                    mUnk_334[i]++;
                } else {
                    for (a = 0; a < 4; a++) {
                        if (mUnk_c0[a].mUnk_08 < -16) {
                            if (mUnk_34c[i] == 1) {
                                mUnk_344[a] = 1;
                            }
                        } else {
                            if (mUnk_34c[i] == 0) {
                                mUnk_344[a] = 1;
                            }
                        }
                    }
                }
                mUnk_348[i] = 1;
            } else {
                mUnk_348[i] = 0;
                mUnk_334[i] = 0;
            }
        } else {
            mUnk_334[i] = 0;
        }
    }
}

void UnkStruct_020c5f08::func_v18(s32 a, s32 b, s32 c, s32 d) {
    if (mUnk_212 == 1) {
        s32 v5 = a * 336;
        if ((mUnk_21c + v5)[b + 184] >= 3) {
            mUnk_213 = 1;
        }
        if (a != mUnk_1f4.mUnk_04 || b != mUnk_1f4.mUnk_08) {
            if (a == mUnk_1f4.mUnk_04 - 1 && b == mUnk_1f4.mUnk_08 - 1) {
                if ((mUnk_21c + (a + 1) * 336)[b + 184] >= 3) {
                    mUnk_213 = 1;
                } else if ((mUnk_21c + v5)[b + 185] >= 3) {
                    mUnk_213 = 1;
                }
            } else if (a == mUnk_1f4.mUnk_04 + 1 && b == mUnk_1f4.mUnk_08 - 1) {
                if ((mUnk_21c + (a - 1) * 336)[b + 184] >= 3) {
                    mUnk_213 = 1;
                } else if ((mUnk_21c + v5)[b + 185] >= 3) {
                    mUnk_213 = 1;
                }
            } else if (a == mUnk_1f4.mUnk_04 - 1 && b == mUnk_1f4.mUnk_08 + 1) {
                if ((mUnk_21c + (a + 1) * 336)[b + 184] >= 3) {
                    mUnk_213 = 1;
                } else if ((mUnk_21c + v5)[b + 183] >= 3) {
                    mUnk_213 = 1;
                }
            } else if (a == mUnk_1f4.mUnk_04 + 1 && b == mUnk_1f4.mUnk_08 + 1) {
                if ((mUnk_21c + (a - 1) * 336)[b + 184] >= 3) {
                    mUnk_213 = 1;
                } else if ((mUnk_21c + v5)[b + 183] >= 3) {
                    mUnk_213 = 1;
                }
            }
        }
        mUnk_1f4.mUnk_04 = a;
        mUnk_1f4.mUnk_08 = b;
        return;
    }
    if (mUnk_210 == 1) {
        if (mUnk_34c[data_020887f0] == 1) {
            UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 4);
        } else {
            UnkStruct_02099be0::func_v18(a, b, c, 4);
        }
        if (a < 0 || a >= 256 || b < -184 || b >= 152) {
            return;
        }
        (mUnk_21c + a * 336)[b + 184] = mUnk_214;
        return;
    }
    if (mUnk_20c[mUnk_2a0] == 1) {
        if (mUnk_34c[data_020887f0] == 1) {
            UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 2);
        } else {
            UnkStruct_02099be0::func_v18(a, b, c, 2);
        }
        return;
    }
    s32 v3 = b + 184;
    if (mUnk_211 != 0) {
        if (mUnk_34c[data_020887f0] == 1) {
            UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 4);
        } else {
            UnkStruct_02099be0::func_v18(a, b, c, 4);
        }
        if (a >= 0 && a < 256 && v3 >= 0 && v3 < 336) {
            (mUnk_21c + a * 336)[v3] = mUnk_214;
        }
    } else {
        if (a < 0 || a >= 256 || v3 < 0 || v3 >= 336) {
            if (mUnk_34c[data_020887f0] == 1) {
                UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 4);
            } else {
                UnkStruct_02099be0::func_v18(a, b, c, 4);
            }
            return;
        }
        if (a == 32 || a == 96 || a == 160 || a == 224) {
            if (mUnk_208[mUnk_2a0] == 0) {
                mUnk_208[mUnk_2a0] = 1;
                (&mUnk_134[mUnk_2a0])->mUnk_04 = a;
                (&mUnk_134[mUnk_2a0])->mUnk_08 = b;
                (&mUnk_164[mUnk_2a0])->mUnk_04 = a;
                (&mUnk_164[mUnk_2a0])->mUnk_08 = b;
                return;
            }
            if (mUnk_20c[mUnk_2a0] != 0) {
                return;
            }
            if (a == mUnk_134[mUnk_2a0].mUnk_04) {
                mUnk_164[mUnk_2a0].mUnk_08 = b;
                return;
            }
            mUnk_20c[mUnk_2a0] = 1;
            (&mUnk_164[mUnk_2a0])->mUnk_04 = a;
            (&mUnk_164[mUnk_2a0])->mUnk_08 = b;
            return;
        }
        if (mUnk_208[mUnk_2a0] == 0) {
            if (mUnk_34c[data_020887f0] == 1) {
                UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 2);
            } else {
                UnkStruct_02099be0::func_v18(a, b, c, 2);
            }
            return;
        }
        u8 v4 = (mUnk_218 + a * 336)[v3];
        if ((v4 != 0 && mUnk_214 != v4) || ((v4 = (mUnk_21c + a * 336)[v3]) != 0 && mUnk_214 != v4)) {
            mUnk_208[mUnk_2a0] = 0;
            mUnk_20c[mUnk_2a0] = 1;
            return;
        }
    }
    if (mUnk_34c[data_020887f0] == 1) {
        UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 2);
    } else {
        UnkStruct_02099be0::func_v18(a, b, c, 2);
    }
    (mUnk_218 + a * 336)[v3] = mUnk_214;
}

void UnkStruct_020c5f08::func_ov129_020c6334() {
    if (mUnk_34c[mUnk_2a0] == 1) {
        for (s32 i = 0; i < 256; i++) {
            for (s32 j = 0; j < 168; j++) {
                if ((mUnk_218 + i * 336)[j] != 0) {
                    (mUnk_218 + i * 336)[j] = 0;
                }
            }
        }
    } else {
        for (s32 i = 0; i < 256; i++) {
            for (s32 j = 168; j < 336; j++) {
                if ((mUnk_218 + i * 336)[j] != 0) {
                    (mUnk_218 + i * 336)[j] = 0;
                }
            }
        }
    }
    func_ov129_020c83d0();
    mUnk_208[mUnk_2a0] = 0;
}

void UnkStruct_020c5f08::func_ov129_020c622c(s32 a) {
    s32 i = 0;
    while (i < 2) {
        if (a > 4) {
            a = 4;
        }
        s32 j;
        for (j = 0; j < a; j++) {
            mUnk_220[j][i] = 1;
        }
        for (j = a; j < 4; j++) {
            mUnk_220[j][i] = 0;
        }
        for (j = 0; j < 4; j++) {
            s32 k = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
            s32 v1 = mUnk_220[j][i];
            mUnk_220[j][i] = mUnk_220[k][i];
            mUnk_220[k][i] = v1;
        }
        if (i != 0) {
            for (j = 0; j < 4; j++) {
                if (mUnk_220[j][0] != mUnk_220[j][1]) {
                    i++;
                    break;
                }
            }
        } else {
            i++;
        }
    }
}

s32 UnkStruct_020c5f08::func_ov129_020c61c8(s32 a) {
    switch (a) {
        case 32:
            return 0;
        case 96:
            return 1;
        case 160:
            return 2;
        case 224:
            return 3;
        default:
            return -1;
    }
}

void UnkStruct_020c5f08::func_ov129_020c6084(s32 a, s32 b) {
    if (mUnk_128 == 2) {
        s32 v1 = ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) + 1;
        s32 i = 0;
        s32 k = 0;
        s32 j = 0;
        for (; j < 4; j++, i++) {
            if (mUnk_220[j][a] == 0) {
                k++;
                if (k >= v1) {
                    break;
                }
            }
        }
        s32 v2 = mUnk_220[b][a];
        mUnk_220[b][a] = mUnk_220[i][a];
        mUnk_220[i][a] = v2;
    } else {
        s32 v3[4];
        s32 j;
        for (j = 0; j < 4; j++) {
            v3[j] = mUnk_220[j][a];
        }
        do {
            for (j = 0; j < 4; j++) {
                s32 k = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                s32 v2 = mUnk_220[j][a];
                mUnk_220[j][a] = mUnk_220[k][a];
                mUnk_220[k][a] = v2;
            }
            for (j = 0; j < 4; j++) {
                if (v3[j] != mUnk_220[j][a]) {
                    return;
                }
            }
        } while (1);
    }
}

void UnkStruct_020c5f08::func_v32() {}

s32 UnkStruct_020c5f08::func_v33() {
    return (u8) mUnk_08 == 1;
}

UnkStruct_020c5f08::~UnkStruct_020c5f08() {}
