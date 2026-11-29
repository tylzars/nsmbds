#include "ov128/code_020caae4_ov128.h"

// non-matching: a is set by mov fp, #0 then mov r9, fp at +0x44, not mov r9, #0; the frame is sub sp, sp, #60, not
// #52; the constants stored to sp slots before the loop are stored and reloaded in a different order; size 0x4d8 vs
// 0x4b4
void UnkStruct_020cbb38::func_ov128_020caae4() {
    if (mUnk_41a2 != 0) {
        mUnk_41a2--;
        if ((s16) mUnk_41a2 < 0) {
            mUnk_41a2 = 0;
        }
        return;
    }
    s32 h = 0;
    s32 a = 0;
    s32 b = mUnk_4198;
    if (b >= 300) {
        a = 12;
    } else if (b >= 198) {
        a = 11;
    } else if (b >= 159) {
        a = 10;
    } else if (b >= 132) {
        a = 9;
    } else if (b >= 92) {
        a = 8;
    } else if (b >= 57) {
        a = 7;
    } else if (b >= 33) {
        a = 6;
    } else if (b >= 27) {
        a = 5;
    } else if (b >= 21) {
        a = 4;
    } else if (b >= 15) {
        a = 3;
    } else if (b >= 9) {
        a = 2;
    } else if (b >= 3) {
        a = 1;
    }
    s32 c = 1;
    if (a >= 5) {
        c = 2;
    }
    if (a == 9) {
        c = 1;
    }
    s32 d = 0;
    s32 e = 0;
    if (a == 7) {
        u8 f = mUnk_41b5;
        c = 2;
        mUnk_41b5 = f ^ 1;
        d = (f & 1) + 1;
        e = 0x3000;
    }
    if (a == 8) {
        u8 f = mUnk_41b5;
        c = (f & 1) + 2;
        mUnk_41b5 = f ^ 1;
        d = (f & 1) + 1;
        if (c == 2) {
            e = 0x3000;
        } else {
            e = 0x1800;
        }
    }
    if (a == 10) {
        c = 4;
        e = 0x3000;
    }
    if (a == 11) {
        u8 f = mUnk_41b5;
        c = 3;
        mUnk_41b5 = f ^ 1;
        d = (f & 1) + 1;
        e = 0x1800;
    }
    if (a >= 12) {
        c = 6;
        e = 0x1800;
    }
    for (s32 i = 0; i < c; i++) {
        for (s32 j = 0; j < 112; j++) {
            if (mUnk_2520[j].mUnk_38 != 0) {
                continue;
            }
            mUnk_2520[j].mUnk_38 = 1;
            mUnk_2520[j].mUnk_37 = 0;
            mUnk_2520[j].mUnk_3b = 0;
            mUnk_2520[j].mUnk_3c = 0;
            mUnk_2520[j].mUnk_3d = 0;
            mUnk_2520[j].mUnk_00 = 0x80000;
            mUnk_2520[j].mUnk_30 = 4;
            mUnk_2520[j].mUnk_32 = 512;
            mUnk_2520[j].mUnk_36 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
            mUnk_2520[j].mUnk_10 = 0x999;
            mUnk_2520[j].mUnk_28 = 0;
            if (a == 0) {
                mUnk_2520[j].mUnk_36 = 1;
                func_ov128_020c8ed4(0);
            }
            if (a <= 1) {
                mUnk_2520[j].mUnk_2c = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0x2000;
                mUnk_2520[j].mUnk_04 = 0;
            } else if (d == 0) {
                if ((mUnk_4198 & 1) != 0) {
                    if (e != 0) {
                        mUnk_2520[j].mUnk_2c = e * (i >> 1) + 0x2800;
                    } else {
                        mUnk_2520[j].mUnk_2c =
                            ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0x2000;
                    }
                    mUnk_2520[j].mUnk_04 = 0;
                    func_ov128_020c8ed4(0);
                } else {
                    if (e != 0) {
                        mUnk_2520[j].mUnk_2c = e * (i >> 1) + 0xa800;
                    } else {
                        mUnk_2520[j].mUnk_2c =
                            ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0xa000;
                    }
                    mUnk_2520[j].mUnk_04 = 0xb8000;
                    func_ov128_020c8ed4(1);
                }
            } else if (d == 1) {
                mUnk_2520[j].mUnk_2c = h + 0x2000;
                mUnk_2520[j].mUnk_04 = 0;
                func_ov128_020c8ed4(0);
            } else {
                mUnk_2520[j].mUnk_2c = h + 0xa000;
                mUnk_2520[j].mUnk_04 = 0xb8000;
                func_ov128_020c8ed4(1);
            }
            mUnk_4198++;
            break;
        }
        h += e;
    }
    mUnk_41a2 = data_ov128_020fb5e0[a];
}

