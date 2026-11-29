#include "ov129/code_020f4dec_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/code_020f6328_ov129.h"

Unk020f53e4Fn data_ov129_02122334[8] = {
    &UnkStruct_020f53e4::func_ov129_020f83bc, &UnkStruct_020f53e4::func_ov129_020f8484,
    &UnkStruct_020f53e4::func_ov129_020f882c, &UnkStruct_020f53e4::func_ov129_020f8ad8,
    &UnkStruct_020f53e4::func_ov129_020f8bec, &UnkStruct_020f53e4::func_ov129_020f8d1c,
    &UnkStruct_020f53e4::func_ov129_020f8e04, &UnkStruct_020f53e4::func_ov129_020f8e1c};

Unk020f53e4Fn data_ov129_021222fc[7] = {
    &UnkStruct_020f53e4::func_ov129_020f7824, &UnkStruct_020f53e4::func_ov129_020f7790,
    &UnkStruct_020f53e4::func_ov129_020f7464, &UnkStruct_020f53e4::func_ov129_020f6f88,
    &UnkStruct_020f53e4::func_ov129_020f6ae0, &UnkStruct_020f53e4::func_ov129_020f6a34,
    &UnkStruct_020f53e4::func_ov129_020f68f4};

Unk020f53e4Fn data_ov129_021222bc[3] = {&UnkStruct_020f53e4::func_ov129_020f7710,
                                        &UnkStruct_020f53e4::func_ov129_020f75b0,
                                        &UnkStruct_020f53e4::func_ov129_020f74f8};

Unk020f53e4Fn data_ov129_0212228c[3] = {&UnkStruct_020f53e4::func_ov129_020f73f0,
                                        &UnkStruct_020f53e4::func_ov129_020f72b8,
                                        &UnkStruct_020f53e4::func_ov129_020f701c};

Unk020f53e4Fn data_ov129_021222a4[3] = {&UnkStruct_020f53e4::func_ov129_020f6eec,
                                        &UnkStruct_020f53e4::func_ov129_020f6d88,
                                        &UnkStruct_020f53e4::func_ov129_020f6cb0};

Unk020f53e4Fn data_ov129_021222d4[5] = {
    &UnkStruct_020f53e4::func_ov129_020f6044, &UnkStruct_020f53e4::func_ov129_020f5ee0,
    &UnkStruct_020f53e4::func_ov129_020f5c6c, &UnkStruct_020f53e4::func_ov129_020f59fc,
    &UnkStruct_020f53e4::func_ov129_020f57e8};

s32 UnkStruct_020f0ae8::func_vd6() {
    func_ov129_020f19dc();
    func_ov129_020f2034();
    func_ov129_020f33d4();
    switch (mUnk_2074) {
        case 0:
            mUnk_2074 = 1;
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 9, 11, 5);
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 1, 9, 11, 5);
            break;
        case 1:
            func_ov129_020f4a70();
            func_ov129_020f3fd8();
            func_ov129_020f30dc();
            func_ov129_020f3064();
            func_ov129_020f18c0();
            func_ov129_020f1eb8();
            func_ov129_020f1330();
            func_ov129_020f0f8c();
            func_ov129_020f0cdc();
            func_ov129_020f35ec();
            func_ov129_020f32b4();
            break;
        case 2:
            if (mUnk_207c != 0) {
                mUnk_207c--;
                if ((s16) mUnk_207c <= 0) {
                    u8 v1 = data_020887f0;
                    if (mUnk_1f78.func_ov129_020bfab8()) {
                        func_ov129_020b91cc(12);
                    } else if (mUnk_1f78.func_ov129_020bfb0c(v1)) {
                        func_ov129_020b91cc(9);
                    } else {
                        func_ov129_020b91cc(11);
                    }
                }
            }
            func_ov129_020f32b4();
            func_ov129_020f3064();
            func_ov129_020f18c0();
            func_ov129_020f1eb8();
            func_ov129_020f1330();
            func_ov129_020f0f8c();
            func_ov129_020f35ec();
            func_ov129_020f0cdc();
            break;
    }
    mUnk_1f78.func_ov129_020c0afc();
    return 1;
}

