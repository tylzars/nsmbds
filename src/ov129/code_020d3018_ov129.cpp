#include "ov129/code_020d3018_ov129.h"
#include "autoload_2/data_02080304.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020d4a68_ov129.h"
#include "ov129/code_020d3638_ov129.h"
#include "ov129/unk_types.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

const u16 data_ov129_02115418[4] = {0xf000, 0x3000, 0x7000, 0xb000};
const s32 data_ov129_021154a4[4] = {0x60, -0x10, 0x60, 0xd0};
const s32 data_ov129_02115494[4] = {-0x10, 0x80, 0x110, 0x80};

void UnkStruct_020d53d0::func_ov129_020d5f70(s32 a) {
    mUnk_28.mUnk_04 = (a * 40 + 44) << 12;
    mUnk_28.mUnk_08 = 524288;
    mUnk_45 = 7;
}

void UnkStruct_020d53d0::func_ov129_020d5f28() {
    mUnk_28.mUnk_04 = -327680;
    mUnk_28.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_40 = (524288 - mUnk_04.mUnk_04) / 65536;
    mUnk_1c.mUnk_04 = 65536;
    mUnk_1c.mUnk_08 = 0;
    mUnk_45 = 10;
}

UnkStruct_020d5ee8::UnkStruct_020d5ee8() : mUnk_00(0), mUnk_04(0, 0), mUnk_10(0, 0) {}

UnkStruct_020d5ee8::~UnkStruct_020d5ee8() {}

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

BOOL UnkStruct_020d5ee8::func_ov129_020d5de0() {
    for (s32 i = 0; i < 5; i++) {
        mUnk_00[i].func_v1();
    }
    return func_02043d5c(&mUnk_04, &mUnk_10, 32768);
}

void UnkStruct_020d5ee8::func_ov129_020d5d80() {
    for (s32 i = 4; i >= 0; i--) {
        mUnk_00[i].func_v0(mUnk_04);
    }
}

void UnkStruct_020d5ee8::func_ov129_020d5d54() {
    for (s32 i = 4; i >= 0; i--) {
        mUnk_00[i].func_ov129_020d5f28();
    }
}

s32 UnkStruct_020d5ee8::func_ov129_020d5d44(s32 a) {
    return mUnk_00->func_ov129_020d6ff8(a);
}

