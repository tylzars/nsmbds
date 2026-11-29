#include "ov129/code_020ec1c4_ov129.h"

inline UnkStruct_020ead90::UnkStruct_020ead90() {}

UnkStruct_020ead90 *func_ov129_020ec1c4(void) {
    return new UnkStruct_020ead90();
}

UnkStruct_020ec240::~UnkStruct_020ec240() {}

UnkStruct_020ec318::~UnkStruct_020ec318() {}

UnkStruct_020ec36c::~UnkStruct_020ec36c() {}

void UnkStruct_020ec240::func_ov129_020ec3e4() {
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

void UnkStruct_020ec240::func_ov129_020ec414() {
    mUnk_3d9c = data_ov129_0211a68c;
    if (mUnk_c0.func_ov129_020bfab8() == 1) {
        func_ov129_020b91cc(12);
        return;
    }
    func_ov129_020b91cc(func_ov129_020c033c(func_02046c28()) + 13);
}

void UnkStruct_020ec240::func_ov129_020ec470() {
    if (mUnk_3d98 > 0) {
        mUnk_3d98--;
    } else {
        mUnk_3d9c = data_ov129_0211a65c;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

void UnkStruct_020ec240::func_ov129_020ec4cc() {
    mUnk_c0.func_ov129_020c0160(163840);
    mUnk_3d98 = 44;
    mUnk_3d9c = data_ov129_0211a66c;
}

void UnkStruct_020ec240::func_ov129_020ec508() {
    mUnk_3d94--;
    if (mUnk_3d94 <= 0) {
        mUnk_3d9c = data_ov129_0211a654;
        mUnk_3d90 = -1;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
    }
}

void UnkStruct_020ec240::func_ov129_020ec574() {
    func_ov130_02122d50();
    mUnk_3d9c = data_ov129_0211a644;
    mUnk_3d94 = 60;
}

void UnkStruct_020ec240::func_ov129_020ec5a8() {
    u32 v1 = (func_0200e6f4() >> 16 & 0x7fff) * (mUnk_3d90 / 96 * 3 + 10) >> 15;
    s32 v2 = 0;
    if ((s32) data_ov130_02139600 == 0) {
        if (v1 - 1 <= 2) {
            v2 = 1;
        }
    } else if ((s32) data_ov130_02139600 == 1) {
        if (v1 - 1 <= 1) {
            v2 = 1;
        } else if (v1 == 3) {
            v2 = 4;
        }
    } else if (v1 - 1 <= 2) {
        if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) == 0) {
            v2 = 1;
        } else {
            v2 = 4;
        }
    }
    if (mUnk_3d90 < 600) {
        if (v2 == 1) {
            v2 = 2;
        } else if (v2 == 4) {
            v2 = 5;
        }
    }
    if (v2 != 0) {
        mUnk_1bc[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov129_020ee398(v2);
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ee0fc();
        for (s32 j = 0; j < data_02088804; j++) {
            s32 v3 = func_ov129_020b9200(j);
            if (mUnk_1bc[i].func_ov129_020ed864(v3) != 0) {
                mUnk_1bc[i].func_ov129_020ed778();
                func_ov129_020c0428(v3, 1);
                mUnk_1bc[i].func_ov129_020ee408(v3, 1);
                mUnk_cac.func_ov129_020ed300(v3);
            } else if (mUnk_1bc[i].func_ov129_020ed83c(v3) != 0) {
                mUnk_1bc[i].func_ov129_020ed778();
                func_ov129_020c03d4(v3, 3);
                mUnk_1bc[i].func_ov129_020ee408(v3, -3);
            }
        }
    }
    if (mUnk_3d90 > 0) {
        mUnk_3d90--;
        s32 v4 = mUnk_3d90;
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
    } else {
        mUnk_3d9c = data_ov129_0211a664;
    }
}

void UnkStruct_020ec240::func_ov129_020ec8b8() {
    mUnk_3d90 = 1800;
    mUnk_3d9c = data_ov129_0211a64c;
}

void UnkStruct_020ec240::func_ov129_020ec8e4() {
    mUnk_3d8c--;
    if (mUnk_3d8c == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_3d8c == 120 || mUnk_3d8c == 180 || mUnk_3d8c == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_3d8c <= 0) {
        func_ov127_020996ac(13);
        mUnk_3d9c = data_ov129_0211a674;
    }
}

void UnkStruct_020ec240::func_ov129_020ec9a0() {
    mUnk_3d9c = data_ov129_0211a67c;
    mUnk_3d8c = 241;
}

// non-matching: regs: data_02088804 is loaded into r1, not r0, and the stores after the loop use r1 as base, r5 as 0
// and r2 as -1, not r0, r4 and r1; 22 words differ (first +0xb8)
s32 UnkStruct_020ec240::func_v19(s32 a) {
    data_ov129_021220f8 = 0;
    mUnk_c0.func_ov129_020c0b14();
    for (s32 i = 0; i < 20; i++) {
        UnkStruct_020391e8 v1((i % 5 * 42 + 44) << 12, (i / 5 + 1) * 40 << 12);
        mUnk_1bc[i].func_ov129_020ee5c4(&v1);
    }
    mUnk_cac.func_ov129_020ed3b8();
    for (s32 j = 0; j < data_02088804; j++) {
        mUnk_cac.func_ov129_020ed2e4(j, mUnk_c0.mUnk_04.mUnk_04 + mUnk_c0.mUnk_18[j].mUnk_00);
    }
    mUnk_3d8c = 0;
    mUnk_3d90 = -1;
    mUnk_3d94 = 0;
    mUnk_3d9c = data_ov129_0211a684;
    mUnk_3d98 = 0;
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
}

void UnkStruct_020ec240::func_ov129_020ecb38() {
    if (mUnk_3d90 < 0) {
        return;
    }
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 16, 0);
    if (mUnk_3d90 == 0) {
        func_ov129_020b8c9c(128, 40, 0, 1, 0, 2048, 0, 0);
    } else {
        func_ov129_020b8c9c(128, 40, (mUnk_3d90 - 1) / 60 + 1, 1, 0, 2048, 0, 0);
    }
}

void UnkStruct_020ec240::func_ov129_020ecc08() {
    s32 v1 = mUnk_3d8c;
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
    func_ov129_020b8c9c(128, 96, v2, -1, -1, 2048, 0, 0);
}

s32 UnkStruct_020ec240::func_vd9() {
    mUnk_c0.func_ov129_020c06dc();
    func_ov129_020ecc08();
    func_ov129_020ecb38();
    for (s32 i = 0; i < 20; i++) {
        mUnk_1bc[i].func_ov129_020ed918();
    }
    mUnk_cac.func_ov129_020ed318();
    return 1;
}

s32 UnkStruct_020ec240::func_vd6() {
    if (mUnk_3d9c != 0) {
        (this->*mUnk_3d9c)();
    }
    mUnk_c0.func_ov129_020c0afc();
    mUnk_cac.func_ov129_020ed368();
    return 1;
}

BOOL UnkStruct_020ec240::func_ov129_020ecd40() {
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
    mUnk_c0.func_ov129_020c0b54();
    mUnk_c0.func_ov129_020c0108();
    mUnk_c0.mUnk_fa = 1;
    func_v19(-1);
    return 1;
}

void UnkStruct_020ecfd8::func_ov129_020ecfd8() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            func_ov127_02099f14(data_ov127_020b4a60[mUnk_460[i]], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12,
                                -1, 0, (void *) 0x1000, mUnk_528[i]);
        }
    }
}

