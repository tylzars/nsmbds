#include "ov129/code_020d8980_ov129.h"
#include "registers.h"
#include "ov129/code_020d4a68_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020db350_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020d9e04_ov129.h"

static inline u8 func_ov129_020da8c8_inline(u8 a) {
    if (a == 0) {
        return 12;
    }
    return a - 1;
}

u64 data_ov129_02121dfc;
const Unk02115608 data_ov129_02115618 = {1, 1, 1, 1};
const Unk0211554c data_ov129_021155ec = {0, 0x38000, 0x38000};

s32 data_ov129_021199e4[5] = {0x12, 0xe, 0xd, 0x21, 0x2f};
Unk02118e0c data_ov129_021199f8 = {(void *) func_ov129_020dbb30, 0x17b017b, 2, 6, data_ov129_021199e4};

s32 data_ov129_02121df4;
u64 data_ov129_02121e04;
const Unk0211554c data_ov129_021155e0 = {-0x1000, -0x48000, -0x70000};
s32 data_ov129_021199d4[4] = {0x18000, 0x58000, 0x98000, 0xd8000};
const Unk02115608 data_ov129_021155f8 = {1, 1, 1, 1};
const Unk02115608 data_ov129_02115608 = {1, 1, 1, 1};

UnkStruct_020d9314::UnkStruct_020d9314() {}

UnkStruct_020d917c *func_ov129_020dbb30(void) {
    return new UnkStruct_020d917c();
}

s32 UnkStruct_020d917c::func_v0() {
    func_ov127_02099af0(16);
    LoadMainBg3();
    void *v1 = func_020087f0(0xcd13);
    void *v2 = func_020087f0(0xcd05);
    void *v3 = func_020087f0(0xcd12);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x410;
    func_02067258(v1, (u16 *) G2_GetBG2CharPtr());
    GX_LoadBGPltt(v2, 448, 64);
    GX_LoadBG2Scr(v3, 0, 2048);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 24, 14, 7);
    LoadSubBg3();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v4 = func_020087f0(0xe101);
    void *v5 = func_020087f0(0xe100);
    func_02067258(v4, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v5, 0, 256);
    func_02067258(v4, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v5, 0, 256);
    func_020087c0(v4);
    func_020087c0(v5);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.func_ov127_0209dc5c();
    if (mUnk_12b0.func_ov127_0209ec2c() == 0) {
        return FALSE;
    }
    mUnk_118c.func_ov129_020bfa50(mUnk_98c, 64, 32);
    for (s32 i = 0; i < 4; i++) {
        mUnk_17c4[i].func_v0(30, (u8) i);
    }
    mUnk_1a1a = 0;
    mUnk_1a2e = 0;
    data_ov127_020b1760 = 8;
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
    func_ov129_020ba4a8(0);
    mUnk_1a14 = 0;
    mUnk_1a16 = 0;
    mUnk_1a18 = 1;
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            UnkStruct_020391e8 v7 = UnkStruct_020391e8(0x80000, 0x80000);
            mUnk_1620[j].func_ov129_020d9cf4(&v7, j);
            v7.mUnk_08 = 0x10000;
        }
    }
    s32 v6 = 3;
    switch (data_ov130_02139600) {
        case 1:
            v6 = 5;
            break;
        case 2:
            v6 = 7;
            break;
    }
    mUnk_1a04 = v6;
    func_v19(-1);
    return TRUE;
}