void UnkStruct_020f0ae8::func_ov129_020f4fa8() {
    data_0208b594 |= 13;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1418;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9200;
    void *v1 = func_020087f0(0xe704);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe705);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe706);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1600;
    v1 = func_020087f0(0xe707);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    void *v2 = func_020087f0(0xdd00);
    void *v3 = func_020087f0(0xdd01);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 13;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x418;
    func_ov127_020992bc(1, 2, 0);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x208;
    v1 = func_020087f0(0xe700);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe701);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe702);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x608;
    v1 = func_020087f0(0xe703);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG0ScrPtr());
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov129_020f4bc0();
    func_ov129_020f2110();
    func_ov129_020f1a1c();
    func_ov127_02099af0(32);
    mUnk_1f78.func_ov129_020c0b54();
    mUnk_1f78.func_ov129_020c047c();
    mUnk_1f78.mUnk_ee = 1;
    func_ov129_020f4ca8();
    mUnk_68 = 1;
    mUnk_207e[1] = 16;
    mUnk_207e[0] = mUnk_207e[1];
    func_ov129_020f20fc();
    mUnk_68 = 1;
}

inline UnkStruct_020f0ae8::UnkStruct_020f0ae8() {}

UnkStruct_020f0ae8 *func_ov129_020f53a4(void) {
    return new UnkStruct_020f0ae8();
}

UnkStruct_020f53e4::~UnkStruct_020f53e4() {}

void UnkStruct_020f53e4::func_ov129_020f5444() {
    if (mUnk_14c1 == 0) {
        return;
    }
    func_ov129_020b8c9c(128, 96, mUnk_14be, 1, 0, 2048, 0, 0);
}

