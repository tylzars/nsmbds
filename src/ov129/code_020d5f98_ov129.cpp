#include "ov129/code_020d5f98_ov129.h"
#include "main/unk_types.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020d8980_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020d74a4_ov129.h"
#include "registers.h"
#include "ov129/code_020d4a68_ov129.h"
#include "ov129/code_020db350_ov129.h"
#include "ov129/code_020d3018_ov129.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020d3638_ov129.h"
#include "ov129/unk_types.h"

static inline u8 *func_ov129_020d87a0_inline() {
    return (u8 *) HW_DB_OBJ_VRAM;
}

s32 data_ov129_02119830[6] = {5, 5, 5, 5, 5, 5};
const Unk0211554c data_ov129_0211554c = {0, -0x40000, -0x80000};
s32 data_ov129_02121d98;
const Unk021155a4 data_ov129_02115594 = {1, 1, 1, 1};

s32 data_ov129_02121da0[6];

extern u8 data_ov127_020b3a8c[];
extern u8 data_ov127_020b3a50[];
extern u8 data_ov127_020b3a14[];
extern u8 data_ov127_020b39b4[];
extern u8 data_ov127_020b3930[];
extern u8 data_ov127_020b38f4[];
const Unk02115534 data_ov129_02115540 = {0, 0x40, 0x40};
void *data_ov129_02121db8[15] = {data_ov127_020b2d40.mUnk_00, data_ov127_020b2d40.mUnk_04, data_ov127_020b2d40.mUnk_08,
                                 data_ov127_020b2d40.mUnk_14, data_ov127_020b2d40.mUnk_18, data_ov127_020b2d40.mUnk_34,
                                 data_ov127_020b2d40.mUnk_38, data_ov127_020b2d40.mUnk_2c, data_ov127_020b2d40.mUnk_30,
                                 data_ov127_020b2d40.mUnk_1c, data_ov127_020b2d40.mUnk_20, data_ov127_020b2d40.mUnk_24,
                                 data_ov127_020b2d40.mUnk_28, data_ov127_020b2d40.mUnk_0c, data_ov127_020b2d40.mUnk_10};
const Unk021155a4 data_ov129_021155a4 = {1, 1, 1, 1};
const Unk021155c4 data_ov129_021155c4 = {0, 1, 2, 3, 4};
u16 data_ov129_02119880[36] = {0, 0, 0, 0, 0, 0,   1, 2, 4, 3, 0,   1,   2, 6, 5, 0,   1,   2,
                               8, 7, 0, 1, 2, 0xa, 9, 0, 1, 2, 0xc, 0xb, 0, 1, 2, 0xe, 0xd, 0};
s32 data_ov129_02121d9c;
const s16 data_ov129_02115564[8] = {0, 2, 3, 4, 8, 0xa, 0x10, 0};
Unk02118e0c data_ov129_0211981c = {(void *) func_ov129_020d9000, 0x1740174, 2, 6, data_ov129_021197f8};
const Unk0211554c data_ov129_02115558 = {0, 0x40000, 0x40000};

UnkStruct_020bbea0::UnkStruct_020bbea0() {}

UnkStruct_020d53d0::UnkStruct_020d53d0() {}

UnkStruct_020d9000 *func_ov129_020d9000(void) {
    return new UnkStruct_020d9000();
}

s32 UnkStruct_020d9000::func_v0() {
    func_ov127_02099af0(16);
    func_ov129_020b98cc();
    void *v1 = func_020087f0(0xcd13);
    void *v2 = func_020087f0(0xcd05);
    void *v3 = func_020087f0(0xcd06);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x410;
    func_02067258(v1, (u16 *) G2_GetBG2CharPtr());
    GX_LoadBGPltt(v2, 448, 64);
    func_0206375c(v3, 0, 2048);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 24, 14, 4);
    func_ov129_020b97fc();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v4 = func_020087f0(0xcd14);
    void *v5 = func_020087f0(0xcd07);
    func_02067258(v4, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v5, 0, 256);
    func_02067258(v4, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v5, 0, 256);
    func_020087c0(v4);
    func_020087c0(v5);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.func_ov127_0209dc5c();
    if (mUnk_129c.func_ov127_0209ec2c() == 0) {
        return FALSE;
    }
    mUnk_118c.func_ov129_020bfa50((u8 *) mUnk_98c, 64, 32);
    s32 i = 0;
    UnkStruct_020d53d0 *v7 = mUnk_1620;
    for (; i < 4; i++) {
        mUnk_1bc0[i].func_ov129_020d5e6c(v7, i);
        mUnk_1cc0[i].func_v0(30, (u8) i);
        mUnk_1cc0[i].mUnk_50 = 0;
        v7 += 5;
    }
    mUnk_1f26 = 0;
    mUnk_1f36 = 0;
    data_ov127_020b1760 = 8;
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
    func_ov129_020ba4a8(0);
    mUnk_1f1c = 0;
    mUnk_1f1e = 0;
    mUnk_1f20 = 1;
    s32 v6 = 3;
    switch (data_ov130_02139600) {
        case 1:
            v6 = 5;
            break;
        case 2:
            v6 = 7;
            break;
    }
    mUnk_1f18 = v6;
    func_v19(-1);
    return TRUE;
}