void UnkStruct_020d917c::func_v19(s32 a) {
    if (a == 0) {
        mUnk_1a16++;
    }
    func_ov129_020d9f68(5);
    data_ov129_021219b0 = 0;
    data_ov129_021219a8 = 0;
    data_ov129_021219b4 = 0;
    mUnk_118c.func_ov129_020bf950();
    Unk0211554c v1 = data_ov129_021155e0;
    Unk0211554c v4 = data_ov129_021155ec;
    s32 v2 = data_02088804 - 2;
    UnkStruct_020391e8 v3 = UnkStruct_020391e8(0, v1.mUnk_00[v2]);
    s32 v5 = v4.mUnk_00[v2];
    for (s32 i = 0; i < 4; i++) {
        mUnk_17c4[i].func_ov129_020bc950();
        if (i == data_020887f0) {
            mUnk_17c4[i].mUnk_68 = 0;
            mUnk_17c4[i].mUnk_74.mUnk_04 = 0;
            mUnk_17c4[i].mUnk_74.mUnk_08 = 0;
            mUnk_1620[i].mUnk_34.mUnk_04 = 0;
            mUnk_1620[i].mUnk_34.mUnk_08 = 0x8000;
        } else {
            mUnk_17c4[i].mUnk_68 = 1;
            mUnk_17c4[i].mUnk_74.mUnk_04 = v3.mUnk_04;
            mUnk_17c4[i].mUnk_74.mUnk_08 = v3.mUnk_08;
            mUnk_1620[i].mUnk_34.mUnk_04 = v3.mUnk_04;
            mUnk_1620[i].mUnk_34.mUnk_08 = v3.mUnk_08;
            v3.mUnk_08 += v5;
        }
        UnkStruct_020391e8 v6 = mUnk_17c4[i].func_v4();
        UnkStruct_020391e8 v7 = mUnk_17c4[i].func_v2();
        if (i != data_020887f0) {
            v6.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
            v7.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
        }
    }
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            mUnk_1620[j].func_ov129_020d9bec();
        }
    }
    {
        UnkStruct_020391e8 z1(0, 0);
        UnkStruct_020391e8 z2(0, 0);
        mUnk_1a08.mUnk_04 = z1.mUnk_04;
        mUnk_1a08.mUnk_08 = z1.mUnk_08;
        data_ov129_02121df8 = z2.mUnk_08;
        data_ov129_02121df4 = z2.mUnk_04;
    }
    mUnk_1a30 = 0;
    if (a == 0) {
        func_ov129_020db1f8();
    } else {
        func_ov129_020db2f8();
    }
}

BOOL UnkStruct_020d917c::func_ov129_020db4ec() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_17c4[i].func_ov129_020bc25c() == 0) {
                return FALSE;
            }
        }
    }
    return mUnk_1a14 < mUnk_1a04 ? TRUE : FALSE;
}

s32 UnkStruct_020d917c::func_v20(s32 a) {
    if (func_02043750(a, 13, 16) != 0 || a == 12) {
        return 1;
    }
    if (mUnk_97c == data_ov129_02119974) {
        if (func_ov129_020db4ec() != 0) {
            return 1;
        }
        func_ov129_020da728();
    }
    return 0;
}

void UnkStruct_020d917c::func_v21() {}

s32 UnkStruct_020d917c::func_v6() {
    mUnk_129c.func_ov129_020bc9f4();
    mUnk_1a2c++;
    mUnk_12b0.func_ov127_0209eb84();
    mUnk_118c.func_ov129_020bba38();
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1620[i].func_v1();
        }
    }
    (this->*mUnk_97c)();
    for (s32 j = 0; j < 4; j++) {
        mUnk_17c4[j].func_ov129_020bc63c();
    }
    return 1;
}

void UnkStruct_020d917c::func_ov129_020db2f8() {
    data_0208b594 &= ~4;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~8;
        data_0208b594 |= 1;
    }
    mUnk_1a1a = 1;
    mUnk_97c = data_ov129_0211998c;
}

void UnkStruct_020d917c::func_ov129_020db294() {
    if (mUnk_1a1a == 1) {
        mUnk_129c.func_ov129_020bcaf0(mFirstPlayer);
        mUnk_1a1a = 0;
        return;
    }
    if ((mUnk_129c.mUnk_00 < 0 ? TRUE : FALSE) == 0) {
        return;
    }
    func_ov129_020db1f8();
}

void UnkStruct_020d917c::func_ov129_020db1f8() {
    mUnk_1a22 = 0;
    mUnk_12b0.func_ov127_0209e6a8(4, 1, &mUnk_1a22);
    mUnk_12b0.mUnk_2ea = 1;
    mUnk_12b0.mUnk_24 = 2;
    mUnk_1a1a = 120;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~12;
        data_0208b594 |= 1;
    }
    mUnk_97c = data_ov129_021199c4;
}