BOOL UnkStruct_020d5ee8::func_ov129_020d5d14() {
    if (mUnk_00->func_ov129_020d6fcc() != 0) {
        if (mUnk_04.mUnk_04 == 0) {
            return TRUE;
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

BOOL UnkStruct_020d5ee8::func_ov129_020d5a9c(UnkStruct_ov129_0209dcacD *a) {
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
            a->func_ov127_0209e4cc(v1, &mUnk_38);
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

s32 UnkStruct_020d5ee8::func_ov129_020d5a8c() {
    return mUnk_00->func_ov129_020d6834();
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

u8 UnkStruct_020d5ee8::func_ov129_020d5a0c() {
    mUnk_3b = mUnk_00->func_ov129_020d6ad8(&mUnk_3c);
    return mUnk_3b;
}

s32 UnkStruct_020d5ee8::func_ov129_020d59f8(UnkStruct_020d5ee8 *a) {
    return mUnk_00->func_ov129_020d6c10(a->mUnk_00);
}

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

UnkStruct_020d53f8::UnkStruct_020d53f8() : mUnk_78(0, 0) {}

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

UnkStruct_020391e8 UnkStruct_020d53f8::func_v2() {
    UnkStruct_020391e8 v2 = mUnk_1c.func_02045ff4(&mUnk_74->mUnk_04);
    UnkStruct_020391e8 v1 = v2.func_02045ff4(&mUnk_78.mUnk_04);
    return v1;
}

UnkStruct_020391e8 UnkStruct_020d53f8::func_v3() {
    return UnkStruct_020bc97c::func_v3();
}

UnkStruct_020391e8 UnkStruct_020d53f8::func_v4() {
    return ((UnkStruct_020391e8 *) &mUnk_10)->func_02045ff4(&mUnk_74->mUnk_04);
}

UnkStruct_020391e8 UnkStruct_020d53f8::func_v5() {
    UnkStruct_020391e8 v2 = mUnk_28.func_02045ff4(&mUnk_74->mUnk_04);
    UnkStruct_020391e8 v1 = v2.func_02045ff4(&mUnk_78.mUnk_04);
    return v1;
}

BOOL UnkStruct_020d53f8::func_ov129_020d5544(s16 *b, s16 *c) {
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
    UnkStruct_020d53f8 *v5 = this;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && data_ov129_021219b8[i] != 0) {
            if (func_02043d5c(&v5->mUnk_78, &v1, 16384) == 0) {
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
                UnkStruct_020d53f8 *v8 = this;
                for (; k < 4; k++) {
                    if ((data_02088854[k] & 2) != 0 && v8->func_ov129_020bc254() != 0 && data_ov129_021219b8[k] == 0) {
                        v8->func_ov129_020bc194(1);
                        v8->func_ov129_020bc21c(1);
                        UnkStruct_020391e8 v9 = v8->func_v2();
                        v9.func_ov129_020bba58(j, 1, v8->mUnk_68);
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

void UnkStruct_020d53f8::func_ov129_020d5490(UnkStruct_020391e8 *a) {
    mUnk_84 = func_02045fb8(&func_02045fb8(a, &mUnk_74->mUnk_04), &mUnk_28.mUnk_04);
    if (mUnk_68 == 1) {
        mUnk_78.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
        mUnk_68 = -1;
    }
    mUnk_90 = (func_02045fb8(&mUnk_78, &mUnk_84.mUnk_04)).func_02045e10();
    mUnk_90 = mUnk_90 / 32;
}

BOOL func_ov129_020d5434(UnkStruct_020d53f8 *a) {
    BOOL v1 = TRUE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_02043d5c(&a->mUnk_78, &a->mUnk_84, a->mUnk_90) == 0) {
                v1 = FALSE;
            }
        }
        a++;
    }
    return v1;
}

UnkStruct_020d53f8::~UnkStruct_020d53f8() {}

UnkStruct_020d53d0::~UnkStruct_020d53d0() {}

UnkStruct_020bbea0::~UnkStruct_020bbea0() {}

UnkStruct_020d9000::~UnkStruct_020d9000() {}

UnkStruct_020d3018 *func_ov129_020d51d8(void) {
    return new UnkStruct_020d3018();
}

s32 UnkStruct_020d3018::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *a = func_020087f0(0xcc06);
    func_02067258(a, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x2000));
    func_020087c0(a);
    void *b = func_020087f0(0xcc07);
    GX_LoadBGPltt(b, 96, 416);
    func_020087c0(b);
    void *c = func_020087f0(0xcc0a);
    func_02067258(c, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(c);
    data_0208b594 |= 4;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1610;
    void *d = func_020087f0(0xcc0b);
    func_02067258(d, (u16 *) G2_GetBG2ScrPtr());
    data_0208b594 |= 1;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1810;
    void *e = func_020087f0(0xcc0c);
    func_02067258(e, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(e);
    void *f = func_020087f0(0xcc0d);
    void *g = func_020087f0(0xcc0e);
    func_02067258(f, (u16 *) 0x6400000);
    GX_LoadOBJPltt(g, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    void *h = func_020087f0(0xcc06);
    func_02067258((u8 *) h, (u16 *) ((u8 *) G2S_GetBG3CharPtr() + 0x2000));
    func_020087c0(h);
    void *i = func_020087f0(0xcc07);
    GXS_LoadBGPltt(i, 96, 416);
    func_020087c0(i);
    void *j = func_020087f0(0xcc08);
    func_02067258(j, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(j);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1610;
    void *k = func_020087f0(0xcc09);
    func_02067258(k, (u16 *) G2S_GetBG2ScrPtr());
    func_02067258(f, (u16 *) 0x6600000);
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

s32 UnkStruct_020d3018::func_v6() {
    (this->*data_ov129_02121d58[mUnk_664])();
    func_ov129_020d30f0();
    func_ov129_020d325c();
    return 1;
}

s32 UnkStruct_020d3018::func_v9() {
    func_ov129_020d3328();
    func_ov129_020d498c();
    func_ov129_020d3430();
    func_ov129_020d3a40();
    return 1;
}

void UnkStruct_020d3018::func_v19(s32 a) {
    func_ov129_020d4d9c();
    mUnk_664 = 0;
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

void UnkStruct_020d3018::func_ov129_020d4d80() {
    mUnk_672[0] = 0;
    mUnk_672[1] = 1;
    mUnk_672[2] = 0;
    mUnk_672[3] = 1;
}

void UnkStruct_020d3018::func_ov129_020d4d74() {
    mUnk_664 = 1;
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

void UnkStruct_020d3018::func_ov129_020d4c78() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_c0[i].mUnk_30 = 0;
        mUnk_c0[i].mUnk_31 = 0;
        mUnk_c0[i].mUnk_36 = 0;
        mUnk_c0[i].mUnk_37 = 0;
    }
}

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

s32 data_ov129_021194a8 = 0x100;
s32 data_ov129_021194ac = 0x302;
s32 data_ov129_021194b0 = 0x808;
s32 data_ov129_021194b4 = 0x5050505;
s32 data_ov129_021194b8 = 0x7060706;
s32 data_ov129_021194bc = 0xf0e0b0a;
s32 data_ov129_021194c0 = 0xf0e0d0c;
s32 data_ov129_021194c4 = 0x5040504;
s32 data_ov129_021194c8 = 0x3030303;
u8 data_ov129_021194cc[8] = {2, 4, 4, 6, 0x1d, 0, 0, 0};
s32 data_ov129_021194d4[2] = {0x606060c, 0x606};
s32 data_ov129_021194dc[2] = {0x15141310, 0x1716};
s32 data_ov129_021194e4[2] = {0x15141311, 0x1716};
s32 data_ov129_02119584[5] = {0x1b1a1918, 0x1f1e1d1c, 0x23222120, 0x27262524, 0x222928};
u8 *data_ov129_021195ac[5] = {(u8 *) &data_ov129_021194a8, (u8 *) &data_ov129_021194c4, (u8 *) &data_ov129_021194bc,
                              (u8 *) data_ov129_021194dc, (u8 *) data_ov129_02119584};
u8 *data_ov129_021195c0[5] = {(u8 *) &data_ov129_021194ac, (u8 *) &data_ov129_021194b8, (u8 *) &data_ov129_021194c0,
                              (u8 *) data_ov129_021194e4, (u8 *) data_ov129_021195e8};
u8 *data_ov129_021195d4[5] = {(u8 *) &data_ov129_021194b0, (u8 *) &data_ov129_021194b4, (u8 *) &data_ov129_021194c8,
                              (u8 *) data_ov129_021194d4, (u8 *) data_ov129_02119608};
s32 data_ov129_021195e8[8] = {0x1b1a1918, 0x1b1c1b1c, 0x1f1e1d1c, 0x23222120,
                              0x25262524, 0x2a292827, 0x2e2d2c2b, 0x282f};
s32 data_ov129_02119608[8] = {0xb080404, 0x4040404, 0x3030304, 0x4030303, 0x3030404, 0x6070c0a, 0x4060507, 0x5005};

Unk020d3018FnB data_ov129_02121d58[3] = {&UnkStruct_020d3018::func_ov129_020d4d74,
                                         &UnkStruct_020d3018::func_ov129_020d4d34,
                                         &UnkStruct_020d3018::func_ov129_020d4ca4};

Unk020d3018Fn data_ov129_02121d70[5] = {
    &UnkStruct_020d3018::func_ov129_020d4900, &UnkStruct_020d3018::func_ov129_020d47a8,
    &UnkStruct_020d3018::func_ov129_020d4744, &UnkStruct_020d3018::func_ov129_020d4740,
    &UnkStruct_020d3018::func_ov129_020d46fc};

Unk020d3018Fn data_ov129_02121d38[2] = {&UnkStruct_020d3018::func_ov129_020d46c8,
                                        &UnkStruct_020d3018::func_ov129_020d4564};

Unk020d3018Fn data_ov129_02121d48[2] = {&UnkStruct_020d3018::func_ov129_020d3910,
                                        &UnkStruct_020d3018::func_ov129_020d3638};

static inline s32 func_ov129_020d3638_inline1(u32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov129_020d3638_inline2(u32 k) {
    return data_0208b4c8[k].mUnk_03;
}

void UnkStruct_020d3018::func_ov129_020d49dc() {
    s32 v1 = 0;
    do {
        for (s32 i = 0; i < 8; i++) {
            if (v1 == mUnk_640[i]) {
                (this->*data_ov129_02121d70[mUnk_c0[i].mUnk_2f])(i);
                func_ov129_020d4204(i);
                v1++;
                break;
            }
        }
    } while (v1 < mUnk_660);
}

void UnkStruct_020d3018::func_ov129_020d498c() {
    s32 v1 = 0;
    do {
        for (s32 i = 0; i < 8; i++) {
            if (v1 == mUnk_640[i]) {
                func_ov129_020d4064(i);
                v1++;
                break;
            }
        }
    } while (v1 < mUnk_660);
}

void UnkStruct_020d3018::func_ov129_020d491c() {
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_618[i] == 0) {
            v2 = i;
            v1++;
        }
    }
    if (v1 == 0) {
        return;
    }
    if (v1 == 2) {
        mUnk_678 = 1;
    } else {
        mUnk_677 = v2;
    }
    mUnk_664 = 2;
    mUnk_66e = 128;
    func_ov130_02122d50();
}

void UnkStruct_020d3018::func_ov129_020d4900(s32 a) {
    mUnk_c0[a].mUnk_31 = 1;
    mUnk_c0[a].mUnk_2d = 0;
    mUnk_c0[a].mUnk_2f = 1;
}

void UnkStruct_020d3018::func_ov129_020d47a8(s32 a) {
    func_ov129_020d43e4(a);
    s32 v1 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_c0[a].mUnk_04 >> 12;
    s32 v3 = 0;
    if (mUnk_c0[a].mUnk_38 == 0) {
        if (v1 + 12 > 232) {
            mUnk_c0[a].mUnk_20 = 0x8000 - mUnk_c0[a].mUnk_20;
            v3++;
            mUnk_c0[a].mUnk_00 = 0xdc000;
        } else if (v1 - 12 < 24) {
            mUnk_c0[a].mUnk_20 = 0x8000 - mUnk_c0[a].mUnk_20;
            v3++;
            mUnk_c0[a].mUnk_00 = 0x24000;
        }
        if (v2 - 12 < -208) {
            mUnk_c0[a].mUnk_20 = -mUnk_c0[a].mUnk_20;
            mUnk_c0[a].mUnk_04 = -0xc4000;
            v3++;
        } else if (v2 + 12 > 176) {
            mUnk_c0[a].mUnk_20 = -mUnk_c0[a].mUnk_20;
            mUnk_c0[a].mUnk_04 = 0xa4000;
            v3++;
        }
    }
    if (v3 != 0) {
        func_ov130_021232a8(199);
    }
    if ((mUnk_c0[a].mUnk_08 >> 12) < 0) {
        return;
    }
    if (mUnk_676 != 0) {
        mUnk_c0[a].mUnk_30 = 0;
        mUnk_c0[a].mUnk_31 = 0;
        mUnk_518[a].mUnk_0c = 0;
        mUnk_518[a].mUnk_0d = 0;
        return;
    }
    if (!func_ov129_020d3d9c(a)) {
        mUnk_c0[a].mUnk_38 = 0;
        mUnk_c0[a].mUnk_08 = 0;
    }
}

void UnkStruct_020d3018::func_ov129_020d4744(s32 a) {
    if (mUnk_c0[a].mUnk_26 != 0) {
        mUnk_c0[a].mUnk_26--;
        if ((s16) mUnk_c0[a].mUnk_26 < 0) {
            mUnk_c0[a].mUnk_26 = 0;
        }
        return;
    }
    mUnk_c0[a].mUnk_2f = 3;
    mUnk_c0[a].mUnk_2c = 3;
    mUnk_c0[a].mUnk_2d = 0;
    mUnk_c0[a].mUnk_24 = 0;
    mUnk_518[a].mUnk_0c = 0;
    mUnk_518[a].mUnk_0d = 0;
    mUnk_c0[a].mUnk_3d = 0;
}

void UnkStruct_020d3018::func_ov129_020d4740(s32 a) {}

void UnkStruct_020d3018::func_ov129_020d46fc(s32 a) {
    (this->*data_ov129_02121d38[mUnk_c0[a].mUnk_33])(a);
}

void UnkStruct_020d3018::func_ov129_020d46c8(s32 a) {
    func_ov129_020d43e4(a);
    mUnk_c0[a].mUnk_08 = 0;
    mUnk_c0[a].mUnk_33 = 1;
    mUnk_c0[a].mUnk_26 = 0;
}

void UnkStruct_020d3018::func_ov129_020d4564(s32 a) {
    func_ov129_020d43e4(a);
    s32 v1 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_c0[a].mUnk_04 >> 12;
    s32 v3 = 0;
    if (v1 + 12 > 232) {
        mUnk_c0[a].mUnk_20 = 0x8000 - mUnk_c0[a].mUnk_20;
        v3++;
        mUnk_c0[a].mUnk_00 = 0xdc000;
    } else if (v1 - 12 < 24) {
        mUnk_c0[a].mUnk_20 = 0x8000 - mUnk_c0[a].mUnk_20;
        v3++;
        mUnk_c0[a].mUnk_00 = 0x24000;
    }
    if (v2 - 12 < -208) {
        mUnk_c0[a].mUnk_20 = -mUnk_c0[a].mUnk_20;
        mUnk_c0[a].mUnk_04 = -0xc4000;
        v3++;
    } else if (v2 + 12 > 176) {
        mUnk_c0[a].mUnk_20 = -mUnk_c0[a].mUnk_20;
        mUnk_c0[a].mUnk_04 = 0xa4000;
        v3++;
    }
    if (v3 != 0) {
        func_ov130_021232a8(199);
    }
    if ((mUnk_c0[a].mUnk_08 >> 12) < 0) {
        return;
    }
    if (mUnk_676 != 0) {
        mUnk_c0[a].mUnk_30 = 0;
        mUnk_c0[a].mUnk_31 = 0;
        mUnk_518[a].mUnk_0c = 0;
        mUnk_518[a].mUnk_0d = 0;
        return;
    }
    if (func_ov129_020d3d9c(a)) {
        return;
    }
    mUnk_c0[a].mUnk_08 = 0;
    mUnk_c0[a].mUnk_2f = 1;
    mUnk_c0[a].mUnk_33 = 0;
    mUnk_c0[a].mUnk_39 = 1;
    mUnk_c0[a].mUnk_3a = 0;
}

void UnkStruct_020d3018::func_ov129_020d43e4(s32 a) {
    s16 b;
    s16 c;
    mUnk_c0[a].mUnk_10 += mUnk_c0[a].mUnk_14;
    c = data_02080304[(mUnk_c0[a].mUnk_20 >> 4) * 2 + 1];
    mUnk_c0[a].mUnk_00 += (s32) ((s64) mUnk_c0[a].mUnk_0c * c + 0x800 >> 12);
    b = data_02080304[(mUnk_c0[a].mUnk_20 >> 4) * 2];
    mUnk_c0[a].mUnk_04 += (s32) ((s64) mUnk_c0[a].mUnk_0c * b + 0x800 >> 12);
    s32 v1 = mUnk_c0[a].mUnk_04 >> 12;
    if (v1 > 8 || v1 < -40 || mUnk_c0[a].mUnk_38 != 0 || mUnk_c0[a].mUnk_10 < 0) {
        mUnk_c0[a].mUnk_08 += mUnk_c0[a].mUnk_10;
    } else if (mUnk_c0[a].mUnk_10 >= 1024) {
        mUnk_c0[a].mUnk_10 = 1024;
    }
    if (mUnk_c0[a].mUnk_38 != 0) {
        return;
    }
    if (mUnk_c0[a].mUnk_2f != 1) {
        return;
    }
    s32 v2 = mUnk_c0[a].mUnk_10;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (data_02080304[(mUnk_c0[a].mUnk_20 >> 4) * 2 + 1] >= 0) {
        mUnk_c0[a].mUnk_2a += v2 >> 3;
    } else {
        mUnk_c0[a].mUnk_2a -= v2 >> 3;
    }
}

void UnkStruct_020d3018::func_ov129_020d43b8(s32 a) {
    s32 v1 = mUnk_c0[a].mUnk_10 * 63 >> 6;
    if (v1 <= 2048) {
        v1 = 2048;
    }
    mUnk_c0[a].mUnk_10 = -v1;
}

void UnkStruct_020d3018::func_ov129_020d4204(s32 a) {
    mUnk_c0[a].mUnk_24++;
    s32 v1 = mUnk_c0[a].mUnk_2c;
    s32 v2 = mUnk_c0[a].mUnk_2d;
    if (v1 != 3 && v1 != 4 && v1 != 0) {
        s32 v3 = func_ov130_02123200(mUnk_c0[a].mUnk_00);
        mUnk_c0[a].mUnk_18 = func_ov130_02123120(mUnk_c0[a].mUnk_18, 1, 350, 4, 0, 0, v3, 0);
    }
    s32 v4 = data_ov129_021195d4[v1][v2];
    if (mUnk_c0[a].mUnk_08 < 0 && mUnk_c0[a].mUnk_08 > -163840) {
        if (mUnk_c0[a].mUnk_10 >= 1024) {
            v4 >>= 1;
        }
    }
    if (mUnk_c0[a].mUnk_24 >= v4) {
        mUnk_c0[a].mUnk_24 = 0;
        v2++;
        if (v1 == 4 && v2 == 23) {
            if (mUnk_672[data_020887f0] != 0) {
                func_ov130_02123270(356, 0x100000 - mUnk_c0[a].mUnk_00);
            } else {
                func_ov130_02123270(356, mUnk_c0[a].mUnk_00);
            }
        }
    }
    if (v2 >= data_ov129_021194cc[v1]) {
        if (v1 == 4) {
            if (mUnk_66c >= 32) {
                mUnk_66c = 32;
            }
            mUnk_c0[a].mUnk_30 = 0;
            mUnk_c0[a].mUnk_31 = 0;
            func_ov129_020d3304(mUnk_c0[a].mUnk_37);
        }
        if (v1 == 0) {
            if (mUnk_c0[a].mUnk_3b == 0) {
                mUnk_c0[a].mUnk_35 ^= 1;
            }
        }
        v2 = 0;
    }
    mUnk_c0[a].mUnk_2d = v2;
}

void UnkStruct_020d3018::func_ov129_020d4064(s32 a) {
    s32 v6;
    s32 v4;
    s32 v2;
    s32 v5;
    s32 v1;
    s32 v3;
    s32 v7;

    if (mUnk_c0[a].mUnk_31 == 0) {
        return;
    }
    v1 = mUnk_c0[a].mUnk_2c;
    v6 = mUnk_c0[a].mUnk_2d;
    v3 = 0;
    if (mUnk_c0[a].mUnk_2e != 0) {
        v2 = data_ov129_021195c0[v1][v6];
    } else {
        v2 = data_ov129_021195ac[v1][v6];
    }
    if (v1 == 0) {
        if (mUnk_c0[a].mUnk_35 != 0) {
            v2 -= 2;
        }
    }
    if (mUnk_672[data_020887f0] == 0) {
        v4 = mUnk_c0[a].mUnk_00 >> 12;
        v5 = (mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_08) >> 12;
    } else {
        v4 = 256 - (mUnk_c0[a].mUnk_00 >> 12);
        v5 = -32 - ((mUnk_c0[a].mUnk_04 - mUnk_c0[a].mUnk_08) >> 12);
    }
    if (v1 == 4) {
        v3 = 2;
    }
    if (v1 != 3 && v1 != 4) {
        v7 = (mUnk_c0[a].mUnk_08 >> 7) + 4096;
        if (mUnk_c0[a].mUnk_34 != 0) {
            v7 = 4096;
            v3 = 0;
        }
        if (v7 <= 2048) {
            v7 = 2048;
        }
        s32 v10[4];
        data_02080304_inline4(v10, 0, v7);
        func_ov127_0209a1a8(data_ov129_021196b0[v2], v4, v5, -1, v3, v10);
    } else {
        func_ov127_0209a024(data_ov129_021196b0[v2], v4, v5, -1, v3);
    }
}

BOOL UnkStruct_020d3018::func_ov129_020d3d9c(s32 a) {
    s32 v1 = 0;
    if ((mUnk_c0[a].mUnk_04 >> 12) < -16) {
        mUnk_c0[a].mUnk_37 = 1;
    } else {
        mUnk_c0[a].mUnk_37 = 0;
    }
    s32 v3;
    s32 v4;
    s32 v2;
    for (s32 i = 0; i < 2; i++) {
        v3 = (mUnk_c0[a].mUnk_00 - mUnk_4c0[i].mUnk_00) >> 12;
        v4 = (mUnk_c0[a].mUnk_04 - mUnk_4c0[i].mUnk_04) >> 12;
        if (v3 <= 32 && v3 >= -32 && v4 <= 32 && v4 >= -32) {
            v2 = i;
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        s32 v5 = (mUnk_c0[a].mUnk_20 >> 4) * 2;
        s32 v6 = (s32) (((s64) data_02080304[v5 + 1] * mUnk_c0[a].mUnk_0c + 0x800) >> 12);
        s32 v7 = (s32) (((s64) data_02080304[v5] * mUnk_c0[a].mUnk_0c + 0x800) >> 12);
        mUnk_4c0[v2].mUnk_2b = 1;
        if (v3 < -8) {
            v6 -= mUnk_c0[a].mUnk_0c * 3;
        } else if (v3 > 8) {
            v6 += mUnk_c0[a].mUnk_0c * 3;
        }
        v7 <<= 2;
        if (v7 >= 0 && v7 < 1024) {
            v7 = 1024;
        } else if (v7 < 0 && v7 > -1024) {
            v7 = -1024;
        }
        if (mUnk_c0[a].mUnk_37 == 0) {
            if (v7 > 0) {
                v7 = -v7;
            }
        } else {
            if (v7 < 0) {
                v7 = -v7;
            }
        }
        mUnk_c0[a].mUnk_20 = func_02043b6c(v7, v6);
        s32 v8;
        if (v4 >= -8 && v4 <= 8) {
            v8 = mUnk_c0[a].mUnk_10 * 15 >> 3;
        } else {
            v8 = mUnk_c0[a].mUnk_10 * 19 >> 4;
        }
        if (v8 <= 4096) {
            v8 = 4096;
        }
        if (v8 >= 7168) {
            v8 = 7168;
        }
        mUnk_c0[a].mUnk_10 = -v8;
        mUnk_c0[a].mUnk_2f = 4;
        mUnk_c0[a].mUnk_2c = 0;
        mUnk_c0[a].mUnk_33 = 0;
        if (mUnk_672[data_020887f0] != 0) {
            func_ov130_02123270(201, 0x100000 - mUnk_c0[a].mUnk_00);
        } else {
            func_ov130_02123270(201, mUnk_c0[a].mUnk_00);
        }
        return FALSE;
    }
    func_ov129_020d43b8(a);
    mUnk_c0[a].mUnk_2f = 3;
    mUnk_c0[a].mUnk_2c = 4;
    mUnk_c0[a].mUnk_2d = 0;
    mUnk_c0[a].mUnk_24 = 0;
    mUnk_518[a].mUnk_0c = 0;
    mUnk_518[a].mUnk_0d = 0;
    mUnk_c0[a].mUnk_3d = 0;
    mUnk_c0[a].mUnk_34 = 1;
    if (mUnk_672[data_020887f0] != 0) {
        func_ov130_02123270(200, 0x100000 - mUnk_c0[a].mUnk_00);
    } else {
        func_ov130_02123270(200, mUnk_c0[a].mUnk_00);
    }
    return TRUE;
}

void UnkStruct_020d3018::func_ov129_020d3d7c() {
    for (s32 i = 0; i < 8; i++) {
        mUnk_640[i] = -2;
    }
}

void UnkStruct_020d3018::func_ov129_020d3c88() {
    s32 v1 = 0;
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_c0[i].mUnk_30 != 0) {
            mUnk_640[i] = -1;
        } else {
            mUnk_640[i] = -2;
        }
    }
    while (true) {
        s32 v2 = 0;
        s32 v3;
        for (s32 i = 0; i < 8; i++) {
            if (mUnk_640[i] == -1) {
                v2++;
                v3 = mUnk_c0[i].mUnk_08;
                break;
            }
        }
        if (v2 == 0) {
            break;
        }
        for (s32 i = 0; i < 8; i++) {
            if (mUnk_c0[i].mUnk_08 < v3) {
                if (mUnk_640[i] == -1) {
                    v3 = mUnk_c0[i].mUnk_08;
                }
            }
        }
        for (s32 i = 0; i < 8; i++) {
            if (v3 == mUnk_c0[i].mUnk_08) {
                if (mUnk_640[i] == -1) {
                    mUnk_640[i] = v1;
                    v1++;
                }
            }
        }
    }
    mUnk_660 = v1;
}

void UnkStruct_020d3018::func_ov129_020d3c58() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_4c0[i].mUnk_28 = 0;
        mUnk_4c0[i].mUnk_29 = 0;
        mUnk_4c0[i].mUnk_2a = 0;
        mUnk_4c0[i].mUnk_24 = 0;
    }
}

void UnkStruct_020d3018::func_ov129_020d3bf4() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_4c0[i].mUnk_28 = 1;
        mUnk_4c0[i].mUnk_29 = 1;
        mUnk_4c0[i].mUnk_2a = 0;
        mUnk_4c0[i].mUnk_00 = 0x80000;
        mUnk_4c0[i].mUnk_20 = 4096;
        mUnk_4c0[i].mUnk_24 = 0;
    }
    mUnk_4c0[0].mUnk_04 = 0x80000;
    mUnk_4c0[1].mUnk_04 = -0xa0000;
}

void UnkStruct_020d3018::func_ov129_020d3b68() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_4c0[i].mUnk_28 != 0) {
            if (mUnk_4c0[i].mUnk_24 != 0) {
                mUnk_4c0[i].mUnk_24--;
            }
            (this->*data_ov129_02121d48[mUnk_4c0[i].mUnk_2a])(i);
            func_ov129_020d35a4(i);
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3a40() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_4c0[i].mUnk_29 != 0) {
            s32 v3 = mUnk_4c0[i].mUnk_00 >> 12;
            s32 v4 = mUnk_4c0[i].mUnk_04 >> 12;
            if (mUnk_672[data_020887f0] != 0) {
                v4 = -32 - v4;
                v3 = 256 - v3;
            }
            s32 v5[4];
            data_02080304_inline4(v5, 0, mUnk_4c0[i].mUnk_20);
            func_ov127_0209a1a8(data_ov129_02121254[i], v3, v4, -1, 1, v5);
            func_ov127_0209a1a8(data_ov129_02121254[2], v3 + 3, v4 + 3, -1, 1, v5);
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3910(s32 a) {
    if (data_0208b4c8[a].mUnk_00 == 0) {
        return;
    }
    mUnk_4c0[a].mUnk_2a = 1;
    s32 v2;
    s32 v1;
    if (a == 0) {
        v1 = data_0208b4c8[a].mUnk_02 - (mUnk_4c0[a].mUnk_00 >> 12);
        v2 = data_0208b4c8[a].mUnk_03 - (mUnk_4c0[a].mUnk_04 >> 12);
    } else {
        v1 = 256 - data_0208b4c8[a].mUnk_02;
        v1 -= mUnk_4c0[a].mUnk_00 >> 12;
        v2 = -32;
        v2 = (s32) (v2 - data_0208b4c8[a].mUnk_03);
        v2 -= mUnk_4c0[a].mUnk_04 >> 12;
    }
    mUnk_4c0[a].mUnk_18 = v1 << 12;
    mUnk_4c0[a].mUnk_1c = v2 << 12;
    if (mUnk_4c0[a].mUnk_24 == 0) {
        func_ov130_021232a8(347);
        mUnk_4c0[a].mUnk_24 = 10;
    }
    mUnk_4c0[a].mUnk_08 = mUnk_4c0[a].mUnk_00;
    mUnk_4c0[a].mUnk_0c = mUnk_4c0[a].mUnk_04;
    mUnk_4c0[a].mUnk_10 = 0;
    mUnk_4c0[a].mUnk_14 = 0;
}

void UnkStruct_020d3018::func_ov129_020d3638(s32 a) {
    if (data_0208b4c8[a].mUnk_00 == 0) {
        mUnk_4c0[a].mUnk_2a = 0;
        return;
    }
    s32 v2;
    s32 v1;
    if (a == 0) {
        v2 = data_0208b4c8[a].mUnk_02 - (mUnk_4c0[a].mUnk_18 >> 12);
        v1 = data_0208b4c8[a].mUnk_03 - (mUnk_4c0[a].mUnk_1c >> 12);
        if (v1 + 24 >= 176) {
            v1 = 152;
        }
        if (v1 - 24 < 16) {
            v1 = 40;
        }
    } else {
        v2 = 256 - data_0208b4c8[a].mUnk_02 - (mUnk_4c0[a].mUnk_18 >> 12);
        v1 = -32 - data_0208b4c8[a].mUnk_03 - (mUnk_4c0[a].mUnk_1c >> 12);
        if (v1 - 24 < -208) {
            v1 = -184;
        }
        if (v1 + 24 > -48) {
            v1 = -72;
        }
    }
    if (v2 + 24 >= 248) {
        v2 = 224;
    }
    if (v2 - 24 <= 8) {
        v2 = 32;
    }
    mUnk_4c0[a].mUnk_00 = v2 << 12;
    mUnk_4c0[a].mUnk_04 = v1 << 12;
    if (a == 0) {
        v2 = func_ov129_020d3638_inline1(a) - v2;
        v1 = func_ov129_020d3638_inline2(a) - v1;
    } else {
        v2 = 256 - func_ov129_020d3638_inline1(a) - v2;
        v1 = -32 - func_ov129_020d3638_inline2(a) - v1;
    }
    mUnk_4c0[a].mUnk_18 = v2 << 12;
    mUnk_4c0[a].mUnk_1c = v1 << 12;
    v2 = mUnk_4c0[a].mUnk_08 - mUnk_4c0[a].mUnk_00;
    v1 = mUnk_4c0[a].mUnk_0c - mUnk_4c0[a].mUnk_04;
    if (func_02046030((s64) v2 * v2 + (s64) v1 * v1) >> 12 < 8) {
        return;
    }
    mUnk_4c0[a].mUnk_08 = mUnk_4c0[a].mUnk_00;
    mUnk_4c0[a].mUnk_0c = mUnk_4c0[a].mUnk_04;
    if ((s64) v2 * mUnk_4c0[a].mUnk_10 < 0 || (s64) v1 * mUnk_4c0[a].mUnk_14 < 0) {
        if (a == data_020887f0) {
            func_ov130_021232a8(202);
        }
        mUnk_4c0[a].mUnk_24 = 10;
    }
    mUnk_4c0[a].mUnk_10 = v2;
    mUnk_4c0[a].mUnk_14 = v1;
}

extern u8 data_ov127_020b3148[];
extern u8 data_ov127_020b3140[];
extern u8 data_ov127_020b3138[];
extern u8 data_ov127_020b3130[];
extern u8 data_ov127_020b3128[];
extern u8 data_ov127_020b3120[];
extern u8 data_ov127_020b2fe0[];
extern u8 data_ov127_020b2fd8[];
extern u8 data_ov127_020b2fd0[];
extern u8 data_ov127_020b2fc8[];
extern u8 data_ov127_020b2fc0[];
extern u8 data_ov127_020b2fb8[];
extern u8 data_ov127_020b2ff0[];
extern u8 data_ov127_020b2ff8[];
extern u8 data_ov127_020b2fe8[];
extern u8 data_ov127_020b3008[];
extern u8 data_ov127_020b3010[];
extern u8 data_ov127_020b3000[];
extern u8 data_ov127_020b3030[];
extern u8 data_ov127_020b3098[];
const u8 data_ov129_02115410[8] = {3, 2, 1, 0, 1, 2, 0, 0};
const u16 data_ov129_02115420[4] = {0x7800, 0x7820, 0x7c00, 0x7c20};
const s32 data_ov129_02115440[3] = {0x40004, 0x20004, 4};
const s32 data_ov129_0211544c[3] = {0xa000a, 0x80008, 4};
const s32 data_ov129_02115458[3] = {0x68c068a0, 0x690068e0, 0x60a0};
const s32 data_ov129_02115464[3] = {0x60008, 0x30004, 4};
const s32 data_ov129_02115470[3] = {0xa000c, 0x40008, 4};
const s32 data_ov129_0211547c[3] = {0x6cc06ca0, 0x6d006ce0, 0x60a0};
const u16 data_ov129_02115488[6] = {0x78, 0xc, 8, 0xc, 8, 0xc};
const s32 data_ov129_02115428[3] = {0x60c060a0, 0x610060e0, 0x60a0};
const s32 data_ov129_02115434[3] = {0x64c064a0, 0x650064e0, 0x60a0};
const s32 data_ov129_021154b4[8] = {0x265d55be, 0x369d22dd, 0x22dd22dd, 0x22fd22fd,
                                    0x231d231d, 0x233d233d, 0x235d235d, 0x4b7d235d};
const s32 data_ov129_021154d4[8] = {0x1e1e55be, 0x327e16be, 0x16be16be, 0x16de16de,
                                    0x16fe16fe, 0x171e171e, 0x175e173e, 0x4b9e175e};
const s32 data_ov129_021154f4[8] = {0x11df55be, 0x2e5f0e9f, 0xe9f0e9f, 0xebf0ebf,
                                    0xedf0edf,  0xeff0eff,  0xf3f0f1f, 0x4f9f0f5f};
const s32 data_ov129_02115514[8] = {0x99f55be, 0x2a3f025f, 0x27f027f, 0x29f029f,
                                    0x2bf02bf, 0x2df02df,  0x31f02ff, 0x4f9f033f};
s32 data_ov129_02119544[2] = {0xc, 0x2f};
void *data_ov129_02119554[4] = {(void *) data_ov129_021154b4, (void *) data_ov129_021154d4,
                                (void *) data_ov129_021154f4, (void *) data_ov129_02115514};
u16 *data_ov129_02119564[4] = {(u16 *) data_ov129_02115428, (u16 *) data_ov129_02115434, (u16 *) data_ov129_02115458,
                               (u16 *) data_ov129_0211547c};
u16 *data_ov129_02119574[4] = {(u16 *) data_ov129_02115440, (u16 *) data_ov129_0211544c, (u16 *) data_ov129_02115464,
                               (u16 *) data_ov129_02115470};
Unk02118e0c data_ov129_02119598 = {(void *) func_ov129_020d51d8, 0x1700170, 1, 8, data_ov129_02119544};
void *data_ov129_021196b0[48] = {
    data_ov129_02120e80, data_ov129_02120e78, data_ov129_02120e70, data_ov129_02120e68, data_ov127_020b3148,
    data_ov127_020b3140, data_ov127_020b3138, data_ov127_020b3130, data_ov127_020b3128, data_ov127_020b3120,
    data_ov127_020b2fe0, data_ov127_020b2fd8, data_ov127_020b2fd0, data_ov127_020b2fc8, data_ov127_020b2fc0,
    data_ov127_020b2fb8, data_ov127_020b2ff0, data_ov127_020b2ff8, data_ov127_020b2fe8, data_ov127_020b3008,
    data_ov127_020b3010, data_ov127_020b3000, data_ov127_020b3030, data_ov127_020b3098, data_ov129_02120fc4,
    data_ov129_021210b4, data_ov129_02121054, data_ov129_02120f64, data_ov129_02120f94, data_ov129_02120ecc,
    data_ov129_02120ed4, data_ov129_02120eac, data_ov129_02120ec4, data_ov129_02120e9c, data_ov129_02120ea4,
    data_ov129_02120e94, data_ov129_02120eb4, data_ov129_02120ee4, data_ov129_02120ef4, data_ov129_02120edc,
    data_ov129_02120ebc, data_ov129_02120f04, data_ov129_02120f14, data_ov129_021211a4, data_ov129_0212100c,
    data_ov129_02121124, data_ov129_02120f24, data_ov129_02120f44};

void UnkStruct_020d3018::func_ov129_020d35a4(s32 a) {
    if (mUnk_4c0[a].mUnk_2b == 0) {
        return;
    }
    if (mUnk_4c0[a].mUnk_2b == 1) {
        mUnk_4c0[a].mUnk_20 += 256;
        if (mUnk_4c0[a].mUnk_20 >= 6144) {
            mUnk_4c0[a].mUnk_20 = 6144;
            mUnk_4c0[a].mUnk_2b++;
        }
    } else {
        mUnk_4c0[a].mUnk_20 -= 64;
        if (mUnk_4c0[a].mUnk_20 <= 4096) {
            mUnk_4c0[a].mUnk_20 = 4096;
            mUnk_4c0[a].mUnk_2b = 0;
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3580() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_518[i].mUnk_0c = 0;
        mUnk_518[i].mUnk_0d = 0;
    }
}

void UnkStruct_020d3018::func_ov129_020d3564(s32 a) {
    mUnk_518[a].mUnk_0c = 1;
    mUnk_518[a].mUnk_0d = 1;
    mUnk_518[a].mUnk_08 = 2048;
}

void UnkStruct_020d3018::func_ov129_020d3518() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_518[i].mUnk_0c != 0) {
            mUnk_518[i].mUnk_00 = mUnk_c0[i].mUnk_00;
            mUnk_518[i].mUnk_04 = mUnk_c0[i].mUnk_04;
            mUnk_518[i].mUnk_08 = 3072 - ((mUnk_c0[i].mUnk_08 >> 6) + (mUnk_c0[i].mUnk_08 >> 7));
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3430() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_518[i].mUnk_0d != 0) {
            s32 v3 = mUnk_518[i].mUnk_00 >> 12;
            s32 v4 = mUnk_518[i].mUnk_04 >> 12;
            if (mUnk_672[data_020887f0] != 0) {
                v4 = -32 - v4;
                v3 = 256 - v3;
            }
            s32 v5[4];
            data_02080304_inline4(v5, 0, mUnk_518[i].mUnk_08);
            func_ov127_0209a1a8(data_ov129_02120e88, v3, v4, -1, 1, v5);
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3410() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_618[i] = 0;
    }
}

void UnkStruct_020d3018::func_ov129_020d33f0() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_618[i] = 5;
    }
}