void UnkStruct_020d9000::func_v19(s32 a) {
    if (a == 0) {
        mUnk_1f1e++;
    }
    func_ov129_020d713c(5);
    data_ov129_021219b0 = 0;
    data_ov129_021219a8 = 0;
    data_ov129_021219b4 = 0;
    mUnk_118c.func_ov129_020bf950();
    Unk0211554c v1 = data_ov129_0211554c;
    Unk0211554c v4 = data_ov129_02115558;
    s32 v2 = data_02088804 - 2;
    UnkStruct_020391e8 v3 = UnkStruct_020391e8(0, v1.mUnk_00[v2]);
    s32 v5 = v4.mUnk_00[v2];
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020d5ee8 *v8 = &mUnk_1bc0[i];
        UnkStruct_020d53f8 *v9 = &mUnk_1cc0[i];
        v8->func_ov129_020d5e24();
        v9->func_ov129_020bc950();
        if (i == data_020887f0) {
            mUnk_1bc0[i].mUnk_04.mUnk_04 = 0;
            mUnk_1bc0[i].mUnk_04.mUnk_08 = 0;
            mUnk_1bc0[i].mUnk_10.mUnk_04 = 0;
            mUnk_1bc0[i].mUnk_10.mUnk_08 = 0;
        } else {
            mUnk_1bc0[i].mUnk_04.mUnk_04 = v3.mUnk_04;
            mUnk_1bc0[i].mUnk_04.mUnk_08 = v3.mUnk_08;
            mUnk_1bc0[i].mUnk_10.mUnk_04 = v3.mUnk_04;
            mUnk_1bc0[i].mUnk_10.mUnk_08 = v3.mUnk_08;
            mUnk_1bc0[i].mUnk_34 = 1;
            mUnk_1cc0[i].mUnk_68 = 1;
            v3.mUnk_08 += v5;
        }
        mUnk_1cc0[i].mUnk_74 = &v8->mUnk_04;
        UnkStruct_020391e8 v6(v9->func_v4());
        UnkStruct_020391e8 v7(v9->func_v2());
        if (i != data_020887f0) {
            v6.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
            v7.mUnk_08 -= (func_ov127_02099ae0() + 192) << 12;
        }
    }
    data_ov129_02121d9c = 0;
    data_ov129_02121d98 = 0;
    func_ov129_020d87f0();
    for (s32 j = 0; j < 4; j++) {
        UnkStruct_020391e8 z1(0, 0);
        UnkStruct_020391e8 z2(0, 0);
        mUnk_1f38[j] = z1.mUnk_04;
        mUnk_1f40[j] = z2.mUnk_04;
    }
    if (a == 0) {
        func_ov129_020d861c();
    } else {
        func_ov129_020d8738();
    }
}

BOOL UnkStruct_020d9000::func_ov129_020d8a30() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1cc0[i].func_ov129_020bc25c() <= 0) {
                return FALSE;
            }
        }
    }
    return mUnk_1f1c < mUnk_1f18 ? TRUE : FALSE;
}

s32 UnkStruct_020d9000::func_v20(s32 a) {
    if (func_02043750(a, 13, 16) != 0 || a == 12) {
        return 1;
    }
    if (mUnk_97c == data_ov129_021197c8) {
        if (func_ov129_020d8a30() != 0) {
            func_ov127_020996ac(47);
            return 1;
        }
        func_ov129_020d78c8();
    }
    return 0;
}

void UnkStruct_020d9000::func_v21() {}

s32 UnkStruct_020d9000::func_v6() {
    mUnk_1f34++;
    mUnk_160c.func_ov129_020bc9f4();
    mUnk_129c.func_ov127_0209eb84();
    mUnk_118c.func_ov129_020bba38();
    (this->*mUnk_97c)();
    for (s32 i = 0; i < 4; i++) {
        mUnk_1bc0[i].func_ov129_020d5de0();
        mUnk_1cc0[i].func_ov129_020bc63c();
    }
    return 1;
}

BOOL UnkStruct_020d9000::func_ov129_020d8840() {
    if (mUnk_97c != data_ov129_02119778) {
        return FALSE;
    }
    s32 i = 0;
    UnkStruct_020d5ee8 *v1 = mUnk_1bc0;
    for (; i < 4; i++) {
        if (v1->mUnk_04.func_02045e2c(&v1->mUnk_10.mUnk_04) != 0) {
            return FALSE;
        }
        v1++;
    }
    return TRUE;
}

void func_ov129_020d87f0(void) {
    u8 *v1 = func_ov129_020d87a0_inline() + 0x3000;
    for (s32 i = 0; i < 4; i++) {
        void *v2 = func_020087f0(data_ov129_02115574[i]);
        func_02067258(v2, (u16 *) v1);
        v1 += 1024;
        func_020087c0(v2);
    }
}

void func_ov129_020d87a0(void) {
    u8 *v1 = func_ov129_020d87a0_inline() + 0x3000;
    for (s32 i = 0; i < 4; i++) {
        void *v2 = func_020087f0(data_ov129_02115584[i]);
        func_02067258(v2, (u16 *) v1);
        v1 += 1024;
        func_020087c0(v2);
    }
}

void UnkStruct_020d9000::func_ov129_020d8738() {
    data_0208b594 &= ~4;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~8;
        data_0208b594 |= 1;
    }
    mUnk_1f10 = 0;
    mUnk_1f14 = 0;
    mUnk_1f26 = 1;
    mUnk_97c = data_ov129_021197b8;
}

void UnkStruct_020d9000::func_ov129_020d86d4() {
    if (mUnk_1f26 == 1) {
        mUnk_160c.func_ov129_020bcaf0(mUnk_bc);
        mUnk_1f26 = 0;
        return;
    }
    BOOL v1 = mUnk_160c.mUnk_00 < 0 ? TRUE : FALSE;
    if (v1 != 0) {
        func_ov129_020d861c();
    }
}

void UnkStruct_020d9000::func_ov129_020d861c() {
    data_0208b594 &= ~4;
    if ((data_0208b594 & 8) != 0) {
        data_0208b594 &= ~8;
        data_0208b594 |= 1;
    }
    mUnk_1f2a = 0;
    mUnk_129c.func_ov127_0209e6a8(4, 5, &mUnk_1f2a);
    mUnk_129c.mUnk_2ea = 1;
    mUnk_129c.mUnk_24 = 2;
    mUnk_1f26 = 120;
    mUnk_1f10 = 0;
    mUnk_1f14 = 0;
    mUnk_97c = data_ov129_021197c0;
}