void UnkStruct_020d917c::func_ov129_020db06c() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        if (mUnk_1a1a == 1) {
            func_ov127_020996ac(47);
        } else if (mUnk_1a1a == 119) {
            func_ov127_0209987c(mUnk_1a14 + 32, 128, 96, 0, -1, 4);
        }
    }
    if (mUnk_12b0.func_ov127_0209e7d0() != 0) {
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0) {
                mUnk_17c4[i].func_ov129_020bc0ac(1);
            }
        }
        data_ov129_02121df8 = -1;
        data_ov129_02119968 = 47;
        func_ov129_020daef4();
        return;
    }
    if (mUnk_1a22 <= 0) {
        return;
    }
    if ((data_0208b594 & 8) == 0) {
        data_0208b594 |= 12;
        data_0208b594 &= ~1;
    }
    for (s32 j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            mUnk_1620[j].mUnk_4e = 1;
        }
    }
    mUnk_1a22--;
}

BOOL UnkStruct_020d917c::func_ov129_020daef4() {
    if (func_ov129_020da238() != 0) {
        s32 v1 = data_ov129_02121df8 + 1;
        data_ov129_02121df8 = v1;
        u8 v2 = mFirstPlayer + (u8) v1 & 3;
        if (v1 < 4 && (data_02088854[v2] & 2) != 0) {
            func_ov127_020996ac(data_ov129_02119968);
            data_ov129_02121df4++;
            func_ov127_0209987c(v2 + 28, 128, 119, 0, -1, 4);
            data_ov129_02119968 = v2 + 28u;
            mUnk_1a1a = 20;
            if (mUnk_97c == data_ov129_0211999c) {
                mUnk_17c4[v2].mUnk_64 = 4;
            } else {
                mUnk_17c4[v2].mUnk_64 = 5;
            }
        }
        mUnk_97c = data_ov129_021199ac;
        return 0;
    }
    data_ov129_02121df8 = 0;
    func_ov127_020996ac(data_ov129_02119968);
    func_ov129_020dacb0();
    return 1;
}

void UnkStruct_020d917c::func_ov129_020daccc() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    while (data_ov129_02121df8 < 4) {
        u8 v1 = (mFirstPlayer + (u8) data_ov129_02121df8) & 3;
        if ((data_02088854[v1] & 2) != 0) {
            s32 k = v1;
            if (mUnk_17c4[k].mUnk_38 == 0) {
                if (mUnk_17c4[k].func_ov129_020bc25c() == 0 &&
                    (data_ov129_021219ac->mUnk_10c == 0 ? TRUE : FALSE) != 0) {
                    mUnk_17c4[k].mUnk_3c = 0;
                    mUnk_17c4[k].mUnk_48 = 0;
                    func_ov129_020daef4();
                    return;
                }
                mUnk_17c4[k].mUnk_48 = 1;
                mUnk_17c4[k].mUnk_38 = 1;
                mUnk_17c4[k].mUnk_60 = 0;
                mUnk_17c4[k].mUnk_6c = 0;
                mUnk_17c4[k].mUnk_34 = -0xc0000;
                s32 v2 = data_ov129_021219a8;
                if (mUnk_17c4[k].func_ov129_020bc254() < v2) {
                    mUnk_17c4[k].mUnk_44 = 1;
                } else {
                    mUnk_17c4[k].mUnk_44 = 0;
                }
            }
            if (mUnk_17c4[k].mUnk_3c == 0) {
                return;
            }
            mUnk_17c4[k].mUnk_38 = 0;
            if ((data_ov129_021219ac->mUnk_10c == 0 ? TRUE : FALSE) == 0) {
                return;
            }
            mUnk_17c4[k].mUnk_3c = 0;
            mUnk_17c4[k].mUnk_48 = 0;
            if (func_ov129_020daef4() == 0) {
                return;
            }
            if (mUnk_17c4[k].mUnk_40 != 0) {
                return;
            }
            func_ov130_021232a8(277);
            return;
        } else {
            func_ov129_020daef4();
        }
    }
    if (func_ov129_020da238() != 0) {
        data_ov129_02121df8 = -1;
        func_ov129_020daef4();
    } else {
        data_ov129_02121df8 = 0;
        func_ov129_020dacb0();
    }
}