void UnkStruct_020f53e4::func_ov129_020f5498() {
    if (mUnk_14c0 == 0) {
        return;
    }
    mUnk_14bc++;
    if (mUnk_14be == 0) {
        if (mUnk_14bc >= 30) {
            func_ov127_020996ac(13);
            mUnk_14c0 = 0;
            mUnk_14bc = 0;
        }
    } else if (mUnk_14bc >= 60) {
        mUnk_14bc = 0;
        mUnk_14be--;
        if (mUnk_14be == 0) {
            func_ov130_021232bc(21);
            func_ov127_0209987c(13, 128, 96, 1, -1, 16);
            mUnk_14c1 = 0;
            mUnk_14de = 30;
            mUnk_14e3 = 0;
            mUnk_14e4 = 1;
        } else {
            func_ov130_021232bc(22);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f55a0() {
    mUnk_14c0 = 1;
    mUnk_14c1 = 1;
    mUnk_14be = 3;
    mUnk_14bc = 0;
    func_ov130_021232bc(22);
}

void UnkStruct_020f53e4::func_ov129_020f55d4() {
    mUnk_14c0 = 0;
    mUnk_14c1 = 0;
}

void UnkStruct_020f53e4::func_ov129_020f55e8() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_147c[i].mUnk_19) {
            func_ov127_0209a024(data_ov127_020b3bf0[mUnk_147c[i].mUnk_17], mUnk_147c[i].mUnk_00 >> 12,
                                mUnk_147c[i].mUnk_04 >> 12, -1, 2);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f5654() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_147c[i].mUnk_1b = 1;
        mUnk_147c[i].mUnk_1d = 255;
        mUnk_147c[i].mUnk_1c = 0;
        mUnk_147c[i].mUnk_1e = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f5698(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 != 0 && mUnk_1bc[i].mUnk_39 >= 3) {
            s32 b = (mUnk_1bc[i].mUnk_00 - mUnk_147c[a].mUnk_00) >> 12;
            s32 c = (mUnk_1bc[i].mUnk_04 - mUnk_147c[a].mUnk_04) >> 12;
            if (b >= -24 && b <= 24 && c >= 0 && c <= 64) {
                v1++;
                break;
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    if ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) {
        mUnk_147c[a].mUnk_15 = 3;
        mUnk_147c[a].mUnk_16 = 0;
        mUnk_147c[a].mUnk_08 = 0x1800;
        mUnk_147c[a].mUnk_17 = 16;
        mUnk_147c[a].mUnk_18 = 0;
        mUnk_147c[a].mUnk_10 = 0;
        mUnk_147c[a].mUnk_1a = 1;
    } else {
        mUnk_147c[a].mUnk_15 = 2;
        mUnk_147c[a].mUnk_16 = 0;
        mUnk_147c[a].mUnk_08 = -0x1800;
        mUnk_147c[a].mUnk_17 = 16;
        mUnk_147c[a].mUnk_18 = 0;
        mUnk_147c[a].mUnk_10 = 0;
        mUnk_147c[a].mUnk_1a = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f57e8(s32 a) {
    s32 v1 = 0;
    if ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) {
        v1 = 1;
        if ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) {
            mUnk_147c[a].mUnk_15 = 3;
            mUnk_147c[a].mUnk_08 = 0x1800;
        } else {
            mUnk_147c[a].mUnk_15 = 2;
            mUnk_147c[a].mUnk_08 = -0x1800;
        }
        mUnk_147c[a].mUnk_1c = ((func_0200e6f4() >> 16 & 0x7fff) * 6 >> 15) + 1;
    } else {
        mUnk_147c[a].mUnk_15 = 1;
        mUnk_147c[a].mUnk_1c = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    }
    if (mUnk_147c[a].mUnk_1d != 255) {
        if (v1 == mUnk_147c[a].mUnk_1d) {
            mUnk_147c[a].mUnk_1e++;
            if (mUnk_147c[a].mUnk_1e >= 2) {
                if (v1 != 0) {
                    mUnk_147c[a].mUnk_15 = 1;
                    mUnk_147c[a].mUnk_1c = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
                    v1 = 0;
                } else {
                    if ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) {
                        mUnk_147c[a].mUnk_15 = 3;
                        mUnk_147c[a].mUnk_08 = 0x1800;
                    } else {
                        mUnk_147c[a].mUnk_15 = 2;
                        mUnk_147c[a].mUnk_08 = -0x1800;
                    }
                    mUnk_147c[a].mUnk_1c = ((func_0200e6f4() >> 16 & 0x7fff) * 6 >> 15) + 1;
                    v1 = 1;
                }
            }
        } else {
            mUnk_147c[a].mUnk_1e = 0;
        }
    }
    mUnk_147c[a].mUnk_1d = v1;
    mUnk_147c[a].mUnk_16 = 0;
    mUnk_147c[a].mUnk_17 = 16;
    mUnk_147c[a].mUnk_18 = 0;
    mUnk_147c[a].mUnk_10 = 0;
    mUnk_147c[a].mUnk_1a = 1;
}

void UnkStruct_020f53e4::func_ov129_020f59fc(s32 a) {
    if (mUnk_147c[a].mUnk_16 == 1) {
        mUnk_147c[a].mUnk_10++;
        if (mUnk_147c[a].mUnk_10 >= 4) {
            mUnk_147c[a].mUnk_10 = 0;
            mUnk_147c[a].mUnk_18++;
            if (mUnk_147c[a].mUnk_18 >= 3) {
                mUnk_147c[a].mUnk_18 = 0;
                mUnk_147c[a].mUnk_15 = 2;
                if (mUnk_147c[a].mUnk_1b != 0 && mUnk_147c[a].mUnk_1c != 0) {
                    mUnk_147c[a].mUnk_16 = 0;
                    mUnk_147c[a].mUnk_1c--;
                } else {
                    mUnk_147c[a].mUnk_16 = 2;
                }
            } else {
                mUnk_147c[a].mUnk_17 = data_ov129_02115924[mUnk_147c[a].mUnk_18];
            }
        }
        return;
    }
    mUnk_147c[a].mUnk_10++;
    if (mUnk_147c[a].mUnk_10 >= 4) {
        mUnk_147c[a].mUnk_10 = 0;
        mUnk_147c[a].mUnk_18++;
        if (mUnk_147c[a].mUnk_18 >= 6) {
            mUnk_147c[a].mUnk_18 = 0;
        }
        mUnk_147c[a].mUnk_17 = data_ov129_02115934[mUnk_147c[a].mUnk_18];
    }
    mUnk_147c[a].mUnk_00 += mUnk_147c[a].mUnk_08;
    s32 b = mUnk_147c[a].mUnk_00 >> 12;
    if (mUnk_147c[a].mUnk_16 == 2) {
        s32 c = data_ov129_02115a94[a + 4];
        if (b >= c) {
            mUnk_147c[a].mUnk_00 = c << 12;
            mUnk_147c[a].mUnk_08 = 0;
            mUnk_147c[a].mUnk_16 = 0;
            mUnk_147c[a].mUnk_15 = 0;
            return;
        }
    }
    if (b >= data_ov129_02115a94[a + 2]) {
        if (mUnk_147c[a].mUnk_08 >= 0x800) {
            mUnk_147c[a].mUnk_08 -= 128;
        }
    } else {
        mUnk_147c[a].mUnk_08 += 128;
    }
    s32 d = data_ov129_02115a94[a];
    if (b < d) {
        return;
    }
    mUnk_147c[a].mUnk_00 = d << 12;
    mUnk_147c[a].mUnk_08 = -0x1000;
    mUnk_147c[a].mUnk_16++;
    mUnk_147c[a].mUnk_10 = 0;
    mUnk_147c[a].mUnk_18 = 0;
    mUnk_147c[a].mUnk_17 = data_ov129_02115924[0];
}

void UnkStruct_020f53e4::func_ov129_020f5c6c(s32 a) {
    if (mUnk_147c[a].mUnk_16 == 1) {
        mUnk_147c[a].mUnk_10++;
        if (mUnk_147c[a].mUnk_10 >= 4) {
            mUnk_147c[a].mUnk_10 = 0;
            mUnk_147c[a].mUnk_18++;
            if (mUnk_147c[a].mUnk_18 >= 3) {
                mUnk_147c[a].mUnk_18 = 0;
                mUnk_147c[a].mUnk_15 = 3;
                if (mUnk_147c[a].mUnk_1b != 0 && mUnk_147c[a].mUnk_1c != 0) {
                    mUnk_147c[a].mUnk_16 = 0;
                    mUnk_147c[a].mUnk_1c--;
                } else {
                    mUnk_147c[a].mUnk_16 = 2;
                }
            } else {
                mUnk_147c[a].mUnk_17 = data_ov129_02115920[mUnk_147c[a].mUnk_18];
            }
        }
        return;
    }
    mUnk_147c[a].mUnk_10++;
    if (mUnk_147c[a].mUnk_10 >= 4) {
        mUnk_147c[a].mUnk_10 = 0;
        mUnk_147c[a].mUnk_18++;
        if (mUnk_147c[a].mUnk_18 >= 6) {
            mUnk_147c[a].mUnk_18 = 0;
        }
        mUnk_147c[a].mUnk_17 = data_ov129_0211592c[mUnk_147c[a].mUnk_18];
    }
    mUnk_147c[a].mUnk_00 += mUnk_147c[a].mUnk_08;
    s32 b = mUnk_147c[a].mUnk_00 >> 12;
    if (mUnk_147c[a].mUnk_16 == 2) {
        s32 c = data_ov129_02115a64[a + 4];
        if (b <= c) {
            mUnk_147c[a].mUnk_00 = c << 12;
            mUnk_147c[a].mUnk_08 = 0;
            mUnk_147c[a].mUnk_16 = 0;
            mUnk_147c[a].mUnk_15 = 0;
            return;
        }
    }
    if (b <= data_ov129_02115a64[a + 2]) {
        if (mUnk_147c[a].mUnk_08 <= -0x800) {
            mUnk_147c[a].mUnk_08 += 128;
        }
    } else {
        mUnk_147c[a].mUnk_08 -= 128;
    }
    s32 d = data_ov129_02115a64[a];
    if (b > d) {
        return;
    }
    mUnk_147c[a].mUnk_00 = d << 12;
    mUnk_147c[a].mUnk_08 = 0x1000;
    mUnk_147c[a].mUnk_16++;
    mUnk_147c[a].mUnk_10 = 0;
    mUnk_147c[a].mUnk_18 = 0;
    mUnk_147c[a].mUnk_17 = data_ov129_02115920[0];
}

void UnkStruct_020f53e4::func_ov129_020f5ee0(s32 a) {
    if (mUnk_147c[a].mUnk_1b != 0) {
        mUnk_147c[a].mUnk_10++;
        if (mUnk_147c[a].mUnk_10 >= data_ov129_0211595c[mUnk_147c[a].mUnk_18]) {
            mUnk_147c[a].mUnk_10 = 0;
            mUnk_147c[a].mUnk_18++;
            if (mUnk_147c[a].mUnk_18 >= 8) {
                mUnk_147c[a].mUnk_18 = 0;
                if (mUnk_147c[a].mUnk_1c == 0) {
                    mUnk_147c[a].mUnk_15 = 4;
                    mUnk_147c[a].mUnk_17 = 16;
                    return;
                }
                mUnk_147c[a].mUnk_1c--;
            }
        }
        mUnk_147c[a].mUnk_17 = data_ov129_02115944[mUnk_147c[a].mUnk_18];
    } else {
        mUnk_147c[a].mUnk_10++;
        if (mUnk_147c[a].mUnk_10 >= data_ov129_021159b0[mUnk_147c[a].mUnk_18]) {
            mUnk_147c[a].mUnk_10 = 0;
            mUnk_147c[a].mUnk_18++;
            if (mUnk_147c[a].mUnk_18 >= 7) {
                mUnk_147c[a].mUnk_18 = 0;
            }
            mUnk_147c[a].mUnk_17 = data_ov129_0211a9f4[a][mUnk_147c[a].mUnk_18];
        }
        func_ov129_020f5698(a);
    }
}

void UnkStruct_020f53e4::func_ov129_020f6044(s32 a) {
    mUnk_147c[a].mUnk_17 = 16;
    mUnk_147c[a].mUnk_18 = 0;
    mUnk_147c[a].mUnk_10 = 0;
    mUnk_147c[a].mUnk_19 = 1;
    mUnk_147c[a].mUnk_15 = 1;
}

void UnkStruct_020f53e4::func_ov129_020f6074() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_147c[i].mUnk_14) {
            (this->*data_ov129_021222d4[mUnk_147c[i].mUnk_15])(i);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f60d8() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_147c[i].mUnk_14 = 1;
        mUnk_147c[i].mUnk_19 = 0;
        mUnk_147c[i].mUnk_15 = 0;
        mUnk_147c[i].mUnk_16 = 0;
        mUnk_147c[i].mUnk_17 = 0;
        mUnk_147c[i].mUnk_18 = 0;
        mUnk_147c[i].mUnk_1a = 0;
        mUnk_147c[i].mUnk_00 = data_ov129_02115964[i] << 12;
        mUnk_147c[i].mUnk_04 = 0x68000;
    }
}