void UnkStruct_020d9000::func_ov129_020d8504() {
    if (func_0204354c(&mUnk_1f26, 0, 1) == 0) {
        if (mUnk_1f26 == 1) {
            func_ov127_020996ac(mUnk_1f1c + 32);
        } else if (mUnk_1f26 == 119) {
            func_ov127_0209987c(mUnk_1f1c + 32, 128, 96, 0, -1, 4);
        }
    }
    if (mUnk_129c.func_ov127_0209e7d0() != 0) {
        mUnk_1f26 = 16;
        func_ov129_020d8418();
        return;
    }
    if (mUnk_1f2a <= 0) {
        return;
    }
    if ((data_0208b594 & 8) == 0) {
        data_0208b594 |= 8;
        data_0208b594 &= ~1;
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_1bc0[i].func_ov129_020d5ce8(mUnk_1f2a);
    }
}

void UnkStruct_020d9000::func_ov129_020d8418() {
    func_ov127_020996ac(47);
    s32 v1 = data_ov129_02121d9c;
    u8 v2 = (mUnk_bc + (v1 & 255)) & 3;
    if (v1 < 4 && (data_02088854[v2] & 2) != 0) {
        if (v2 == data_020887f0) {
            data_0208b594 |= 4;
            mUnk_1f10 = 1;
        } else {
            mUnk_1f10 = 0;
            data_0208b594 &= ~4;
        }
        func_ov127_0209987c(v2 + 28, 128, 96, 0, -1, 4);
    }
    mUnk_97c = data_ov129_02119770;
}

void UnkStruct_020d9000::func_ov129_020d82c0() {
    if (func_ov129_020d8840() == 0) {
        return;
    }
    s32 v1 = data_ov129_02121d9c;
    while (v1 < 4) {
        u8 v2 = mUnk_bc + (v1 & 255) & 3;
        if ((data_02088854[v2] & 2) != 0) {
            if (mUnk_1bc0[v2].mUnk_28 == 0) {
                mUnk_1bc0[v2].mUnk_28 = 1;
                mUnk_1cc0[v2].mUnk_48 = 1;
            }
            if (mUnk_1bc0[(s16) v2].func_ov129_020d5b7c() == 0) {
                return;
            }
            func_ov129_020d82a4();
            return;
        }
        v1 = data_ov129_02121d9c + 1;
        data_ov129_02121d9c = v1;
        v2 = mUnk_bc + (v1 & 255) & 3;
        if ((data_02088854[v2] & 2) != 0) {
            func_ov129_020d8418();
            return;
        }
    }

    s32 i = 0;
    UnkStruct_020d5ee8 *v3 = mUnk_1bc0;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (((&v3->mUnk_10))->func_02045e2c(&v3->mUnk_04.mUnk_04) != 0) {
                return;
            }
        }
        v3++;
    }

    func_ov129_020d87a0();
    data_ov129_02121d9c = -1;
    func_ov129_020d81a8();
}

void UnkStruct_020d9000::func_ov129_020d82a4() {
    mUnk_97c = data_ov129_021197b0;
}

const Unk02115534 data_ov129_02115534 = {0, -0x40, -0x80};
void **data_ov129_02119848[6] = {(void **) data_ov127_020b3a8c, (void **) data_ov127_020b3a50,
                                 (void **) data_ov127_020b3a14, (void **) data_ov127_020b39b4,
                                 (void **) data_ov127_020b3930, (void **) data_ov127_020b38f4};
const Unk021155a4 data_ov129_021155b4 = {1, 1, 1, 1};
s32 data_ov129_021197e8[4] = {0x16000, 0x56000, 0x96000, 0xd6000};
const u32 data_ov129_02115574[4] = {0xcd0a, 0xcd0b, 0xcd0c, 0xcd0d};
const u32 data_ov129_02115584[4] = {0xcd0e, 0xcd0f, 0xcd10, 0xcd11};
s32 data_ov129_021197f8[4] = {0x12, 0xe, 0xd, 0x2f};

void UnkStruct_020d9000::func_ov129_020d81e4() {
    u8 v1;
    s32 i = 0;
    s32 b;
    UnkStruct_020d5ee8 *v2 = mUnk_1bc0;
    b = mUnk_bc + (data_ov129_02121d9c & 255);
    v1 = b & 3;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i == (v1 = (u8) v1)) {
            if (v2->func_ov129_020d5a9c(&mUnk_129c) != 0) {
                mUnk_1cc0[i].mUnk_48 = 0;
                data_ov129_02121d9c++;
                func_ov129_020d8418();
                return;
            }
        }
        v2++;
    }
}

void UnkStruct_020d9000::func_ov129_020d81a8() {
    mUnk_1f10 = 0;
    data_0208b594 &= ~4;
    mUnk_97c = data_ov129_02119788;
}

void UnkStruct_020d9000::func_ov129_020d8134() {
    s32 i = 0;
    UnkStruct_020d5ee8 *v1 = mUnk_1bc0;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1->mUnk_10.func_02045e2c(&v1->mUnk_04.mUnk_04) != 0) {
                return;
            }
        }
        v1++;
    }
    data_ov129_02121d9c = 0;
    func_ov129_020d8108();
}

void UnkStruct_020d9000::func_ov129_020d8108() {
    mUnk_1f1c++;
    mUnk_97c = data_ov129_021197a0;
}

