#include "ov129/code_0210cde8_ov129.h"
#include "main/code_02007f70.h"
#include "code_02063894.h"
#include "code_020459ac.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_0210d5cc::func_v19(s32 a) {
    mUnk_c0.func_ov129_020c0b14();
    mUnk_c0.func_ov129_020c047c();
    func_ov129_020c03a4(-1);
    for (s32 i = 0; i < data_02088804; i++) {
        UnkStruct_020391e8 v1(((i % 2) * 128 + 64) << 12, ((i / 2) * 64 + 64) << 12);
        mUnk_1bc[i].func_ov129_021100f0(i, &v1);
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_37c[i].func_ov129_021102e8();
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_a7c[i].func_ov129_0210f4dc();
    }
    mUnk_147c = 0;
    mUnk_1490 = 0;
    mUnk_152c = data_ov129_0211b828;
    mUnk_1484 = 0;
    mUnk_1488 = 10;
    mUnk_148c = 0;
    mUnk_1494 = 0;
    mUnk_1498 = 0;
    mUnk_1525 = 1;
    mUnk_1480 = 0;
    mUnk_1514 = 0x80000;
    func_02023b94(128 - mUnk_1514 / 4096, 0);
    func_02023b80(128 - mUnk_1514 / 4096, 0);
    do {
        mUnk_1518 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
    } while (mUnk_1518 > mUnk_1514 - 0x10000 && mUnk_1518 < mUnk_1514 + 0x10000);
    mUnk_151c = 0;
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
    mUnk_149c.func_ov130_02125a7c(data_ov127_020b4ca0, 0, 1, 1, 1);
    mUnk_149c.mUnk_31 = 1;
    mUnk_149c.mUnk_28 = func_ov127_02099ae0();
    mUnk_14d4.func_ov130_02125a7c(data_ov127_020b5494, 0, 1, 1, 1);
    mUnk_14d4.mUnk_31 = 0;
    mUnk_14d4.mUnk_28 = func_ov127_02099ae0();
    mUnk_150c = 0;
    mUnk_1510 = -1;
    mUnk_1520 = 0;
}

void UnkStruct_0210d5cc::func_ov129_0210ea48() {
    if (mUnk_147c > 240) {
        return;
    }
    if (mUnk_147c <= 60) {
        return;
    }
    s32 v1 = mUnk_147c / 60;
    if (v1 >= 4) {
        v1 = 3;
    }
    func_ov129_020b8c9c(128, 96, v1, -1, -1, 0x800, 0, 0);
}

s32 UnkStruct_0210d5cc::func_vd9() {
    mUnk_c0.func_ov129_020c06dc();
    for (s32 i = 0; i < data_02088804; i++) {
        for (s32 j = 0; j < 3; j++) {
            s32 v1 = j * 16 + (mUnk_c0.mUnk_04.mUnk_04 + mUnk_c0.mUnk_68[i].mUnk_00) / 4096 - 16;
            s32 v2 = mUnk_c0.func_ov129_020c0680(i) / 4096 - 192 - func_ov127_02099ae0();
            if (j < mUnk_1bc[i].mUnk_5c) {
                func_ov127_0209a024(data_ov129_0212149c[i], v1, v2, -1, 0);
            } else {
                func_ov127_0209a024(data_ov129_0211bc44[1], v1, v2, -1, 0);
            }
        }
    }
    func_ov129_0210ea48();
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_1bc[i].func_ov129_0210f4f0();
        if (i == data_020887f0 && mUnk_1bc[i].mUnk_58 == 1 && mUnk_1525 == 1) {
            func_ov129_020b90e4(data_020887f0, mUnk_1bc[i].mUnk_04.mUnk_04 / 4096,
                                mUnk_1bc[i].mUnk_04.mUnk_08 / 4096 - 32, -1, -1);
            func_ov127_0209a024(data_ov129_0211d69c[i], mUnk_1bc[i].mUnk_04.mUnk_04 / 4096,
                                mUnk_1bc[i].mUnk_04.mUnk_08 / 4096 - 24, -1, 0);
        }
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_37c[i].func_ov129_021101f4();
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_a7c[i].func_ov129_0210f264();
    }
    mUnk_14d4.mUnk_2f = 1;
    mUnk_149c.mUnk_2f = 1;
    if (mUnk_1510 >= 0) {
        if (mUnk_1510 < 3) {
            mUnk_14d4.func_ov130_021257a8(mUnk_1514 / 4096 - 32, 116);
        } else {
            mUnk_14d4.func_ov130_021257a8(mUnk_1514 / 4096 + 32, 116);
        }
    }
    mUnk_149c.func_ov130_021257a8(mUnk_1514 / 4096, 64);
    return 1;
}