void UnkStruct_020d917c::func_ov129_020dacb0() {
    mUnk_97c = data_ov129_021199b4;
}

void UnkStruct_020d917c::func_ov129_020dac78() {
    if (func_02043464(&mUnk_1a08.mUnk_08, -0x70000, 0x6000) == 0) {
        return;
    }
    func_ov129_020dac4c();
}

void UnkStruct_020d917c::func_ov129_020dac4c() {
    mUnk_1a14++;
    mUnk_97c = data_ov129_021199a4;
}

void UnkStruct_020d917c::func_ov129_020dac40() {
    func_ov129_020daba8();
}

void UnkStruct_020d917c::func_ov129_020daba8() {
    mUnk_1a1a = 60;
    mUnk_1620[data_020887f0].mUnk_4f = 1;
    UnkStruct_020d9314 *v1 = &mUnk_1620[data_020887f0];
    v1->mUnk_40 = 0;
    v1->mUnk_50 = 1;
    func_ov130_021232a8(267);
    mUnk_1620[data_020887f0].mUnk_4e = 6;
    mUnk_97c = data_ov129_0211996c;
}

void UnkStruct_020d917c::func_ov129_020dab74() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    func_ov129_020dab4c();
}

void UnkStruct_020d917c::func_ov129_020dab4c() {
    mUnk_1a1a = 120;
    mUnk_97c = data_ov129_02119994;
}

void UnkStruct_020d917c::func_ov129_020da8c8() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    Unk02115608 v1 = data_ov129_02115608;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_17c4[i].mUnk_40 != 0) {
            v1.mUnk_00[i] = 0;
        } else {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j && mUnk_17c4[j].mUnk_40 == 0) {
                    if (func_ov129_020da8c8_inline(mUnk_1620[i].mUnk_4c) <
                        func_ov129_020da8c8_inline(mUnk_1620[j].mUnk_4c)) {
                        v1.mUnk_00[i] = 0;
                        break;
                    }
                    if (func_ov129_020da8c8_inline(mUnk_1620[i].mUnk_4c) ==
                            func_ov129_020da8c8_inline(mUnk_1620[j].mUnk_4c) &&
                        mUnk_1620[i].mUnk_4d < mUnk_1620[j].mUnk_4d) {
                        v1.mUnk_00[i] = 0;
                        break;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (v1.mUnk_00[k] != 0) {
                mUnk_1620[k].mUnk_4a = 1;
            }
        }
    }
    s32 v6;
    if (v1.mUnk_00[data_020887f0] != 0) {
        s32 v7 = data_ov129_021219b0;
        v6 = v7 - mUnk_17c4[data_020887f0].func_ov129_020bc254();
        mUnk_12b0.func_ov127_0209de3c();
        func_ov130_021232a8(251);
    } else {
        v6 = -mUnk_17c4[data_020887f0].func_ov129_020bc254();
        mUnk_12b0.func_ov127_0209df2c();
        func_ov130_021232a8(252);
    }
    mUnk_1a30 = 1;
    mUnk_1a32 = v6;
    func_ov129_020b91cc(0);
    for (s32 m = 0; m < 4; m++) {
        data_ov129_021219b8[m] = v1.mUnk_00[m];
    }
    func_ov129_020da890();
}

void UnkStruct_020d917c::func_ov129_020da890() {
    mUnk_1a1a = 120;
    mUnk_1a1c = 60;
    mUnk_1a1e = 0;
    mUnk_97c = data_ov129_021199cc;
}

void UnkStruct_020d917c::func_ov129_020da82c() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    if (func_ov129_020d947c(mUnk_17c4, &mUnk_1a1c, &mUnk_1a1e) == 0) {
        return;
    }
    func_ov129_020da810();
}