void UnkStruct_020cbb38::func_ov128_020caf98() {
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 != 0) {
            if (mUnk_2520[a].mUnk_37 == 6) {
                mUnk_2520[a].mUnk_39 = 0;
            }
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020cafd0() {
    for (s32 a = 0; a < 112; a++) {
        mUnk_2520[a].mUnk_00 = 0;
        mUnk_2520[a].mUnk_04 = 0;
        mUnk_2520[a].mUnk_08 = 0;
        mUnk_2520[a].mUnk_0c = 0;
        mUnk_2520[a].mUnk_10 = 0;
        mUnk_2520[a].mUnk_14 = 0;
        mUnk_2520[a].mUnk_18 = 0;
        mUnk_2520[a].mUnk_1c = 0;
        mUnk_2520[a].mUnk_20 = 0;
        mUnk_2520[a].mUnk_24 = 0;
        mUnk_2520[a].mUnk_28 = 0;
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_30 = 0;
        mUnk_2520[a].mUnk_32 = 0;
        mUnk_2520[a].mUnk_34 = 0;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_36 = 0;
        mUnk_2520[a].mUnk_37 = 0;
        mUnk_2520[a].mUnk_38 = 0;
        mUnk_2520[a].mUnk_3b = 0;
        mUnk_2520[a].mUnk_39 = 0;
        mUnk_2520[a].mUnk_3a = 0;
        mUnk_2520[a].mUnk_3c = 0;
        mUnk_2520[a].mUnk_3d = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020cb058() {
    func_ov128_020caa4c();
    if (mUnk_41a4 != 0) {
        mUnk_41a4--;
        if ((s16) mUnk_41a4 < 0) {
            mUnk_41a4 = 0;
        }
        return;
    }
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 == 2) {
            if (mUnk_2520[a].mUnk_37 == 6) {
                if (mUnk_2520[a].mUnk_3b == 4) {
                    mUnk_2520[a].mUnk_38 = 0;
                    mUnk_2520[a].mUnk_39 = 0;
                }
            }
        }
    }
    if (mUnk_41b1 != 0) {
        mUnk_41a4 = 96;
        mUnk_4190 = 4;
        mUnk_4194 = 0;
        func_ov128_020b949c(func_ov128_020b952c() + mUnk_41a8);
    } else {
        func_ov128_020b949c(func_ov128_020b952c() + mUnk_41a8);
        mUnk_4190 = 2;
        mUnk_4194 = 0;
        mUnk_41b1 = 0;
        mUnk_41b4 = 0;
    }
    mUnk_41b2 = 0;
    mUnk_41a8 = 0;
    func_02023bbc(0, 0);
}

void UnkStruct_020cbb38::func_ov128_020cb174() {
    func_ov128_020caa4c();
    if (mUnk_41a4 != 0) {
        mUnk_41a4--;
        if ((s16) mUnk_41a4 > 0) {
            return;
        }
        mUnk_41a4 = 0;
        mUnk_41a0 = 16;
        if (func_ov128_020cb2ac() == 0) {
            return;
        }
        mUnk_41ae = 1;
        func_ov130_021232a8(352);
        return;
    }
    if (mUnk_41a0 != 0) {
        mUnk_41a0--;
        return;
    }
    s32 b = 0;
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 == 1) {
            if (mUnk_2520[a].mUnk_37 == 6) {
                if (mUnk_2520[a].mUnk_3b == 4) {
                    b = a + 1;
                }
            }
        }
    }
    mUnk_41a6++;
    if (mUnk_41a6 < 4) {
        return;
    }
    if (b != 0) {
        mUnk_2520[b - 1].mUnk_38 = 2;
        mUnk_41a6 = 0;
        mUnk_41a8++;
        func_ov130_021232a8(331);
        return;
    }
    mUnk_41a6 = 0;
    mUnk_41a4 = 64;
    mUnk_4194 = 3;
}

