#include "ov128/code_020d8894_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020d8390_ov128.h"
#include "ov128/code_020d7e28_ov128.h"
#include "ov128/code_020d7220_ov128.h"
#include "ov128/code_020d5da8_ov128.h"
#include "ov128/code_020d8fd4_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

extern Unk020d5a10Fn data_ov128_020ff45c;
extern Unk020d5a10Fn data_ov128_020ff464;
extern Unk020d5a10Fn data_ov128_020ff46c;
extern Unk020d5a10FnB data_ov128_020ff47c;
extern Unk020d5a10Fn data_ov128_020ff484;
extern Unk020d5a10Fn data_ov128_020ff494;
extern Unk020d5a10Fn data_ov128_020ff49c;
extern Unk020d5a10Fn data_ov128_020ff4a4;
extern Unk020d5a10Fn data_ov128_020ff4ac;
extern Unk020d5a10Fn data_ov128_020ff4b4;
extern Unk020d5a10Fn data_ov128_020ff4bc;
extern Unk020d5a10Fn data_ov128_020ff4c4;
extern Unk020d5a10Fn data_ov128_020ff4cc;
extern Unk020d5a10Fn data_ov128_020ff4d4;
extern Unk020d5a10Fn data_ov128_020ff4dc;
extern Unk020d5a10FnB data_ov128_020ff4e4;
extern Unk020d5a10FnB data_ov128_020ff4ec;
extern Unk020d5a10FnB data_ov128_020ff4f4;
extern Unk020d5a10Fn data_ov128_020ff4fc;
extern Unk020d5a10Fn data_ov128_020ff504;
extern Unk020d5a10Fn data_ov128_020ff50c;
extern Unk020d5a10Fn data_ov128_020ff514;
extern Unk020d5a10Fn data_ov128_020ff51c;