void UnkStruct_020d917c::func_ov129_020da810() {
    mUnk_97c = data_ov129_02119984;
}

void UnkStruct_020d917c::func_ov129_020da80c() {}

void UnkStruct_020d917c::func_ov129_020da728() {
    mUnk_1a18 = 0;
    func_ov127_020996ac(47);
    mUnk_1a30 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            {
                UnkStruct_020391e8 v1(data_ov129_021199d4[i], 0x8000);
                mUnk_17c4[i].func_ov129_020d93d8(&v1);
            }
            mUnk_17c4[i].mUnk_50 = 0;
            mUnk_1620[i].func_ov129_020d97b8();
        }
    }
    func_ov130_02122d50();
    mUnk_97c = data_ov129_021199bc;
}

s32 data_ov129_02121df8;
const u8 data_ov129_021155d8[8] = {0, 3, 2, 1, 4, 0, 0, 0};

void UnkStruct_020d917c::func_ov129_020da6fc() {
    if (func_ov129_020d937c(mUnk_17c4) == 0) {
        return;
    }
    func_ov129_020da54c();
}

void UnkStruct_020d917c::func_ov129_020da54c() {
    func_ov127_020996ac(47);
    Unk02115608 v1 = data_ov129_021155f8;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~12;
        data_0208b594 |= 1;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            u8 v4 = data_020887f0;
            if (i != v4) {
                mUnk_17c4[i].func_ov129_020bc25c();
                mUnk_17c4[v4].func_ov129_020bc25c();
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    s32 v2 = mUnk_17c4[i].func_ov129_020bc25c();
                    s32 v3 = mUnk_17c4[j].func_ov129_020bc25c();
                    if (v2 < v3) {
                        v1.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (v1.mUnk_00[k] != 0) {
                mUnk_17c4[k].mUnk_4c = 1;
            }
        }
    }
    mUnk_1a1a = 60;
    mUnk_1a30 = 0;
    mUnk_97c = data_ov129_0211997c;
}