// non-matching: regs: mUnk_000 pointer in r7, mUnk_1e0 pointer in r6, mUnk_500 address in r5 and v1 in r8, not r8, r7,
// r6 and r5; 18 words differ (first +0xc)
void UnkStruct_020ecfd8::func_ov129_020ed064() {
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

void UnkStruct_020ecfd8::func_ov129_020ed124(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 40; j++) {
            if (mUnk_500[j] == 1) {
                continue;
            }
            mUnk_000[j].mUnk_04 = a->mUnk_04;
            mUnk_000[j].mUnk_08 = a->mUnk_08;
            u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            u16 v2 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            s32 v3 = data_02080304[(v2 >> 4) * 2 + 1];
            s32 v4 = data_02080304[(v1 >> 4) * 2 + 1];
            s32 v6 = (s32) (((s64) v4 * 0x4000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
            s32 v5 = data_02080304[(v1 >> 4) * 2];
            s32 v7 = (s32) (((s64) v5 * 0x2000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_08 = (s32) (((s64) v3 * v7 + 0x800) >> 12);
            mUnk_500[j] = 1;
            mUnk_3c0[j] = 0;
            mUnk_528[j] = (func_0200e6f4() >> 16 & 0x7fff) << 16 >> 15;
            mUnk_460[j] = (func_0200e6f4() >> 16 & 0x7fff) << 2 >> 15;
            break;
        }
    }
}

void UnkStruct_020ecfd8::func_ov129_020ed2bc() {
    for (s32 i = 0; i < 40; i++) {
        mUnk_500[i] = 0;
        mUnk_3c0[i] = 0;
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed2e4(s32 a, s32 b) {
    mUnk_000[a].func_ov129_020ed408(b);
}

void UnkStruct_020ed2e4::func_ov129_020ed300(s32 a) {
    mUnk_000[a].func_ov129_020ed410();
}

void UnkStruct_020ed2e4::func_ov129_020ed318() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed594();
        }
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed368() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed644();
        }
    }
}

void UnkStruct_020ed2e4::func_ov129_020ed3b8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_000[i].func_ov129_020ed714();
        }
    }
}

