#include "ov129/code_020d4a68_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_020d3018::func_ov129_020d4a68() {
    if (mUnk_676 != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_c0[i].mUnk_30 != 0) {
            v1++;
        }
    }
    if (v1 >= 8) {
        return;
    }
    if (mUnk_66c != 0) {
        mUnk_66c--;
        if ((s16) mUnk_66c < 0) {
            mUnk_66c = 0;
        }
        return;
    }
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_c0[i].mUnk_30 != 0) {
            continue;
        }
        mUnk_c0[i].mUnk_30 = 1;
        mUnk_c0[i].mUnk_31 = 1;
        u8 v2 = 0;
        mUnk_c0[i].mUnk_33 = v2;
        mUnk_c0[i].mUnk_08 = v2;
        mUnk_c0[i].mUnk_36 = 255;
        mUnk_c0[i].mUnk_2f = 1;
        mUnk_c0[i].mUnk_2c = v2;
        mUnk_c0[i].mUnk_38 = 1;
        mUnk_c0[i].mUnk_39 = v2;
        mUnk_c0[i].mUnk_3a = v2;
        mUnk_c0[i].mUnk_33 = v2;
        mUnk_c0[i].mUnk_10 = -4096;
        mUnk_c0[i].mUnk_0c = 5120;
        mUnk_c0[i].mUnk_3b = 5;
        mUnk_c0[i].mUnk_14 = 56;
        mUnk_c0[i].mUnk_3c = v2;
        mUnk_c0[i].mUnk_3d = v2;
        mUnk_c0[i].mUnk_35 = v2;
        mUnk_c0[i].mUnk_34 = v2;
        mUnk_c0[i].mUnk_2a = v2;
        if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
            v2 = 1;
        }
        func_0200e6f4();
        mUnk_c0[i].mUnk_37 = v2;
        if (v2 == 0) {
            mUnk_c0[i].mUnk_00 = data_ov129_02115494[1] << 12;
            mUnk_c0[i].mUnk_04 = data_ov129_021154a4[1] << 12;
            mUnk_c0[i].mUnk_20 = data_ov129_02115418[1] + (((func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15) << 11);
        } else {
            mUnk_c0[i].mUnk_00 = data_ov129_02115494[3] << 12;
            mUnk_c0[i].mUnk_04 = (data_ov129_021154a4[3] - 224) << 12;
            mUnk_c0[i].mUnk_20 = data_ov129_02115418[3] + (((func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15) << 11);
        }
        mUnk_c0[i].mUnk_2e = 1;
        func_ov129_020d3564(i);
        func_ov130_021232a8(203);
        break;
    }
    mUnk_66c = 768;
}

void UnkStruct_020d3018::func_ov129_020d4c78() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_c0[i].mUnk_30 = 0;
        mUnk_c0[i].mUnk_31 = 0;
        mUnk_c0[i].mUnk_36 = 0;
        mUnk_c0[i].mUnk_37 = 0;
    }
}

void UnkStruct_020d3018::func_ov129_020d4ca4() {
    func_ov129_020d3c88();
    func_ov129_020d49dc();
    func_ov129_020d3c88();
    func_ov129_020d3518();
    if (mUnk_66e == 0) {
        return;
    }
    mUnk_66e--;
    if (mUnk_66e != 0) {
        return;
    }
    if (mUnk_678 != 0) {
        func_ov129_020b91cc(12);
        return;
    }
    if (mUnk_677 == data_020887f0) {
        func_ov129_020b91cc(11);
        return;
    }
    func_ov129_020b91cc(9);
}

void UnkStruct_020d3018::func_ov129_020d4d34() {
    func_ov129_020d4a68();
    func_ov129_020d3c88();
    func_ov129_020d49dc();
    func_ov129_020d3b68();
    func_ov129_020d3518();
    func_ov129_020d491c();
    func_ov129_020d3c88();
}

void UnkStruct_020d3018::func_ov129_020d4d74() {
    mUnk_664 = 1;
}

void UnkStruct_020d3018::func_ov129_020d4d80() {
    mUnk_672[0] = 0;
    mUnk_672[1] = 1;
    mUnk_672[2] = 0;
    mUnk_672[3] = 1;
}