void UnkStruct_020d917c::func_ov129_020da2f8() {
    if (func_0204354c(&mUnk_1a1a, 0, 1) == 0) {
        return;
    }
    Unk02115608 v1 = data_ov129_02115618;
    s32 v2 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (i != data_020887f0) {
                s32 v3 = mUnk_17c4[data_020887f0].func_ov129_020bc25c();
                s32 v4 = mUnk_17c4[i].func_ov129_020bc25c();
                if (v3 != v4) {
                    v2 = 0;
                }
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    s32 v5 = mUnk_17c4[i].func_ov129_020bc25c();
                    s32 v6 = mUnk_17c4[j].func_ov129_020bc25c();
                    if (v5 < v6) {
                        v1.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if ((data_02088854[k] & 2) != 0) {
            if (v1.mUnk_00[k] != 0) {
                mUnk_17c4[k].mUnk_4c = 1;
            }
        }
    }
    if (v2 != 0) {
        func_ov129_020b91cc(12);
    } else {
        s32 v7 = 13;
        for (s32 m = 0; m < 4; m++) {
            if ((data_02088854[m] & 2) != 0 && m != data_020887f0) {
                s32 v8 = mUnk_17c4[data_020887f0].func_ov129_020bc25c();
                s32 v9 = mUnk_17c4[m].func_ov129_020bc25c();
                if (v8 < v9) {
                    v7++;
                }
            }
        }
        if (v7 == 13) {
            mUnk_12b0.func_ov127_0209de3c();
        } else {
            mUnk_12b0.func_ov127_0209df2c();
        }
        func_ov129_020b91cc(v7);
    }
    func_ov129_020da810();
}

BOOL UnkStruct_020d917c::func_ov129_020da238() {
    if (data_ov129_02121df4 < data_02088804) {
        return TRUE;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_17c4[i].mUnk_40 == 0) {
                s32 v1 = data_ov129_021219a8;
                s32 v2 = mUnk_17c4[i].func_ov129_020bc254();
                if (v2 != v1) {
                    if (mUnk_17c4[i].func_ov129_020bc25c() != 0) {
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

s32 UnkStruct_020d917c::func_v9() {
    mUnk_129c.func_ov129_020bc9b0();
    if (mUnk_1a18 != 0) {
        DrawNumberPlusOneAndEntry(mUnk_1a16, 237, 39, -1, -1);
    }
    mUnk_c0.func_ov127_0209dc5c();
    if ((data_0208b594 & 4) != 0) {
        DrawNumberByDivision(192, 184, data_ov129_021219a8, 1, -1, 2, 0);
        func_ov129_020b9194(176, 184, 1, -1);
    }
    if (mUnk_1a30 != 0) {
        void *v1 = data_ov129_0211bc44[10];
        s32 v2 = mUnk_1a32;
        if (v2 < 0) {
            v1 = data_ov129_0211bc44[16];
            v2 = -v2;
        }
        DrawNumberByDivision(144, 96, v2, 0, -1, 2, 0);
        func_ov127_02099e54(v1, 128, 96, 0);
        func_ov129_020b9194(112, 96, 0, -1);
    }
    func_ov129_020d9800();
    mUnk_118c.func_ov129_020bf8f0();
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if ((data_0208b594 & 8) != 0 || mUnk_17c4[i].mUnk_68 != 1) {
                mUnk_17c4[i].func_ov129_020bc264();
            }
        }
    }
    s32 j;
    UnkStruct_020d9314 *v3 = mUnk_1620;
    for (j = 0; j < 4; j++) {
        if ((data_02088854[j] & 2) != 0) {
            if (j == data_020887f0) {
                v3->func_v0(&mUnk_1a08);
            } else {
                v3->func_v0(&v3->mUnk_34);
            }
        }
        v3++;
    }
    mUnk_12b0.func_ov127_0209e8bc();
    return 1;
}

s32 UnkStruct_020d917c::func_v3() {
    return 1;
}

void func_ov129_020d9f68(s32 a) {
    for (s32 i = 0; i < 52; i++) {
        data_ov129_02121e04 |= (u64) 1 << i;
        data_ov129_02121dfc &= ~((u64) 1 << i);
    }
}

u8 func_ov129_020d9e04(void) {
    u8 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 52; i++) {
        if ((data_ov129_02121e04 & (u64) 1 << i) != 0) {
            v2++;
        }
    }

    if (v2 == 0) {
        data_ov129_02121e04 = data_ov129_02121dfc;
        data_ov129_02121dfc = 0;
        for (s32 j = 0; j < 52; j++) {
            if ((data_ov129_02121e04 & (u64) 1 << j) != 0) {
                v2++;
            }
        }
    }
    s32 v3 = (func_0200e6f4() & 0x7fffffff) >> 19;
    s32 v4 = v2 * v3 >> 12;
    for (s32 k = 0; k < 52; k++) {
        u64 v5 = data_ov129_02121e04;
        if ((v5 & (u64) 1 << k) != 0) {
            v4--;
        }
        if (v4 < 0) {
            data_ov129_02121e04 = v5 & ~((u64) 1 << k);
            v1 = k;
            break;
        }
    }

    return v1;
}

void UnkStruct_020d9314::func_ov129_020d9cf4(UnkStruct_020391e8 *a, s32 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 *v3 = &mUnk_04;
    mUnk_10.mUnk_04 = v3->mUnk_04;
    mUnk_10.mUnk_08 = v3->mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_44 = b;
    mUnk_04.mUnk_04 = 524288;
    mUnk_1c = (func_02045fb8(&mUnk_10, &mUnk_04.mUnk_04)).func_02045f60(256);
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_40 = 0;
    mUnk_4f = 0;
    mUnk_4b = func_ov129_020d9e04();
    mUnk_4c = mUnk_4b % 13;
    mUnk_4d = data_ov129_021155d8[mUnk_4b / 13];
}

void UnkStruct_020d9314::func_ov129_020d9bec() {
    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 524288;
    mUnk_1c = (func_02045fb8(&mUnk_10, &mUnk_04.mUnk_04)).func_02045f60(256);
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_4a = 0;
    mUnk_4e = 0;
    mUnk_40 = 0;
    mUnk_4f = 0;
    mUnk_50 = 0;
    mUnk_48 = 0;
    mUnk_51 = 0;
    mUnk_4b = func_ov129_020d9e04();
    mUnk_4c = mUnk_4b % 13;
    mUnk_4d = data_ov129_021155d8[mUnk_4b / 13];
}

void UnkStruct_020d9314::func_v1() {
    if (mUnk_4e == 0) {
        return;
    }
    if (mUnk_4e == 1) {
        if (mUnk_48 != 0) {
            func_0204354c(&mUnk_48, 0, 1);
            return;
        }
        BOOL v1 = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04) != 0 && v1 != 0) {
            if (mUnk_44 != data_020887f0) {
                func_ov130_021232a8(264);
            }
            mUnk_4e = 2;
            mUnk_4f = 1;
        }
    }
    if (mUnk_4f != 0) {
        func_02043464(&mUnk_40, 16384, 512);
    } else {
        func_02043464(&mUnk_40, 0, 512);
    }
    if (mUnk_4e == 3) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08 - 65536, 8192);
        return;
    }
    if (mUnk_4e == 4) {
        BOOL v2 = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04) == 0) {
            return;
        }
        if (v2 == 0) {
            return;
        }
        func_ov130_021232a8(264);
        mUnk_4e = 2;
        mUnk_4f = 1;
        return;
    }
    if (mUnk_4e == 2) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, 16384);
        return;
    }
    if (mUnk_4e == 6) {
        func_02043464(&mUnk_04.mUnk_08, 524288, 24576);
        return;
    }
    if (mUnk_4e != 7) {
        return;
    }
    if (func_0204354c(&mUnk_48, 0, 1) == 0) {
        return;
    }
    func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, mUnk_1c.mUnk_04);
}