void UnkStruct_020d3018::func_ov129_020d3328() {
    for (s32 i = 0; i < 2; i++) {
        s32 j = 0;
        s32 v1 = 92;
        for (; j < 5; j++) {
            s32 v2 = i == 0 ? 176 : -208;
            if (mUnk_672[data_020887f0] != 0) {
                v2 = -32 - v2;
            }
            if (j < mUnk_618[i]) {
                func_ov127_0209a2d8(data_ov129_021196b0[2], v1, v2, 0);
            } else {
                func_ov127_0209a2d8(data_ov129_0211bc44[1], v1, v2, 0);
            }
            v1 += 18;
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3304(s32 a) {
    if (mUnk_664 != 2) {
        mUnk_618[a]--;
    }
}

void UnkStruct_020d3018::func_ov129_020d325c() {
    if (mUnk_670 == 0) {
        GX_LoadBGPltt(data_ov129_02119554[data_ov129_02115410[mUnk_679]], 224, 32);
        GXS_LoadBGPltt(data_ov129_02119554[data_ov129_02115410[mUnk_679]], 224, 32);
        mUnk_679++;
        if (mUnk_679 >= 6) {
            mUnk_679 = 0;
        }
        mUnk_670 = data_ov129_02115488[mUnk_679];
    } else {
        mUnk_670--;
    }
}

void UnkStruct_020d3018::func_ov129_020d31d8() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_620[i].mUnk_00 =
            ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) + (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 3) + 16;
        mUnk_620[i].mUnk_04 = 0;
        mUnk_620[i].mUnk_02 = 0;
        func_ov129_020d3060(i, 4);
    }
}