BOOL UnkStruct_020cbb38::func_ov128_020cb2ac() {
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 == 1) {
            if (mUnk_2520[a].mUnk_37 == 6) {
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020cbb38::func_ov128_020cb2e8() {
    func_ov128_020caa4c();
    s32 b = 0;
    s32 a = 0;
    for (s32 c = 0; c < 112; c++) {
        if (mUnk_2520[c].mUnk_38 != 0) {
            if (mUnk_2520[c].mUnk_37 == 6) {
                u8 d = mUnk_2520[c].mUnk_3b;
                if (d != 2) {
                    a++;
                }
                if (d != 4) {
                    b++;
                }
            }
        }
    }
    if (a == 0) {
        if (mUnk_41ae == 0) {
            func_ov128_020c9d54();
        }
    }
    if (b != 0) {
        return;
    }
    func_ov128_020c8688();
    mUnk_41a4 = 16;
    mUnk_4194 = 2;
    mUnk_41b2 = 1;
}

void UnkStruct_020cbb38::func_ov128_020cb3a0() {
    func_ov128_020caa4c();
    if (mUnk_41a4 != 0) {
        mUnk_41a4--;
        if ((s16) mUnk_41a4 < 0) {
            mUnk_41a4 = 0;
        }
        return;
    }
    if (mUnk_41b1 != 0) {
        s32 b = 0;
        s32 c = 0;
        for (s32 a = 0; a < 112; a++) {
            if (mUnk_2520[a].mUnk_38 != 0) {
                if (mUnk_2520[a].mUnk_37 != 6) {
                    mUnk_2520[a].mUnk_37 = 6;
                    mUnk_2520[a].mUnk_3b = 0;
                    mUnk_2520[a].mUnk_10 = 0x4000;
                    c++;
                    if (mUnk_2520[a].mUnk_36 != 0) {
                        b = 1;
                    }
                }
            }
        }
        if (c != 0) {
            func_ov130_021232a8(361);
            if (mUnk_41b1 == 1) {
                func_ov128_020c8b80(0);
                func_ov128_020c8b80(1);
            } else {
                func_ov128_020c8b80(b);
            }
        }
    } else {
        for (s32 a = 0; a < 112; a++) {
            if (mUnk_2520[a].mUnk_38 != 0) {
                if (mUnk_2520[a].mUnk_37 == 5) {
                    if (mUnk_41af == mUnk_2520[a].mUnk_36) {
                        mUnk_2520[a].mUnk_37 = 6;
                        mUnk_2520[a].mUnk_3b = 0;
                        mUnk_2520[a].mUnk_10 = 0x4000;
                    }
                }
            }
        }
        func_ov130_021232a8(361);
        func_ov128_020c8b80(mUnk_41af);
    }
    mUnk_4194 = 1;
}

void UnkStruct_020cbb38::func_ov128_020cb52c() {
    if (mUnk_41a4 == 0) {
        return;
    }
    mUnk_41a4--;
    if ((s16) mUnk_41a4 > 0) {
        return;
    }
    mUnk_41a4 = 0;
    func_ov128_020ba26c(16);
    mUnk_b2 = 0;
}

void UnkStruct_020cbb38::func_ov128_020cb574() {
    (this->*data_ov128_02105b4c[mUnk_4194])();
    func_ov128_020c8de0();
    func_ov128_020c8ab4();
    func_ov128_020c8844();
}

void UnkStruct_020cbb38::func_ov128_020cb5cc() {
    func_ov128_020c8de0();
    func_ov128_020caae4();
    func_ov128_020caa4c();
    func_ov128_020c8f80();
}

void UnkStruct_020cbb38::func_ov128_020cb5f4() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_4190 = 2;
}

void UnkStruct_020cbb38::func_ov128_020cb620() {
    func_ov128_020c8e44();
    func_ov128_020c8b18();
    func_ov128_020c889c();
    mUnk_4190 = 1;
}

void UnkStruct_020cbb38::func_ov128_020cb64c() {
    func_ov128_020cafd0();
    mUnk_41a2 = 0;
    mUnk_41b0 = 255;
    mUnk_41a6 = 0;
    mUnk_41b1 = 0;
    mUnk_4198 = 0;
    mUnk_41aa = 0;
    mUnk_41b2 = 0;
    mUnk_41b4 = 0;
    mUnk_41b5 = 0;
    func_ov128_020b949c(0);
    func_ov128_020c8eac();
    func_ov128_020c8bd8();
    func_ov128_020c88d4();
    func_ov128_020c8644();
    func_ov128_020c84e0();
    func_ov128_020c83bc();
}

void UnkStruct_020cbb38::func_v19(s32 a) {
    func_ov128_020cb64c();
    mUnk_41a8 = 0;
    mUnk_4190 = 0;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 28, 4, 3);
    func_02023bbc(0, 0);
}