void UnkStruct_020d9314::func_v0(UnkStruct_020391e8 *a) {
    if (mUnk_4e == 0) {
        return;
    }
    if (mUnk_4a != 0 && (data_0208b668 & 8) != 0) {
        return;
    }
    UnkStruct_020391e8 v1 = mUnk_04.func_02045ff4(&a->mUnk_04);
    s32 v2 = v1.mUnk_04 >> 12;
    s32 v3 = (v1.mUnk_08 >> 12) + 24;
    s32 v4 = 0;
    if (mUnk_44 != data_020887f0 || mUnk_50 != 0) {
        v4 = mUnk_40 >> 12;
    }
    if (v4 > 2) {
        u8 v5 = mUnk_4b;
        if (v4 == 3) {
            v4 = 4;
        } else {
            v4 = 3;
        }
        v4 += v5 << 1;
    }
    if (mUnk_44 == data_020887f0) {
        func_ov127_02099dc8(data_ov129_02119964[v4], v2, v3, -1, -1);
    } else {
        func_ov127_02099ea8(data_ov129_02119964[v4], v2, v3, -1, -1);
    }
}

s32 UnkStruct_020d9314::func_v2() {
    return -393216;
}

void UnkStruct_020d917c::func_ov129_020d9800() {
    u8 v1 = data_020887f0;
    if (mUnk_17c4[v1].mUnk_38 == 0) {
        return;
    }
    u8 v2 = (mFirstPlayer + (u8) data_ov129_02121df8) & 3;
    if (v2 == v1) {
        return;
    }
    if ((data_02088854[v2] & 2) == 0) {
        return;
    }
    DrawEntryByIndex(v2, 120, 80, 0, -1);
    if ((data_0208b668 & 16) != 0) {
        func_ov127_02099dc8(data_ov129_02121410.mUnk_00, 156, 80, -1, -1);
    } else {
        func_ov127_02099dc8(data_ov129_02121410.mUnk_04, 156, 80, -1, -1);
    }
}