void UnkStruct_020d9000::func_ov129_020d80c8() {
    s32 i = 0;
    UnkStruct_020d5ee8 *v1 = mUnk_1bc0;
    for (; i < 4; i++) {
        if (v1->mUnk_04.func_02045e2c(&v1->mUnk_10.mUnk_04) != 0) {
            return;
        }
        v1++;
    }
    func_ov129_020d8040();
}

void UnkStruct_020d9000::func_ov129_020d8040() {
    BOOL v1 = FALSE;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1bc0[i].func_ov129_020d5a8c() != 0) {
                v1 = TRUE;
            }
        }
    }
    if (v1 != 0) {
        func_ov130_021232a8(278);
    }
    mUnk_97c = data_ov129_021197e0;
}

void UnkStruct_020d9000::func_ov129_020d7fe4() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1bc0[i].func_ov129_020d5d44(8) == 0) {
                return;
            }
        }
    }
    func_ov129_020d7f5c();
}

void UnkStruct_020d9000::func_ov129_020d7f5c() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i != data_020887f0) {
            mUnk_1bc0[i].func_ov129_020d5a2c();
        }
    }
    func_ov130_021232a8(267);
    mUnk_1f26 = 60;
    mUnk_97c = data_ov129_021197d0;
}

void UnkStruct_020d9000::func_ov129_020d7f28() {
    if (func_0204354c(&mUnk_1f26, 0, 1) == 0) {
        return;
    }
    func_ov129_020d7e50();
}

void UnkStruct_020d9000::func_ov129_020d7e50() {
    s32 i;
    s32 v2;
    s32 v1;
    UnkStruct_020d5ee8 *v3;
    UnkStruct_020391e8 *v4;

    mUnk_1f10 = 1;
    i = 0;
    v3 = mUnk_1bc0;
    for (; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            v4 = &v3->mUnk_04;
            v2 = (v4->mUnk_04 >> 12) + 128;
            v1 = (v4->mUnk_08 >> 12) + 120;
            if (i != data_020887f0) {
                v1 += 64;
            }
            func_ov127_0209987c(v3->func_ov129_020d5a0c() + 39, v2, v1, mUnk_1bc0[i].mUnk_34, -1, 4);
        }
        v3++;
    }
    mUnk_1f26 = 120;
    mUnk_97c = data_ov129_02119790;
}

void UnkStruct_020d9000::func_ov129_020d7a80() {
    if (func_0204354c(&mUnk_1f26, 0, 1) == 0) {
        return;
    }
    Unk021155a4 v1 = data_ov129_021155b4;
    s32 v2 = 0;
    s32 v5;
    s32 v3;
    s32 v4;
    v3 = data_02088804;
    v4 = 0;
    v5 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1bc0[i].mUnk_30 = v2;
        }
    }

    s32 v6 = 0;
    s32 v7 = 0;
    s32 v8 = 0;
    s32 v9 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_1bc0[i].mUnk_24 != 0) {
                v5 = v8;
                v1.mUnk_00[i] = v8;
                v3--;
                v4++;
            } else {
                for (s32 j = v7; j < 4; j++) {
                    if ((data_02088854[j] & 2) != 0 && i != j) {
                        if (mUnk_1bc0[j].mUnk_24 == 0 && mUnk_1bc0[j].mUnk_30 == 0) {
                            s32 v10 = mUnk_1bc0[i].func_ov129_020d59f8(&mUnk_1bc0[j]);
                            if (v10 == -1 || mUnk_1bc0[i].mUnk_3b == 0) {
                                v1.mUnk_00[i] = v6;
                                v5 = v6;
                                v3--;
                                if (mUnk_1bc0[j].mUnk_3b > v2) {
                                    v2 = mUnk_1bc0[j].mUnk_3b;
                                }
                                v4++;
                                mUnk_1bc0[i].mUnk_30 = v9;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }

    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && v1.mUnk_00[i] != 0) {
            mUnk_1f14 = mUnk_1bc0[i].func_ov129_020d59b0();
            break;
        }
    }

    if (v5 != 0) {
        func_ov130_021232a8(253);
    } else if (v1.mUnk_00[data_020887f0] != 0) {
        func_ov130_021232a8(251);
        mUnk_129c.func_ov127_0209de3c();
    } else {
        func_ov130_021232a8(252);
        mUnk_129c.func_ov127_0209df2c();
    }
    func_ov129_020b91cc(0);
    s32 v11 = data_ov129_02115564[v2];
    for (s32 i = 0; i < 4; i++) {
        data_ov129_021219b8[i] = v1.mUnk_00[i];
        if ((data_02088854[i] & 2) != 0 && v5 == 0 && v1.mUnk_00[i] == 0) {
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && v1.mUnk_00[j] != 0) {
                    mUnk_1cc0[i].func_ov129_020bc1c4(v11);
                }
            }
        }
    }

    s32 v15 = v11 * v4;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1.mUnk_00[i] != 0) {
                mUnk_1f38[i] = 1;
                mUnk_1f40[i] = v15;
            } else {
                s16 v14 = -(v11 * v3);
                mUnk_1f38[i] = 1;
                mUnk_1f40[i] = v14;
            }
        }
    }

    func_ov129_020d7a48();
}

void UnkStruct_020d9000::func_ov129_020d7a48() {
    mUnk_1f26 = 120;
    mUnk_1f22 = 30;
    mUnk_1f24 = 60;
    mUnk_97c = data_ov129_02119798;
}

void UnkStruct_020d9000::func_ov129_020d799c() {
    if (func_0204354c(&mUnk_1f26, 0, 1) != 0) {
        if (mUnk_1cc0->func_ov129_020d5544(&mUnk_1f22, &mUnk_1f24) != 0) {
            func_ov129_020d7980();
        }
    }
    if (mUnk_1f26 != 1) {
        return;
    }
    mUnk_1f14 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1bc0[i].func_ov129_020d5d54();
        }
    }
}