BOOL UnkStruct_020cbb38::func_vd9() {
    func_ov128_020c866c();
    func_ov128_020c88e8();
    func_ov128_020c86c8();
    func_ov128_020c8f30();
    func_ov128_020c8c00();
    func_ov128_020c9c78();
    func_ov128_020c8508();
    func_ov128_020c8374();
    return 1;
}

BOOL UnkStruct_020cbb38::func_vd6() {
    if (mUnk_41aa != 0) {
        mUnk_41aa--;
        if ((s16) mUnk_41aa <= 0) {
            mUnk_41aa = 0;
        }
    } else {
        (this->*data_ov128_02105bb4[mUnk_4190])();
        func_ov128_020c8584();
        func_ov128_020c83cc();
    }
    return 1;
}

BOOL UnkStruct_020cbb38::func_ov128_020cb7e8() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xcc06);
    func_02067258((u8 *) v1, (u16 *) (G2_GetBG3CharPtr() + 0x2000));
    func_020087c0(v1);
    v1 = func_020087f0(0xcc07);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xcc03);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    data_0208b594 |= 4;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9410;
    v1 = func_020087f0(0xcc00);
    MIi_CpuClear16(0xb100, (void *) G2_GetBG2ScrPtr(), 0x1000);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    data_0208b594 |= 1;
    reg_G2_BG0CNT &= ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x5610;
    v1 = func_020087f0(0xcc04);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xcc01);
    func_02067258((u8 *) v1, (u16 *) (G2_GetBG0ScrPtr() + 0x800));
    func_020087c0(v1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 28, 4, 3);
    void *v2 = func_020087f0(0xcc0d);
    void *v3 = func_020087f0(0xcc0e);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    v1 = func_020087f0(0xcc06);
    func_02067258((u8 *) v1, (u16 *) (G2S_GetBG3CharPtr() + 0x2000));
    func_020087c0(v1);
    v1 = func_020087f0(0xcc07);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xcc02);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov128_020cb64c();
    func_ov128_020c8e44();
    func_ov128_020c8b18();
    func_ov128_020c889c();
    mUnk_4190 = 1;
    mUnk_41a8 = 0;
    func_ov127_02099af0(32);
    func_ov128_020b949c(0);
    return 1;
}

inline UnkStruct_020cbb38::UnkStruct_020cbb38() {}

UnkStruct_020cbb38 *func_ov128_020cbb38(void) {
    return new UnkStruct_020cbb38();
}
