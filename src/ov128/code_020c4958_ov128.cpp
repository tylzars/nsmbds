#include "ov128/code_020c4958_ov128.h"
#include "ov128/code_020c51b4_ov128.h"
#include "ov128/code_020c5bcc_ov128.h"
#include "ov128/code_020c7328_ov128.h"
#include "ov128/code_020c6c00_ov128.h"
#include "registers.h"
#include "ov128/code_020c68d8_ov128.h"
#include "ov128/code_020c5e28_ov128.h"
#include "ov128/code_020caae4_ov128.h"
#include "ov128/code_020c832c_ov128.h"
#include "main/code_0200aed8.h"
#include "main/code_0201cd7c.h"
#include "main/code_02021108.h"
#include "ov128/code_020c960c_ov128.h"
#include "ov128/code_020c7e58_ov128.h"
#include "ov128/code_020c7870_ov128.h"
#include "ov128/code_020c762c_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"

static inline s32 func_ov128_020ca088_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 func_ov128_020c51b4_inline(s32 a) {
    return a < 0 ? -a : a;
}

static inline BOOL func_ov128_020c51b4_inlineB(Unk02021514 *a) {
    if (a->mUnk_00 == 0 && a->mUnk_01 != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov128_020c51b4_inline2(UnkStruct_020c8224 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->func_ov128_020c5bcc(&v1, &v2) == 0;
}

static inline BOOL func_ov128_020c51b4_inline3(UnkStruct_020c8224 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->func_ov128_020c5bcc(&v1, &v2) == 1;
}

typedef struct Unk020feb50 {
    /* 00 */ UnkStruct_020c8224 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020feb50;

s32 data_ov128_020feb48[2] = {34, 47};
Unk020feb50 data_ov128_020feb50 = {func_ov128_020c8224, 345, 345, 1, 10, data_ov128_020feb48};

UnkStruct_020c4ad8::UnkStruct_020c4ad8() {}

UnkStruct_020c8224 *func_ov128_020c8224(void) {
    return new UnkStruct_020c8224();
}

const Unk020fb3dc data_ov128_020fb3dc = {{0, 1, 2, 3, 2, 1, 0, 1, 2, 3, 2, 1, 0}};
const Unk020fb410 data_ov128_020fb410 = {{2, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1}};
const Unk020fb4a0 data_ov128_020fb4a0[10] = {
    {1, 1, 1, 1, 0, 0, 1}, {1, 1, 3, 2, 0, 0, 1}, {2, 2, 1, 1, 0, 3, 1}, {1, 1, 4, 2, 1, 0, 0}, {3, 3, 3, 1, 0, 2, 1},
    {2, 2, 3, 2, 0, 2, 1}, {1, 1, 6, 2, 1, 0, 1}, {3, 3, 4, 1, 0, 1, 1}, {2, 1, 1, 1, 0, 3, 1}, {3, 2, 4, 2, 0, 4, 0}};

void UnkStruct_020c8224::func_v5(s32 a) {
    if (a == 2) {
        func_02044a50(mUnk_25f0);
        func_02044a50(mUnk_25f4);
        UnkStruct_020bb3b4::func_v5(a);
    }
}

s32 UnkStruct_020c8224::func_v0() {
    mUnk_25f0 = (u8(*)[344]) func_02044a6c(88064);
    mUnk_25f4 = (u8(*)[344]) func_02044a6c(88064);
    mUnk_25e4 = 152;
    mUnk_36e8 = 2;
    func_02006674(1);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x2c18;
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x2c18;
    reg_G2S_DB_BG0CNT &= ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x6000);
    func_ov127_020992bc(1, 0, 2);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xe10;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    func_02008784(0xe203, G2_GetBG3CharPtr());
    void *a = func_020087f0(0xe204);
    func_02007684(a, 416);
    GX_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    func_02008784(0xe205, G2_GetBG3ScrPtr());
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xe10;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02008784(0xe203, G2S_GetBG3CharPtr());
    a = func_020087f0(0xe204);
    GXS_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    func_02008784(0xe202, G2S_GetBG3ScrPtr());
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    data_0208b594 |= 9;
    data_0208b590 |= 9;
    func_02008784(0xe200, (void *) 0x06400000);
    func_02008784(0xe200, (void *) 0x06600000);
    a = func_020087f0(0xe201);
    GX_LoadOBJPltt(a, 0, 256);
    GXS_LoadOBJPltt(a, 0, 256);
    func_020087c0(a);
    mUnk_36d8 = 0;
    mUnk_36ec = mUnk_64 * 5;
    func_ov128_020c6c00();
    return 1;
}

void UnkStruct_020c8224::func_v19(s32 a) {
    if (a == 0) {
        if ((u32) mUnk_64 < 0x7cf) {
            mUnk_64++;
            if ((u32) mUnk_64 > 0x270e) {
                mUnk_64 = 0x270e;
            }
        }
    } else {
        mUnk_36ec = 0;
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        func_ov128_020b949c(mUnk_36ec);
        mUnk_a8 = mUnk_36ec;
    }
    func_ov128_020c6c00();
}

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

s32 UnkStruct_020c8224::func_v6() {
    switch (mUnk_25a0) {
        case 0:
            if (mUnk_25a4 == 1) {
                func_ov128_020c6c00();
            } else if (mUnk_25a5 == 1) {
                func_ov128_020c6c00();
            } else {
                func_ov128_020c6950();
            }
            mUnk_25a0 = 1;

        case 1: {
            func_ov128_020c5090();
            func_ov128_020c51b4();
            if (mUnk_36e0 == 1) {
                mUnk_3670 += 100;
            } else {
                mUnk_3670 += mUnk_366c;
            }
            s32 a = mUnk_3670;
            mUnk_3670 = a & 15;
            s32 b = a / 16;
            if (mUnk_36e4 > 0) {
                mUnk_36e4--;
                if (mUnk_36e4 == 0) {
                    if (mUnk_25a5 == 1) {
                        mUnk_36c4 = 60;
                        mUnk_25a0 = 2;
                    } else if (mUnk_3678 < 5) {
                        mUnk_25a0 = 0;
                    } else {
                        mUnk_36c4 = 60;
                        mUnk_25a0 = 2;
                        mUnk_25a4 = 1;
                    }
                }
            }
            s32 c;
            for (c = 0; c < b; c++) {
                if (mUnk_25a0 != 1) {
                    break;
                }
                func_ov128_020c5e28();
            }

            if (mUnk_36c8 > 0) {
                mUnk_36c8--;
                if (mUnk_36c8 <= 0) {
                    func_ov127_020996ac(14);
                    if (mUnk_b3 == 0) {
                        mUnk_b2 = 1;
                        mUnk_b3 = 1;
                        mUnk_b0 = 0;
                    }
                }
            }
            func_ov128_020b949c(mUnk_36ec);
            mUnk_a8 = mUnk_36ec;
            break;
        }

        case 2:
            mUnk_36e0 = 0;
            if (mUnk_36c4 > 0) {
                mUnk_36c4--;
            }
            if (mUnk_36c4 == 0) {
                mUnk_b2 = 0;
                if (mUnk_25a4 == 1) {
                    mUnk_25a0 = 3;
                    func_ov128_020ba26c(0);
                } else {
                    mUnk_25a0 = 3;
                    func_ov128_020ba26c(18);
                    mUnk_36d4 = 180;
                    mUnk_2668 = 0;
                }
            }
            break;

        case 3: {
            if (mUnk_36d4 > 0) {
                mUnk_36d4--;
            }
            if (mUnk_36d4 < 120) {
                BOOL d = 0;
                if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
                    if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
                        d = 1;
                    }
                }
                if (d) {
                    mUnk_36d4 = 0;
                }
            }
            if (mUnk_25a4 == 1) {
                mUnk_2668++;
                s32 e;
                for (e = 0; e < 4; e++) {
                    mUnk_2638[e].mUnk_08 -= 256;
                    mUnk_2608[e].mUnk_04 += mUnk_2638[e].mUnk_04;
                    mUnk_2608[e].mUnk_08 += mUnk_2638[e].mUnk_08;
                }

                s32 f;
                for (f = 0; f < 128; f++) {
                    if (mUnk_266c[f].mUnk_1c != 0) {
                        mUnk_266c[f].mUnk_00.mUnk_04 += mUnk_266c[f].mUnk_0c.mUnk_04;
                        mUnk_266c[f].mUnk_00.mUnk_08 += mUnk_266c[f].mUnk_0c.mUnk_08;
                        s32 g = (s64) (((UnkStruct_020391e8 *) (&mUnk_266c[f].mUnk_0c))->func_02045e10() * 7 / 8);
                        if (((UnkStruct_020391e8 *) (&mUnk_266c[f].mUnk_0c))->func_02045cd0()) {
                            ((UnkStruct_020391e8 *) (&mUnk_266c[f].mUnk_0c))->func_02045f14(g);
                        }
                        mUnk_266c[f].mUnk_18++;
                        if (mUnk_266c[f].mUnk_18 >= 16) {
                            mUnk_266c[f].mUnk_1c = 0;
                        }
                    }
                }

                s32 h;
                for (h = 0; h < 4; h++) {
                    if (mUnk_25f8[h] != 0) {
                        s32 k;
                        for (k = 0; k < 128; k++) {
                            if (mUnk_266c[k].mUnk_1c != 1) {
                                u32 l = func_020442b0(&data_0208b5e8.mUnk_00);
                                u32 m = func_020442b0(&data_0208b5e8.mUnk_00);
                                s32 n = data_02080304[((s32) ((m >> 16 & 0x7fff) << 15 >> 16) >> 4) * 2 + 1];
                                s32 o = ((u16) ((l >> 16 & 0x7fff) * 2) >> 4) * 2;
                                s32 p = data_02080304[o + 1];
                                s32 q = data_02080304[o];
                                mUnk_266c[k].mUnk_00.mUnk_04 =
                                    (s32) ((s64) n * (s32) ((s64) p * 0x8000 + 0x800 >> 12) + 0x800 >> 12);
                                mUnk_266c[k].mUnk_00.mUnk_08 =
                                    (s32) ((s64) n * (s32) ((s64) q * 0x8000 + 0x800 >> 12) + 0x800 >> 12);
                                mUnk_266c[k].mUnk_00.mUnk_04 += mUnk_2608[h].mUnk_04;
                                mUnk_266c[k].mUnk_00.mUnk_08 += mUnk_2608[h].mUnk_08;
                                mUnk_266c[k].mUnk_0c.mUnk_04 =
                                    (s32) ((s64) n * (s32) ((s64) p * 0x1000 + 0x800 >> 12) + 0x800 >> 12);
                                mUnk_266c[k].mUnk_0c.mUnk_08 =
                                    (s32) ((s64) n * (s32) ((s64) q * 0x1000 + 0x800 >> 12) + 0x800 >> 12);
                                mUnk_266c[k].mUnk_0c.mUnk_08 -= 1024;
                                mUnk_266c[k].mUnk_1c = 1;
                                mUnk_266c[k].mUnk_18 = 0;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
    }

    return 1;
}

s32 UnkStruct_020c8224::func_v9() {
    Unk020fb410 c;
    func_ov128_020bb07c(224, 20, 1);
    if (mUnk_25a0 == 3 && mUnk_36d4 == 0) {
        data_0208b594 &= ~1;
        data_0208b590 &= ~1;
        if (mUnk_25a4 == 1) {
            Unk020fb410 a = data_ov128_020fb410;
            for (s32 b = 0; b < 4; b++) {
                if (mUnk_25f8[b] != 0) {
                    mUnk_36a0[b]++;
                    c = a;
                    if (mUnk_36a0[b] >= c.mUnk_00[b]) {
                        mUnk_36a0[b] = 0;
                        mUnk_36b0[b]++;
                        if (mUnk_36b0[b] >= 14) {
                            mUnk_36b0[b] = 0;
                        }
                    }
                    func_ov127_0209a024(data_ov127_020b4574[mUnk_36b0[b]], mUnk_2608[b].mUnk_04 >> 12,
                                        (mUnk_2608[b].mUnk_08 >> 12) - 4, -1, 0);
                }
            }
            for (s32 d = 0; d < 128; d++) {
                if (mUnk_266c[d].mUnk_1c != 0) {
                    func_ov127_0209a024(data_ov128_02104348[mUnk_266c[d].mUnk_18 / 4],
                                        mUnk_266c[d].mUnk_00.mUnk_04 >> 12, mUnk_266c[d].mUnk_00.mUnk_08 >> 12, -1, 0);
                }
            }
        }
        return 1;
    }
    data_0208b594 |= 1;
    data_0208b590 |= 1;
    func_ov128_020c7328();
    return 1;
}

void UnkStruct_020c8224::func_ov128_020c7328() {
    Unk020fb3dc c;
    Unk020fb3dc a = data_ov128_020fb3dc;
    for (s32 b = 0; b < 4; b++) {
        if (mUnk_25f8[b] != 0) {
            mUnk_36a0[b]++;
            if (mUnk_36a0[b] >= 6) {
                mUnk_36a0[b] = 0;
                mUnk_36b0[b]++;
                if (mUnk_36b0[b] >= 14) {
                    mUnk_36b0[b] = 0;
                }
            }
            func_ov127_0209a024(data_ov127_020b4574[mUnk_36b0[b]], mUnk_2608[b].mUnk_04 >> 12,
                                (mUnk_2608[b].mUnk_08 >> 12) - 4, -1, 0);
        } else {
            if (mUnk_369c[b] == 0) {
                mUnk_367c[b]++;
                if (mUnk_368c[b] >= 12) {
                    if (mUnk_367c[b] >= 6) {
                        mUnk_367c[b] = 0;
                        mUnk_368c[b] = 0;
                    }
                } else if (mUnk_367c[b] >= 4) {
                    mUnk_367c[b] = 0;
                    mUnk_368c[b]++;
                }
            } else {
                mUnk_367c[b]++;
                if (mUnk_368c[b] >= 12) {
                    if (mUnk_367c[b] >= 5) {
                        mUnk_367c[b] = 0;
                        mUnk_368c[b] = 0;
                    }
                } else if (mUnk_367c[b] >= 2) {
                    mUnk_367c[b] = 0;
                    mUnk_368c[b]++;
                }
            }
            c = a;
            func_ov127_0209a024(data_ov128_021042d0[c.mUnk_00[mUnk_368c[b]]], b * 64 + 32, 184, -1, 0);
        }
    }
    for (s32 d = 0; d < mUnk_2598; d++) {
        func_ov127_0209a024(data_ov127_020b3f74, mUnk_2520[d].mUnk_04, mUnk_2520[d].mUnk_08, -1, 0);
    }
    func_ov127_0209a024(data_ov127_020b3f80, 8, 96, -1, 0);
    func_ov127_0209a024(data_ov127_020b3f80, 248, 96, -1, 0);
}

void UnkStruct_020c8224::func_ov128_020c6c00() {
    mUnk_25a4 = 0;
    mUnk_25a5 = 0;
    if (mUnk_36ec > 9999) {
        mUnk_36ec = 9999;
    }
    s32 a = 0;
    s32 b = mUnk_64;
    if (b >= 10) {
        a = 1;
        b = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15) + 4;
        if (b == mUnk_36d8) {
            b = 9;
        }
    }
    mUnk_36d8 = b;
    mUnk_2598 = data_ov128_020fb4a0[mUnk_36d8].mUnk_00;
    mUnk_366c = (data_ov128_020fb4a0[mUnk_36d8].mUnk_08 - 1) * 5 + 11;
    u32 c = mUnk_64;
    if (c >= 19) {
        mUnk_366c = mUnk_366c + (c / 10 - 1) * 5;
        if (mUnk_366c > 100) {
            mUnk_366c = 100;
        }
    }
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x6000);
    mUnk_25a8.mUnk_04 = -1;
    mUnk_25a8.mUnk_08 = -1;
    mUnk_25b4.mUnk_04 = -1;
    mUnk_25b4.mUnk_08 = -1;
    mUnk_25cc.mUnk_04 = -1;
    mUnk_25cc.mUnk_08 = -1;
    mUnk_25c0.mUnk_04 = -1;
    mUnk_25c0.mUnk_08 = -1;
    mUnk_25e8 = 0;
    mUnk_25e9 = 0;
    mUnk_25ec = 0;
    mUnk_25ed = 0;
    mUnk_36cc = 0;
    mUnk_36d0 = 0;
    s32 d;
    for (d = 0; d < 4; d++) {
        mUnk_2564[d] = d;
    }
    mUnk_3678 = 0;
    func_ov128_020c6950();
    func_ov128_020c4b08(data_ov128_020fb4a0[mUnk_36d8].mUnk_04);
    func_ov127_02099af0(32);
    mUnk_25eb = 1;
    mUnk_25ee = 1;
    s32 e;
    for (e = 0; e < 256; e++) {
        s32 f;
        for (f = 0; f < 344; f++) {
            mUnk_25f0[e][f] = 0;
            mUnk_25f4[e][f] = 0;
        }
    }
    func_ov127_02099044(32, -212, 32, mUnk_25e4, mUnk_36e8, 1);
    func_ov127_02099044(96, -212, 96, mUnk_25e4, mUnk_36e8, 1);
    func_ov127_02099044(160, -212, 160, mUnk_25e4, mUnk_36e8, 1);
    func_ov127_02099044(224, -212, 224, mUnk_25e4, mUnk_36e8, 1);
    mUnk_25ee++;
    s32 g[11][2] = {{32, -135}, {160, -135}, {96, -90}, {32, -45},  {160, -45}, {96, -120},
                    {32, -105}, {160, -105}, {32, -75}, {160, -75}, {96, -60}};
    s32 h[11];
    s32 i;
    for (i = 0; i < 11; i++) {
        h[i] = 0;
    }
    if (a == 1) {
        switch (data_ov128_020fb4a0[mUnk_36d8].mUnk_0c) {
            case 0:
                break;
            case 1:
                h[(func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15] = 1;
                break;
            case 2: {
                s32 j = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 1;
                s32 k;
                for (k = 0; k < j; k++) {
                    h[(func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 11 >> 15] = 1;
                }
                break;
            }
        }
    }
    switch (data_ov128_020fb4a0[mUnk_36d8].mUnk_0c) {
        case 0:
            break;
        case 1: {
            s32 l;
            for (l = 0; l < 5; l++) {
                if (h[l] == 0) {
                    func_ov127_02099044(g[l][0], g[l][1] - 32, g[l][0] + 64, g[l][1] - 32, mUnk_36e8, 1);
                }
            }
            break;
        }
        case 2:
        case 3: {
            s32 m;
            for (m = 0; m < 11; m++) {
                if (h[m] == 0) {
                    func_ov127_02099044(g[m][0], g[m][1] - 32, g[m][0] + 64, g[m][1] - 32, mUnk_36e8, 1);
                }
            }
            break;
        }
    }
    mUnk_25ee++;
    switch (data_ov128_020fb4a0[mUnk_36d8].mUnk_10) {
        case 0:
            break;
        case 1:
            func_ov127_02099044(96, 45, 160, 45, mUnk_36e8, 1);
            func_ov127_02099044(32, 90, 96, 90, mUnk_36e8, 1);
            func_ov127_02099044(160, 90, 224, 90, mUnk_36e8, 1);
            break;
    }
    mUnk_25eb = 0;
    mUnk_25ee++;
    s32 n;
    for (n = 0; n < 256; n++) {
        s32 o;
        for (o = 0; o < 344; o++) {
            mUnk_25f0[n][o] = 0;
        }
    }
    func_ov128_020c6918();
    mUnk_3674 = 1;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    func_ov127_0209987c(14, 128, 96, 1, -1, 16);
    mUnk_36c8 = 60;
    mUnk_25a0 = 1;
    s32 p;
    for (p = 0; p < 4; p++) {
        mUnk_367c[p] = 0;
        mUnk_368c[p] = 0;
        mUnk_369c[p] = 0;
        mUnk_36a0[p] = 0;
        mUnk_36b0[p] = 0;
    }
    mUnk_36c0 = 0;
    mUnk_36d4 = 0;
    mUnk_36dc = 0;
    mUnk_36e0 = 0;
    mUnk_36e1 = 0;
    mUnk_36e2 = 0;
    s32 q;
    for (q = 0; q < 4; q++) {
        mUnk_2608[q].mUnk_04 = (q * 64 + 32) << 12;
        mUnk_2608[q].mUnk_08 = 0xb0000;
        mUnk_2638[q].mUnk_04 = 0;
        mUnk_2638[q].mUnk_08 = 0;
    }
    mUnk_2668 = 0;
    s32 r;
    for (r = 0; r < 128; r++) {
        mUnk_266c[r].mUnk_1c = 0;
        mUnk_266c[r].mUnk_18 = 0;
    }
}

void UnkStruct_020c8224::func_ov128_020c6950() {
    mUnk_36e1 = 0;
    if (mUnk_2598 == 1) {
        if (mUnk_3678 == 0) {
            s32 a = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
            s32 b = mUnk_2564[0];
            mUnk_2564[0] = mUnk_2564[a];
            mUnk_2564[a] = b;
        } else {
            s32 a = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 1;
            s32 b = mUnk_2564[0];
            mUnk_2564[0] = mUnk_2564[a];
            mUnk_2564[a] = b;
        }
    } else {
        u8 d[4];
        u8 c[4];
        s32 e = 1;
        s32 f;
        for (f = 0; f < 4; f++) {
            c[f] = 0;
        }
        for (f = 0; f < mUnk_2598; f++) {
            c[mUnk_2564[f]] = 1;
        }
        do {
            for (s32 g = 0; g < 4; g++) {
                d[g] = 0;
            }
            for (s32 h = 0; h < 4; h++) {
                mUnk_2564[h] = h;
            }
            for (s32 j = 0; j < 4; j++) {
                s32 k = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
                s32 l = mUnk_2564[j];
                mUnk_2564[j] = mUnk_2564[k];
                mUnk_2564[k] = l;
            }
            for (s32 m = 0; m < mUnk_2598; m++) {
                d[mUnk_2564[m]] = 1;
            }
            if (mUnk_3678 == 0) {
                e = 0;
            } else {
                for (s32 n = 0; n < 4; n++) {
                    if (d[n] != c[n]) {
                        e = 0;
                        break;
                    }
                }
            }
        } while (e == 1);
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_2588[i] = i * data_ov128_020fb4a0[mUnk_36d8].mUnk_14 * 60;
        mUnk_2520[i].mUnk_04 = mUnk_2564[i] * 64 + 32;
        mUnk_2520[i].mUnk_08 = -212;
        mUnk_2554[i] = -1;
        mUnk_2550[i] = 0;
        mUnk_2584[i] = 0;
    }
    mUnk_259c = 0;
    mUnk_36e4 = 0;
}

void UnkStruct_020c8224::func_ov128_020c6918() {
    u8 *a = (u8 *) G2_GetBG0CharPtr() + 0xc000;
    MIi_CpuCopy16(G2_GetBG0CharPtr(), (void *) a, 0x6000);
    u8 *b = (u8 *) G2S_GetBG0CharPtr() + 0x6000;
    MIi_CpuCopy16(G2S_GetBG0CharPtr(), (void *) b, 0x6000);
}

void UnkStruct_020c8224::func_ov128_020c68d8() {
    u8 *a = (u8 *) G2_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2_GetBG0CharPtr() + 0xc000, (void *) a, 0x6000);
    u8 *b = (u8 *) G2S_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2S_GetBG0CharPtr() + 0x6000, (void *) b, 0x6000);
}

void UnkStruct_020c8224::func_ov128_020c5e28() {
    s32 a;
    for (a = 0; a < mUnk_2598; a++) {
        if (mUnk_2588[a] > 0) {
            mUnk_2588[a]--;
        }
    }
    s32 b;
    for (b = 0; b < mUnk_2598; b++) {
        if (mUnk_2588[b] > 0) {
            continue;
        }
        s32 c = mUnk_2520[b].mUnk_08;
        if (c > mUnk_25e4) {
            if (mUnk_2584[b] == 1) {
                continue;
            }
            s32 d = 0;
            switch (mUnk_2520[b].mUnk_04) {
                case 32:
                    if (mUnk_25f8[0] == 1) {
                        d = 1;
                    } else {
                        mUnk_369c[0] = 1;
                    }
                    break;
                case 96:
                    if (mUnk_25f8[1] == 1) {
                        d = 1;
                    } else {
                        mUnk_369c[1] = 1;
                    }
                    break;
                case 160:
                    if (mUnk_25f8[2] == 1) {
                        d = 1;
                    } else {
                        mUnk_369c[2] = 1;
                    }
                    break;
                case 224:
                    if (mUnk_25f8[3] == 1) {
                        d = 1;
                    } else {
                        mUnk_369c[3] = 1;
                    }
                    break;
            }
            switch (d) {
                case 1:
                    func_ov130_02123270(111, mUnk_2520[b].mUnk_04 << 12);
                    func_ov130_02123270(335, mUnk_2520[b].mUnk_04 << 12);
                    mUnk_2584[b] = 1;
                    mUnk_259c++;
                    if (mUnk_259c < mUnk_2598) {
                        continue;
                    }
                    mUnk_3678++;
                    mUnk_36ec++;
                    if (mUnk_36ec > 9999) {
                        mUnk_36ec = 9999;
                    }
                    switch (data_ov128_020fb4a0[mUnk_36d8].mUnk_18) {
                        case 0:
                            break;
                        case 1:
                            if (mUnk_3678 % 2 == 0) {
                                mUnk_366c += 5;
                            }
                            break;
                        case 2:
                            mUnk_366c += 5;
                            break;
                    }
                    if (mUnk_366c > 100) {
                        mUnk_366c = 100;
                    }
                    if (mUnk_3678 >= 5) {
                        mUnk_36c4 = 60;
                        mUnk_25a0 = 2;
                        mUnk_25a4 = 1;
                        return;
                    }
                    mUnk_25a0 = 0;
                    break;
                default:
                    func_ov130_02123270(112, mUnk_2520[b].mUnk_04 << 12);
                    mUnk_36c4 = 60;
                    mUnk_25a0 = 2;
                    mUnk_25a5 = 1;
                    break;
            }
            return;
        }
        if (c < -192 || c >= 152) {
            mUnk_2520[b].mUnk_08++;
            continue;
        }
        if (mUnk_2550[b] <= 1) {
            mUnk_2520[b].mUnk_08 = c + 1;
            if (!func_ov128_020c5c44(b, 3)) {
                func_ov128_020c5c44(b, 4);
            }
            continue;
        }
        s32 e = (c + 212) * 500 / (mUnk_25e4 + 212);
        switch (mUnk_2554[b]) {
            case 0:
                if (mUnk_2520[b].mUnk_04 == 33 || mUnk_2520[b].mUnk_04 == 97 || mUnk_2520[b].mUnk_04 == 161 ||
                    mUnk_2520[b].mUnk_04 == 225) {
                    mUnk_2520[b].mUnk_04--;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 3) &&
                           !func_ov128_020c5c44(b, 5) && !func_ov128_020c5c44(b, 2)) {
                    mUnk_2554[b] = 7;
                }
                break;
            case 1:
                if (!func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 2) &&
                    !func_ov128_020c5c44(b, 3) && !func_ov128_020c5c44(b, 4)) {
                    mUnk_2554[b] = 6;
                }
                break;
            case 2:
                if (mUnk_2520[b].mUnk_04 == 31 || mUnk_2520[b].mUnk_04 == 95 || mUnk_2520[b].mUnk_04 == 159 ||
                    mUnk_2520[b].mUnk_04 == 223) {
                    mUnk_2520[b].mUnk_04++;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 2) && !func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 4) &&
                           !func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 7)) {
                    mUnk_2554[b] = 5;
                }
                break;
            case 3:
                if (mUnk_2520[b].mUnk_04 == 33 || mUnk_2520[b].mUnk_04 == 97 || mUnk_2520[b].mUnk_04 == 161 ||
                    mUnk_2520[b].mUnk_04 == 225) {
                    mUnk_2520[b].mUnk_04--;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 3) && !func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 5) &&
                           !func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 6)) {
                    mUnk_2554[b] = 4;
                }
                break;
            case 4:
                if (mUnk_2520[b].mUnk_04 == 31 || mUnk_2520[b].mUnk_04 == 95 || mUnk_2520[b].mUnk_04 == 159 ||
                    mUnk_2520[b].mUnk_04 == 223) {
                    mUnk_2520[b].mUnk_04++;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 4) && !func_ov128_020c5c44(b, 2) && !func_ov128_020c5c44(b, 7) &&
                           !func_ov128_020c5c44(b, 1) && !func_ov128_020c5c44(b, 6)) {
                    mUnk_2554[b] = 3;
                }
                break;
            case 5:
                if (mUnk_2520[b].mUnk_04 == 33 || mUnk_2520[b].mUnk_04 == 97 || mUnk_2520[b].mUnk_04 == 161 ||
                    mUnk_2520[b].mUnk_04 == 225) {
                    mUnk_2520[b].mUnk_04--;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 5) && !func_ov128_020c5c44(b, 6) && !func_ov128_020c5c44(b, 3) &&
                           !func_ov128_020c5c44(b, 0) && !func_ov128_020c5c44(b, 7)) {
                    mUnk_2554[b] = 2;
                }
                break;
            case 6:
                if (!func_ov128_020c5c44(b, 6) && !func_ov128_020c5c44(b, 5) && !func_ov128_020c5c44(b, 7) &&
                    !func_ov128_020c5c44(b, 3) && !func_ov128_020c5c44(b, 4)) {
                    mUnk_2554[b] = 1;
                }
                break;
            case 7:
                if (mUnk_2520[b].mUnk_04 == 31 || mUnk_2520[b].mUnk_04 == 95 || mUnk_2520[b].mUnk_04 == 159 ||
                    mUnk_2520[b].mUnk_04 == 223) {
                    mUnk_2520[b].mUnk_04++;
                    mUnk_2554[b] = 6;
                    mUnk_2550[b] = 1;
                    func_ov130_021231c8(334, 6, 0, e, func_ov130_02123200(mUnk_2520[b].mUnk_04 << 12));
                } else if (!func_ov128_020c5c44(b, 7) && !func_ov128_020c5c44(b, 6) && !func_ov128_020c5c44(b, 4) &&
                           !func_ov128_020c5c44(b, 5) && !func_ov128_020c5c44(b, 2)) {
                    mUnk_2554[b] = 0;
                }
                break;
        }
    }
}

