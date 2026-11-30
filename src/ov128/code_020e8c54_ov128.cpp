#include "ov128/code_020e8c54_ov128.h"
#include "ov128/code_020e4e88_ov128.h"

s32 UnkStruct_020e6094::func_v0() {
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
    func_0206368c(v1, 0, 2048);
    func_020087c0(v1);
    data_0208b594 |= 4;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9410;
    MIi_CpuClear16(0xf361, (void *) G2_GetBG2ScrPtr(), 4096);
    v1 = func_020087f0(0xde06);
    func_0206375c(v1, 2048, 2048);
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
    func_02063624(v1, 0, 2048);
    func_020087c0(v1);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8410;
    MIi_CpuClear16(0xf361, (void *) G2S_GetBG2ScrPtr(), 4096);
    v1 = func_020087f0(0xde06);
    func_020636f4(v1, 0, 2048);
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT &= ~3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x610;
    v1 = func_020087f0(0xde05);
    func_0206382c(v1, 0, 2048);
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov127_020996ac(47);
    func_ov128_020e8138();
    func_ov128_020e80f0();
    mUnk_2b70 = 0;
    mUnk_2b74 = 255;
    func_ov128_020e7de4();
    func_ov128_020e7c00();
    func_ov128_020e6d5c();
    func_ov128_020e6834();
    mUnk_2b68 = 1;
    mUnk_2b6c = 0;
    mUnk_2ea1 = 3;
    func_ov127_02099af0(32);
    func_ov127_0209987c(14, 128, 64, 0, -1, 16);
    mUnk_a8 = 0;
    return 1;
}

UnkStruct_020e6094 *func_ov128_020e9090(void) {
    return new UnkStruct_020e6094();
}

UnkStruct_020e90c0::~UnkStruct_020e90c0() {}

void UnkStruct_020e90c0::func_ov128_020e9108() {
    if (mUnk_2adf != 0) {
        mUnk_2a8c[0].mUnk_17 = 3;
    } else {
        mUnk_2a8c[0].mUnk_17 = 4;
    }
    mUnk_2a8c[0].mUnk_00 = 0x80000;
    mUnk_2a8c[0].mUnk_04 = 0x100000;
    mUnk_2a8c[0].mUnk_0c = -0x1800;
    mUnk_2a8c[0].mUnk_10 = 0;
    mUnk_2a8c[0].mUnk_18 = 0;
    mUnk_2a8c[0].mUnk_15 = 8;
    mUnk_2a8c[0].mUnk_16 = 1;
    mUnk_2adb = 0;
}