void UnkStruct_020d9000::func_ov129_020d7980() {
    mUnk_97c = data_ov129_02119780;
}

void UnkStruct_020d9000::func_ov129_020d797c() {}

void UnkStruct_020d9000::func_ov129_020d78c8() {
    mUnk_1f20 = 0;
    func_ov127_020996ac(47);
    mUnk_1f14 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            UnkStruct_020391e8 v1(data_ov129_021197e8[i], 32768);
            mUnk_1cc0[i].func_ov129_020d5490(&v1);
        }
    }
    func_ov130_02122d50();
    mUnk_97c = data_ov129_021197a8;
}

void UnkStruct_020d9000::func_ov129_020d78a4() {
    if (func_ov129_020d5434(mUnk_1cc0) == 0) {
        return;
    }
    func_ov129_020d76e4();
}

void UnkStruct_020d9000::func_ov129_020d76e4() {
    func_ov127_020996ac(47);
    Unk021155a4 v1 = data_ov129_02115594;
    u8 v2 = data_0208b594;
    if ((v2 & 8) != 0) {
        data_0208b594 = v2 & ~8;
        data_0208b594 |= 1;
    }
    s32 v3 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            u8 v4 = data_020887f0;
            if (i != v4) {
                mUnk_1cc0[i].func_ov129_020bc25c();
                mUnk_1cc0[v4].func_ov129_020bc25c();
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = v3; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    if (mUnk_1cc0[i].func_ov129_020bc25c() < mUnk_1cc0[j].func_ov129_020bc25c()) {
                        v1.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1.mUnk_00[i] != 0) {
                mUnk_1cc0[i].mUnk_4c = 1;
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_1f38[i] = 0;
        mUnk_1f40[i] = 0;
    }
    mUnk_1f26 = 64;
    mUnk_97c = data_ov129_021197d8;
}

void UnkStruct_020d9000::func_ov129_020d74a4() {
    if (func_0204354c(&mUnk_1f26, 0, 1) == 0) {
        return;
    }
    Unk021155a4 v1 = data_ov129_021155a4;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            u8 v5 = data_020887f0;
            if (i != v5) {
                if (mUnk_1cc0[v5].func_ov129_020bc25c() != mUnk_1cc0[i].func_ov129_020bc25c()) {
                    v4 = v2;
                }
            }
        }
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = v3; j < 4; j++) {
                if ((data_02088854[j] & 2) != 0 && i != j) {
                    if (mUnk_1cc0[i].func_ov129_020bc25c() < mUnk_1cc0[j].func_ov129_020bc25c()) {
                        v1.mUnk_00[i] = 0;
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1.mUnk_00[i] != 0) {
                mUnk_1cc0[i].mUnk_4c = 1;
            }
        }
    }
    if (v4 != 0) {
        func_ov129_020b91cc(12);
    } else {
        s32 v6 = 13;
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0 && i != data_020887f0) {
                if (mUnk_1cc0[data_020887f0].func_ov129_020bc25c() < mUnk_1cc0[i].func_ov129_020bc25c()) {
                    v6++;
                }
            }
        }
        if (v6 == 13) {
            mUnk_129c.func_ov127_0209de3c();
        } else {
            mUnk_129c.func_ov127_0209df2c();
        }
        func_ov129_020b91cc(v6);
    }
    func_ov129_020d7980();
}

s32 UnkStruct_020d9000::func_v9() {
    mUnk_160c.func_ov129_020bc9b0();
    if (mUnk_1f20 != 0) {
        func_ov129_020b9018(mUnk_1f1e, 237, 17, -1, -1);
    }
    mUnk_c0.func_ov127_0209dc5c();
    Unk02115534 v1 = data_ov129_02115534;
    Unk02115534 v2 = data_ov129_02115540;
    s32 v3 = v2.mUnk_00[data_02088804 - 2];
    s32 v4 = v1.mUnk_00[data_02088804 - 2];
    s32 v5 = 144;
    s32 v6 = 96;
    s32 v7 = 0;
    s32 v8 = 232;
    s32 v9 = 1;
    s32 v10 = 2;
    s32 v11 = 0;
    u8 v17;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mUnk_1f38[i] != 0) {
            s32 v14;
            s32 v15;
            s32 v16;
            s32 v12 = mUnk_1f40[i];
            void *v13 = data_ov129_0211bc44[10];
            if (v12 < 0) {
                v12 = -v12;
                v13 = data_ov129_0211bc44[16];
            }
            if (i == data_020887f0) {
                v14 = v5;
                v15 = v6;
                v16 = v7;
            } else {
                UnkStruct_020391e8 v18 = mUnk_1cc0[i].func_v2();
                v15 = v4 + 160;
                v14 = v8;
                v16 = v9;
                v4 += v3;
                if (v12 < 10) {
                    if (v12 > -10) {
                        v14 += 16;
                    }
                }
            }
            func_ov129_020b8ef4(v14, v15, v12, v16, -1, v10, v11);
            func_ov127_02099a64(v13, v14 - 16, v15, v16, -1);
            func_ov129_020b9194(v14 - 32, v15, v16, -1);
        }
    }

    func_ov129_020d5f98();
    mUnk_118c.func_ov129_020bf8f0();
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if ((data_0208b594 & 8) != 0 || mUnk_1cc0[i].mUnk_68 != 1) {
                mUnk_1cc0[i].func_ov129_020bc264();
            }
        }
    }

    v17 = mUnk_bc + (data_ov129_02121d9c & 255) & 3;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && (u32) v17 == i) {
            mUnk_1bc0[i].func_ov129_020d5d80();
            break;
        }
    }

    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && v17 != i) {
            mUnk_1bc0[i].func_ov129_020d5d80();
        }
    }

    mUnk_129c.func_ov127_0209e8bc();
    return 1;
}