void UnkStruct_020f53e4::func_ov129_020f6140() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_147c[i].mUnk_14 = 0;
        mUnk_147c[i].mUnk_19 = 0;
        mUnk_147c[i].mUnk_1b = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f616c() {
    mUnk_14cc = (func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15;
}

void UnkStruct_020f53e4::func_ov129_020f619c() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_10fc[i].mUnk_15) {
            func_ov129_020b8ef4(mUnk_10fc[i].mUnk_00 >> 12, mUnk_10fc[i].mUnk_04 >> 12, mUnk_10fc[i].mUnk_16, -1, -1, 0,
                                data_ov129_021159f0[mUnk_10fc[i].mUnk_18]);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6214() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_10fc[i].mUnk_14) {
            if (mUnk_10fc[i].mUnk_17 == 0) {
                mUnk_10fc[i].mUnk_04 += mUnk_10fc[i].mUnk_08;
                mUnk_10fc[i].mUnk_08 -= 512;
                if (mUnk_10fc[i].mUnk_10 == 48) {
                    mUnk_10fc[i].mUnk_17++;
                }
            }
            if (mUnk_10fc[i].mUnk_10 != 0) {
                mUnk_10fc[i].mUnk_10--;
            } else {
                mUnk_10fc[i].mUnk_15 = 0;
                mUnk_10fc[i].mUnk_14 = 0;
                mUnk_10fc[i].mUnk_10 = 0;
            }
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f62a8(s32 a, s32 b, s32 c, s32 d) {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_10fc[i].mUnk_14 == 0) {
            mUnk_10fc[i].mUnk_14 = 1;
            mUnk_10fc[i].mUnk_15 = 1;
            mUnk_10fc[i].mUnk_00 = a;
            mUnk_10fc[i].mUnk_04 = b + 0x48000;
            mUnk_10fc[i].mUnk_0c = 0;
            mUnk_10fc[i].mUnk_08 = 0;
            mUnk_10fc[i].mUnk_16 = c;
            mUnk_10fc[i].mUnk_17 = 0;
            mUnk_10fc[i].mUnk_10 = 64;
            mUnk_10fc[i].mUnk_18 = d;
            return;
        }
    }
}