typedef struct Unk020ff560 {
    /* 00 */ UnkStruct_020d5a10 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ff560;

extern s32 data_ov128_020ff474[];

const u16 data_ov128_020fb7b4[4] = {0x4b, 0x4c, 0x4d, 0x0};
u8 data_ov128_020ff54c[20] = {1, 2, 3, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const s32 data_ov128_020fb814[4] = {0x1000, 0xc00, 0x800, 0xe00};
u8 data_ov128_020ff524[20] = {0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const s32 data_ov128_020fb7f4[4] = {0xe00, 0xe00, 0xe00, 0xe00};
const s32 data_ov128_020fb7c4[4] = {0xe00, 0xa00, 0x600, 0xc00};
u8 data_ov128_020ff574[32] = {0, 3, 1, 2, 0, 3, 1, 2, 3, 0, 2, 0, 3, 1, 2, 0,
                              1, 3, 2, 1, 3, 1, 2, 1, 0, 1, 2, 1, 1, 0, 0, 0};
const s32 data_ov128_020fb834[4] = {-0xe00, 0xa00, 0x800, 0xc00};
const s32 data_ov128_020fb824[4] = {0xe00, 0xa00, 0x600, 0xc00};
const s32 data_ov128_020fb804[4] = {0xe00, 0xa00, 0x600, 0xc00};
const s32 data_ov128_020fb844[4] = {0xc0, 0x80, 0x40, 0xa0};
u8 data_ov128_020ff538[20] = {0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 2, 6, 0, 7, 0, 2, 0, 0, 6, 0};
const s32 data_ov128_020fb7e4[4] = {0xe00, 0xe00, 0xe00, 0xe00};
const s32 data_ov128_020fb7d4[4] = {0xe00, 0xa00, 0x600, 0xc00};
Unk020ff560 data_ov128_020ff560 = {func_ov128_020d937c, 341, 341, 1, 10, data_ov128_020ff474};
const s32 data_ov128_020fb7bc[2] = {-0x40, 0x140};
u16 data_ov128_020ff594[20] = {4, 16, 48, 80, 100, 48, 80, 100, 100, 8, 80, 80, 100, 80, 100, 90, 100, 110, 90, 110};

static inline BOOL func_ov128_020d5e14_inline() {
    return data_020887fc != 8 || data_02088814 == 0;
}

UnkStruct_020d5a10 *func_ov128_020d937c(void) {
    return new UnkStruct_020d5a10();
}

s32 UnkStruct_020d5a10::func_v0() {
    void *v1 = func_020087f0(0xd700);
    if (v1 == NULL) {
        return FALSE;
    }
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1218;
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    void *v2 = func_020087f0(0xd701);
    GX_LoadBGPltt(v2, 96, 416);
    func_020087c0(v2);
    v2 = func_020087f0(0xd702);
    GX_LoadBG3Scr(v2, 0, 2048);
    func_020087c0(v2);
    data_0208b594 |= 4;
    reg_G2_BG2CNT &= ~3;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1410;
    v2 = func_020087f0(0xd704);
    func_02067258((u8 *) v2, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 16384));
    func_020087c0(v2);
    v2 = func_020087f0(0xd705);
    GX_LoadBGPltt(v2, 64, 32);
    func_020087c0(v2);
    MIi_CpuClear16(0x23e1, G2_GetBG2ScrPtr(), 2048);
    void *v3 = func_020087f0(0xd707);
    void *v4 = func_020087f0(0xd708);
    func_02067258((u8 *) v3, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v4, 0, 256);
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1210;
    v2 = func_020087f0(0xd704);
    func_02067258((u8 *) v2, (u16 *) ((u8 *) G2S_GetBG2CharPtr() + 16384));
    func_020087c0(v2);
    v2 = func_020087f0(0xd705);
    GXS_LoadBGPltt(v2, 480, 32);
    func_020087c0(v2);
    v2 = func_020087f0(0xd706);
    GXS_LoadBG2Scr(v2, 0, 2048);
    func_020087c0(v2);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT &= ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1410;
    v2 = func_020087f0(0xd703);
    MIi_CpuClear16(0xf3e1, G2S_GetBG3ScrPtr(), 2048);
    func_020087c0(v2);
    func_02067258((u8 *) v3, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v4, 0, 256);
    func_020087c0(v3);
    func_020087c0(v4);
    mUnk_26ac_e.mUnk_c64 = 0;
    func_ov128_020d8a88();
    mUnk_26ac_e.mUnk_982 = 255;
    func_ov128_020d89ec();
    mUnk_26ac_e.mUnk_78c = 0;
    func_020087c0(v1);
    func_ov127_02099af0(48);
    mUnk_26ac_e.mUnk_980 = 10;
    func_ov127_0209987c(14, 128, 168, 1, -1, 16);
    data_ov128_020fe3f0 = 128;
    data_ov128_020fe3cc = -28;
    mUnk_a8 = 0;
    return TRUE;
}

s32 UnkStruct_020d5a10::func_v6() {
    (this->*data_ov128_02105f2c[mUnk_26ac_e.mUnk_78c])();
    return TRUE;
}

s32 UnkStruct_020d5a10::func_v9() {
    func_ov128_020bb07c(224, 20, 1);
    func_ov128_020d6298();
    func_ov128_020d6024();
    func_ov128_020d6d0c();
    func_ov128_020d6f60();
    func_ov128_020d6b70();
    func_ov128_020d6c84();
    return TRUE;
}

void UnkStruct_020d5a10::func_v19(s32 a) {
    if (mUnk_26ac_e.mUnk_c66 != 0) {
        mUnk_26ac_e.mUnk_c64++;
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    }
    if (a == 18) {
        mUnk_26ac_e.mUnk_980 = 10;
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        if (data_ov128_02104384 != NULL) {
            data_ov128_02104384->mUnk_a8 = 0;
        }
        func_ov128_020b949c(data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_a8 : 0);
    }
    func_ov127_020996ac(47);
    func_ov128_020d8a88();
    func_ov128_020d89ec();
    mUnk_26ac_e.mUnk_78c = 0;
    data_0208b594 |= 4;
    data_0208b590 &= ~4;
    func_ov127_0209987c(14, 128, 168, 1, -1, 16);
}

void UnkStruct_020d5a10::func_ov128_020d8df0() {
    mUnk_26ac_e.mUnk_978 = 0;
    func_ov128_020d6b24();
    mUnk_26ac_e.mUnk_78c = 1;
    func_ov128_020d8894();
}

void UnkStruct_020d5a10::func_ov128_020d8d90() {
    for (s32 v1 = 0; v1 < 8; v1++) {
        func_ov128_020d8390();
    }
    if (!func_ov128_020d6aa8()) {
        return;
    }
    if (mUnk_26ac_e.mUnk_c62 != 0) {
        mUnk_26ac_e.mUnk_78c = 2;
        mUnk_26ac_e.mUnk_c65 = 0;
    }
}

void UnkStruct_020d5a10::func_ov128_020d8d58() {
    func_ov128_020d6be4();
    if (mUnk_26ac_e.mUnk_78c == 3) {
        return;
    }
    func_ov128_020d7ad0();
    func_ov128_020d7be4();
    func_ov128_020d6de0();
}

void UnkStruct_020d5a10::func_ov128_020d8bd0() {
    func_ov128_020d5f88();
    if (mUnk_26ac_e.mUnk_c68 == 0) {
        return;
    }
    func_ov128_020d6de0();
    func_ov128_020d60b0();
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 120; v2++) {
        if (mUnk_26ac_e.mUnk_afa[v2] != 0 && mUnk_26ac_e.mUnk_a0a[v2] == 9) {
            v1++;
            (this->*data_ov128_02105f4c[mUnk_26ac_e.mUnk_a0a[v2]])(v2);
        }
    }
    if (v1 != 0) {
        return;
    }
    for (s32 v3 = 0; v3 < 120; v3++) {
        if (mUnk_26ac_e.mUnk_bea[v3] == 1) {
            mUnk_26ac_e.mUnk_bea[v3] = 0;
        }
    }
    if (mUnk_26ac_e.mUnk_97e == 0) {
        return;
    }
    mUnk_26ac_e.mUnk_978 = 1;
    mUnk_26ac_e.mUnk_97e--;
    if ((s16) mUnk_26ac_e.mUnk_97e > 0) {
        return;
    }
    mUnk_26ac_e.mUnk_97e = 0;
    mUnk_26ac_e.mUnk_978 = 0;
    if (mUnk_26ac_e.mUnk_c66 != 0) {
        s32 v4 = mUnk_64;
        while (v4 >= 5) {
            v4 -= 5;
        }
        if (v4 != 4) {
            func_v19(-1);
        } else {
            func_ov128_020ba26c(1);
        }
    } else {
        func_ov128_020ba26c(18);
    }
    mUnk_b2 = 0;
}

void UnkStruct_020d5a10::func_ov128_020d8a88() {
    s32 v2;
    s32 v1;
    s32 a;
    s32 b;
    s32 c;
    for (v1 = 0; v1 < 120; v1++) {
        mUnk_26ac_e.mUnk_00c[v1] = 0;
        mUnk_26ac_e.mUnk_1ec[v1] = 0;
        mUnk_26ac_e.mUnk_3cc[v1] = 0;
        mUnk_26ac_e.mUnk_54c[v1] = 0;
        mUnk_26ac_e.mUnk_a0a[v1] = 0;
        mUnk_26ac_e.mUnk_afa[v1] = 0;
        mUnk_26ac_e.mUnk_b72[v1] = 0;
        mUnk_26ac_e.mUnk_880[v1] = 0;
        mUnk_26ac_e.mUnk_790[v1] = 0;
        mUnk_26ac_e.mUnk_bea[v1] = 0;
    }

    for (v2 = 0; v2 < 16; v2++) {
        mUnk_2520[v2].mUnk_00 = 0;
        mUnk_2520[v2].mUnk_04 = 0;
        mUnk_2520[v2].mUnk_0c = 0;
        mUnk_2520[v2].mUnk_10 = 0;
        mUnk_2520[v2].mUnk_11 = 0;
    }

    for (c = 0; c < 2; c++) {
        mUnk_2660[c].mUnk_14 = 0;
        mUnk_2660[c].mUnk_15 = 0;
    }

    mUnk_2690.mUnk_10 = 0;
    mUnk_2690.mUnk_13 = 0;
    mUnk_26ac[0].mUnk_08 = 0;
    mUnk_26a4 = 0;
    mUnk_26a8 = 0;
    mUnk_26ac[0].mUnk_09 = 0;
    mUnk_26ac[0].mUnk_00 = 0;
    for (a = 0; a < 13; a++) {
        for (b = 0; b < 9; b++) {
            mUnk_26ac_e.mUnk_986[a][b] = 0;
        }
    }

    mUnk_26ac_e.mUnk_978 = 0;
    mUnk_26ac_e.mUnk_97a = 128;
    mUnk_26ac_e.mUnk_97c = 96;
    mUnk_26ac_e.mUnk_97e = 0;
    mUnk_26ac_e.mUnk_c63 = 0;
    mUnk_26ac_e.mUnk_c65 = 1;
    mUnk_26ac_e.mUnk_c66 = 0;
    mUnk_26ac_e.mUnk_c62 = 0;
    mUnk_26ac_e.mUnk_c68 = 0;
}

void UnkStruct_020d5a10::func_ov128_020d89ec() {
    mUnk_26ac_e.mUnk_984 = mUnk_26ac_e.mUnk_982;
    s32 v1 = mUnk_64;
    if (v1 >= 20) {
        s32 v2 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 10 >> 15;
        if (v2 + 10 == mUnk_26ac_e.mUnk_984) {
            v2 += ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 9 >> 15) + 1;
            if (v2 >= 10) {
                v2 -= 10;
            }
        }
        v1 = v2 + 10;
    }
    mUnk_26ac_e.mUnk_982 = v1;
}