void UnkStruct_020d3018::func_ov129_020d4d9c() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_672[i] = 0;
    }
    mUnk_676 = 0;
    mUnk_677 = 0;
    mUnk_66e = 0;
    mUnk_678 = 0;
    mUnk_670 = 0;
    mUnk_679 = 0;
    func_ov129_020d4c78();
    func_ov129_020d3d7c();
    func_ov129_020d3c58();
    func_ov129_020d3580();
    func_ov129_020d3410();
    func_ov129_020d31d8();
}

void UnkStruct_020d3018::func_v19(s32 a) {
    func_ov129_020d4d9c();
    mUnk_664 = 0;
}

s32 UnkStruct_020d3018::func_vd9() {
    func_ov129_020d3328();
    func_ov129_020d498c();
    func_ov129_020d3430();
    func_ov129_020d3a40();
    return 1;
}

s32 UnkStruct_020d3018::func_vd6() {
    (this->*data_ov129_02121d58[mUnk_664])();
    func_ov129_020d30f0();
    func_ov129_020d325c();
    return 1;
}

BOOL UnkStruct_020d3018::func_ov129_020d4ea4() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *a = func_020087f0(0xcc06);
    func_02067258((u8 *) a, (u16 *) (G2_GetBG3CharPtr() + 0x2000));
    func_020087c0(a);
    void *b = func_020087f0(0xcc07);
    GX_LoadBGPltt(b, 96, 416);
    func_020087c0(b);
    void *c = func_020087f0(0xcc0a);
    func_02067258((u8 *) c, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(c);
    data_0208b594 |= 4;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1610;
    void *d = func_020087f0(0xcc0b);
    func_02067258((u8 *) d, (u16 *) G2_GetBG2ScrPtr());
    data_0208b594 |= 1;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1810;
    void *e = func_020087f0(0xcc0c);
    func_02067258((u8 *) e, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(e);
    void *f = func_020087f0(0xcc0d);
    void *g = func_020087f0(0xcc0e);
    func_02067258((u8 *) f, (u16 *) 0x6400000);
    GX_LoadOBJPltt(g, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    void *h = func_020087f0(0xcc06);
    func_02067258((u8 *) h, (u16 *) (G2S_GetBG3CharPtr() + 0x2000));
    func_020087c0(h);
    void *i = func_020087f0(0xcc07);
    GXS_LoadBGPltt(i, 96, 416);
    func_020087c0(i);
    void *j = func_020087f0(0xcc08);
    func_02067258((u8 *) j, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(j);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1610;
    void *k = func_020087f0(0xcc09);
    func_02067258((u8 *) k, (u16 *) G2S_GetBG2ScrPtr());
    func_02067258((u8 *) f, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(g, 0, 256);
    func_020087c0(f);
    func_020087c0(g);
    func_ov129_020d4d9c();
    func_ov129_020d325c();
    func_ov129_020d33f0();
    func_ov129_020d3bf4();
    func_ov129_020d4d80();
    func_ov127_02099af0(32);
    return TRUE;
}

UnkStruct_020d3018 *func_ov129_020d51d8(void) {
    return new UnkStruct_020d3018();
}

inline UnkStruct_020b979c::~UnkStruct_020b979c() {}

UnkStruct_020d9000::~UnkStruct_020d9000() {}

UnkStruct_020bbea0::~UnkStruct_020bbea0() {}

UnkStruct_020d53d0::~UnkStruct_020d53d0() {}

UnkStruct_020d53f8::~UnkStruct_020d53f8() {}

BOOL func_ov129_020d5434(UnkStruct_020d53f8 *a) {
    BOOL v1 = TRUE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_02043d5c((Unk020391e8 *) &a->mUnk_78, (Unk020391e8 *) &a->mUnk_84, a->mUnk_90) == 0) {
                v1 = FALSE;
            }
        }
        a++;
    }
    return v1;
}

void UnkStruct_020d53f8::func_ov129_020d5490(Unk020391e8 *a) {
    Unk020391e8 v1;
    func_02045fb8(&v1, a, &mUnk_74->mUnk_04);
    Unk020391e8 v2;
    func_02045fb8(&v2, &v1, &mUnk_28.mUnk_04);
    mUnk_84.mUnk_04 = v2.mUnk_04;
    mUnk_84.mUnk_08 = v2.mUnk_08;
    v2.mUnk_00 = data_020391e8;
    v1.mUnk_00 = data_020391e8;
    if (mUnk_68 == 1) {
        mUnk_78.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
        mUnk_68 = -1;
    }
    Unk020391e8 v3;
    func_02045fb8(&v3, (Unk020391e8 *) &mUnk_78, &mUnk_84.mUnk_04);
    mUnk_90 = func_02045e10(&v3);
    v3.mUnk_00 = data_020391e8;
    mUnk_90 = mUnk_90 / 32;
}

BOOL func_ov129_020d5544(UnkStruct_020d53f8 *a, s16 *b, s16 *c) {
    if (func_0204354c(c, 0, 1) == 0) {
        return FALSE;
    }
    BOOL v3 = FALSE;
    UnkStruct_020391e8 v1(458752, 0);
    BOOL v4 = TRUE;
    if (data_ov129_021219b0 <= 0) {
        BOOL v2 = data_ov129_021219ac->mUnk_10c == 0 ? TRUE : FALSE;
        if (v2 != 0) {
            v1.mUnk_04 = 0;
            v1.mUnk_08 = 0;
        }
    }
    s32 i = 0;
    UnkStruct_020d53f8 *v5 = a;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && data_ov129_021219b8[i] != 0) {
            if (func_02043d5c((Unk020391e8 *) &v5->mUnk_78, (Unk020391e8 *) &v1, 16384) == 0) {
                v4 = FALSE;
            }
            v3 = TRUE;
        }
        v5++;
    }
    if (v3 == 0) {
        return TRUE;
    }
    if (v4 == 0) {
        return FALSE;
    }
    if (func_0204354c(b, 0, 1) == 0) {
        return FALSE;
    }
    if (data_ov129_021219b0 <= 0) {
        BOOL v6 = data_ov129_021219ac->mUnk_10c == 0 ? TRUE : FALSE;
        if (v6 != 0) {
            return TRUE;
        }
    }
    if ((data_0208b668 & 3) == 0) {
        s32 v7 = 0;
        for (s32 j = 0; j < 4; j++) {
            if ((data_02088854[j] & 2) != 0 && data_ov129_021219b8[j] != 0) {
                s32 k = 0;
                UnkStruct_020d53f8 *v8 = a;
                for (; k < 4; k++) {
                    if ((data_02088854[k] & 2) != 0 && v8->func_ov129_020bc254() != 0 && data_ov129_021219b8[k] == 0) {
                        v8->func_ov129_020bc194(1);
                        v8->func_ov129_020bc21c(1);
                        UnkStruct_020391e8 v9 = v8->func_v2();
                        func_ov129_020bba58(&v9, j, 1, v8->mUnk_68);
                        v7 = 1;
                    }
                    v8++;
                }
            }
        }
        if (v7 != 0) {
            func_ov130_021232a8(269);
            if (data_ov129_021219b0 == 0) {
                *c = 92;
            }
        }
    }
    return FALSE;
}