s32 UnkStruct_0210d5cc::func_vd6() {
    mUnk_149c.func_ov130_021259e8();
    mUnk_14d4.func_ov130_021259e8();
    func_ov129_0210da30();
    func_ov129_0210d8c4();
    func_ov129_0210d75c();
    for (s32 i = 0; i < 64; i++) {
        mUnk_a7c[i].func_ov129_0210f358();
    }
    mUnk_c0.func_ov129_020c0afc();
    if (mUnk_152c) {
        (this->*mUnk_152c)();
    }
    if (mUnk_1525 == 1) {
        if (mUnk_1bc[data_020887f0].func_ov129_0210f4e8()) {
            mUnk_1525 = 0;
        }
    }
    return 1;
}

// non-matching: sched: ldr r2, [r0] before mvn r1, #0 at the func_v19 call vs mvn r1, #0 before ldr r2, [r0]; 2 words
// differ (first +0x2c0)
BOOL UnkStruct_0210d5cc::func_ov129_0210eea4() {
    func_ov127_02099af0(64);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xe403);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5410;
    v1 = func_020087f0(0xe404);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    MIi_CpuClear16(0x37f, (u8 *) G2_GetBG2ScrPtr() + 0x800, 0x800);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x5610;
    v1 = func_020087f0(0xe405);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    MIi_CpuClear16(0x37f, (u8 *) G2_GetBG3ScrPtr() + 0x800, 0x800);
    v1 = func_020087f0(0xe406);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe407);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 6, 10);
    data_0208b594 |= 13;
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    v1 = func_020087f0(0xe400);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe402);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe401);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe408);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    func_02067258((u8 *) v1, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v1);
    v1 = func_020087f0(0xe409);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    mUnk_c0.func_ov129_020c0b54();
    mUnk_c0.func_ov129_020c0108();
    func_v19(-1);
    return 1;
}

BOOL UnkStruct_0210d748::func_ov129_0210f1d0(UnkStruct_020391e8 *a) {
    if (data_ov130_02139600 == 0) {
        return 0;
    }
    Unk020391e8 v1;
    func_02045fb8(&v1, (Unk020391e8 *) &mUnk_00, &a->mUnk_04);
    BOOL v2 = 0;
    s32 v3 = (s32) (((s64) v1.mUnk_08 * v1.mUnk_08 + 0x800) >> 12);
    s32 v4 = (s32) (((s64) v1.mUnk_04 * v1.mUnk_04 + 0x800) >> 12);
    v1.mUnk_00 = data_020391e8;
    if (v4 + v3 <= 0x310000) {
        v2 = 1;
    }
    return v2;
}

void UnkStruct_0210d748::func_ov129_0210f264() {
    if (mUnk_24 == 0) {
        return;
    }
    if (data_ov130_02139600 == 0) {
        s32 v1 = func_ov127_02099ae0();
        func_ov127_02099f14((void *) data_ov127_020b53bc, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096 + 192 + v1, -1,
                            1, (void *) func_01ffc9c0(0x1000, mUnk_1c), mUnk_22);
    } else {
        func_ov127_0209a0c0((void *) data_ov127_020b53bc, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, 1,
                            (void *) func_01ffc9c0(0x1000, mUnk_1c), mUnk_22);
    }
}

void UnkStruct_0210d748::func_ov129_0210f358() {
    if (mUnk_24 == 0) {
        return;
    }
    mUnk_00.mUnk_04 += mUnk_10.mUnk_04;
    mUnk_00.mUnk_08 += mUnk_10.mUnk_08;
    if (mUnk_10.mUnk_04 >= 0) {
        if (mUnk_00.mUnk_04 > mUnk_0c) {
            mUnk_00.mUnk_04 = mUnk_0c;
            mUnk_10.mUnk_04 = 0;
        }
    } else {
        if (mUnk_00.mUnk_04 < mUnk_0c) {
            mUnk_00.mUnk_04 = mUnk_0c;
            mUnk_10.mUnk_04 = 0;
        }
    }
    mUnk_1c += ((func_0200e6f4() >> 16 & 0x7fff) << 8) >> 15;
    if (mUnk_1c >= 0x2000) {
        mUnk_1c = 0x2000;
    }
    mUnk_22 += mUnk_20;
    s32 v1;
    if (data_ov130_02139600 == 0) {
        v1 = 0x20000;
    } else {
        v1 = 0xe0000;
    }
    if (mUnk_00.mUnk_08 >= v1) {
        mUnk_24 = 0;
    }
}