void UnkStruct_020d9314::func_ov129_020d97b8() {
    mUnk_28.mUnk_04 = -163840;
    mUnk_28.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_48 = (524288 - mUnk_04.mUnk_04) / 65536;
    mUnk_1c.mUnk_04 = 65536;
    mUnk_1c.mUnk_08 = 0;
    mUnk_4e = 7;
}

UnkStruct_020d977c::UnkStruct_020d977c() {}

void UnkStruct_020d977c::func_v0(s32 a, s32 b) {
    UnkStruct_020bc97c::func_v0(a, b);
    mUnk_1c.mUnk_04 = 32768;
    mUnk_1c.mUnk_08 = 655360;
    mUnk_04.mUnk_04 = 524288;
    mUnk_04.mUnk_08 = 73728;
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
    mUnk_04.mUnk_08 = 73728;
}

UnkStruct_020391e8 UnkStruct_020d977c::func_v2() {
    return mUnk_1c.func_02045ff4(&mUnk_74.mUnk_04);
}

UnkStruct_020391e8 UnkStruct_020d977c::func_v3() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_04.mUnk_04;
    v1.mUnk_08 = mUnk_04.mUnk_08;
    v1.mUnk_08 += mUnk_34;
    return v1;
}

UnkStruct_020391e8 UnkStruct_020d977c::func_v4() {
    return mUnk_10.func_02045ff4(&mUnk_74.mUnk_04);
}

UnkStruct_020391e8 UnkStruct_020d977c::func_v5() {
    return mUnk_28.func_02045ff4(&mUnk_74.mUnk_04);
}

void UnkStruct_020d977c::func_v1(s32 a) {
    UnkStruct_020bc97c::func_v1(a);
}

BOOL func_ov129_020d947c(UnkStruct_020d977c *a, s16 *b, s16 *c) {
    BOOL v1 = FALSE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && data_ov129_021219b8[i] != 0) {
            v1 = TRUE;
        }
    }
    if (v1 == 0) {
        return TRUE;
    }
    if ((func_0200eb10(data_020887f0) & 3) == 0) {
        s32 v2 = 0;
        for (s32 j = 0; j < 4; j++) {
            UnkStruct_020d977c *v3 = 0;
            s32 k = 0;
            UnkStruct_020d977c *v4 = a;
            for (; k < 4; k++) {
                if ((data_02088854[k] & 2) != 0 && v4->func_ov129_020bc254() != 0) {
                    v3 = &a[k];
                    break;
                }
                v4++;
            }
            if (v3 == 0) {
                break;
            }
            if ((data_02088854[j] & 2) != 0 && data_ov129_021219b8[j] != 0) {
                v3->func_ov129_020bc194(1);
                UnkStruct_020391e8 v5 = v3->func_v4();
                v5.func_ov129_020bba58(j, 1, v3->mUnk_68);
                v2 = 1;
            }
        }
        if (v2 != 0) {
            func_ov130_021232a8(269);
        }
    }
    if (data_ov129_021219b0 <= 0) {
        BOOL v6 = data_ov129_021219ac->mUnk_10c == 0 ? TRUE : FALSE;
        if (v6 != 0) {
            if (func_0204354c(b, 0, 1) != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_020d977c::func_ov129_020d93d8(UnkStruct_020391e8 *a) {
    if (mUnk_68 == 1) {
        mUnk_74.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
        mUnk_68 = -1;
    }
    mUnk_80 = func_02045fb8(a, &mUnk_28.mUnk_04);
    mUnk_8c = (func_02045fb8(&mUnk_74, &mUnk_80.mUnk_04)).func_02045e10();
    mUnk_8c = mUnk_8c / 32;
}

BOOL func_ov129_020d937c(UnkStruct_020d977c *a) {
    BOOL v1 = TRUE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_02043d5c(&a->mUnk_74, &a->mUnk_80, a->mUnk_8c) == 0) {
                v1 = FALSE;
            }
        }
        a++;
    }
    return v1;
}

UnkStruct_020d977c::~UnkStruct_020d977c() {}

UnkStruct_020d9314::~UnkStruct_020d9314() {}

UnkStruct_020d917c::~UnkStruct_020d917c() {}