void UnkStruct_020ec36c::func_ov129_020ed408(s32 a) {
    mUnk_6b8 = a;
}

void UnkStruct_020ec36c::func_ov129_020ed410() {
    mUnk_6bc++;
    s32 v1 = mUnk_6bc;
    s32 v2;
    if (v1 <= 5) {
        v2 = (152 - v1 * 9) << 12;
    } else if (v1 <= 15) {
        v2 = (152 - ((v1 - 5) / 2 + 5) * 9) << 12;
    } else if (v1 <= 30) {
        v2 = (152 - ((v1 - 15) / 3 + 10) * 9) << 12;
    } else {
        v2 = -552808;
    }
    v1--;
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] == 1) {
            continue;
        }
        if (i > 30 || i == v1) {
            mUnk_000[i].mUnk_04 = mUnk_6b8;
            mUnk_000[i].mUnk_08 = -0x20000;
            mUnk_1e0[i].mUnk_04 = mUnk_6b8;
            mUnk_1e0[i].mUnk_08 = v2;
            mUnk_3c0[i].mUnk_04 = 0;
            mUnk_3c0[i].mUnk_08 = 0;
            mUnk_640[i] = 1;
            mUnk_690[i] = 0;
            mUnk_5a0[i] = mUnk_6bc;
            s32 v3 = mUnk_6bc;
            if (v3 > 5) {
                if (v3 <= 15) {
                    if ((v3 - 5) % 2 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else if (v3 <= 30) {
                    if ((v3 - 15) % 3 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else {
                    mUnk_690[i] = 1;
                }
            }
            return;
        }
    }
}

void UnkStruct_020ec36c::func_ov129_020ed594() {
    mUnk_6c0.func_ov129_020ecfd8();
    for (s32 i = 39; i >= 0; i--) {
        if (mUnk_640[i] != 0) {
            func_ov127_02099ea8(data_ov127_020b4aa4[i % 4], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12, -1,
                                -1);
        }
    }
    if (mUnk_6bc > 0) {
        func_ov127_02099ea8((void *) data_ov127_020b4a70, mUnk_1e0[0].mUnk_04 >> 12, mUnk_1e0[0].mUnk_08 >> 12, -1, -1);
    }
}

void UnkStruct_020ec36c::func_ov129_020ed644() {
    mUnk_6c0.func_ov129_020ed064();
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] != 0 && mUnk_668[i] != 1) {
            mUnk_3c0[i].mUnk_08 += 512;
            mUnk_000[i].mUnk_04 += mUnk_3c0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_3c0[i].mUnk_08;
            if (mUnk_000[i].mUnk_08 >= mUnk_1e0[i].mUnk_08) {
                mUnk_3c0[i].mUnk_04 = 0;
                mUnk_3c0[i].mUnk_08 = 0;
                mUnk_000[i].mUnk_08 = mUnk_1e0[i].mUnk_08;
                mUnk_668[i] = 1;
                mUnk_6c0.func_ov129_020ed124(&mUnk_000[i]);
                if (mUnk_690[i] == 1) {
                    mUnk_640[i] = 0;
                    mUnk_668[i] = 0;
                    mUnk_690[i] = 0;
                }
            }
        }
    }
}