s32 UnkStruct_020d9000::func_v3() {
    return 1;
}

void func_ov129_020d713c(s32 a) {
    for (s32 i = 0; i < 6; i++) {
        data_ov129_02119830[i] = a;
        data_ov129_02121da0[i] = 0;
    }
}

u8 func_ov129_020d707c(void) {
    u8 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 6; i++) {
        v2 += data_ov129_02119830[i];
    }

    if (v2 == 0) {
        for (s32 i = 0; i < 6; i++) {
            data_ov129_02119830[i] = data_ov129_02121da0[i];
            data_ov129_02121da0[i] = 0;
            v2 += data_ov129_02119830[i];
        }
    }
    s32 v3 = (s32) ((func_0200e6f4() & 0x7fffffff) >> 19) * v2 >> 12;
    for (s32 i = 0; i < 6; i++) {
        v3 -= data_ov129_02119830[i];
        if (v3 < 0) {
            data_ov129_02119830[i]--;
            v1 = i;
            break;
        }
    }

    return v1;
}

s32 UnkStruct_020d53d0::func_ov129_020d7050(s32 a) {
    for (s32 i = 0; i < 5; i++) {
        if (a == this[i].mUnk_45) {
            return i;
        }
    }
    return -1;
}

s32 UnkStruct_020d53d0::func_ov129_020d7024(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 5; i++) {
        if (a == this[i].mUnk_45) {
            v1++;
        }
    }
    return v1;
}