UnkStruct_020391e8 UnkStruct_020d53f8::func_v5() {
    Unk020391e8 v2;
    func_02045ff4(&v2, (Unk020391e8 *) &mUnk_28, &mUnk_74->mUnk_04);
    UnkStruct_020391e8 v1 = ((UnkStruct_020391e8(*)(Unk020391e8 *, s32 *)) func_02045ff4)(&v2, &mUnk_78.mUnk_04);
    v2.mUnk_00 = data_020391e8;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020d53f8::func_v4() {
    return ((UnkStruct_020391e8(*)(Unk020391e8 *, s32 *)) func_02045ff4)((Unk020391e8 *) &mUnk_10, &mUnk_74->mUnk_04);
}

UnkStruct_020391e8 UnkStruct_020d53f8::func_v3() {
    return UnkStruct_020bc97c::func_v3();
}

UnkStruct_020391e8 UnkStruct_020d53f8::func_v2() {
    Unk020391e8 v2;
    func_02045ff4(&v2, (Unk020391e8 *) &mUnk_1c, &mUnk_74->mUnk_04);
    UnkStruct_020391e8 v1 = ((UnkStruct_020391e8(*)(Unk020391e8 *, s32 *)) func_02045ff4)(&v2, &mUnk_78.mUnk_04);
    v2.mUnk_00 = data_020391e8;
    return v1;
}

void UnkStruct_020d53f8::func_ov129_020d58bc(s32 a, s32 b) {
    func_ov129_020bc97c(a, b);
    mUnk_1c.mUnk_04 = 32768;
    mUnk_1c.mUnk_08 = 655360;
    mUnk_04.mUnk_04 = 524288;
    mUnk_04.mUnk_08 = 81920;
    if (b == data_020887f0) {
        mUnk_10.mUnk_04 = 851968;
        mUnk_10.mUnk_08 = 65536;
        mUnk_28.mUnk_04 = 65536;
        mUnk_28.mUnk_08 = 65536;
        mUnk_1c.mUnk_04 = 32768;
        mUnk_1c.mUnk_08 = 163840;
    } else {
        mUnk_10.mUnk_04 = 851968;
        mUnk_10.mUnk_08 = 524288;
        mUnk_28.mUnk_04 = 65536;
        mUnk_28.mUnk_08 = 557056;
        mUnk_1c.mUnk_04 = 32768;
        mUnk_1c.mUnk_08 = 655360;
    }
    mUnk_04.mUnk_04 = 524288;
    mUnk_04.mUnk_08 = 81920;
}

UnkStruct_020d53f8::UnkStruct_020d53f8() : mUnk_78(0, 0), mUnk_84(0) {}

s32 UnkStruct_020d5ee8::func_ov129_020d59b0() {
    s32 v2 = 0;
    s32 i = 0;
    UnkStruct_020d53d0 *v1 = mUnk_00;
    for (; i < 5; i++) {
        if (v1->mUnk_3c != 0) {
            v2 |= 1 << mUnk_00[i].mUnk_42;
        }
        v1++;
    }
    return v2;
}

s32 UnkStruct_020d5ee8::func_ov129_020d59f8(UnkStruct_020d5ee8 *a) {
    return mUnk_00->func_ov129_020d6c10(a->mUnk_00);
}

u8 UnkStruct_020d5ee8::func_ov129_020d5a0c() {
    mUnk_3b = mUnk_00->func_ov129_020d6ad8(&mUnk_3c);
    return mUnk_3b;
}

void UnkStruct_020d5ee8::func_ov129_020d5a2c() {
    if (mUnk_2c == 0) {
        mUnk_2c = 1;
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_00[i].mUnk_46 = 1;
        mUnk_00[i].mUnk_34 = 0;
    }
    mUnk_00->func_ov129_020d6814();
}

s32 UnkStruct_020d5ee8::func_ov129_020d5a8c() {
    return mUnk_00->func_ov129_020d6834();
}

BOOL UnkStruct_020d5ee8::func_ov129_020d5a9c(UnkStruct_0209dcacD *a) {
    if (mUnk_20 != 0) {
        if (func_ov129_020d5d44(2) != 0) {
            if (func_ov129_020d5d14() != 0) {
                return TRUE;
            }
        }
    }
    if (a->func_ov127_0209e7d0() != 0) {
        s32 v1 = mUnk_00->func_ov129_020d7024(6);
        if (v1 != 0) {
            mUnk_38 = 0;
            a->mUnk_2ea = 0;
            a->func_ov127_0209e4cc((s16) v1, &mUnk_38);
        }
    } else {
        s32 v2 = mUnk_00->func_ov129_020d7050(6);
        if (v2 > -1) {
            if (mUnk_38 != 0) {
                mUnk_00[v2].mUnk_45 = 5;
                mUnk_38--;
            }
        }
    }
    return FALSE;
}

BOOL UnkStruct_020d5ee8::func_ov129_020d5b7c() {
    if (mUnk_20 == 0 && func_ov129_020d5d14() != 0) {
        u8 v1 = mUnk_3a;
        s32 v2 = 0;
        if (data_0208b4c8[v1].mUnk_00 != 0 && data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
        if (v2 != 0) {
            s32 v3 = data_0208b4c8[v1].mUnk_02;
            s32 v4 = data_0208b4c8[v1].mUnk_03;
            if (func_ov129_020d5d44(2) != 0) {
                s32 v5 = v3 - 128;
                if (v5 < 0) {
                    v5 = -v5;
                }
                if (v5 < 72) {
                    s32 v6 = v4 - 48;
                    if (v6 < 0) {
                        v6 = -v6;
                    }
                    if (v6 < 20) {
                        mUnk_1c = 1;
                        mUnk_20 = 1;
                        func_ov130_021232a8(277);
                        return TRUE;
                    }
                }
            } else {
                s32 v7 = v3 - 128;
                if (v7 < 0) {
                    v7 = -v7;
                }
                if (v7 < 72) {
                    s32 v8 = v4 - 48;
                    if (v8 < 0) {
                        v8 = -v8;
                    }
                    if (v8 < 20) {
                        mUnk_1c = 1;
                        mUnk_20 = 1;
                        func_ov130_021232a8(277);
                        s32 v9 = 0;
                        for (s32 i = 0; i < 5; i++) {
                            if (mUnk_00[i].mUnk_45 == 3) {
                                v9++;
                            }
                        }
                        if (mUnk_3a == data_020887f0) {
                            if (v9 < 2) {
                                func_ov130_021232a8(264);
                            } else {
                                func_ov130_021232a8(265);
                            }
                        }
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

void UnkStruct_020d5ee8::func_ov129_020d5ce8(s32 a) {
    s32 v2 = a - 1;
    if (a == 0) {
        return;
    }
    UnkStruct_020d53d0 *v1 = &mUnk_00[v2];
    if (v1->mUnk_45 == 0) {
        v1->mUnk_45 = 1;
    }
}

BOOL UnkStruct_020d5ee8::func_ov129_020d5d14() {
    if (mUnk_00->func_ov129_020d6fcc() != 0) {
        if (mUnk_04.mUnk_04 == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

s32 UnkStruct_020d5ee8::func_ov129_020d5d44(s32 a) {
    return mUnk_00->func_ov129_020d6ff8(a);
}

void UnkStruct_020d5ee8::func_ov129_020d5d54() {
    for (s32 i = 4; i >= 0; i--) {
        mUnk_00[i].func_ov129_020d5f28();
    }
}

void UnkStruct_020d5ee8::func_ov129_020d5d80() {
    for (s32 i = 4; i >= 0; i--) {
        mUnk_00[i].func_v0(mUnk_04);
    }
}

BOOL UnkStruct_020d5ee8::func_ov129_020d5de0() {
    for (s32 i = 0; i < 5; i++) {
        mUnk_00[i].func_v1();
    }
    return func_02043d5c((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_10, 32768);
}

void UnkStruct_020d5ee8::func_ov129_020d5e24() {
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_28 = 0;
    mUnk_2c = 0;
    mUnk_34 = 0;
    mUnk_24 = 0;
    for (s32 i = 0; i < 5; i++) {
        mUnk_00[i].func_ov129_020d66a8();
    }
}

void UnkStruct_020d5ee8::func_ov129_020d5e6c(UnkStruct_020d53d0 *a, u8 b) {
    mUnk_00 = a;
    mUnk_3a = b;
    s32 v2 = 44;
    for (s32 i = 0; i < 5; v2 += 40, i++) {
        UnkStruct_020391e8 v1(v2 << 12, 524288);
        mUnk_00[i].func_ov129_020d675c(&v1, this);
        v1.mUnk_08 = 65536;
    }
}

UnkStruct_020d5ee8::~UnkStruct_020d5ee8() {}

UnkStruct_020d5ee8::UnkStruct_020d5ee8() : mUnk_00(0), mUnk_04(0, 0), mUnk_10(0, 0) {}

void UnkStruct_020d53d0::func_ov129_020d5f28() {
    mUnk_28.mUnk_04 = -327680;
    mUnk_28.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_40 = (524288 - mUnk_04.mUnk_04) / 65536;
    mUnk_1c.mUnk_04 = 65536;
    mUnk_1c.mUnk_08 = 0;
    mUnk_45 = 10;
}

void UnkStruct_020d53d0::func_ov129_020d5f70(s32 a) {
    mUnk_28.mUnk_04 = (a * 40 + 44) << 12;
    mUnk_28.mUnk_08 = 524288;
    mUnk_45 = 7;
}