void UnkStruct_020d3018::func_ov129_020d30f0() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_620[i].mUnk_00 != 0) {
            mUnk_620[i].mUnk_00--;
        } else {
            mUnk_620[i].mUnk_02++;
            if (mUnk_620[i].mUnk_02 >= data_ov129_02119574[i][mUnk_620[i].mUnk_04]) {
                func_ov129_020d3060(i, mUnk_620[i].mUnk_04);
                mUnk_620[i].mUnk_02 = 0;
                mUnk_620[i].mUnk_04++;
                if (mUnk_620[i].mUnk_04 >= 5) {
                    mUnk_620[i].mUnk_04 = 0;
                    mUnk_620[i].mUnk_00 = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) +
                                          (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 3) + 16;
                }
            }
        }
    }
}

void UnkStruct_020d3018::func_ov129_020d3060(s32 a, s32 b) {
    u32 v1 = data_ov129_02115420[a] & ~1;
    u32 v2 = (u32) G2_GetBG2CharPtr();
    v2 += v1;
    u32 v4 = (u32) G2_GetBG2CharPtr();
    v4 += data_ov129_02119564[a][b] & ~1;
    MIi_CpuCopy16((void *) v4, (void *) v2, 32);
    u32 v3 = (u32) G2S_GetBG2CharPtr();
    v3 += v1;
    u32 v5 = (u32) G2S_GetBG2CharPtr();
    v5 += data_ov129_02119564[a][b] & ~1;
    MIi_CpuCopy16((void *) v5, (void *) v3, 32);
}

UnkStruct_020d3018::~UnkStruct_020d3018() {}