BOOL UnkStruct_020c8224::func_ov128_020c5c44(s32 a, s32 b) {
    s32 d = mUnk_2520[a].mUnk_04;
    s32 c = mUnk_2520[a].mUnk_08 + 192;
    switch (b) {
        case 0:
            d--;
            c--;
            break;
        case 1:
            c--;
            break;
        case 2:
            d++;
            c--;
            break;
        case 3:
            d--;
            break;
        case 4:
            d++;
            break;
        case 5:
            d--;
            c++;
            break;
        case 6:
            c++;
            break;
        case 7:
            d++;
            c++;
            break;
        default:
            return FALSE;
    }
    if (mUnk_2550[a] >= 2) {
        if (mUnk_25f4[d][c] != mUnk_2550[a]) {
            return FALSE;
        }
        mUnk_2554[a] = b;
        mUnk_2520[a].mUnk_04 = d;
        mUnk_2520[a].mUnk_08 = c - 192;
        return TRUE;
    }
    if (mUnk_25f4[d][c] >= 2) {
        mUnk_2554[a] = b;
        mUnk_2550[a] = mUnk_25f4[d][c];
        mUnk_2520[a].mUnk_04 = d;
        mUnk_2520[a].mUnk_08 = c - 192;
        s32 f = 500 * (mUnk_2520[a].mUnk_08 + 212) / (mUnk_25e4 + 212);
        func_ov130_021231c8(333, 6, 0, f, func_ov130_02123200(mUnk_2520[a].mUnk_04 << 12));
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020c8224::func_ov128_020c5bcc(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_25ed = 0;
    mUnk_25ec = 1;
    mUnk_25d8.func_ov000_020a8de8_inline(a->mUnk_04, a->mUnk_08);
    func_ov127_02099044(a->mUnk_04, a->mUnk_08, b->mUnk_04, b->mUnk_08, mUnk_36e8, 1);
    mUnk_25ec = 0;
    return mUnk_25ed;
}

void UnkStruct_020c8224::func_ov128_020c51b4() {
    if (mUnk_25ee >= 255) {
        return;
    }
    if (mUnk_36e1 == 1) {
        return;
    }
    u8 a = data_0208b4c4;
    s32 b = mUnk_25cc.mUnk_04;
    s32 c = mUnk_25cc.mUnk_08;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        s32 d = data_0208b4c8[a].mUnk_02;
        s32 e = data_0208b4c8[a].mUnk_03;
        if (d < 0) {
            return;
        }
        if (d >= 256) {
            return;
        }
        if (e < 0) {
            return;
        }
        if (e >= mUnk_25e4) {
            return;
        }
        if (mUnk_36e2 != 0) {
            return;
        }
        mUnk_25cc.mUnk_04 = d;
        mUnk_25cc.mUnk_08 = e;
        if (mUnk_25c0.mUnk_04 == -1 || mUnk_25c0.mUnk_08 == -1) {
            mUnk_25c0.mUnk_04 = d;
            mUnk_25c0.mUnk_08 = e;
            func_ov130_02123270(107, mUnk_25c0.mUnk_04 << 12);
        }
        if (b == -1 && c == -1) {
            return;
        }
        if (b == mUnk_25cc.mUnk_04 && c == mUnk_25cc.mUnk_08) {
            mUnk_36cc = 1;
            return;
        }
        func_ov127_02099044(b, c, mUnk_25cc.mUnk_04, mUnk_25cc.mUnk_08, mUnk_36e8, 1);
        if (mUnk_36cc == 1) {
            mUnk_36d0 =
                func_ov130_02123120(mUnk_36d0, 1, 109, 4, 0, 0, func_ov130_02123200(mUnk_25cc.mUnk_04 << 12), 0);
        } else {
            mUnk_36d0 =
                func_ov130_02123120(mUnk_36d0, 1, 108, 4, 0, 0, func_ov130_02123200(mUnk_25cc.mUnk_04 << 12), 0);
        }
        return;
    } else if (func_ov128_020c51b4_inlineB(&data_0208b4c8[a])) {
        if (mUnk_25c0.mUnk_04 != -1 && mUnk_25c0.mUnk_08 != -1 && b != -1 && c != -1) {
            if (mUnk_25e8 == 0) {
                if (func_ov128_020c51b4_inline(b - mUnk_25c0.mUnk_04) >= 16 ||
                    func_ov128_020c51b4_inline(c - mUnk_25c0.mUnk_08) >= 16) {
                    if (b >= 33 && b <= 63) {
                        if (mUnk_25c0.mUnk_04 >= 65 && mUnk_25c0.mUnk_04 <= 95) {
                            mUnk_25a8.mUnk_04 = 96;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 32;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 65 && b <= 95) {
                        if (mUnk_25c0.mUnk_04 >= 33 && mUnk_25c0.mUnk_04 <= 63) {
                            mUnk_25a8.mUnk_04 = 32;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 96;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 97 && b <= 127) {
                        if (mUnk_25c0.mUnk_04 >= 129 && mUnk_25c0.mUnk_04 <= 159) {
                            mUnk_25a8.mUnk_04 = 160;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 96;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 129 && b <= 159) {
                        if (mUnk_25c0.mUnk_04 >= 97 && mUnk_25c0.mUnk_04 <= 127) {
                            mUnk_25a8.mUnk_04 = 96;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 160;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 161 && b <= 191) {
                        if (mUnk_25c0.mUnk_04 >= 193 && mUnk_25c0.mUnk_04 <= 223) {
                            mUnk_25a8.mUnk_04 = 224;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 160;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    } else if (b >= 193 && b <= 223) {
                        if (mUnk_25c0.mUnk_04 >= 161 && mUnk_25c0.mUnk_04 <= 191) {
                            mUnk_25a8.mUnk_04 = 160;
                            mUnk_25a8.mUnk_08 = mUnk_25c0.mUnk_08;
                            mUnk_25b4.mUnk_04 = 224;
                            mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                        }
                    }
                    if (mUnk_25a8.mUnk_04 >= 0) {
                        if (mUnk_25b4.mUnk_04 >= 0) {
                            if (func_ov128_020c51b4_inline2(this, &mUnk_25a8, &mUnk_25b4)) {
                                mUnk_25e8 = 1;
                                mUnk_25e9 = 1;
                            }
                        }
                    }
                }
            } else if (mUnk_25e9 == 0) {
                s32 i = mUnk_25a8.mUnk_04;
                s32 t = func_ov128_020c51b4_inline(b - i);
                s32 u = func_ov128_020c51b4_inline(mUnk_25c0.mUnk_04 - i);
                if (t >= u) {
                    if (func_ov128_020c51b4_inline(b - i) >= 32) {
                        if (b < i) {
                            mUnk_25b4.mUnk_04 = i - 64;
                        } else {
                            mUnk_25b4.mUnk_04 = i + 64;
                        }
                        mUnk_25a8.mUnk_08 = mUnk_25b4.mUnk_08;
                        mUnk_25b4.mUnk_08 = mUnk_25cc.mUnk_08;
                    }
                } else {
                    if (func_ov128_020c51b4_inline(mUnk_25c0.mUnk_04 - i) >= 32) {
                        if (mUnk_25c0.mUnk_04 < i) {
                            mUnk_25b4.mUnk_04 = i - 64;
                        } else {
                            mUnk_25b4.mUnk_04 = i + 64;
                        }
                        mUnk_25b4.mUnk_08 = mUnk_25c0.mUnk_08;
                    }
                }
                if (mUnk_25a8.mUnk_04 >= 0 && mUnk_25b4.mUnk_04 >= 0) {
                    if (func_ov128_020c51b4_inline2(this, &mUnk_25a8, &mUnk_25b4)) {
                        mUnk_25e9 = 1;
                    }
                }
            }
        }
        if (mUnk_25e8 == 0 || mUnk_25e9 == 0) {
            if (mUnk_36e2 == 0 && mUnk_36e1 == 0) {
                func_ov130_021232bc(9);
            }
            func_ov128_020c4bc4();
            mUnk_25a8.mUnk_04 = -1;
            mUnk_25a8.mUnk_08 = -1;
            mUnk_25b4.mUnk_04 = -1;
            mUnk_25b4.mUnk_08 = -1;
            return;
        }
        if (mUnk_25b4.mUnk_04 == mUnk_25a8.mUnk_04) {
            func_ov128_020c68d8();
            for (s32 l = 0; l < 256; l++) {
                for (s32 m = 0; m < 344; m++) {
                    mUnk_25f0[l][m] = 0;
                }
            }
        } else {
            UnkStruct_020391e8 n;
            UnkStruct_020391e8 o;
            n.mUnk_04 = mUnk_25a8.mUnk_04;
            n.mUnk_08 = mUnk_25a8.mUnk_08;
            o.mUnk_04 = mUnk_25b4.mUnk_04;
            o.mUnk_08 = mUnk_25b4.mUnk_08;
            if (n.mUnk_04 < o.mUnk_04) {
                n.mUnk_04 += 2;
                o.mUnk_04 -= 2;
            } else {
                n.mUnk_04 -= 2;
                o.mUnk_04 += 2;
            }
            if (func_ov128_020c51b4_inline3(this, &n, &o)) {
                if (mUnk_36e2 == 0 && mUnk_36e1 == 0) {
                    func_ov130_021232bc(9);
                }
                func_ov128_020c4bc4();
                mUnk_25a8.mUnk_04 = -1;
                mUnk_25a8.mUnk_08 = -1;
                mUnk_25b4.mUnk_04 = -1;
                mUnk_25b4.mUnk_08 = -1;
                return;
            }
            u8 s;
            if (mUnk_25a8.mUnk_04 < mUnk_25b4.mUnk_04) {
                s = (mUnk_25f4[mUnk_25b4.mUnk_04] + mUnk_25b4.mUnk_08)[536];
                if (s == 0) {
                    s = (mUnk_25f4[mUnk_25a8.mUnk_04] + mUnk_25a8.mUnk_08)[-152];
                }
            } else {
                s = (mUnk_25f4[mUnk_25b4.mUnk_04] + mUnk_25b4.mUnk_08)[-152];
                if (s == 0) {
                    s = (mUnk_25f4[mUnk_25a8.mUnk_04] + mUnk_25a8.mUnk_08)[536];
                }
            }
            if (s == 0) {
                func_ov128_020c4bc4();
                mUnk_25ea = 1;
                func_ov127_02099044(n.mUnk_04, n.mUnk_08, o.mUnk_04, o.mUnk_08, mUnk_36e8, 1);
                if (n.mUnk_04 < o.mUnk_04) {
                    func_ov127_02099044(n.mUnk_04 - 1, n.mUnk_08, n.mUnk_04 - 1, n.mUnk_08, mUnk_36e8, 1);
                    func_ov127_02099044(o.mUnk_04 + 1, o.mUnk_08, o.mUnk_04 + 1, o.mUnk_08, mUnk_36e8, 1);
                } else {
                    func_ov127_02099044(n.mUnk_04 + 1, n.mUnk_08, n.mUnk_04 + 1, n.mUnk_08, mUnk_36e8, 1);
                    func_ov127_02099044(o.mUnk_04 - 1, o.mUnk_08, o.mUnk_04 - 1, o.mUnk_08, mUnk_36e8, 1);
                }
                mUnk_25ea = 0;
                func_ov128_020c6918();
                mUnk_25ee++;
                func_ov130_021232a8(110);
            } else {
                if (mUnk_36e2 == 0 && mUnk_36e1 == 0) {
                    func_ov130_021232bc(9);
                }
                func_ov128_020c4bc4();
                mUnk_25a8.mUnk_04 = -1;
                mUnk_25a8.mUnk_08 = -1;
                mUnk_25b4.mUnk_04 = -1;
                mUnk_25b4.mUnk_08 = -1;
                return;
            }
        }
    }
    mUnk_25cc.mUnk_04 = -1;
    mUnk_25cc.mUnk_08 = -1;
    mUnk_25c0.mUnk_04 = -1;
    mUnk_25c0.mUnk_08 = -1;
    mUnk_25e8 = 0;
    mUnk_25e9 = 0;
    mUnk_36cc = 0;
}

void UnkStruct_020c8224::func_ov128_020c5090() {
    s32 a = 0;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            a = 1;
        }
    }
    if (a != 0) {
        mUnk_36e2 = 0;
        mUnk_36dc = 0;
    }
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        s32 b = data_0208b4c8[data_0208b4c4].mUnk_02;
        s32 c = data_0208b4c8[data_0208b4c4].mUnk_03;
        if ((b >= 0 && b < 16 && c >= 64 && c < 128) || (b >= 240 && b < 256 && c >= 64 && c < 128)) {
            if (mUnk_36dc < 5) {
                mUnk_36dc++;
                mUnk_36e0 = 0;
            } else {
                mUnk_36e0 = 1;
            }
            mUnk_36e2 = 1;
        } else {
            mUnk_36e0 = 0;
            mUnk_36e2 = 0;
            mUnk_36dc = 0;
        }
    } else {
        mUnk_36e0 = 0;
        mUnk_36dc = 0;
    }
}

void UnkStruct_020c8224::func_v18(s32 a, s32 b, s32 c, s32 d) {
    s32 j;
    if (mUnk_25ec == 1) {
        if (mUnk_25f4[a][b + 192] >= 3) {
            mUnk_25ed = 1;
        }
        s32 e = mUnk_25d8.mUnk_04;
        if (a != e || b != mUnk_25d8.mUnk_08) {
            s32 f = e - 1;
            if (a == f && b == mUnk_25d8.mUnk_08 - 1) {
                if (mUnk_25f4[a + 1][b + 192] >= 3) {
                    mUnk_25ed = 1;
                } else if (mUnk_25f4[a][b + 193] >= 3) {
                    mUnk_25ed = 1;
                }
            } else {
                j = e + 1;
                j = (s32) j;
                if (a == j && b == mUnk_25d8.mUnk_08 - 1) {
                    if (mUnk_25f4[a - 1][b + 192] >= 3) {
                        mUnk_25ed = 1;
                    } else if (mUnk_25f4[a][b + 193] >= 3) {
                        mUnk_25ed = 1;
                    }
                } else if (a == f && b == mUnk_25d8.mUnk_08 + 1) {
                    if (mUnk_25f4[a + 1][b + 192] >= 3) {
                        mUnk_25ed = 1;
                    } else if (mUnk_25f4[a][b + 191] >= 3) {
                        mUnk_25ed = 1;
                    }
                } else if (a == j && b == mUnk_25d8.mUnk_08 + 1) {
                    if (mUnk_25f4[a - 1][b + 192] >= 3) {
                        mUnk_25ed = 1;
                    } else if (mUnk_25f4[a][b + 191] >= 3) {
                        mUnk_25ed = 1;
                    }
                }
            }
        }
        mUnk_25d8.mUnk_04 = a;
        mUnk_25d8.mUnk_08 = b;
        return;
    }
    if (mUnk_25ea == 1) {
        UnkStruct_02099be0::func_v18(a, b, c, 4);
        if (a < 0 || a >= 256 || b < -192 || b >= 152) {
            return;
        }
        mUnk_25f4[a][b + 192] = mUnk_25ee;
        return;
    }
    if (mUnk_25e9 == 1) {
        UnkStruct_02099be0::func_v18(a, b, c, 2);
        return;
    }
    s32 g = b + 192;
    if (mUnk_25eb != 0) {
        UnkStruct_02099be0::func_v18(a, b, c, 4);
        if (a >= 0 && a < 256 && g >= 0 && g < 344) {
            mUnk_25f4[a][g] = mUnk_25ee;
        }
    } else {
        if (a < 0 || a >= 256 || g < 0 || g >= 344) {
            UnkStruct_02099be0::func_v18(a, b, c, 4);
            return;
        }
        if (a == 32 || a == 96 || a == 160 || a == 224) {
            if (mUnk_25e8 == 0) {
                mUnk_25e8 = 1;
                mUnk_25a8.mUnk_04 = a;
                mUnk_25a8.mUnk_08 = b;
                mUnk_25b4.mUnk_04 = a;
                mUnk_25b4.mUnk_08 = b;
                return;
            }
            if (mUnk_25e9 != 0) {
                return;
            }
            if (a == mUnk_25a8.mUnk_04) {
                mUnk_25b4.mUnk_08 = b;
            } else {
                mUnk_25e9 = 1;
                mUnk_25b4.mUnk_04 = a;
                mUnk_25b4.mUnk_08 = b;
            }
            return;
        }
        if (mUnk_25e8 == 0) {
            UnkStruct_02099be0::func_v18(a, b, c, 2);
            return;
        }
        u8 h = mUnk_25f0[a][g];
        u8 i;
        if (h != 0 && mUnk_25ee != h || (i = mUnk_25f4[a][g]) != 0 && mUnk_25ee != i) {
            mUnk_25e8 = 0;
            mUnk_25e9 = 1;
            return;
        }
    }
    UnkStruct_02099be0::func_v18(a, b, c, 2);
    mUnk_25f0[a][g] = mUnk_25ee;
}

void UnkStruct_020c8224::func_ov128_020c4bc4() {
    for (s32 a = 0; a < 256; a++) {
        for (s32 b = 0; b < 344; b++) {
            if (mUnk_25f0[a][b] != 0) {
                mUnk_25f0[a][b] = 0;
            }
        }
    }
    func_ov128_020c68d8();
    mUnk_25e8 = 0;
}

void UnkStruct_020c8224::func_ov128_020c4b08(s32 a) {
    if (a > 4) {
        a = 4;
    }
    s32 b;
    for (b = 0; b < a; b++) {
        mUnk_25f8[b] = 1;
    }
    for (; a < 4; a++) {
        mUnk_25f8[a] = 0;
    }
    for (s32 c = 0; c < 4; c++) {
        s32 d = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
        s32 e = mUnk_25f8[c];
        mUnk_25f8[c] = mUnk_25f8[d];
        mUnk_25f8[d] = e;
    }
}

void UnkStruct_020c8224::func_v34() {}

BOOL UnkStruct_020c8224::func_v37() {
    return (mUnk_08 & 0xff) == 1;
}

UnkStruct_020c4ad8::~UnkStruct_020c4ad8() {}

UnkStruct_020c8224::~UnkStruct_020c8224() {}