void UnkStruct_0210d748::func_ov129_0210f438(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c) {
    if (mUnk_24 == 1) {
        return;
    }
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c = b;
    mUnk_10.mUnk_04 = c->mUnk_04;
    mUnk_10.mUnk_08 = c->mUnk_08;
    mUnk_10.mUnk_04 = mUnk_10.mUnk_08 * ((mUnk_0c - mUnk_00.mUnk_04) / 128) / 4096;
    mUnk_20 = (((func_0200e6f4() >> 16 & 0x7fff) << 12) >> 15) + 256;
    mUnk_1c = 0x400;
    mUnk_22 = 0;
    mUnk_24 = 1;
}

void UnkStruct_0210d748::func_ov129_0210f4dc() {
    mUnk_24 = 0;
}

u8 UnkStruct_0210d70c::func_ov129_0210f4e8() {
    return mUnk_4c;
}

void UnkStruct_0210d70c::func_ov129_0210f4f0() {
    if ((mUnk_6c > 0) & (mUnk_6c % 10 < 5)) {
        return;
    }
    switch (mUnk_58) {
        case 0:
        case 4:
            break;
        case 1:
            func_ov127_02099dc8(data_ov127_020b4c68[mUnk_54 + mUnk_00 * 2], mUnk_04.mUnk_04 / 4096,
                                mUnk_04.mUnk_08 / 4096, -1, -1);
            break;
        case 2:
            func_ov127_02099dc8(data_ov127_020b4b24[mUnk_00 * 2 + 1], mUnk_04.mUnk_04 / 4096, mUnk_04.mUnk_08 / 4096,
                                -1, -1);
            break;
        case 3:
            func_ov127_02099dc8(data_ov127_020b4b24[mUnk_54 + 8], mUnk_04.mUnk_04 / 4096, mUnk_04.mUnk_08 / 4096, -1,
                                -1);
            break;
    }
}

void UnkStruct_0210d70c::func_ov129_0210f648() {
    if (mUnk_58 != 1) {
        return;
    }
    mUnk_5c--;
    mUnk_50 = 0;
    mUnk_54 = 0;
    mUnk_58 = 2;
    mUnk_60.mUnk_04 = 0;
    mUnk_60.mUnk_08 = 0;
}

void UnkStruct_0210d70c::func_ov129_0210f680(const UnkStruct_020391e8 &a) {
    mUnk_04.mUnk_04 += a.mUnk_04;
    mUnk_04.mUnk_08 += a.mUnk_08;
}