s32 UnkStruct_020d53d0::func_ov129_020d6ff8(s32 a) {
    for (s32 i = 0; i < 5; i++) {
        if (a != this[i].mUnk_45) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_020d53d0::func_ov129_020d6fcc() {
    for (s32 i = 0; i < 5; i++) {
        if (this[i].mUnk_34 < 16384) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_020d53d0::func_ov129_020d6c10(UnkStruct_020d53d0 *a) {
    s16 v1[6] = {0, 0, 0, 0, 0, 0};
    s16 v2[6] = {0, 0, 0, 0, 0, 0};
    s32 v3 = 0;
    s32 v4 = 0;
    s16 v5 = 6;
    s16 v6 = 6;
    s32 v7 = 0;
    s32 v8 = 0;
    s16 v9 = 6;
    s16 v10 = 6;
    s32 i = 0;
    UnkStruct_020d53d0 *v11 = this;
    UnkStruct_020d53d0 *v12 = a;
    for (; i < 5; i++) {
        v1[v11->mUnk_42]++;
        v11++;
        v2[v12->mUnk_42]++;
        v12++;
    }
    for (s32 j = 0; j < 6; j++) {
        s32 v13 = v1[j];
        if (v3 <= v13) {
            v4 = v3;
            v6 = v5;
            v3 = v13;
            v5 = j;
        } else if (v4 <= v13) {
            v4 = v13;
            v6 = j;
        }
        s32 v14 = v2[j];
        if (v7 <= v14) {
            v8 = v7;
            v10 = v9;
            v7 = v14;
            v9 = j;
        } else if (v8 <= v14) {
            v8 = v14;
            v10 = j;
        }
    }
    if (v3 == v4) {
        if (v5 < v6) {
            s16 v15 = v5;
            v5 = v6;
            v6 = v15;
        }
    }
    if (v7 == v8) {
        if (v9 < v10) {
            s16 v16 = v9;
            v9 = v10;
            v10 = v16;
        }
    }
    s32 v17;
    if (v3 > v7) {
        v17 = 1;
    } else if (v3 < v7) {
        v17 = -1;
    } else if (v4 > v8) {
        v17 = 1;
    } else if (v4 < v8) {
        v17 = -1;
    } else if (v3 == 1 && v7 == 1) {
        v17 = 0;
    } else if (v5 > v9) {
        for (s32 i = 0; i < 5; i++) {
            if (v5 == this[i].mUnk_42) {
                this[i].mUnk_3c = 1;
            }
        }
        v17 = 1;
    } else if (v5 < v9) {
        for (s32 i = 0; i < 5; i++) {
            if (v9 == a[i].mUnk_42) {
                a[i].mUnk_3c = 1;
            }
        }
        v17 = -1;
    } else if (v4 == 1 && v8 == 1) {
        for (s32 i = 0; i < 5; i++) {
            if (v5 == this[i].mUnk_42) {
                this[i].mUnk_3c = 1;
            }
            if (v9 == a[i].mUnk_42) {
                a[i].mUnk_3c = 1;
            }
        }
        v17 = 0;
    } else if (v6 > v10) {
        for (s32 i = 0; i < 5; i++) {
            if (v5 == this[i].mUnk_42 || v6 == this[i].mUnk_42) {
                this[i].mUnk_3c = 1;
            }
        }
        v17 = 1;
    } else if (v6 < v10) {
        for (s32 i = 0; i < 5; i++) {
            if (v9 == a[i].mUnk_42 || v10 == a[i].mUnk_42) {
                a[i].mUnk_3c = 1;
            }
        }
        v17 = -1;
    } else {
        for (s32 i = 0; i < 5; i++) {
            if (v9 == a[i].mUnk_42 || v10 == a[i].mUnk_42) {
                a[i].mUnk_3c = 1;
            }
            if (v5 == this[i].mUnk_42 || v6 == this[i].mUnk_42) {
                this[i].mUnk_3c = 1;
            }
        }
        v17 = 0;
    }
    UnkStruct_020d53d0 *v18 = 0;
    if (v17 == -1) {
        v18 = this;
    } else if (v17 == 1) {
        v18 = a;
    }
    if (v18 != 0) {
        for (s32 i = 0; i < 5; i++) {
            v18[i].mUnk_3c = 0;
        }
    }
    return v17;
}

s32 UnkStruct_020d53d0::func_ov129_020d6ad8(s16 *a) {
    s32 v1 = 0;
    s16 v2[6] = {0, 0, 0, 0, 0, 0};
    s32 v3 = 0;
    s32 v4 = 0;
    s16 v5 = 6;
    s16 v6 = 6;
    for (s32 i = 0; i < 5; i++) {
        v2[this[i].mUnk_42]++;
    }
    for (s32 j = 0; j < 6; j++) {
        s32 v7 = v2[j];
        if (v3 <= v7) {
            v4 = v3;
            v6 = v5;
            v3 = v7;
            v5 = j;
        } else if (v4 <= v7) {
            v4 = v7;
            v6 = j;
        }
    }
    if (v3 == v4) {
        if (v5 < v6) {
            s16 v8 = v5;
            v5 = v6;
            v6 = v8;
        }
    }
    switch (v3) {
        case 2:
            if (v4 == 2) {
                v1 = 2;
            } else {
                v1 = 1;
            }
            break;
        case 3:
            if (v4 == 2) {
                v1 = 4;
            } else {
                v1 = 3;
            }
            break;
        case 4:
            v1 = 5;
            break;
        case 5:
            v1 = 6;
            break;
    }
    if (a != 0) {
        if (v3 > 1) {
            a[0] = v5;
        }
        if (v4 > 1) {
            a[1] = v6;
        }
    }
    return v1;
}

s32 UnkStruct_020d53d0::func_ov129_020d6834() {
    s32 v2;
    s32 v3;
    s32 k;
    s32 v6;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v11;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v5;
    s16 j;
    s32 v10;

    s16 v1[6] = {0, 0, 0, 0, 0, 0};
    v2 = 0;
    v4 = 6;
    v3 = 0;
    v5 = 6;
    for (s16 i = 0; i < 5; i++) {
        v1[this[i].mUnk_42]++;
    }
    for (j = 0; j < 6; j++) {
        v6 = v1[j];
        if (v2 <= v6) {
            v3 = v2;
            v5 = v4;
            v2 = v6;
            v4 = j;
        } else if (v3 <= v6) {
            v3 = v6;
            v5 = j;
        }
    }
    if (v2 == v3 && v2 > 1 && v3 > 1) {
        for (s32 i = 0; i < 5; i++) {
            v7 = this[i].mUnk_42;
            if (v4 == v7) {
                break;
            }
            if (v5 == v7) {
                v8 = v5;
                v5 = v4;
                v4 = v8;
                break;
            }
        }
    }
    Unk021155c4 v9 = data_ov129_021155c4;
    for (v10 = 4; v10 > 0; v10--) {
        for (k = 0; k < v10; k++) {
            v11 = v9.mUnk_00[k];
            v13 = this[v11].mUnk_42;
            v14 = this[v9.mUnk_00[k + 1]].mUnk_42;
            if (v13 == v4 && v2 > 1) {
                v15 = -2;
            } else if (v13 == v5 && v3 > 1) {
                v15 = -1;
            } else {
                v15 = 0;
            }
            if (v14 == v4 && v2 > 1) {
                v16 = -2;
            } else if (v14 == v5 && v3 > 1) {
                v16 = -1;
            } else {
                v16 = 0;
            }
            if (v15 > v16) {
                v9.mUnk_00[k] = v9.mUnk_00[k + 1];
                v9.mUnk_00[k + 1] = v11;
            }
        }
    }
    for (s32 i = 0; i < 5; i++) {
        if ((v4 == this[i].mUnk_42 && v2 > 1) || (v5 == this[i].mUnk_42 && v3 > 1)) {
            this[i].mUnk_47 = 1;
        } else {
            this[i].mUnk_47 = 0;
        }
    }
    for (s32 i = 0; i < 5; i++) {
        this[v9.mUnk_00[i]].func_ov129_020d5f70(i);
    }
    for (s32 i = 0; i < 5; i++) {
        if (i != v9.mUnk_00[i]) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_020d53d0::func_ov129_020d6814() {
    for (s32 i = 0; i < 5; i++) {
        this[i].mUnk_45 = 9;
    }
}

void UnkStruct_020d53d0::func_ov129_020d675c(UnkStruct_020391e8 *a, UnkStruct_020d5ee8 *b) {
    mUnk_38 = b;
    mUnk_04.mUnk_04 = a->mUnk_04;
    UnkStruct_020391e8 *v3 = &mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_10.mUnk_04 = v3->mUnk_04;
    mUnk_10.mUnk_08 = v3->mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 524288;
    mUnk_1c = (func_02045fb8(&mUnk_10, &mUnk_04.mUnk_04)).func_02045f60(256);
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_34 = 0;
    mUnk_46 = 0;
    mUnk_42 = func_ov129_020d707c();
}

void UnkStruct_020d53d0::func_ov129_020d66a8() {
    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 524288;
    mUnk_1c = (func_02045fb8(&mUnk_10, &mUnk_04.mUnk_04)).func_02045f60(256);
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_45 = 0;
    mUnk_34 = 0;
    mUnk_46 = 0;
    mUnk_40 = 0;
    mUnk_47 = 0;
    mUnk_42 = func_ov129_020d707c();
    mUnk_3c = 0;
}

void UnkStruct_020d53d0::func_v1() {
    if (mUnk_45 == 0) {
        return;
    }
    if (mUnk_45 == 1) {
        if (mUnk_40 != 0) {
            func_0204354c(&mUnk_40, 0, 1);
            return;
        }
        BOOL v1 = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04) != 0 && v1 != 0) {
            if (mUnk_38->mUnk_3a == data_020887f0) {
                func_ov130_021232a8(264);
            }
            mUnk_45 = 2;
            mUnk_46 = 1;
        }
    }
    if (mUnk_46 != 0) {
        func_02043464(&mUnk_34, 16384, 512);
    } else {
        func_02043464(&mUnk_34, 0, 512);
    }
    if (mUnk_45 == 3) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08 - 65536, 8192);
    } else if (mUnk_45 == 5) {
        BOOL v2 = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04) != 0 && v2 != 0) {
            func_ov130_021232a8(264);
            mUnk_45 = 2;
            mUnk_46 = 1;
        }
    } else if (mUnk_45 == 2) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, 16384);
    } else if (mUnk_45 == 4 && mUnk_34 == 0) {
        if (func_02043464(&mUnk_04.mUnk_08, func_v2(), 32768) != 0) {
            mUnk_04.mUnk_04 = 524288;
            mUnk_45 = 6;
            data_ov129_02121da0[mUnk_42]++;
            mUnk_42 = func_ov129_020d707c();
        }
    } else if (mUnk_45 == 7) {
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, 24576) != 0) {
            mUnk_45 = 8;
        }
    } else if (mUnk_45 == 9) {
        func_02043464(&mUnk_04.mUnk_08, 524288, 24576);
    } else if (mUnk_45 == 10) {
        if (func_0204354c(&mUnk_40, 0, 1) != 0) {
            func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, mUnk_1c.mUnk_04);
        }
    }
    UnkStruct_020d5ee8 *v3 = mUnk_38;
    if (v3->mUnk_1c != 0) {
        if (mUnk_45 == 3) {
            mUnk_45 = 4;
            mUnk_46 = 0;
        }
        return;
    }
    if (v3->mUnk_20 != 0) {
        return;
    }
    if (v3->mUnk_28 == 0) {
        return;
    }
    BOOL v5 = 0;
    if (data_0208b4c8[v3->mUnk_3a].mUnk_00 != 0) {
        if (data_0208b4c8[v3->mUnk_3a].mUnk_01 != 0) {
            v5 = 1;
        }
    }
    if (v5 == 0) {
        return;
    }
    u8 v6 = mUnk_45;
    if ((u8) (v6 + 254) > 1) {
        return;
    }
    if (mUnk_34 != 16384) {
        return;
    }
    s32 v7 = data_0208b4c8[mUnk_38->mUnk_3a].mUnk_02 - (mUnk_04.mUnk_04 >> 12);
    s32 v8 = data_0208b4c8[mUnk_38->mUnk_3a].mUnk_03 - (mUnk_04.mUnk_08 >> 12);
    if (v7 > 7 && v7 < 41 && v8 > -1 && v8 < 49) {
        if (v6 == 2) {
            func_ov130_021232bc(275);
            mUnk_45 = 3;
        } else {
            func_ov130_021232bc(276);
            mUnk_45 = 2;
        }
    }
}