void UnkStruct_020d5a10::func_ov128_020d8894() {
    s32 v1 = 0;
    if (mUnk_26ac_e.mUnk_980 >= 20) {
        v1 = 20;
    } else if (mUnk_26ac_e.mUnk_980 >= 10) {
        v1 = 10;
    }
    mUnk_26ac_e.mUnk_c67 =
        data_ov128_020ff574[v1 + ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 10 >> 15)];
    u16 v2 = mUnk_26ac_e.mUnk_982;
    if (v2 == 9) {
        mUnk_26ac_e.mUnk_c67 = 1;
    }
    if (v2 == 14 || v2 == 16 || v2 == 17 || v2 == 19) {
        if (mUnk_26ac_e.mUnk_c67 == 3) {
            mUnk_26ac_e.mUnk_c67 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15;
        }
    }
    for (s32 v5 = 0; v5 < 8; v5++) {
        u16 *v6 = (u16 *) ((u8 *) G2_GetBG3ScrPtr() + 472) + v5 * 32;
        u16 v7 = data_ov128_020ff48c[mUnk_26ac_e.mUnk_c67] + v5 * 32;
        for (s32 v8 = 0; v8 < 8; v8++) {
            MIi_CpuClear16(((u16 *) G2_GetBG3ScrPtr())[v7], v6, 2);
            v7++;
            v6++;
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d8390() {
    if (mUnk_26ac_e.mUnk_c62 != 0) {
        return;
    }
    u16 v1 = mUnk_26ac_e.mUnk_982;
    if (data_ov128_020ff54c[v1] != 0) {
        func_ov128_020d7e28();
        return;
    }
    s32 v3;
    u16 v2 = data_ov128_020ff594[v1];
    v3 = mUnk_26ac_e.mUnk_c63;
    u32 t = func_020442b0(&data_0208b5e8.mUnk_00);
    mUnk_26ac_e.mUnk_b72[v3] = (t >> 16 & 0x7fff) * 4 >> 15;
    if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v3]) {
        mUnk_26ac_e.mUnk_b72[v3] += ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 1;
        mUnk_26ac_e.mUnk_b72[v3] &= 3;
    }
    s32 v5;
    s32 v6;
    if (v3 == 0) {
        do {
            v5 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 13 >> 15;
            v6 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 9 >> 15;
        } while (v5 >= 6 && v5 <= 10 && v6 >= 4 && v6 <= 8);
        s32 v7;
        s32 v8;
        v7 = v8 = -2;
        v7 += (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15;
        v8 += (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15;
        if (data_ov128_020ff524[v1] != 0) {
            mUnk_26ac_e.mUnk_00c[0] = (v5 * 20 + (v7 + 8)) << 12;
            mUnk_26ac_e.mUnk_1ec[0] = (v6 * 20 + (v8 + 16)) << 12;
            mUnk_26ac_e.mUnk_afa[0] = 1;
            mUnk_26ac_e.mUnk_a0a[0] = 0;
            mUnk_26ac_e.mUnk_b72[0] = mUnk_26ac_e.mUnk_c67;
            mUnk_26ac_e.mUnk_986[v5][v6] = 1;
            mUnk_26ac_e.mUnk_c63++;
            return;
        }
        s32 v9 = v2 - 1;
        mUnk_26ac_e.mUnk_00c[v9] = (v5 * 20 + 8) << 12;
        mUnk_26ac_e.mUnk_1ec[v9] = (v6 * 20 + 16) << 12;
        mUnk_26ac_e.mUnk_afa[v9] = 1;
        mUnk_26ac_e.mUnk_a0a[v9] = 0;
        mUnk_26ac_e.mUnk_b72[v9] = mUnk_26ac_e.mUnk_c67;
        mUnk_26ac_e.mUnk_986[v5][v6] = 1;
    }
    s32 v10 = 0;
    for (;;) {
        if (v10 >= 100) {
            v5++;
            if (v5 >= 12) {
                v6++;
                v5 = 0;
                if (v6 >= 11) {
                    v6 = 0;
                }
            }
        } else {
            v5 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 13 >> 15;
            v6 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 9 >> 15;
        }
        if (mUnk_26ac_e.mUnk_986[v5][v6] == 0) {
            s32 v7;
            s32 v8;
            v7 = v8 = -2;
            v7 += (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15;
            v8 += (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15;
            mUnk_26ac_e.mUnk_00c[v3] = (v5 * 20 + (v7 + 8)) << 12;
            mUnk_26ac_e.mUnk_1ec[v3] = (v6 * 20 + (v8 + 16)) << 12;
            mUnk_26ac_e.mUnk_986[v5][v6] = 1;
            break;
        }
        v10++;
    }
    mUnk_26ac_e.mUnk_afa[v3] = 1;
    mUnk_26ac_e.mUnk_a0a[v3] = 0;
    mUnk_26ac_e.mUnk_c63++;
    s32 v12;
    if (data_ov128_020ff524[v1] != 0) {
        v12 = v2;
    } else {
        v12 = v2 - 1;
    }
    if (mUnk_26ac_e.mUnk_c63 >= v12) {
        if (v1 == 14 || v1 == 16 || v1 == 17 || v1 == 19) {
            mUnk_26ac_e.mUnk_00c[v3] = mUnk_26ac_e.mUnk_00c[v2 - 1];
            mUnk_26ac_e.mUnk_1ec[v3] = mUnk_26ac_e.mUnk_1ec[v2 - 1] - 0x14000;
        }
        mUnk_26ac_e.mUnk_c62 = 1;
        if (*(u8 *) &data_ov128_020ff524[v1] != 0) {
            mUnk_26ac_e.mUnk_c63 = 1;
        } else {
            mUnk_26ac_e.mUnk_c63 = v2;
        }
    }
    if (mUnk_26ac_e.mUnk_c62 == 0) {
        return;
    }
    mUnk_26ac_e.mUnk_970[0] = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_26ac_e.mUnk_970[1] = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_26ac_e.mUnk_970[2] = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_26ac_e.mUnk_970[3] = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) << 12;
}

void UnkStruct_020d5a10::func_ov128_020d7e28() {
    u8 v1 = data_ov128_020ff54c[mUnk_26ac_e.mUnk_982];
    if (v1 == 1) {
        s32 v2 = 0;
        s32 v3 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
        mUnk_26ac_e.mUnk_c63 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
        for (s32 v4 = 0; v4 < 2; v4++) {
            for (s32 v6 = 0; v6 < 2; v6++) {
                mUnk_26ac_e.mUnk_00c[v2] = (0x70 + v6 * 32) << 12;
                mUnk_26ac_e.mUnk_1ec[v2] = (0x50 + v4 * 32) << 12;
                mUnk_26ac_e.mUnk_afa[v2] = 1;
                mUnk_26ac_e.mUnk_a0a[v2] = 0;
                mUnk_26ac_e.mUnk_b72[v2] = (v3 + v2) & 3;
                if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v2]) {
                    mUnk_26ac_e.mUnk_c63 = v2 + 1;
                }
                v2++;
            }
        }
    } else if (v1 == 2) {
        s32 v2 = 0;
        mUnk_26ac_e.mUnk_c63 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) + 1;
        for (s32 v5 = 0; v5 < 4; v5++) {
            for (s32 v6 = 0; v6 < 4; v6++) {
                mUnk_26ac_e.mUnk_00c[v2] = (0x50 + v6 * 32) << 12;
                mUnk_26ac_e.mUnk_1ec[v2] = (0x30 + v5 * 32) << 12;
                mUnk_26ac_e.mUnk_afa[v2] = 1;
                mUnk_26ac_e.mUnk_a0a[v2] = 0;
                u32 t = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
                mUnk_26ac_e.mUnk_b72[v2] = t;
                if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v2]) {
                    u32 w = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff);
                    mUnk_26ac_e.mUnk_b72[v2] += (u8) (w * 3 >> 15) + 1;
                    mUnk_26ac_e.mUnk_b72[v2] &= 3;
                }
                if (v2 == mUnk_26ac_e.mUnk_c63 - 1) {
                    mUnk_26ac_e.mUnk_b72[v2] = mUnk_26ac_e.mUnk_c67;
                }
                v2++;
            }
        }
    } else if (v1 == 3) {
        s32 v2 = 0;
        mUnk_26ac_e.mUnk_c63 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 48 >> 15) + 1;
        for (s32 v5 = 0; v5 < 6; v5++) {
            for (s32 v6 = 0; v6 < 8; v6++) {
                mUnk_26ac_e.mUnk_00c[v2] = (0x10 + v6 * 32) << 12;
                mUnk_26ac_e.mUnk_1ec[v2] = (0x10 + v5 * 32) << 12;
                mUnk_26ac_e.mUnk_afa[v2] = 1;
                mUnk_26ac_e.mUnk_a0a[v2] = 0;
                u32 t = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
                mUnk_26ac_e.mUnk_b72[v2] = t;
                if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v2]) {
                    u32 w = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff);
                    mUnk_26ac_e.mUnk_b72[v2] += (u8) (w * 3 >> 15) + 1;
                    mUnk_26ac_e.mUnk_b72[v2] &= 3;
                }
                if (v2 == mUnk_26ac_e.mUnk_c63 - 1) {
                    mUnk_26ac_e.mUnk_b72[v2] = mUnk_26ac_e.mUnk_c67;
                }
                v2++;
            }
        }
    } else {
        s32 v2 = 0;
        mUnk_26ac_e.mUnk_c63 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) + 1;
        for (s32 v3 = 0; v3 < 8; v3++) {
            mUnk_26ac_e.mUnk_00c[v2] = (0x10 + v3 * 32) << 12;
            mUnk_26ac_e.mUnk_1ec[v2] = -0x5000;
            mUnk_26ac_e.mUnk_afa[v2] = 1;
            mUnk_26ac_e.mUnk_a0a[v2] = 0;
            u32 t = func_020442b0(&data_0208b5e8.mUnk_00);
            mUnk_26ac_e.mUnk_b72[v2] = (t >> 16 & 0x7fff) * 3 >> 15;
            if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v2]) {
                u32 w = func_020442b0(&data_0208b5e8.mUnk_00);
                mUnk_26ac_e.mUnk_b72[v2] += (u8) (((w >> 16 & 0x7fff) * 2 >> 15) + 1);
                if (mUnk_26ac_e.mUnk_b72[v2] >= 3) {
                    mUnk_26ac_e.mUnk_b72[v2] = 0;
                }
            }
            if (v2 == mUnk_26ac_e.mUnk_c63 - 1) {
                mUnk_26ac_e.mUnk_b72[v2] = mUnk_26ac_e.mUnk_c67;
            }
            v2++;
        }
    }
    for (s32 v9 = 0; v9 < 8; v9++) {
        mUnk_26ac_e.mUnk_9fb[v9] = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
    }
    for (s32 v9 = 0; v9 < 6; v9++) {
        mUnk_26ac_e.mUnk_a03[v9] = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
    }
    mUnk_26ac_e.mUnk_c62++;
}