BOOL UnkStruct_0210d70c::func_ov129_0210f6a4(UnkStruct_0210d70c *a) {
    UnkStruct_020391e8 v1(0);
    s32 v2 = mUnk_04.mUnk_08 - a->mUnk_04.mUnk_08;
    s32 v3 = mUnk_04.mUnk_04 - a->mUnk_04.mUnk_04;
    s32 v7 = (s32) (((s64) v3 * v3 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
    v1.mUnk_04 = v3;
    v1.mUnk_08 = v2;
    if (v7 <= 0x100000) {
        s32 v4 = 0x10000 - func_02045e10((Unk020391e8 *) &v1);
        if (func_02045cd0((Unk020391e8 *) &v1) != 0) {
            if (v4 - 16 <= 0) {
                return 0;
            }
            func_02045f14((Unk020391e8 *) &v1, v4 - 16);
            func_ov129_0210f680(UnkStruct_020391e8(v1.mUnk_04, v1.mUnk_08));
            a->func_ov129_0210f680(UnkStruct_020391e8(-v1.mUnk_04, -v1.mUnk_08));
        } else {
            func_ov129_0210f680(UnkStruct_020391e8(0x8000, 0));
            a->func_ov129_0210f680(UnkStruct_020391e8(-0x8000, 0));
        }
        return 1;
    }
    return 0;
}

void UnkStruct_0210d70c::func_ov129_0210f834() {
    switch (mUnk_58) {
        case 4:
            break;
        case 1:
            mUnk_50++;
            if (mUnk_50 < 8) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54++;
            if (mUnk_4e == 1) {
                func_ov130_02123270(190, mUnk_04.mUnk_04);
                mUnk_4e = 0;
            }
            if (mUnk_54 >= 2) {
                mUnk_54 = 0;
            }
            break;
        case 2:
            mUnk_50++;
            if (mUnk_50 < 12) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54 = 0;
            func_ov130_02123270(356, mUnk_04.mUnk_04);
            mUnk_58 = 3;
            break;
        case 3:
            mUnk_50++;
            if (mUnk_50 < 6) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54++;
            if (mUnk_54 < 5) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54 = 0;
            if (mUnk_5c <= 0) {
                mUnk_6c = 0;
                mUnk_58 = 4;
            } else {
                mUnk_6c = 240;
                mUnk_58 = 0;
            }
            break;
        case 0:
            if (mUnk_6c > 180) {
                return;
            }
            mUnk_04.mUnk_04 = mUnk_1c.mUnk_04;
            mUnk_04.mUnk_08 = mUnk_1c.mUnk_08;
            {
                UnkStruct_020391e8 *v1 = &mUnk_04;
                mUnk_10.mUnk_04 = v1->mUnk_04;
                mUnk_10.mUnk_08 = v1->mUnk_08;
            }
            mUnk_58 = 1;
            break;
    }
}

// non-matching: size: ldr r1, [pc, #24] and ldr r0, [pc, #12] with str r1, [sp] before str r0, [sp, #12] vs one ldr r0,
// [pc, #12] feeding str r0, [sp, #12] then str r0, [sp]; size 0x14c vs 0x144
void UnkStruct_0210d70c::func_ov129_0210f99c(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    if (mUnk_4d == 1) {
        return;
    }
    Unk020391e8 v1;
    mUnk_4d = 1;
    func_02045fb8(&v1, (Unk020391e8 *) &mUnk_04, &b->mUnk_04);
    func_02045e10(&v1);
    UnkStruct_020391e8 v2(a->mUnk_04 - mUnk_10.mUnk_04, a->mUnk_08 - mUnk_10.mUnk_08);
    if (func_02045cd0(&v1) != 0) {
        if (func_02045cd0((Unk020391e8 *) &v2) != 0) {
            s16 v3 = func_02043b6c(v2.mUnk_08, v2.mUnk_04) - func_02043b6c(v1.mUnk_08, v1.mUnk_04);
            if (v3 < 0) {
                v3 = -v3;
            }
            s32 v4 = v1.mUnk_08;
            s32 v5 = v1.mUnk_04;
            mUnk_60.mUnk_04 = v5;
            mUnk_60.mUnk_08 = v4;
            if (v3 >= 0x6000) {
                func_02045f14((Unk020391e8 *) &mUnk_60, 0x1000);
            } else if (v3 >= 0x4000) {
                func_02045f14((Unk020391e8 *) &mUnk_60, 0x1660);
            } else {
                func_02045f14((Unk020391e8 *) &mUnk_60, 0x2000);
            }
        } else {
            s32 v4 = v1.mUnk_08;
            s32 v5 = v1.mUnk_04;
            mUnk_60.mUnk_04 = v5;
            mUnk_60.mUnk_08 = v4;
            func_02045f14((Unk020391e8 *) &mUnk_60, 0x2000);
        }
    }
    v1.mUnk_00 = data_020391e8;
}

void UnkStruct_0210d70c::func_ov129_0210fae0() {
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    func_ov129_0210fb08();
    func_ov129_0210f834();
}

void UnkStruct_0210d70c::func_ov129_0210fb08() {
    mUnk_28.mUnk_04 = mUnk_34.mUnk_04;
    mUnk_28.mUnk_08 = mUnk_34.mUnk_08;
    if (mUnk_4c == 0) {
        BOOL v1 = 0;
        if (data_0208b4c8[mUnk_00].mUnk_00 != 0) {
            if (data_0208b4c8[mUnk_00].mUnk_01 != 0) {
                v1 = 1;
            }
        }
        if (v1 == 0) {
            return;
        }
        mUnk_34.mUnk_04 = data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04;
        mUnk_34.mUnk_08 = data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08;
        mUnk_28.mUnk_04 = mUnk_34.mUnk_04;
        mUnk_28.mUnk_08 = mUnk_34.mUnk_08;
    } else {
        if (data_0208b4c8[mUnk_00].mUnk_00 == 0) {
            mUnk_4c = 0;
            return;
        }
        mUnk_34.mUnk_04 = data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04;
        mUnk_34.mUnk_08 = data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08;
    }
}

void UnkStruct_0210d70c::func_ov129_0210fbf8() {
    if (mUnk_6c > 0) {
        mUnk_6c--;
    }
    func_ov129_0210f834();
}