void UnkStruct_020d53d0::func_v0(UnkStruct_020391e8 a) {
    if (mUnk_45 == 0) {
        return;
    }
    if (mUnk_3c != 0) {
        if ((data_0208b668 & 8) != 0) {
            return;
        }
    }
    UnkStruct_020391e8 v1;
    if (mUnk_38->mUnk_3a == data_020887f0) {
        v1 = mUnk_04.func_02045ff4(&a.mUnk_04);
    } else {
        v1.mUnk_04 = (s32) (((s64) (mUnk_04.mUnk_04 - 180224) * 3277 + 2048) >> 12) + 180224;
        v1.mUnk_08 = mUnk_04.mUnk_08;
        v1.mUnk_04 += a.mUnk_04;
        v1.mUnk_08 += a.mUnk_08;
    }
    s32 v3 = (mUnk_42 + 1) * 5;
    s32 v4 = (v1.mUnk_04 >> 12) + 24;
    s32 v5 = (v1.mUnk_08 >> 12) + 24;
    if (mUnk_38->mUnk_3a == data_020887f0 || mUnk_38->mUnk_2c != 0) {
        v3 += mUnk_34 >> 12;
    }
    if (mUnk_38->mUnk_34 == 0) {
        func_ov127_02099dc8(data_ov129_02121db8[data_ov129_02119880[v3]], v4, v5, -1, 1);
    } else {
        func_ov127_02099ea8(data_ov129_02121db8[data_ov129_02119880[v3]], v4, v5, -1, 1);
    }
}

s32 UnkStruct_020d53d0::func_v2() {
    return -393216;
}

void UnkStruct_020d9000::func_ov129_020d6098() {
    s32 v1 = 176;
    for (s32 i = 0; i < 6; i++) {
        BOOL v2 = (mUnk_1f14 & 1 << i) != 0;
        s32 v3 = 0;
        if (v2 == 0) {
        } else {
            if ((data_0208b668 & 8) != 0) {
                v3 = 1;
            }
        }
        func_ov127_02099dc8(data_ov129_02119848[i][v3], 20, v1, -1, -1);
        v1 -= 16;
    }
}

void UnkStruct_020d9000::func_ov129_020d5f98() {
    func_ov129_020d6098();
    u8 v1 = (mUnk_bc + (data_ov129_02121d9c & 255)) & 3;
    if (v1 != data_020887f0) {
        return;
    }
    if (mUnk_1bc0[data_020887f0].func_ov129_020d5d14() == 0) {
        return;
    }
    if (mUnk_1bc0[data_020887f0].mUnk_20 != 0) {
        return;
    }
    if (func_ov129_020d8840() == 0) {
        return;
    }
    if (mUnk_1bc0[data_020887f0].func_ov129_020d5d44(2) == 0) {
        func_ov127_02099dc8(data_ov127_020b3320.mUnk_00, 128, 48, -1, -1);
    } else {
        func_ov127_02099dc8(data_ov127_020b3320.mUnk_04, 128, 48, -1, -1);
    }
}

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

void UnkStruct_020d53f8::func_v0(s32 a, s32 b) {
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