void UnkStruct_020e90c0::func_ov128_020e916c() {
    if (mUnk_2a8c[0].mUnk_14 != 0) {
        mUnk_2a8c[0].mUnk_19 = 1;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9184() {
    if (mUnk_2a8c[0].mUnk_16 == 0) {
        return;
    }
    s32 v3 = mUnk_2a8c[0].mUnk_00 >> 12;
    s32 v2 = mUnk_2a8c[0].mUnk_04 >> 12;
    s32 v1 = mUnk_2a8c[0].mUnk_17;
    if (mUnk_2a8c[0].mUnk_18 != 0) {
        v1 += 4;
    }
    func_ov127_02099ea8(mUnk_2a8c[0].mUnk_15 == 8 ? data_ov128_0210245c[v1] : data_ov128_02101590[v1], v3, v2, -1, -1);
}

void UnkStruct_020e90c0::func_ov128_020e91f8(s32 a) {
    if ((mUnk_2a8c[a].mUnk_04 >> 12) == 192) {
        mUnk_2a8c[a].mUnk_10++;
        if (mUnk_2adf != 0) {
            if (mUnk_2a8c[a].mUnk_17 >= 3) {
                return;
            }
            if (mUnk_2a8c[a].mUnk_10 < 4) {
                return;
            }
            mUnk_2a8c[a].mUnk_10 = 0;
            mUnk_2a8c[a].mUnk_17++;
        } else {
            if (mUnk_2a8c[a].mUnk_17 >= 6) {
                return;
            }
            if (mUnk_2a8c[a].mUnk_10 < 8) {
                return;
            }
            mUnk_2a8c[a].mUnk_10 = 0;
            mUnk_2a8c[a].mUnk_17++;
        }
        return;
    }
    mUnk_2a8c[a].mUnk_16 = 1;
    mUnk_2a8c[a].mUnk_04 += mUnk_2a8c[a].mUnk_0c;
    mUnk_2a8c[a].mUnk_0c -= 0x200;
    if ((mUnk_2a8c[a].mUnk_04 >> 12) > 192) {
        return;
    }
    mUnk_2a8c[a].mUnk_04 = 0xc0000;
    mUnk_2a8c[a].mUnk_0c = 0;
    mUnk_2a8c[a].mUnk_10 = 0;
    if (mUnk_2adf != 0) {
        mUnk_2a8c[a].mUnk_17 = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9344() {}

void UnkStruct_020e90c0::func_ov128_020e9348(s32 a) {
    mUnk_2a8c[a].mUnk_08 = 0;
    mUnk_2a8c[a].mUnk_0c = 0;
    mUnk_2a8c[a].mUnk_16 = 0;
    void *v1 = func_020087f0(0xd909);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    mUnk_2a8c[a].mUnk_15 = 7;
    func_020087c0(v1);
}

void UnkStruct_020e90c0::func_ov128_020e93a4(s32 a) {
    mUnk_2a8c[a].mUnk_10++;
    if (mUnk_2a8c[a].mUnk_10 >= 8) {
        mUnk_2a8c[a].mUnk_10 = 0;
        mUnk_2a8c[a].mUnk_17++;
        if (mUnk_2a8c[a].mUnk_17 >= 4) {
            mUnk_2a8c[a].mUnk_17 = 0;
        }
    }
    mUnk_2a8c[a].mUnk_00 += mUnk_2a8c[a].mUnk_08;
    s32 v1 = mUnk_2a8c[a].mUnk_00 >> 12;
    if (mUnk_2a8c[a].mUnk_18 != 0) {
        if (v1 >= 288) {
            mUnk_2a8c[a].mUnk_15 = 6;
            return;
        }
        if (mUnk_2a8c[a].mUnk_08 <= 0x3000) {
            mUnk_2a8c[a].mUnk_08 += 0x200;
        }
    } else {
        if (v1 <= -32) {
            mUnk_2a8c[a].mUnk_15 = 6;
            return;
        }
        if (mUnk_2a8c[a].mUnk_08 >= -0x3000) {
            mUnk_2a8c[a].mUnk_08 -= 0x200;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020e94b8(s32 a) {
    if (mUnk_2a8c[a].mUnk_19 != 0) {
        mUnk_2a8c[a].mUnk_15 = 6;
        return;
    }
    if (mUnk_2a8c[a].mUnk_12 != 0) {
        mUnk_2a8c[a].mUnk_12--;
        return;
    }
    mUnk_2a8c[a].mUnk_16 = 1;
    if ((mUnk_2a8c[a].mUnk_00 >> 12) < 0) {
        mUnk_2a8c[a].mUnk_18 = 1;
        mUnk_2a8c[a].mUnk_00 = -0x80000;
        mUnk_2a8c[a].mUnk_08 = 0x4800;
        mUnk_2a8c[a].mUnk_15 = 3;
    } else {
        mUnk_2a8c[a].mUnk_18 = 0;
        mUnk_2a8c[a].mUnk_00 = 0x180000;
        mUnk_2a8c[a].mUnk_08 = -0x4800;
        mUnk_2a8c[a].mUnk_15 = 2;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9588(s32 a) {
    mUnk_2a8c[a].mUnk_10++;
    if (mUnk_2a8c[a].mUnk_10 >= 4) {
        mUnk_2a8c[a].mUnk_10 = 0;
        mUnk_2a8c[a].mUnk_17++;
        if (mUnk_2a8c[a].mUnk_17 >= 4) {
            mUnk_2a8c[a].mUnk_17 = 0;
        }
    }
    mUnk_2a8c[a].mUnk_00 += mUnk_2a8c[a].mUnk_08;
    s32 v1 = mUnk_2a8c[a].mUnk_00 >> 12;
    if (v1 >= 192) {
        if (mUnk_2a8c[a].mUnk_08 >= 0x800) {
            mUnk_2a8c[a].mUnk_08 -= 0x80;
        }
    } else {
        if (mUnk_2a8c[a].mUnk_08 <= 0x7000) {
            mUnk_2a8c[a].mUnk_08 += 0x400;
        }
    }
    if (v1 < 288) {
        return;
    }
    mUnk_2a8c[a].mUnk_08 = 0;
    mUnk_2a8c[a].mUnk_00 = 0x120000;
    mUnk_2a8c[a].mUnk_15 = 4;
    mUnk_2a8c[a].mUnk_12 = 8;
    mUnk_2a8c[a].mUnk_16 = 0;
    if (mUnk_2a8c[a].mUnk_19 != 0) {
        mUnk_2a8c[a].mUnk_15 = 6;
    }
}

void UnkStruct_020e90c0::func_ov128_020e96ac(s32 a) {
    mUnk_2a8c[a].mUnk_10++;
    if (mUnk_2a8c[a].mUnk_10 >= 4) {
        mUnk_2a8c[a].mUnk_10 = 0;
        mUnk_2a8c[a].mUnk_17++;
        if (mUnk_2a8c[a].mUnk_17 >= 4) {
            mUnk_2a8c[a].mUnk_17 = 0;
        }
    }
    mUnk_2a8c[a].mUnk_00 += mUnk_2a8c[a].mUnk_08;
    s32 v1 = mUnk_2a8c[a].mUnk_00 >> 12;
    if (v1 <= 64) {
        if (mUnk_2a8c[a].mUnk_08 <= -0x800) {
            mUnk_2a8c[a].mUnk_08 += 0x80;
        }
    } else {
        if (mUnk_2a8c[a].mUnk_08 >= -0x7000) {
            mUnk_2a8c[a].mUnk_08 -= 0x400;
        }
    }
    if (v1 > -32) {
        return;
    }
    mUnk_2a8c[a].mUnk_00 = -0x20000;
    mUnk_2a8c[a].mUnk_08 = 0;
    mUnk_2a8c[a].mUnk_15 = 4;
    mUnk_2a8c[a].mUnk_12 = 8;
    mUnk_2a8c[a].mUnk_16 = 0;
    if (mUnk_2a8c[a].mUnk_19 != 0) {
        mUnk_2a8c[a].mUnk_15 = 6;
    }
}

void UnkStruct_020e90c0::func_ov128_020e97e8(s32 a) {
    u8 v1 = mUnk_2a8c[a].mUnk_17 - 8;
    if (v1 < 2) {
        mUnk_2a8c[a].mUnk_10++;
        if (mUnk_2a8c[a].mUnk_10 >= data_ov128_020fbaf0[v1]) {
            mUnk_2a8c[a].mUnk_10 = 0;
            mUnk_2a8c[a].mUnk_17++;
        }
    }
    if (mUnk_2a8c[a].mUnk_12 != 0) {
        mUnk_2a8c[a].mUnk_12--;
        return;
    }
    data_0208b594 &= ~4;
    func_02023b80(0, 256);
    u32 v2 = func_020442b0((u32 *) data_0208b5e8);
    mUnk_2a8c[a].mUnk_15 = data_ov128_020fbaec[(v2 >> 16 & 0x7fff) * 2 >> 15];
    mUnk_2a8c[a].mUnk_10 = 0;
    mUnk_2a8c[a].mUnk_17 = 0;
    if (mUnk_2a8c[a].mUnk_15 == 2) {
        mUnk_2a8c[a].mUnk_18 = 0;
        mUnk_2a8c[a].mUnk_08 = -0x4800;
        mUnk_2a8c[a].mUnk_00 = 0x180000;
    } else {
        mUnk_2a8c[a].mUnk_18 = 1;
        mUnk_2a8c[a].mUnk_08 = 0x4800;
        mUnk_2a8c[a].mUnk_00 = -0x80000;
    }
    if (mUnk_2a8c[a].mUnk_19 != 0) {
        mUnk_2a8c[a].mUnk_15 = 5;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9960(s32 a) {
    mUnk_2a8c[a].mUnk_16 = 1;
    mUnk_2a8c[a].mUnk_04 += mUnk_2a8c[a].mUnk_0c;
    mUnk_2a8c[a].mUnk_0c -= 0x100;
    if ((mUnk_2a8c[a].mUnk_04 >> 12) > 192) {
        return;
    }
    mUnk_2a8c[a].mUnk_04 = 0xc0000;
    mUnk_2a8c[a].mUnk_0c = 0;
    mUnk_2a8c[a].mUnk_15 = 1;
    mUnk_2a8c[a].mUnk_12 = 48;
    func_ov127_0209987c(13, 128, 64, 1, -1, 16);
}

void UnkStruct_020e90c0::func_ov128_020e9a18() {
    if (mUnk_2a8c[0].mUnk_14 == 0) {
        return;
    }
    (this->*data_ov128_021064a0[mUnk_2a8c[0].mUnk_15])(0);
}

void UnkStruct_020e90c0::func_ov128_020e9a70() {
    mUnk_2a8c[0].mUnk_14 = 1;
    mUnk_2a8c[0].mUnk_00 = 0x80000;
    mUnk_2a8c[0].mUnk_04 = 0x100000;
    mUnk_2a8c[0].mUnk_08 = 0;
    mUnk_2a8c[0].mUnk_0c = -0x1800;
    mUnk_2a8c[0].mUnk_10 = 0;
    mUnk_2a8c[0].mUnk_12 = 0;
    mUnk_2a8c[0].mUnk_15 = 0;
    mUnk_2a8c[0].mUnk_17 = 8;
    mUnk_2a8c[0].mUnk_18 = 0;
    mUnk_2a8c[0].mUnk_19 = 0;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 12, 12, 16);
}

void UnkStruct_020e90c0::func_ov128_020e9aec() {
    mUnk_2a8c[0].mUnk_14 = 0;
    mUnk_2a8c[0].mUnk_16 = 0;
}

void UnkStruct_020e90c0::func_ov128_020e9b00() {
    if (mUnk_2ae4 >= 8) {
        return;
    }
    mUnk_2ad8++;
    if (mUnk_2ad8 >= data_ov128_020fbb04[mUnk_2ae4]) {
        mUnk_2ae4++;
        mUnk_2ad8 = 0;
        if (mUnk_2ae4 & 1) {
            func_02023b80(0, 0);
        } else {
            func_02023b80(0, 256);
        }
    }
    if (mUnk_2ae4 >= 8) {
        func_02023b80(0, 0);
    }
}

void UnkStruct_020e90c0::func_ov128_020e9b98() {
    if (mUnk_2a89 == 0) {
        return;
    }
    func_ov127_02099ea8((void *) data_ov127_020b45ac, mUnk_2a80 >> 12, mUnk_2a84 >> 12, -1, -1);
}

void UnkStruct_020e90c0::func_ov128_020e9be4() {}

void UnkStruct_020e90c0::func_ov128_020e9be8() {
    mUnk_2a80 = 0x50000;
    mUnk_2a84 = 0x40000;
    mUnk_2a88 = 1;
    mUnk_2a89 = 1;
}

void UnkStruct_020e90c0::func_ov128_020e9c0c() {
    mUnk_2a88 = 0;
    mUnk_2a89 = 0;
}

void UnkStruct_020e90c0::func_ov128_020e9c20() {
    if (mUnk_2a60[0].mUnk_19 == 0) {
        return;
    }
    func_ov130_02125c28(0, data_ov127_020b45e0[mUnk_2a60[0].mUnk_18], mUnk_2a60[0].mUnk_00 >> 12,
                        mUnk_2a60[0].mUnk_04 >> 12, -1, 0, 0x1000, 0x1000, mUnk_2a60[0].mUnk_10, -1);
}

void UnkStruct_020e90c0::func_ov128_020e9c98(s32 a) {
    if (mUnk_2a60[a].mUnk_14 != 0) {
        mUnk_2a60[a].mUnk_14--;
        return;
    }
    mUnk_2a60[a].mUnk_19 = 0;
    mUnk_2a60[a].mUnk_1c = 0;
    func_ov128_020e9c0c();
    data_0208b594 |= 4;
    data_0208b590 |= 1;
    func_ov130_021232a8(0x179);
    mUnk_2aa8 = 2;
    func_ov128_020eb778();
    func_ov128_020e9a70();
    func_ov130_021232a8(0x178);
}

void UnkStruct_020e90c0::func_ov128_020e9d44(s32 a) {
    if (mUnk_2a60[a].mUnk_1e == 0) {
        mUnk_2a60[a].mUnk_14++;
        mUnk_2a60[a].mUnk_04 += mUnk_2a60[a].mUnk_0c;
        mUnk_2a84 += mUnk_2a60[a].mUnk_0c;
        if (mUnk_2a60[a].mUnk_0c >= 0x800) {
            mUnk_2a60[a].mUnk_0c -= 32;
        }
        if (mUnk_2a60[a].mUnk_14 < 16) {
            return;
        }
        mUnk_2a60[a].mUnk_14 = 0;
        mUnk_2a60[a].mUnk_1e++;
        mUnk_2a60[a].mUnk_0c = 0;
    } else if (mUnk_2a60[a].mUnk_1e == 1) {
        mUnk_2a60[a].mUnk_14++;
        if (mUnk_2a60[a].mUnk_14 == 16) {
            mUnk_2a60[a].mUnk_0c = -0x1000;
        }
        mUnk_2a60[a].mUnk_04 += mUnk_2a60[a].mUnk_0c;
        mUnk_2a84 += mUnk_2a60[a].mUnk_0c;
        if (mUnk_2a60[a].mUnk_0c <= -0x800) {
            mUnk_2a60[a].mUnk_0c += 32;
        }
        if (mUnk_2a60[a].mUnk_14 < 32) {
            return;
        }
        mUnk_2a60[a].mUnk_14 = 32;
        mUnk_2a60[a].mUnk_1e = 0;
        mUnk_2a60[a].mUnk_1a = 4;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9ed0(s32 a) {
    mUnk_2a60[a].mUnk_12++;
    if (mUnk_2a60[a].mUnk_12 < 8) {
        return;
    }
    mUnk_2a60[a].mUnk_12 = 0;
    mUnk_2a60[a].mUnk_1d++;
    if (mUnk_2a60[a].mUnk_1d < 8) {
        mUnk_2a60[a].mUnk_18 = data_ov128_020fbaf4[mUnk_2a60[a].mUnk_1d];
        return;
    }
    mUnk_2a60[a].mUnk_1d = 0;
    mUnk_2a60[a].mUnk_18 = 0;
    mUnk_2a60[a].mUnk_1a = 3;
    mUnk_2a60[a].mUnk_14 = 0;
    mUnk_2a60[a].mUnk_0c = 0x1000;
    func_ov130_021232a8(0x17c);
}

void UnkStruct_020e90c0::func_ov128_020e9f6c(s32 a) {
    mUnk_2a60[a].mUnk_12++;
    if (mUnk_2a60[a].mUnk_12 >= 8) {
        mUnk_2a60[a].mUnk_12 = 0;
        mUnk_2a60[a].mUnk_1d++;
        if (mUnk_2a60[a].mUnk_1d >= 8) {
            mUnk_2a60[a].mUnk_1d = 0;
        }
        mUnk_2a60[a].mUnk_18 = data_ov128_020fbafc[mUnk_2a60[a].mUnk_1d];
    }
    if ((mUnk_2a60[a].mUnk_00 >> 12) <= 128) {
        mUnk_2a60[a].mUnk_00 = 0x80000;
    } else {
        mUnk_2a60[a].mUnk_00 += mUnk_2a60[a].mUnk_08;
        if (mUnk_2a60[a].mUnk_08 <= -0x600) {
            mUnk_2a60[a].mUnk_08 += 32;
        }
    }
    if (mUnk_2a60[a].mUnk_14 != 0) {
        mUnk_2a60[a].mUnk_14--;
        return;
    }
    func_ov130_021232a8(0x176);
    mUnk_2a60[a].mUnk_1a = 2;
    mUnk_2a60[a].mUnk_1d = 0;
    mUnk_2a60[a].mUnk_18 = 0;
    mUnk_2a60[a].mUnk_12 = 0;
    mUnk_2a60[a].mUnk_08 = 0;
}

void UnkStruct_020e90c0::func_ov128_020ea0c8(s32 a) {
    mUnk_2a60[a].mUnk_1a = 1;
    mUnk_2a60[a].mUnk_14 = 64;
    mUnk_2a60[a].mUnk_08 = -0xb00;
}

void UnkStruct_020e90c0::func_ov128_020ea0f4() {
    if (mUnk_2a60[0].mUnk_1c == 0) {
        return;
    }
    (this->*data_ov128_02106438[mUnk_2a60[0].mUnk_1a])(0);
}

void UnkStruct_020e90c0::func_ov128_020ea14c() {
    mUnk_2a60[0].mUnk_00 = 0xa0000;
    mUnk_2a60[0].mUnk_04 = 0x60000;
    mUnk_2a60[0].mUnk_1c = 1;
    mUnk_2a60[0].mUnk_19 = 1;
    mUnk_2a60[0].mUnk_1a = 0;
    mUnk_2a60[0].mUnk_18 = 0;
    mUnk_2a60[0].mUnk_10 = 0;
    mUnk_2a60[0].mUnk_12 = 0;
    mUnk_2a60[0].mUnk_14 = 0;
    mUnk_2a60[0].mUnk_1b = 0;
    mUnk_2a60[0].mUnk_1d = 0;
    mUnk_2a60[0].mUnk_1e = 0;
}

void UnkStruct_020e90c0::func_ov128_020ea198() {
    mUnk_2a60[0].mUnk_19 = 0;
    mUnk_2a60[0].mUnk_1c = 0;
}