void UnkStruct_020d5a10::func_ov128_020d7be4() {
    s32 v1 = data_0208b4c4;
    s32 v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    s32 v3 = data_0208b4c8[v1].mUnk_02 - (mUnk_26ac_e.mUnk_00c[mUnk_26ac_e.mUnk_c63 - 1] >> 12);
    s32 v4 = data_0208b4c8[v1].mUnk_03 - (mUnk_26ac_e.mUnk_1ec[mUnk_26ac_e.mUnk_c63 - 1] >> 12);
    if (v3 <= 16 && v3 >= -16 && v4 <= 16 && v4 >= -16) {
        func_ov128_020d7b34(1);
        func_ov128_020d6248(mUnk_26ac_e.mUnk_c63 - 1);
        s32 v5 = 0;
        if (mUnk_64 >= 10) {
            v5 = 2;
        } else if (mUnk_64 >= 5) {
            v5 = 1;
        }
        func_ov130_021232bc(18);
        func_ov130_021232bc(data_ov128_020fb7b4[v5] + mUnk_26ac_e.mUnk_c67 * 8);
        return;
    }
    for (s32 v6 = 0; v6 < 120; v6++) {
        if (mUnk_26ac_e.mUnk_afa[v6] == 1 && mUnk_26ac_e.mUnk_a0a[v6] != 9) {
            s32 v7 = data_0208b4c8[v1].mUnk_02 - (mUnk_26ac_e.mUnk_00c[v6] >> 12);
            s32 v8 = data_0208b4c8[v1].mUnk_03 - (mUnk_26ac_e.mUnk_1ec[v6] >> 12);
            if (v7 <= 16 && v7 >= -16 && v8 <= 16 && v8 >= -16) {
                func_ov128_020d6eb8(v6);
                mUnk_26ac_e.mUnk_c66 = 0;
                mUnk_26ac_e.mUnk_a0a[v6] = 9;
                mUnk_26ac_e.mUnk_880[v6] = 64;
                if (mUnk_26ac_e.mUnk_980 == 0) {
                    return;
                }
                s32 v9 = ((mUnk_26ac_e.mUnk_00c[mUnk_26ac_e.mUnk_c63 - 1] >> 12) - 128) * 48 >> 7;
                if (v9 >= 48) {
                    v9 = 48;
                }
                if (v9 <= -48) {
                    v9 = -48;
                }
                func_ov130_021232d0(1, mUnk_26ac_e.mUnk_c67 * 8 + 78, 0xffff, v9);
                func_ov130_021232bc(9);
                return;
            }
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d7b34(s32 a) {
    mUnk_26ac_e.mUnk_97a = mUnk_26ac_e.mUnk_00c[mUnk_26ac_e.mUnk_c63 - 1] >> 12;
    mUnk_26ac_e.mUnk_97c = mUnk_26ac_e.mUnk_1ec[mUnk_26ac_e.mUnk_c63 - 1] >> 12;
    mUnk_26ac_e.mUnk_978 = 96;
    mUnk_26ac_e.mUnk_78c = 3;
    mUnk_26ac_e.mUnk_97e = 200;
    s32 v1 = mUnk_64;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 4) {
        mUnk_26ac_e.mUnk_97e += 8;
    }
    if (a == 0) {
        mUnk_26ac_e.mUnk_97e = 128;
    }
    mUnk_26ac_e.mUnk_c66 = a;
    func_ov128_020d5fe0();
}

void UnkStruct_020d5a10::func_ov128_020d7ad0() {
    for (s32 v1 = 0; v1 < 120; v1++) {
        if (mUnk_26ac_e.mUnk_afa[v1] != 0) {
            (this->*data_ov128_02105f4c[mUnk_26ac_e.mUnk_a0a[v1]])(v1);
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d7a98(s32 a) {
    u16 v1 = mUnk_26ac_e.mUnk_982;
    mUnk_26ac_e.mUnk_bea[a] = 1;
    mUnk_26ac_e.mUnk_a82[a] = 0;
    mUnk_26ac_e.mUnk_a0a[a] = data_ov128_020ff538[v1] + 1;
}

void UnkStruct_020d5a10::func_ov128_020d7a80(s32 a) {
    mUnk_26ac_e.mUnk_3cc[a] = 0;
    mUnk_26ac_e.mUnk_54c[a] = 0;
}

void UnkStruct_020d5a10::func_ov128_020d7a00(s32 a) {
    s32 v1 = mUnk_26ac_e.mUnk_00c[a] >> 12;
    s32 v2 = mUnk_26ac_e.mUnk_1ec[a] >> 12;
    if (v1 > 272) {
        mUnk_26ac_e.mUnk_00c[a] = -0x10000;
    }
    if (v1 < -16) {
        mUnk_26ac_e.mUnk_00c[a] = 0x110000;
    }
    if (v2 > 208) {
        mUnk_26ac_e.mUnk_1ec[a] = -0x10000;
    }
    if (v2 < -16) {
        mUnk_26ac_e.mUnk_1ec[a] = 0xd0000;
    }
}

void UnkStruct_020d5a10::func_ov128_020d7900(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = 0x6000;
        mUnk_26ac_e.mUnk_a82[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb824[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v2;
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov128_020fb824[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v4;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d77ec(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = mUnk_26ac_e.mUnk_970[mUnk_26ac_e.mUnk_b72[a]];
        mUnk_26ac_e.mUnk_a82[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb7d4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v2;
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov128_020fb7d4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v4;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d76cc(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_a82[a]++;
        if (mUnk_26ac_e.mUnk_9fb[a & 7] != 0) {
            mUnk_26ac_e.mUnk_790[a] = 0x4000;
        } else {
            mUnk_26ac_e.mUnk_790[a] = 0xc000;
        }
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb7e4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v2;
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov128_020fb7e4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v4;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d7590(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_a82[a]++;
        s32 v1 = a;
        s32 v2 = 0;
        while (v1 >= 8) {
            v1 -= 8;
            v2++;
        }
        if (mUnk_26ac_e.mUnk_a03[v2] != 0) {
            mUnk_26ac_e.mUnk_790[a] = 0x8000;
        } else {
            mUnk_26ac_e.mUnk_790[a] = 0;
        }
        return;
    }
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2 + 1] * data_ov128_020fb7f4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v4;
    s32 v5 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v6 = (s32) (((s64) data_02080304[v5 * 2] * data_ov128_020fb7f4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v6;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d7468(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) << 12;
        mUnk_26ac_e.mUnk_a82[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb804[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v2;
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov128_020fb804[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v4;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d7220(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = 0;
        mUnk_26ac_e.mUnk_a82[a]++;
        if (mUnk_26ac_e.mUnk_b72[a] == 0) {
            mUnk_26ac_e.mUnk_3cc[a] = data_ov128_020fb814[mUnk_26ac_e.mUnk_b72[a]];
        } else {
            mUnk_26ac_e.mUnk_3cc[a] = -data_ov128_020fb814[mUnk_26ac_e.mUnk_b72[a]];
        }
        mUnk_26ac_e.mUnk_54c[a] = data_ov128_020fb834[mUnk_26ac_e.mUnk_b72[a]];
        return;
    }
    mUnk_26ac_e.mUnk_00c[a] += mUnk_26ac_e.mUnk_3cc[a];
    mUnk_26ac_e.mUnk_1ec[a] += mUnk_26ac_e.mUnk_54c[a];
    if (mUnk_26ac_e.mUnk_790[a] == 0) {
        if (mUnk_26ac_e.mUnk_3cc[a] > 0) {
            mUnk_26ac_e.mUnk_3cc[a] -= data_ov128_020fb844[mUnk_26ac_e.mUnk_b72[a]];
            if (mUnk_26ac_e.mUnk_3cc[a] <= 0) {
                mUnk_26ac_e.mUnk_3cc[a] = 0;
                mUnk_26ac_e.mUnk_790[a] = 2;
            }
        } else if (mUnk_26ac_e.mUnk_3cc[a] < 0) {
            mUnk_26ac_e.mUnk_3cc[a] += data_ov128_020fb844[mUnk_26ac_e.mUnk_b72[a]];
            if (mUnk_26ac_e.mUnk_3cc[a] >= 0) {
                mUnk_26ac_e.mUnk_3cc[a] = 0;
                mUnk_26ac_e.mUnk_790[a] = 1;
            }
        }
    } else if (mUnk_26ac_e.mUnk_790[a] == 1) {
        mUnk_26ac_e.mUnk_3cc[a] += data_ov128_020fb844[mUnk_26ac_e.mUnk_b72[a]];
        if (mUnk_26ac_e.mUnk_3cc[a] >= data_ov128_020fb814[mUnk_26ac_e.mUnk_b72[a]]) {
            mUnk_26ac_e.mUnk_790[a] = 0;
        }
    } else {
        mUnk_26ac_e.mUnk_3cc[a] -= data_ov128_020fb844[mUnk_26ac_e.mUnk_b72[a]];
        if (mUnk_26ac_e.mUnk_3cc[a] <= -data_ov128_020fb814[mUnk_26ac_e.mUnk_b72[a]]) {
            mUnk_26ac_e.mUnk_790[a] = 0;
        }
    }
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d7050(s32 a) {
    s16 b;
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15 << 12;
        mUnk_26ac_e.mUnk_a82[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    mUnk_26ac_e.mUnk_00c[a] +=
        (s32) ((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb7c4[mUnk_26ac_e.mUnk_b72[a]] + 0x800 >> 12);
    b = data_02080304[(mUnk_26ac_e.mUnk_790[a] >> 4) * 2];
    mUnk_26ac_e.mUnk_1ec[a] += (s32) ((s64) b * data_ov128_020fb7c4[mUnk_26ac_e.mUnk_b72[a]] + 0x800 >> 12);
    s32 v2 = mUnk_26ac_e.mUnk_00c[a] >> 12;
    s32 v3 = mUnk_26ac_e.mUnk_1ec[a] >> 12;
    if (v2 > 248) {
        mUnk_26ac_e.mUnk_790[a] = 0x8000 - mUnk_26ac_e.mUnk_790[a];
        mUnk_26ac_e.mUnk_00c[a] = 0xf8000;
    } else if (v2 < 8) {
        mUnk_26ac_e.mUnk_790[a] = 0x8000 - mUnk_26ac_e.mUnk_790[a];
        mUnk_26ac_e.mUnk_00c[a] = 0x8000;
    }
    if (v3 > 184) {
        mUnk_26ac_e.mUnk_790[a] = -mUnk_26ac_e.mUnk_790[a];
        mUnk_26ac_e.mUnk_1ec[a] = 0xb8000;
    } else if (v3 < 8) {
        mUnk_26ac_e.mUnk_790[a] = -mUnk_26ac_e.mUnk_790[a];
        mUnk_26ac_e.mUnk_1ec[a] = 0x8000;
    }
}

void UnkStruct_020d5a10::func_ov128_020d6fa4(s32 a) {
    mUnk_26ac_e.mUnk_880[a]--;
    if ((s16) mUnk_26ac_e.mUnk_880[a] < 0) {
        mUnk_26ac_e.mUnk_880[a] = 0;
    }
    if ((mUnk_26ac_e.mUnk_880[a] >> 2 & 1) != 0) {
        mUnk_26ac_e.mUnk_bea[a] = 0;
    } else {
        mUnk_26ac_e.mUnk_bea[a] = 1;
    }
    if (mUnk_26ac_e.mUnk_880[a] != 0) {
        return;
    }
    mUnk_26ac_e.mUnk_a0a[a] = 0;
    mUnk_26ac_e.mUnk_bea[a] = 1;
}

void UnkStruct_020d5a10::func_ov128_020d6f60() {
    if (mUnk_26ac_e.mUnk_978 == 0) {
        return;
    }
    func_ov127_02099e54(data_ov127_020b4974[mUnk_26ac_e.mUnk_c67], mUnk_26ac_e.mUnk_97a, mUnk_26ac_e.mUnk_97c, 0);
}

void UnkStruct_020d5a10::func_ov128_020d6eb8(s32 a) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_2520[v1].mUnk_10 == 0) {
            mUnk_2520[v1].mUnk_10 = 1;
            mUnk_2520[v1].mUnk_11 = 1;
            mUnk_2520[v1].mUnk_0c = 16;
            mUnk_2520[v1].mUnk_00 = mUnk_26ac_e.mUnk_00c[a];
            mUnk_2520[v1].mUnk_04 = mUnk_26ac_e.mUnk_1ec[a];
            mUnk_2520[v1].mUnk_08 = 0x1100;
            mUnk_2520[v1].mUnk_12 = 0;
            mUnk_26ac_e.mUnk_980 -= 10;
            if ((s16) mUnk_26ac_e.mUnk_980 < 0) {
                mUnk_26ac_e.mUnk_980 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6de0() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_2520[v1].mUnk_10 != 0) {
            if (mUnk_2520[v1].mUnk_12 == 0) {
                if (mUnk_2520[v1].mUnk_0c != 0) {
                    mUnk_2520[v1].mUnk_0c--;
                    if ((s16) mUnk_2520[v1].mUnk_0c < 0) {
                        mUnk_2520[v1].mUnk_0c = 0;
                    }
                    mUnk_2520[v1].mUnk_04 += mUnk_2520[v1].mUnk_08;
                    mUnk_2520[v1].mUnk_08 += 0x100;
                } else {
                    mUnk_2520[v1].mUnk_0c = 64;
                    mUnk_2520[v1].mUnk_12++;
                }
            } else if (mUnk_2520[v1].mUnk_0c != 0) {
                mUnk_2520[v1].mUnk_0c--;
                if ((s16) mUnk_2520[v1].mUnk_0c < 0) {
                    mUnk_2520[v1].mUnk_0c = 0;
                }
            } else {
                mUnk_2520[v1].mUnk_0c = 0;
                mUnk_2520[v1].mUnk_10 = 0;
                mUnk_2520[v1].mUnk_11 = 0;
            }
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6d0c() {
    void *v1 = 0;
    void *v2 = 0;
    void *v3 = 0;
    for (s32 v4 = 0; v4 < 16; v4++) {
        if (mUnk_2520[v4].mUnk_11 != 0) {
            s32 v5 = mUnk_2520[v4].mUnk_00 >> 12;
            s32 v6 = mUnk_2520[v4].mUnk_04 >> 12;
            if (v5 <= 16) {
                v5 = 16;
            }
            if (v5 >= 224) {
                v5 = 224;
            }
            if (v6 <= 8) {
                v6 = 8;
            }
            if (v6 >= 184) {
                v6 = 184;
            }
            func_ov127_02099e54(data_ov128_02100dec[11], v5 - 16, v6, v1);
            func_ov127_02099e54(data_ov128_02103088[41], v5, v6, v2);
            func_ov127_02099e54(data_ov128_02103088[40], v5 + 16, v6, v3);
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6c84() {
    if (mUnk_26ac_e.mUnk_78c == 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 120; v1++) {
        if (mUnk_26ac_e.mUnk_bea[v1] == 1) {
            func_ov127_02099dc8(data_ov127_020b4974[mUnk_26ac_e.mUnk_b72[v1]], mUnk_26ac_e.mUnk_00c[v1] >> 12,
                                mUnk_26ac_e.mUnk_1ec[v1] >> 12, -1, 0);
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6be4() {
    if (mUnk_26ac_e.mUnk_980 != 0) {
        mUnk_26ac_e.mUnk_a09++;
        if (mUnk_26ac_e.mUnk_a09 < 60) {
            return;
        }
        mUnk_26ac_e.mUnk_a09 = 0;
        mUnk_26ac_e.mUnk_980--;
        if ((s16) mUnk_26ac_e.mUnk_980 <= 0) {
            mUnk_26ac_e.mUnk_980 = 0;
        }
        if (mUnk_26ac_e.mUnk_980 <= 2) {
            func_ov130_021232a8(64);
        } else {
            func_ov130_021232a8(65);
        }
    } else {
        func_ov130_021232a8(mUnk_26ac_e.mUnk_c67 * 8 + 79);
        func_ov130_021232bc(9);
        func_ov128_020d7b34(0);
    }
}

void UnkStruct_020d5a10::func_ov128_020d6b70() {
    if (mUnk_26ac_e.mUnk_78c < 2) {
        return;
    }
    func_ov127_02099fd0(data_ov128_02100dec[3], 128, 16, 0);
    func_ov128_020b8cac(128, 40, mUnk_26ac_e.mUnk_980, 1, -1, 0x800, 0);
}

void UnkStruct_020d5a10::func_ov128_020d6b24() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_2660[v1].mUnk_14 = 1;
        mUnk_2660[v1].mUnk_16 = 0;
        mUnk_2660[v1].mUnk_10 = 0;
        mUnk_2660[v1].mUnk_12 = 0;
        mUnk_2660[v1].mUnk_15 = 0;
        mUnk_2660[v1].mUnk_17 = 0;
    }
}

BOOL UnkStruct_020d5a10::func_ov128_020d6aa8() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 2; v2++) {
        if (mUnk_2660[v2].mUnk_14 != 0) {
            (this->*data_ov128_02105efc[mUnk_2660[v2].mUnk_16])(v2);
            v1++;
        }
    }
    return v1 == 0;
}

void UnkStruct_020d5a10::func_ov128_020d693c(s32 a) {
    if (mUnk_2660[a].mUnk_10 != 0) {
        mUnk_2660[a].mUnk_10--;
        if ((s16) mUnk_2660[a].mUnk_10 < 0) {
            mUnk_2660[a].mUnk_10 = 0;
        }
        return;
    }
    u32 v2 = (reg_G2_WINOUT & ~0x3f00) | 0x1800;
    reg_G2_WINOUT = v2 | 0x2000;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x8000;
    data_0208b588 = 4;
    mUnk_2660[a].mUnk_00 = data_ov128_020fb7bc[a] << 12;
    mUnk_2660[a].mUnk_04 = 0x60000;
    mUnk_2660[a].mUnk_15 = 1;
    mUnk_2660[a].mUnk_16 = 1;
    if (a != 0) {
        mUnk_2660[a].mUnk_08 = -0x8000;
    } else {
        mUnk_2660[a].mUnk_08 = 0x8000;
    }
    s32 v1 = mUnk_64;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 0) {
        mUnk_2660[a].mUnk_16 = 2;
        if (a != 0) {
            mUnk_2660[a].mUnk_08 = -0x7000;
        } else {
            mUnk_2660[a].mUnk_08 = 0x7000;
        }
    }
    mUnk_2660[a].mUnk_0c = 0;
}

void UnkStruct_020d5a10::func_ov128_020d68f0(s32 a) {
    (this->*data_ov128_02105ee4[mUnk_2660[a].mUnk_17])(a);
}

void UnkStruct_020d5a10::func_ov128_020d67c0(s32 a) {
    mUnk_2660[a].mUnk_00 += mUnk_2660[a].mUnk_08;
    s32 v1 = mUnk_2660[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2660[a].mUnk_08 -= 0x100;
        if (v1 >= 320) {
            mUnk_2660[a].mUnk_00 = 0x140000;
            mUnk_2660[a].mUnk_17++;
            mUnk_2660[a].mUnk_10 = 16;
            mUnk_2660[a].mUnk_08 = -0x6000;
        }
    } else {
        mUnk_2660[a].mUnk_08 += 0x100;
        if (v1 <= -64) {
            mUnk_2660[a].mUnk_00 = -0x40000;
            mUnk_2660[a].mUnk_17++;
            mUnk_2660[a].mUnk_10 = 16;
            mUnk_2660[a].mUnk_08 = 0x6000;
        }
    }
    if (a == 0) {
        mUnk_2660[a].mUnk_0c = func_ov130_02123178(mUnk_2660[a].mUnk_0c, 1, 0x147, 0);
    }
}

void UnkStruct_020d5a10::func_ov128_020d65f8(s32 a) {
    mUnk_2660[a].mUnk_12++;
    if (mUnk_2660[a].mUnk_12 == 53) {
        func_ov130_021232a8(0x148);
    }
    if (a == 0 && mUnk_2660[a].mUnk_12 <= 53) {
        mUnk_2660[a].mUnk_0c = func_ov130_02123178(mUnk_2660[a].mUnk_0c, 1, 0x147, 0);
    }
    if (mUnk_2660[a].mUnk_10 != 0) {
        mUnk_2660[a].mUnk_10--;
        if ((s16) mUnk_2660[a].mUnk_10 < 0) {
            mUnk_2660[a].mUnk_10 = 0;
        }
        return;
    }
    mUnk_2660[a].mUnk_00 += mUnk_2660[a].mUnk_08;
    s32 v1 = mUnk_2660[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2660[a].mUnk_08 += 0x140;
        if (v1 > 128) {
            return;
        }
        mUnk_2660[a].mUnk_00 = 0x80000;
        mUnk_2660[a].mUnk_14 = 0;
        mUnk_2660[a].mUnk_17 = 0;
        func_ov127_020996ac(47);
        if (mUnk_b3 == 0) {
            mUnk_b2 = 1;
            mUnk_b3 = 1;
            mUnk_b0 = 0;
        }
    } else {
        mUnk_2660[a].mUnk_08 -= 0x140;
        if (v1 < 128) {
            return;
        }
        mUnk_2660[a].mUnk_00 = 0x80000;
        mUnk_2660[a].mUnk_14 = 0;
        mUnk_2660[a].mUnk_17 = 0;
        func_ov127_020996ac(47);
        if (mUnk_b3 == 0) {
            mUnk_b2 = 1;
            mUnk_b3 = 1;
            mUnk_b0 = 0;
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6488(s32 a) {
    mUnk_2660[a].mUnk_00 += mUnk_2660[a].mUnk_08;
    s32 v1 = mUnk_2660[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2660[a].mUnk_08 += 0x140;
        if (v1 >= 128 && mUnk_2660[a].mUnk_08 > 0) {
            mUnk_2660[a].mUnk_00 = 0x80000;
            mUnk_2660[a].mUnk_14 = 0;
            mUnk_2660[a].mUnk_17 = 0;
            if (a == 0) {
                func_ov130_021232a8(0x148);
            }
            return;
        }
        if (a == 0) {
            mUnk_2660[a].mUnk_0c = func_ov130_02123178(mUnk_2660[a].mUnk_0c, 1, 0x147, 0);
        }
    } else {
        mUnk_2660[a].mUnk_08 -= 0x140;
        if (v1 <= 128 && mUnk_2660[a].mUnk_08 < 0) {
            mUnk_2660[a].mUnk_00 = 0x80000;
            mUnk_2660[a].mUnk_14 = 0;
            mUnk_2660[a].mUnk_17 = 0;
            if (a == 0) {
                func_ov130_021232a8(0x148);
            }
            return;
        }
        if (a == 0) {
            mUnk_2660[a].mUnk_0c = func_ov130_02123178(mUnk_2660[a].mUnk_0c, 1, 0x147, 0);
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6380(s32 a) {
    mUnk_2660[a].mUnk_12++;
    if (mUnk_2660[a].mUnk_12 == 26) {
        func_ov130_021232a8(0x148);
    }
    mUnk_2660[a].mUnk_00 += mUnk_2660[a].mUnk_08;
    s32 v1 = mUnk_2660[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2660[a].mUnk_08 -= 0x140;
        if (v1 < 128) {
            return;
        }
        if (mUnk_2660[a].mUnk_08 <= 0) {
            return;
        }
        mUnk_2660[a].mUnk_00 = 0x80000;
        mUnk_2660[a].mUnk_14 = 0;
        mUnk_2660[a].mUnk_17 = 0;
        func_ov127_020996ac(14);
    } else {
        mUnk_2660[a].mUnk_08 += 0x140;
        if (v1 > 128) {
            return;
        }
        if (mUnk_2660[a].mUnk_08 >= 0) {
            return;
        }
        mUnk_2660[a].mUnk_00 = 0x80000;
        mUnk_2660[a].mUnk_14 = 0;
        mUnk_2660[a].mUnk_17 = 0;
    }
}

void UnkStruct_020d5a10::func_ov128_020d6298() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mUnk_2660[v1].mUnk_15 != 0) {
            s32 v2 = mUnk_2660[v1].mUnk_00 >> 12;
            s32 v3 = mUnk_2660[v1].mUnk_04 >> 12;
            Unk02099f14B *v4 = *(Unk02099f14B **) &data_ov127_020b39f0;
            for (;;) {
                Unk02099f14A *v5 = (Unk02099f14A *) func_ov127_02099f14(v4, v2, v3, -1, 1, (void *) 0x1000, 0);
                if (v5 != 0) {
                    u32 v6 = (v5->mUnk_04 << 16) >> 28;
                    v5->mUnk_00 = (v5->mUnk_00 & ~0xc00) | 0x800;
                    *(u16 *) &v5->mUnk_04 = (*(u16 *) &v5->mUnk_04 & ~0xf000) | (v6 << 12);
                }
                if (v4->mUnk_06 == 0xffff) {
                    break;
                }
                v4++;
            }
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d6248(s32 a) {
    mUnk_2690.mUnk_10 = 1;
    mUnk_2690.mUnk_00 = mUnk_26ac_e.mUnk_00c[a];
    mUnk_2690.mUnk_04 = mUnk_26ac_e.mUnk_1ec[a];
    mUnk_2690.mUnk_0f = 16;
    mUnk_2690.mUnk_11 = 0;
    mUnk_2690.mUnk_13 = 1;
    mUnk_2690.mUnk_12 = 5;
    mUnk_2690.mUnk_08 = -0xf00;
}

void UnkStruct_020d5a10::func_ov128_020d60b0() {
    if (mUnk_2690.mUnk_10 == 0) {
        return;
    }
    if (mUnk_2690.mUnk_11 == 0) {
        mUnk_2690.mUnk_04 += mUnk_2690.mUnk_08;
        mUnk_2690.mUnk_08 -= 0x100;
        if (mUnk_2690.mUnk_0f != 0) {
            mUnk_2690.mUnk_0f--;
            if ((s32) mUnk_2690.mUnk_0f < 0) {
                mUnk_2690.mUnk_0f = 0;
            }
        } else {
            mUnk_2690.mUnk_0f = 64;
            mUnk_2690.mUnk_11++;
        }
    } else if (mUnk_2690.mUnk_11 == 1) {
        if (mUnk_2690.mUnk_0f != 0) {
            mUnk_2690.mUnk_0f--;
            if ((s32) mUnk_2690.mUnk_0f < 0) {
                mUnk_2690.mUnk_0f = 0;
            }
        } else {
            mUnk_2690.mUnk_13 = 0;
            mUnk_2690.mUnk_11++;
            UnkStruct_020bb3b4 *v1 = data_ov128_02104384;
            if (v1 != 0) {
                if (v1->mUnk_a8 < 9999) {
                    v1->mUnk_a8++;
                }
                if (v1->mUnk_a8 > v1->mUnk_ac) {
                    v1->mUnk_ac = v1->mUnk_a8;
                }
            }
            func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0);
        }
    } else if (mUnk_2690.mUnk_12 != 0) {
        mUnk_2690.mUnk_0f++;
        if (mUnk_2690.mUnk_0f >= 4) {
            func_ov130_021232a8(0x14b);
            mUnk_2690.mUnk_0f = 0;
            mUnk_2690.mUnk_12--;
            mUnk_26ac_e.mUnk_980++;
            if (mUnk_26ac_e.mUnk_980 >= 50) {
                mUnk_26ac_e.mUnk_980 = 50;
                mUnk_26ac_e.mUnk_a09 = 0;
            }
        }
    } else {
        mUnk_2690.mUnk_10 = 0;
    }
}

void UnkStruct_020d5a10::func_ov128_020d6024() {
    if (mUnk_2690.mUnk_13 == 0) {
        return;
    }
    s32 v1 = mUnk_2690.mUnk_00 >> 12;
    s32 v2 = mUnk_2690.mUnk_04 >> 12;
    if (v1 <= 8) {
        v1 = 8;
    }
    if (v1 >= 240) {
        v1 = 240;
    }
    if (v2 <= 8) {
        v2 = 8;
    }
    if (v2 >= 184) {
        v2 = 184;
    }
    func_ov127_02099e54(data_ov128_02100dec[10], v1 - 8, v2, 0);
    func_ov127_02099e54(data_ov128_02103088[25], v1 + 8, v2, 0);
}

void UnkStruct_020d5a10::func_ov128_020d5fe0() {
    mUnk_26ac[0].mUnk_08 = 1;
    mUnk_26a4 = 0x80000;
    mUnk_26a8 = 0x60000;
    mUnk_26ac[0].mUnk_09 = 0;
    mUnk_26ac[0].mUnk_00 = 0x40000;
    mUnk_26ac[0].mUnk_04 = 0x1000;
    data_02088828 = 1;
}

void UnkStruct_020d5a10::func_ov128_020d5f88() {
    if (mUnk_26ac[0].mUnk_08 == 0) {
        return;
    }
    (this->*data_ov128_02105f14[mUnk_26ac[0].mUnk_09])(0);
}

void UnkStruct_020d5a10::func_ov128_020d5e14(s32 a) {
    if (!func_ov128_020d5e14_inline()) {
        return;
    }
    data_ov130_0213acf4 = 0;
    func_ov128_020d5bd8(a);
    data_ov130_0213acf4 = 1;
    func_ov128_020d5bd8(a);
    data_ov130_0213acf4 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_SetIrqFunction(2, (void (*)(u32)) func_ov128_020d5af4);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
    data_0208b588 = 1;
    u32 v2 = (reg_G2_WININ & ~0x3f) | 0x18;
    reg_G2_WININ = v2 | 0x20;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 192;
    OS_EnableIrqMask(2);
    func_02060e68(1);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    mUnk_26ac[0].mUnk_09++;
    mUnk_26ac_e.mUnk_c68++;
}

void UnkStruct_020d5a10::func_ov128_020d5da8(s32 a) {
    mUnk_26ac[a].mUnk_00 += 0x2000;
    func_ov128_020d5bd8(a);
    if (mUnk_26ac[a].mUnk_00 >> 12 < 160) {
        return;
    }
    mUnk_26ac[a].mUnk_09++;
    data_0208b594 &= ~4;
}

void UnkStruct_020d5a10::func_ov128_020d5d04(s32 a) {
    mUnk_26ac[a].mUnk_08 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_DisableIrqMask(2);
    func_02060e68(0);
    OS_SetIrqFunction(2, 0);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    data_0208b590 |= 4;
    data_02088828 = 0;
}

void UnkStruct_020d5a10::func_ov128_020d5bd8(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 b;
    v1 = (data_ov130_0213acf4 == 0) ? (1) : (0);
    v2 = mUnk_26ac[a].mUnk_00 >> 12;
    Unk0213ad34 *v10 = data_ov130_0213ad34[v1];
    v3 = 0;
    while (v3 < 96) {
        v9 = 96 - v2;
        b = v2 * 2;
        if (v9 <= v3) {
            v6 = (mUnk_26a4 >> 12) - (v5 = func_02046030((s64) ((b - (v4 = v3 - 96 + v2)) * v4)));
            v7 = v5 + (mUnk_26a4 >> 12);
            if (v6 < 0) {
                v6 = 0;
            }
            if (v7 >= 255) {
                v7 = 255;
            }
            v10[v3].mUnk_01 = v6;
            v10[v3].mUnk_00 = v7;
        } else {
            v10[v3].mUnk_00 = 0;
            v10[v3].mUnk_01 = 0;
        }
        v3++;
    }

    v8 = 95;
    for (v9 = 0; v9 < 96; v9++, v8--) {
        v10[v9 + 96].mUnk_01 = v10[v8].mUnk_01;
        v10[v9 + 96].mUnk_00 = v10[v8].mUnk_00;
    }

    func_02007684(data_ov130_0213ad34, 1536);
    data_ov130_0213acf8 = v1;
}

void func_ov128_020d5b94(void) {
    data_ov130_0213acf4 = data_ov130_0213acf8;
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4], (u32 *) &reg_G2_WIN0H, 4);
}

void func_ov128_020d5af4(void) {
    u32 v1;
    u32 a;
    a = (u32) data_027e0000;
    a = (s32) a;
    ((u32 *) (a + 0x3000))[0x3fe] = ((u32 *) ((u32) data_027e0000 + 0x3000))[0x3fe] | 2;
    v1 = reg_GX_VCOUNT + 1;
    if ((s32) v1 >= 192) {
        func_ov128_020d5b94();
        return;
    }
    if ((s32) v1 > 192) {
        return;
    }
    if ((reg_GX_DISPSTAT & 2) == 0) {
        return;
    }
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4] + v1, (u32 *) &reg_G2_WIN0H, 4);
}

void UnkStruct_020d5a10::func_v5(s32 a) {
    if (a == 2 && (void *) OS_GetIrqFunction(2) == (void *) func_ov128_020d5af4) {
        u16 v1;
        do {
            v1 = reg_OS_IME;
            reg_OS_IME = 0;
        } while (v1 != 0);
        OS_DisableIrqMask(2);
        func_02060e68(0);
        OS_SetIrqFunction(2, 0);
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    UnkStruct_020bb3b4::func_v5(a);
    data_02088828 = 0;
}

UnkStruct_020d5a10::~UnkStruct_020d5a10() {}

Unk020d5a10FnB data_ov128_02105f2c[4] = {
    data_ov128_020ff47c, data_ov128_020ff4f4,
    data_ov128_020ff4ec, data_ov128_020ff4e4};

Unk020d5a10Fn data_ov128_02105f4c[10] = {
    data_ov128_020ff4c4, data_ov128_020ff494,
    data_ov128_020ff49c, data_ov128_020ff46c,
    data_ov128_020ff4cc, data_ov128_020ff45c,
    data_ov128_020ff51c, data_ov128_020ff514,
    data_ov128_020ff50c, data_ov128_020ff504};

Unk020d5a10Fn data_ov128_02105efc[3] = {data_ov128_020ff4b4,
                                        data_ov128_020ff4ac,
                                        data_ov128_020ff4fc};

Unk020d5a10Fn data_ov128_02105ee4[3] = {data_ov128_020ff484,
                                        data_ov128_020ff464,
                                        data_ov128_020ff4bc};

Unk020d5a10Fn data_ov128_02105f14[3] = {data_ov128_020ff4dc,
                                        data_ov128_020ff4d4,
                                        data_ov128_020ff4a4};
