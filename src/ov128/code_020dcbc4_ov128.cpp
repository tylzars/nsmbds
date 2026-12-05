#include "ov128/code_020e7824_ov128.h"
#include "ov128/code_020e6310_ov128.h"
#include "ov128/code_020e4e88_ov128.h"
#include "ov128/code_020e1108_ov128.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020e3a88_ov128.h"
#include "ov128/code_020e25a8_ov128.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020dff50_ov128.h"
#include "ov128/code_020dfabc_ov128.h"
#include "ov128/code_020df508_ov128.h"
#include "ov128/code_020de458_ov128.h"
#include "ov128/code_020dcee0_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"

extern Unk020e1544Fn data_ov128_020ffad0;
extern Unk020e1544Fn data_ov128_020ffad8;
extern Unk020e1544Fn data_ov128_020ffae0;
extern Unk020e1544Fn data_ov128_020ffae8;
extern Unk020e1544Fn data_ov128_020ffaf0;
extern Unk020e1544Fn data_ov128_020ffaf8;
extern Unk020e1544Fn data_ov128_020ffb00;
extern Unk020e1544Fn data_ov128_020ffb08;
extern Unk020e1544Fn data_ov128_020ffb10;
extern Unk020e1544Fn data_ov128_020ffb18;
extern Unk020e1544Fn data_ov128_020ffb20;
extern Unk020e1544Fn data_ov128_020ffb28;
extern Unk020e1544Fn data_ov128_020ffb30;
extern Unk020e1544Fn data_ov128_020ffb38;
extern Unk020e1544Fn data_ov128_020ffb40;
extern Unk020e1544Fn data_ov128_020ffb48;
extern Unk020e1544Fn data_ov128_020ffb50;
extern Unk020e1544Fn data_ov128_020ffb58;
extern Unk020e1544Fn data_ov128_020ffb60;
extern Unk020e1544Fn data_ov128_020ffb68;
extern Unk020e1544Fn data_ov128_020ffb70;
extern Unk020e1544Fn data_ov128_020ffb78;
extern Unk020e1544Fn data_ov128_020ffb80;
extern Unk020e1544Fn data_ov128_020ffb88;
extern Unk020e1544Fn data_ov128_020ffb90;


static inline s32 func_ov128_020e4e88_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov128_020e4e88_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

static inline s32 func_ov128_020e0554_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov128_020e0554_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

static inline BOOL func_ov128_020dbe9c_inline(u8 a) {
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

static inline BOOL func_ov128_020dbe9c_inline2(u8 a) {
    BOOL r = FALSE;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        r = data_0208b4c8[a].mUnk_01 != 0;
    }
    return r;
}

UnkStruct_020e1544 *func_ov128_020e1544(void) {
    return new UnkStruct_020e1544();
}

typedef struct Unk020ffbb0 {
    /* 00 */ UnkStruct_020e1544 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ffbb0;

const u8 data_ov128_020fb914[8] = {0x4, 0x2, 0x3, 0x2, 0x4, 0x2, 0x3, 0x2};
const s32 data_ov128_020fb958[5] = {0x18, 0x50, 0x80, 0xb0, 0xe0};
const u8 data_ov128_020fb904[8] = {0xb, 0xc, 0xd, 0xe, 0xf, 0xe, 0xd, 0xc};
const s32 data_ov128_020fb8fc[2] = {0x1, 0x2};
const u8 data_ov128_020fb8f4[8] = {0x0, 0x1, 0x2, 0x3, 0x2, 0x1, 0x0, 0x0};
const s32 data_ov128_020fb928[4] = {0x38, 0x68, 0x98, 0xc8};
const s32 data_ov128_020fb96c[6] = {0x126, 0x127, 0x128, 0x129, 0x12a, 0x12a};
u16 data_ov128_020ffba4[6] = {100, 200, 400, 800, 1600, 3200};
u8 data_ov128_020ffbc4[80] = {1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, 1, 0, 0, 1, 0, 0,
                              0, 1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 1, 0, 1, 0,
                              1, 0, 1, 0, 0, 1, 1, 0, 0, 1, 0, 1, 1, 0, 1, 0, 1, 0, 1, 1, 0, 1, 0, 1, 0, 0};
const s32 data_ov128_020fb948[4] = {0x6c, 0xf0, 0x5c, 0xe0};
const u8 data_ov128_020fb8e4[4] = {0x6, 0x5, 0x4, 0x0};
const s32 data_ov128_020fb90c[2] = {0x38, 0xc8};
s32 data_ov128_020ffb98[3] = {29, 43, 47};
Unk020ffbb0 data_ov128_020ffbb0 = {func_ov128_020e1544, 342, 342, 1, 8, data_ov128_020ffb98};
const s32 data_ov128_020fb938[4] = {0x10, 0x94, 0x20, 0xa4};
const u8 data_ov128_020fb8e8[4] = {0x4, 0x5, 0x6, 0x0};
const s32 data_ov128_020fb91c[3] = {0x30, 0x70, 0xb0};
const u8 data_ov128_020fb8ec[8] = {0x7, 0x8, 0x9, 0xa, 0x9, 0x8, 0x0, 0x0};

s32 UnkStruct_020e1544::func_v0() {
    void *a;
    void *b;
    void *c;
    s32 v3;
    s32 v1;
    s32 v2;
    u16 *d;
    data_0208b594 |= 8;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & ~3 | 1;
    *((vu16 *) 0x0400000e) &= ~0x40;
    *((vu32 *) 0x0400001c) = 0;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & 0x43 | 0x1210;
    a = func_020087f0(0xeb06);
    func_02067258((const u8 *) a, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(a);
    a = func_020087f0(0xeb07);
    GX_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    a = func_020087f0(0xeb08);
    GX_LoadBG3Scr(a, 0, 2048);
    func_020087c0(a);
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & ~3 | 1;
    *((vu16 *) 0x0400000c) &= ~0x40;
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & 0x43 | 0x5418;
    a = func_020087f0(0xeb02);
    func_02067258((const u8 *) a, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(a);
    MIi_CpuClear16(0x3073, G2_GetBG2ScrPtr(), 0x1000);
    a = func_020087f0(0xeb01);
    GX_LoadBG2Scr(a, 0, 2048);
    func_020087c0(a);
    b = func_020087f0(0xdd00);
    c = func_020087f0(0xdd01);
    func_02067258((const u8 *) b, (u16 *) 0x06400000);
    GX_LoadOBJPltt(c, 0, 256);
    data_0208b590 |= 13;
    *((vu16 *) 0x0400100c) &= ~3;
    *((vu16 *) 0x0400100c) &= ~0x40;
    *((vu32 *) 0x04001018) = 0;
    *((vu16 *) 0x0400100c) = *((vu16 *) 0x0400100c) & 0x43 | 0x418;
    func_ov127_020992bc(0, 2, 0);
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    v3 = 0;
    for (v1 = 0; v1 < 24; v1++) {
        for (v2 = 0; v2 < 32; v3++, v2++) {
            d = (u16 *) G2S_GetBG2ScrPtr() + v2 + v1 * 32;
            MIi_CpuClear16(v3, d, 2);
        }
    }

    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & ~3 | 2;
    *((vu16 *) 0x0400100e) &= ~0x40;
    *((vu32 *) 0x0400101c) = 0;
    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & 0x43 | 0x208;
    a = func_020087f0(0xeb03);
    func_02067258((const u8 *) a, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(a);
    a = func_020087f0(0xeb04);
    GXS_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    a = func_020087f0(0xeb05);
    GXS_LoadBG3Scr(a, 0, 2048);
    func_020087c0(a);
    *((vu16 *) 0x04001008) = *((vu16 *) 0x04001008) & ~3 | 1;
    *((vu16 *) 0x04001008) &= ~0x40;
    *((vu32 *) 0x04001010) = 0;
    *((vu16 *) 0x04001008) = *((vu16 *) 0x04001008) & 0x43 | 0x608;
    a = func_020087f0(0xeb00);
    GXS_LoadBG0Scr(a, 0, 2048);
    func_020087c0(a);
    func_02067258((const u8 *) b, (u16 *) 0x06600000);
    GXS_LoadOBJPltt(c, 0, 256);
    func_020087c0(b);
    func_020087c0(c);
    func_ov128_020e0d18();
    func_ov128_020deaac();
    func_ov128_020dd288();
    func_ov127_02099af0(32);
    mUnk_68 = 1;
    mUnk_3adc = 16;
    mUnk_3ae4 = 96;
    mUnk_3ad0 = 1;
    mUnk_68 = 1;
    return 1;
}

s32 UnkStruct_020e1544::func_v6() {
    switch (mUnk_3ad0) {
        case 0:
            func_ov127_020996ac(47);
            func_ov128_020e0d18();
            func_ov128_020deaac();
            func_ov128_020dd288();
            mUnk_3ad0 = 1;
            mUnk_3adc = 16;
            mUnk_3ae4 = 96;
            break;
        case 1:
            if (mUnk_b3 == 0) {
                mUnk_b2 = 1;
                mUnk_b3 = 1;
                mUnk_b0 = 0;
            }
            if (mUnk_3aea != 0) {
                func_ov128_020ddb64();
                mUnk_3aea--;
            } else {
                func_ov128_020dff50();
                func_ov128_020e0490();
                func_ov128_020e0c1c();
                func_ov128_020e0420();
                func_ov128_020dfc98();
                func_ov128_020dda08();
                func_ov128_020dd9ac();
                func_ov128_020dea3c();
                func_ov128_020dde0c();
                func_ov128_020ddcdc();
                func_ov128_020ddb64();
            }
            break;
        case 2:
            if (mUnk_3ad8 != 0) {
                mUnk_3ad8--;
                if ((s16) mUnk_3ad8 <= 0) {
                    func_ov128_020ba26c(16);
                    mUnk_b2 = 0;
                }
            }
            func_ov128_020ddb64();
            func_ov128_020dfc98();
            func_ov128_020dd9ac();
            func_ov128_020dea3c();
            func_ov128_020dde0c();
            break;
    }
    func_ov128_020dd134();
    return 1;
}

s32 UnkStruct_020e1544::func_v9() {
    func_ov128_020ddd88();
    func_ov128_020ddd6c();
    func_ov128_020ddad4();
    func_ov128_020ddda0();
    func_ov128_020e03ac();
    func_ov128_020dd308();
    func_ov128_020deb24();
    func_ov128_020dd21c();
    func_ov128_020de3ec();
    func_ov128_020dcc0c();
    return 1;
}

void UnkStruct_020e1544::func_v19(s32 a) {
    mUnk_3ad0 = 0;
    if (a == 9) {
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    } else {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    }
    func_ov128_020dd1f8();
    func_ov128_020dd18c();
}

void UnkStruct_020e1544::func_ov128_020e0d18() {
    s32 v1;
    s32 v2;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    mUnk_3ad0 = 0;
    for (v1 = 0; v1 < 30; v1++) {
        mUnk_2bb0[v1].mUnk_00 = 0;
        mUnk_2bb0[v1].mUnk_04 = 0;
        mUnk_2bb0[v1].mUnk_08 = 0;
        mUnk_2bb0[v1].mUnk_0a = 0;
    }

    for (v2 = 0; v2 < 3; v2++) {
        mUnk_2d18[v2].mUnk_14 = 0;
        mUnk_2d18[v2].mUnk_15 = 0;
    }

    for (c = 0; c < 2; c++) {
        mUnk_2d60[c].mUnk_00 = 0;
        mUnk_2d60[c].mUnk_04 = 0;
        mUnk_2d60[c].mUnk_08 = 0;
        mUnk_2d60[c].mUnk_0c = 0;
        mUnk_2d60[c].mUnk_10 = 0;
        mUnk_2d60[c].mUnk_15 = 0;
        mUnk_2d60[c].mUnk_13 = 0;
        mUnk_2d60[c].mUnk_12 = 0;
        mUnk_2d60[c].mUnk_17 = 0;
        mUnk_2d60[c].mUnk_18 = 0;
    }

    for (d = 0; d < 48; d++) {
        mUnk_2d98[d].mUnk_00 = 0;
        mUnk_2d98[d].mUnk_04 = 0;
        mUnk_2d98[d].mUnk_18 = 0;
        mUnk_2d98[d].mUnk_1c = 0;
        mUnk_2d98[d].mUnk_20 = 0;
        mUnk_2d98[d].mUnk_24 = 0;
        mUnk_2d98[d].mUnk_30 = 0;
        mUnk_2d98[d].mUnk_32 = 0;
        mUnk_2d98[d].mUnk_34 = 0;
        mUnk_2d98[d].mUnk_35 = 0;
        mUnk_2d98[d].mUnk_36 = 0;
    }

    for (a = 0; a < 30; a++) {
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2d = 0;
        mUnk_2520[a].mUnk_2f = 0;
    }

    for (b = 0; b < 30; b++) {
        mUnk_3818[b].mUnk_0c = 0;
        mUnk_3818[b].mUnk_0e = 0;
    }

    mUnk_3a70[0].mUnk_16 = 0;
    mUnk_3a70[0].mUnk_18 = 0;
    mUnk_3a70[0].mUnk_17 = 0;
    mUnk_3ad8 = 0;
    mUnk_3ae2 = 0;
    mUnk_3ade = 0;
    mUnk_3af0 = 0;
    mUnk_3af1 = 0;
    mUnk_3af2 = 0;
    mUnk_3ae4 = 0;
    mUnk_3af4 = 0;
    mUnk_3ae6 = 0;
    mUnk_3ae8 = 0;
    mUnk_3aea = 0;
    mUnk_3ae0 = 0;
    func_ov128_020b949c(0);
    func_ov128_020dd2e0();
    func_ov128_020dd1f8();
    func_ov128_020dd18c();
}

void UnkStruct_020e1544::func_ov128_020e0c1c() {
    s32 v1;
    if (mUnk_3adc == 0) {
        return;
    }
    mUnk_3adc--;
    if ((s16) mUnk_3adc > 0) {
        return;
    }
    mUnk_3adc = 0;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2d98[v1].mUnk_34 == 0) {
            mUnk_2d98[v1].mUnk_34 = 1;
            mUnk_2d98[v1].mUnk_36 = 1;
            mUnk_2d98[v1].mUnk_35 = 0;
            mUnk_2d98[v1].mUnk_24 = 0;
            mUnk_2d98[v1].mUnk_00 = 0x80000;
            mUnk_2d98[v1].mUnk_04 = 0x28000;
            mUnk_2d98[v1].mUnk_10 = 0;
            mUnk_2d98[v1].mUnk_14 = 0;
            mUnk_2d98[v1].mUnk_37 = 0;
            mUnk_2d98[v1].mUnk_08 = 0;
            mUnk_2d98[v1].mUnk_0c = 0;
            mUnk_2d98[v1].mUnk_32 = 0;
            mUnk_2d98[v1].mUnk_28 = 0;
            mUnk_2d98[v1].mUnk_2c = 4;
            mUnk_3aef = v1 + 1;
            if (mUnk_3ae0 == 0) {
                mUnk_3ae0++;
                return;
            }
            func_ov130_021232a8(0x134);
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e0c00(s32 a) {
    mUnk_2d98[a].mUnk_34 = 0;
    mUnk_2d98[a].mUnk_36 = 0;
}

void UnkStruct_020e1544::func_ov128_020e0ac0(s32 a) {
    s16 b;
    mUnk_2d98[a].mUnk_20 += mUnk_2d98[a].mUnk_24;
    mUnk_2d98[a].mUnk_24 += 16;
    mUnk_2d98[a].mUnk_00 += (s32) ((s64) data_02080304[(mUnk_2d98[a].mUnk_30 >> 4) * 2 + 1] * 0x800 + 0x800 >> 12);
    b = data_02080304[(mUnk_2d98[a].mUnk_30 >> 4) * 2];
    mUnk_2d98[a].mUnk_04 += (s32) ((s64) mUnk_2d98[a].mUnk_20 * b + 0x800 >> 12);
    if (mUnk_2d98[a].mUnk_32 != 0) {
        mUnk_2d98[a].mUnk_32--;
        if ((s16) mUnk_2d98[a].mUnk_32 < 0) {
            mUnk_2d98[a].mUnk_32 = 0;
        }
    } else {
        mUnk_2d98[a].mUnk_35 = 4;
    }
}

void UnkStruct_020e1544::func_ov128_020e090c(s32 a) {
    s32 v2;
    s32 v3;
    s32 v1;
    mUnk_2d98[a].mUnk_00 += mUnk_2d98[a].mUnk_08;
    mUnk_2d98[a].mUnk_04 += mUnk_2d98[a].mUnk_0c;
    mUnk_2d98[a].mUnk_24 += 16;
    v1 = mUnk_2d98[a].mUnk_0c;
    mUnk_2d98[a].mUnk_0c = v1 + mUnk_2d98[a].mUnk_24;
    if (mUnk_2d98[a].mUnk_0c >= 0x8000) {
        mUnk_2d98[a].mUnk_0c = 0x8000;
    }
    mUnk_2d98[a].mUnk_30 = func_02043b6c(mUnk_2d98[a].mUnk_0c >> 12, mUnk_2d98[a].mUnk_08 >> 12);
    if (v1 < 0) {
        if (mUnk_2d98[a].mUnk_0c >= 0) {
            mUnk_2d98[a].mUnk_32 = 64;
        }
    }
    if (mUnk_2d98[a].mUnk_32 != 0) {
        mUnk_2d98[a].mUnk_32--;
        if ((s16) mUnk_2d98[a].mUnk_32 <= 0) {
            mUnk_2d98[a].mUnk_35 = 4;
        }
    }
    v3 = mUnk_2d98[a].mUnk_00 >> 12;
    v2 = mUnk_2d98[a].mUnk_04 >> 12;
    if (v2 <= -288) {
        mUnk_2d98[a].mUnk_35 = 4;
    }
    if (v2 >= 208) {
        mUnk_2d98[a].mUnk_35 = 4;
    }
    if (v3 >= 320 || v3 <= -64) {
        mUnk_2d98[a].mUnk_35 = 4;
    }
    func_ov128_020ddefc();
    if (mUnk_3aef != 0) {
        func_ov128_020de024();
    }
}

void UnkStruct_020e1544::func_ov128_020e0554(s32 a) {
    u8 v1;
    s32 v2;
    s32 v5;
    s32 v7;
    s32 v6;
    s32 v3;
    s32 v4;
    v1 = data_0208b4c4;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        s32 x = data_0208b4c8[data_0208b4c4].mUnk_02;
        s32 y = data_0208b4c8[data_0208b4c4].mUnk_03;
        x = mUnk_2d98[a].mUnk_10 + (x << 12);
        mUnk_2d98[a].mUnk_00 = x;
        y = mUnk_2d98[a].mUnk_14 + (y << 12);
        mUnk_2d98[a].mUnk_04 = y;
        x = mUnk_2d98[a].mUnk_00 >> 12;
        y = mUnk_2d98[a].mUnk_04 >> 12;
        if (x >= 248) {
            mUnk_2d98[a].mUnk_00 = 0xf8000;
        }
        if (x <= 8) {
            mUnk_2d98[a].mUnk_00 = 0x8000;
        }
        if (y >= 184) {
            mUnk_2d98[a].mUnk_04 = 0xb8000;
        }
        if (y <= 8) {
            mUnk_2d98[a].mUnk_04 = 0x8000;
        }
        v2 = (mUnk_2d98[a].mUnk_00 >> 12) - func_ov128_020e0554_inline1(data_0208b4c4);
        v3 = (mUnk_2d98[a].mUnk_04 >> 12) - func_ov128_020e0554_inline2(data_0208b4c4);
        mUnk_2d98[a].mUnk_10 = v2 << 12;
        mUnk_2d98[a].mUnk_14 = v3 << 12;
        v3 = 128 - (mUnk_2d98[a].mUnk_00 >> 12);
        v2 = 32 - (mUnk_2d98[a].mUnk_04 >> 12);
        v6 = func_02046030(v3 * v3 + v2 * v2);
        v7 = mUnk_2d98[a].mUnk_2c;
        mUnk_2d98[a].mUnk_2c = v6;
        if (v6 > v7) {
            if (v6 > v7 + 10) {
                mUnk_2d98[a].mUnk_28 = func_ov130_02123178(mUnk_2d98[a].mUnk_28, 1, 0x122, 0);
            } else {
                mUnk_2d98[a].mUnk_28 = func_ov130_02123178(mUnk_2d98[a].mUnk_28, 1, 0x123, 0);
            }
        }
    } else {
        s32 r;
        s32 z;
        mUnk_2d98[a].mUnk_35 = 2;
        v5 = 128 - (mUnk_2d98[a].mUnk_00 >> 12);
        v4 = 32 - (mUnk_2d98[a].mUnk_04 >> 12);
        z = v5 * v5 + v4 * v4;
        r = func_02046030(z);
        if (r >= 16) {
            mUnk_2d98[a].mUnk_30 = func_02043b6c(v4, v5);
            mUnk_2d98[a].mUnk_20 = func_02046030(z) << 8;
            mUnk_2d98[a].mUnk_20 += mUnk_2d98[a].mUnk_20 >> 2;
            mUnk_2d98[a].mUnk_20 += mUnk_2d98[a].mUnk_20 >> 2;
            mUnk_2d98[a].mUnk_20 += mUnk_2d98[a].mUnk_20 >> 2;
            if (mUnk_2d98[a].mUnk_20 >= 0xa000) {
                mUnk_2d98[a].mUnk_20 = 0xa000;
            }
            mUnk_3adc = mUnk_2d98[a].mUnk_20 >> 10;
            if (mUnk_3adc == 0) {
                mUnk_3adc = 1;
            }
            mUnk_3af1 = 0;
            mUnk_2d98[a].mUnk_08 =
                data_02080304_inline1(data_02080304_inline3(mUnk_2d98[a].mUnk_30), mUnk_2d98[a].mUnk_20);
            mUnk_2d98[a].mUnk_0c =
                data_02080304_inline1(data_02080304_inline2(mUnk_2d98[a].mUnk_30), mUnk_2d98[a].mUnk_20);
            mUnk_2d98[a].mUnk_32 = 0;
            if (r >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_2d98[a].mUnk_00 = 0x80000;
            mUnk_2d98[a].mUnk_04 = 0x28000;
            mUnk_2d98[a].mUnk_35 = 0;
        }
    }
    func_ov128_020de024();
}

void UnkStruct_020e1544::func_ov128_020e04a8(s32 a) {
    u8 v1;
    s32 v2;
    v1 = data_0208b4c4;
    v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        v2 = data_0208b4c8[v1].mUnk_01 != 0;
    }
    if (v2 != 0) {
        s32 v3 = (mUnk_2d98[a].mUnk_00 >> 12) - data_0208b4c8[v1].mUnk_02;
        s32 v4 = (mUnk_2d98[a].mUnk_04 >> 12) - data_0208b4c8[v1].mUnk_03;
        mUnk_2d98[a].mUnk_35 = 1;
        mUnk_2d98[a].mUnk_10 = v3 << 12;
        mUnk_2d98[a].mUnk_14 = v4 << 12;
        mUnk_2d98[a].mUnk_37 = 0;
    }
    func_ov128_020de024();
}

void UnkStruct_020e1544::func_ov128_020e0490() {
    if (mUnk_3af2 == 0) {
        mUnk_3af2++;
    }
}

void UnkStruct_020e1544::func_ov128_020e0420() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2d98[v1].mUnk_34 != 0) {
            (this->*data_ov128_0210618c[mUnk_2d98[v1].mUnk_35])(v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e03ac() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2d98[v1].mUnk_36 != 0) {
            func_ov127_0209a0c0(data_ov128_02103178, mUnk_2d98[v1].mUnk_00 >> 12, mUnk_2d98[v1].mUnk_04 >> 12, -1, -1,
                                (void *) 0x1000, 0);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e0384() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        mUnk_2d98[v1].mUnk_34 = 0;
        mUnk_2d98[v1].mUnk_36 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dff50() {
    s32 v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u32 a;
    if (mUnk_3ae4 != 0) {
        mUnk_3ae4--;
        if ((s16) mUnk_3ae4 < 0) {
            mUnk_3ae4 = 0;
        }
        return;
    }
    mUnk_3ae4 = 80;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_2520[v1].mUnk_2c == 0) {
            mUnk_2520[v1].mUnk_2c = 1;
            v2 = func_020442b0(&data_0208b5e8.mUnk_00);
            v3 = func_020442b0(&data_0208b5e8.mUnk_00);
            mUnk_2520[v1].mUnk_00 =
                data_ov128_020fb958[(v3 >> 16 & 0x7fff) * 5 >> 15] + ((v2 >> 16 & 0x7fff) * 4 >> 15) * 8 << 12;
            mUnk_2520[v1].mUnk_04 = -0x100000;
            mUnk_2520[v1].mUnk_08 = 0;
            mUnk_2520[v1].mUnk_0c = 0;
            mUnk_2520[v1].mUnk_2f = 0;
            mUnk_2520[v1].mUnk_30 = 0;
            a = func_020442b0(&data_0208b5e8.mUnk_00) >> 16;
            mUnk_2520[v1].mUnk_28 = ((a & 0x7fff) * 8 >> 15) * 16;
            mUnk_2520[v1].mUnk_24 = 0;
            mUnk_2520[v1].mUnk_1c = 0;
            mUnk_2520[v1].mUnk_36 = mUnk_3ae8;
            mUnk_3ae6++;
            if (mUnk_3ae8 != 0) {
                v4 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15;
                v5 = mUnk_3ae8 >> 1;
                if (v5 >= 4) {
                    v5 = 4;
                }
                if (data_ov128_020ffbc4[v4 + v5 * 4] != 0) {
                    if ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15 != 0) {
                        mUnk_2520[v1].mUnk_00 = 0x100000;
                        mUnk_2520[v1].mUnk_26 =
                            0xc000 - (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 12 >> 15) + 1 << 9);
                    } else {
                        mUnk_2520[v1].mUnk_00 = 0;
                        mUnk_2520[v1].mUnk_26 =
                            0xc000 + (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 12 >> 15) + 1 << 9);
                    }
                    mUnk_2520[v1].mUnk_18 = 0;
                    mUnk_2520[v1].mUnk_10 = 0;
                    mUnk_2520[v1].mUnk_14 = 0;
                    mUnk_2520[v1].mUnk_24 = mUnk_2520[v1].mUnk_26 - 0x4000;
                    mUnk_2520[v1].mUnk_04 = -0x60000;
                    mUnk_2520[v1].mUnk_08 =
                        (s32) ((s64) data_02080304[(mUnk_2520[v1].mUnk_26 >> 4) * 2 + 1] * 0xe80 + 0x800 >> 12);
                    mUnk_2520[v1].mUnk_0c =
                        (s32) ((s64) data_02080304[(mUnk_2520[v1].mUnk_26 >> 4) * 2] * 0xe80 + 0x800 >> 12);
                    mUnk_2520[v1].mUnk_2f = 3;
                    mUnk_2520[v1].mUnk_2d = 1;
                    mUnk_2520[v1].mUnk_33 = 0;
                    mUnk_2520[v1].mUnk_20 = 0x1000;
                    mUnk_2520[v1].mUnk_28 = 16;
                }
            }
            break;
        }
    }

    v1 = mUnk_3ae6;
    v4 = 0;
    while (v1 >= 10) {
        v1 -= 10;
        v4++;
    }

    if (v4 != 0) {
        if (v1 == 0) {
            mUnk_3ae8++;
        }
    }
    if (mUnk_3ae8 > 40) {
        mUnk_3ae8 = 39;
    }
    mUnk_3ae4 -= mUnk_3ae8 << 2;
    if ((s16) mUnk_3ae4 <= 32) {
        mUnk_3ae4 = 32;
    }
}

void UnkStruct_020e1544::func_ov128_020dfd08(s32 a) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 b;
    s16 c;
    s64 d;
    for (i = 0; i < 48; i++) {
        if (mUnk_2d98[i].mUnk_34 != 0 && mUnk_2d98[i].mUnk_35 >= 2) {
            v2 = mUnk_2520[a].mUnk_00 - mUnk_2d98[i].mUnk_00 >> 12;
            d = (s64) v2;
            if (func_02046030((s64) (v1 = mUnk_2520[a].mUnk_04 - mUnk_2d98[i].mUnk_04 >> 12) * v1 + d * v2) <= 24) {
                mUnk_2520[a].mUnk_2f = 5;
                mUnk_2520[a].mUnk_24 = mUnk_2d98[i].mUnk_30;
                mUnk_2520[a].mUnk_08 =
                    (s32) ((s64) data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2 + 1] * 0x2000 + 0x800 >> 12);
                mUnk_2520[a].mUnk_0c =
                    (s32) ((s64) data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2] * 0x2000 + 0x800 >> 12);
                mUnk_2520[a].mUnk_18 = 0;
                c = data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2 + 1];
                mUnk_2520[a].mUnk_10 = (s32) ((s64) mUnk_2520[a].mUnk_18 * c + 0x800 >> 12);
                b = data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2];
                mUnk_2520[a].mUnk_14 = (s32) ((s64) mUnk_2520[a].mUnk_18 * b + 0x800 >> 12);
                v3 = mUnk_2d98[i].mUnk_37;
                if (v3 >= 5) {
                    v3 = 5;
                }
                func_ov130_02123270(data_ov128_020fb96c[v3], mUnk_2520[a].mUnk_00);
                func_ov128_020ddc64(mUnk_2520[a].mUnk_00, mUnk_2520[a].mUnk_04, 2, data_ov128_020ffba4[v3], 0);
                mUnk_2d98[i].mUnk_37++;
                return;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dfc98() {
    for (s32 i = 0; i < 30; i++) {
        if (mUnk_2520[i].mUnk_2c != 0) {
            (this->*data_ov128_021061dc[mUnk_2520[i].mUnk_2f])(i);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dfbf0(s32 a) {
    if (mUnk_2520[a].mUnk_28 != 0) {
        mUnk_2520[a].mUnk_28--;
        return;
    }
    mUnk_2520[a].mUnk_2f = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) + 1;
    mUnk_2520[a].mUnk_30 = 0;
    mUnk_2520[a].mUnk_2d = 1;
    mUnk_2520[a].mUnk_33 = 0;
    mUnk_2520[a].mUnk_24 = 0;
    mUnk_2520[a].mUnk_18 = 0;
    mUnk_2520[a].mUnk_10 = 0;
    mUnk_2520[a].mUnk_14 = 0;
    mUnk_2520[a].mUnk_20 = 0x1000;
    mUnk_2520[a].mUnk_35 = 0;
}

void UnkStruct_020e1544::func_ov128_020dfabc(s32 a) {
    if (mUnk_2520[a].mUnk_30 == 0) {
        mUnk_2520[a].mUnk_30++;
        if (mUnk_3ae8 > 12) {
            mUnk_2520[a].mUnk_0c = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0xb80 +
                                   (mUnk_3ae8 - 12) * 128;
        } else {
            mUnk_2520[a].mUnk_0c =
                ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0x400 + mUnk_3ae8 * 160;
        }
    } else {
        mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    }
    func_ov128_020defd8(a);
    func_ov128_020dfd08(a);
    func_ov128_020dec7c(a);
    func_ov128_020dec10(a);
    func_ov128_020deda4(a);
}

void UnkStruct_020e1544::func_ov128_020df508(s32 a) {
    func_ov128_020defd8(a);
    if (mUnk_2520[a].mUnk_30 == 0) {
        mUnk_2520[a].mUnk_30++;
        if (mUnk_3ae8 > 12) {
            mUnk_2520[a].mUnk_0c = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0xb80 +
                                   (mUnk_3ae8 - 12) * 128;
        } else {
            mUnk_2520[a].mUnk_0c =
                ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0x400 + mUnk_3ae8 * 160;
        }
        if ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) {
            mUnk_2520[a].mUnk_08 = mUnk_3ae8 * 128 + 0x600;
            mUnk_2520[a].mUnk_31 = 0;
        } else {
            mUnk_2520[a].mUnk_08 = -(mUnk_3ae8 * 128 + 0x600);
            mUnk_2520[a].mUnk_31 = 0;
        }
        mUnk_2520[a].mUnk_28 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 8 + 32;
    } else {
        mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
        s32 v1 = mUnk_2520[a].mUnk_00 >> 12;
        if (v1 > 240) {
            mUnk_2520[a].mUnk_08 = -mUnk_2520[a].mUnk_08;
            if (mUnk_2520[a].mUnk_31 != 0) {
                if (mUnk_2520[a].mUnk_31 == 1) {
                    mUnk_2520[a].mUnk_31 = 2;
                } else {
                    mUnk_2520[a].mUnk_31 = 1;
                }
            }
            mUnk_2520[a].mUnk_00 = 0xf0000;
        }
        if (v1 < 16) {
            mUnk_2520[a].mUnk_08 = -mUnk_2520[a].mUnk_08;
            if (mUnk_2520[a].mUnk_31 != 0) {
                if (mUnk_2520[a].mUnk_31 == 1) {
                    mUnk_2520[a].mUnk_31 = 2;
                } else {
                    mUnk_2520[a].mUnk_31 = 1;
                }
            }
            mUnk_2520[a].mUnk_00 = 0x10000;
        }
        func_ov128_020dfd08(a);
        func_ov128_020dec7c(a);
        func_ov128_020dec10(a);
        if (mUnk_2520[a].mUnk_28 != 0) {
            mUnk_2520[a].mUnk_28--;
            if (mUnk_2520[a].mUnk_08 > 0) {
                mUnk_2520[a].mUnk_24 -= 128;
                if ((s16) mUnk_2520[a].mUnk_24 <= -0x1800) {
                    mUnk_2520[a].mUnk_24 = 0xe800;
                }
            } else if (mUnk_2520[a].mUnk_08 < 0) {
                mUnk_2520[a].mUnk_24 += 128;
                if ((s16) mUnk_2520[a].mUnk_24 >= 0x1800) {
                    mUnk_2520[a].mUnk_24 = 0x1800;
                }
            }
            if ((s16) mUnk_2520[a].mUnk_28 < 0) {
                mUnk_2520[a].mUnk_28 = 0;
            }
            return;
        }
        if (mUnk_2520[a].mUnk_31 == 0) {
            if (mUnk_2520[a].mUnk_08 > 0) {
                mUnk_2520[a].mUnk_08 -= 32;
                mUnk_2520[a].mUnk_24 += 128;
                if ((s16) mUnk_2520[a].mUnk_24 >= 0) {
                    mUnk_2520[a].mUnk_24 = 0;
                }
                if (mUnk_2520[a].mUnk_08 <= 0) {
                    mUnk_2520[a].mUnk_31 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) + 1;
                    mUnk_2520[a].mUnk_28 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) * 4;
                    mUnk_2520[a].mUnk_24 = 0;
                }
            } else if (mUnk_2520[a].mUnk_08 < 0) {
                mUnk_2520[a].mUnk_08 += 32;
                mUnk_2520[a].mUnk_24 -= 128;
                if ((s16) mUnk_2520[a].mUnk_24 < 0) {
                    mUnk_2520[a].mUnk_24 = 0;
                }
                if (mUnk_2520[a].mUnk_08 >= 0) {
                    mUnk_2520[a].mUnk_31 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) + 1;
                    mUnk_2520[a].mUnk_28 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) * 4;
                    mUnk_2520[a].mUnk_24 = 0;
                }
            }
        } else if (mUnk_2520[a].mUnk_31 == 1) {
            mUnk_2520[a].mUnk_08 += 32;
            mUnk_2520[a].mUnk_24 -= 128;
            if ((s16) mUnk_2520[a].mUnk_24 <= -0x1800) {
                mUnk_2520[a].mUnk_24 = 0xe800;
            }
            if (mUnk_2520[a].mUnk_08 >= mUnk_3ae8 * 128 + 0x600) {
                mUnk_2520[a].mUnk_31 = 0;
                mUnk_2520[a].mUnk_08 = mUnk_3ae8 * 128 + 0x600;
                mUnk_2520[a].mUnk_28 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 8 + 16;
            }
        } else {
            mUnk_2520[a].mUnk_08 -= 32;
            mUnk_2520[a].mUnk_24 += 128;
            if ((s16) mUnk_2520[a].mUnk_24 >= 0x1800) {
                mUnk_2520[a].mUnk_24 = 0x1800;
            }
            if (mUnk_2520[a].mUnk_08 <= -(mUnk_3ae8 * 128 + 0x600)) {
                mUnk_2520[a].mUnk_31 = 0;
                mUnk_2520[a].mUnk_08 = -(mUnk_3ae8 * 128 + 0x600);
                mUnk_2520[a].mUnk_28 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 8 + 16;
            }
        }
    }
    func_ov128_020deda4(a);
}

void UnkStruct_020e1544::func_ov128_020df3b4(s32 a) {
    s32 v1;
    if (mUnk_2520[a].mUnk_28 != 0) {
        mUnk_2520[a].mUnk_28--;
        if (mUnk_2520[a].mUnk_28 == 0) {
            func_ov130_02123270(0x12c, mUnk_2520[a].mUnk_00);
        }
    }
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    if (mUnk_3ae8 > 12) {
        v1 = (mUnk_3ae8 - 12) * 128 + 0xd80;
    } else {
        v1 = mUnk_3ae8 * 160 + 0x600;
    }
    if (mUnk_2520[a].mUnk_0c <= v1) {
        mUnk_2520[a].mUnk_0c += mUnk_3ae8 * 4 + 8;
    }
    func_ov128_020dfd08(a);
    func_ov128_020dec7c(a);
    func_ov128_020dec10(a);
    mUnk_2520[a].mUnk_26 = func_02043b6c(mUnk_2520[a].mUnk_0c, mUnk_2520[a].mUnk_08);
    mUnk_2520[a].mUnk_24 = mUnk_2520[a].mUnk_26 - 0x4000;
    func_ov128_020deda4(a);
}

void UnkStruct_020e1544::func_ov128_020df2bc(s32 a) {
    u16 v2;
    u16 v1;
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    v1 = mUnk_2520[a].mUnk_26 - 0x4000;
    if ((s16) (v2 = mUnk_2520[a].mUnk_24) > (s16) v1) {
        mUnk_2520[a].mUnk_24 = v2 - 0x100;
        if ((s16) mUnk_2520[a].mUnk_24 <= (s16) v1) {
            mUnk_2520[a].mUnk_24 = v1;
        }
    } else if ((s16) v2 < (s16) v1) {
        mUnk_2520[a].mUnk_24 = v2 + 0x100;
        if ((s16) mUnk_2520[a].mUnk_24 >= (s16) v1) {
            mUnk_2520[a].mUnk_24 = v1;
        }
    }
    func_ov128_020dfd08(a);
    func_ov128_020dec7c(a);
    func_ov128_020dec10(a);
}

void UnkStruct_020e1544::func_ov128_020df0fc(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 b;
    s16 c;
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_24 += 0x800;
    if (mUnk_2520[a].mUnk_18 <= 0x30000) {
        mUnk_2520[a].mUnk_18 += 0x800;
    }
    b = (mUnk_2520[a].mUnk_24 >> 4) * 2;
    b += 1;
    v4 = (s32) ((s64) data_02080304[b] * mUnk_2520[a].mUnk_18 + 0x800 >> 12);
    mUnk_2520[a].mUnk_10 = v4;
    c = data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2];
    v4 = (s32) ((s64) c * mUnk_2520[a].mUnk_18 + 0x800 >> 12);
    mUnk_2520[a].mUnk_14 = v4;
    v1 = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_10 >> 12;
    v2 = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_14 >> 12;
    mUnk_2520[a].mUnk_1c = func_ov130_02123178(mUnk_2520[a].mUnk_1c, 1, 0x12e, 0);
    v3 = 0;
    if (v1 >= 304 || v1 <= -48) {
        v3++;
    }
    if (v2 >= 240 || v2 <= -272) {
        v3++;
    }
    if (v3 != 0) {
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2d = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020df048(s32 a) {
    if (mUnk_2520[a].mUnk_28 != 0) {
        mUnk_2520[a].mUnk_28--;
        if (mUnk_2520[a].mUnk_28 != 0) {
            return;
        }
        func_ov128_020ddc64(mUnk_2520[a].mUnk_00, mUnk_2520[a].mUnk_04, 2, data_ov128_020ffba4[0], 0);
        func_ov130_02123270(0x132, mUnk_2520[a].mUnk_00);
    } else {
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2d = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020defd8(s32 a) {
    if (mUnk_2520[a].mUnk_35 != 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_04 >> 12 < -242) {
        return;
    }
    mUnk_2520[a].mUnk_35++;
    func_ov130_02123270(0x12b, mUnk_2520[a].mUnk_00);
}

void UnkStruct_020e1544::func_ov128_020deda4(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 i;
    v1 = 0;
    for (i = 0; i < 4; i++) {
        if (mUnk_3a8c[i].mUnk_08 != 0) {
            v1++;
            break;
        }
    }
    if (v1 == 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_04 >> 12 < 0) {
        return;
    }
    s32 *v7 = &mUnk_2520[a].mUnk_08;
    s32 *v8 = &mUnk_2520[a].mUnk_0c;
    v2 = func_02046030((s64) *v7 * *v7 + (s64) *v8 * *v8);
    v2 = v2 * 9 / 10;
    v3 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
    for (;;) {
        if (mUnk_3a8c[v3].mUnk_08 != 0) {
            break;
        }
        v3 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
    }
    mUnk_2520[a].mUnk_26 = func_02043b6c(mUnk_3a8c[v3].mUnk_04 - mUnk_2520[a].mUnk_04 >> 12,
                                         mUnk_3a8c[v3].mUnk_00 - mUnk_2520[a].mUnk_00 >> 12);
    v6 = data_02080304[(mUnk_2520[a].mUnk_26 >> 4) * 2 + 1];
    mUnk_2520[a].mUnk_08 = MUL_FIXED12_ROUNDED(v6, v2);
    v6 = data_02080304[(mUnk_2520[a].mUnk_26 >> 4) * 2];
    mUnk_2520[a].mUnk_0c = MUL_FIXED12_ROUNDED(v6, v2);
    v4 = mUnk_2520[a].mUnk_36 * 384 / 40;
    v5 = func_ov130_02123200(mUnk_2520[a].mUnk_00);
    func_ov130_021231c8(0x12d, 6, 0, v4 - 128, v5);
    mUnk_2520[a].mUnk_2f = 4;
    mUnk_2520[a].mUnk_34 = v3;
}

void UnkStruct_020e1544::func_ov128_020dec7c(s32 a) {
    if (mUnk_2520[a].mUnk_2f == 5) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3a8c[i].mUnk_08 != 0) {
            s32 v1 = mUnk_3a8c[i].mUnk_00 - mUnk_2520[a].mUnk_00 >> 12;
            s32 v2 = mUnk_3a8c[i].mUnk_04 - mUnk_2520[a].mUnk_04 >> 12;
            if (v1 >= -16 && v1 <= 24 && v2 >= -16 && v2 <= 24) {
                mUnk_2520[a].mUnk_2c = 0;
                mUnk_2520[a].mUnk_2d = 0;
                func_ov128_020ddc64(mUnk_3a8c[i].mUnk_00, mUnk_3a8c[i].mUnk_04, 2, 0, i + 1);
                func_ov128_020de458(0);
                func_ov130_02123270(0x133, mUnk_2520[a].mUnk_00);
                return;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dec10(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_2520[a].mUnk_2f == 5) {
        return;
    }
    v1 = mUnk_2520[a].mUnk_00 >> 12;
    v2 = mUnk_2520[a].mUnk_04 >> 12;
    v3 = 0;
    if (v2 >= 208) {
        v3++;
    }
    if (v1 >= 288 || v1 <= -32) {
        v3++;
    }
    if (v3 != 0) {
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2d = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020deb24() {
    for (s32 i = 0; i < 30; i++) {
        if (mUnk_2520[i].mUnk_2d != 0) {
            s32 m[4];
            s32 k = mUnk_2520[i].mUnk_33;
            s32 x = (mUnk_2520[i].mUnk_00 + mUnk_2520[i].mUnk_10) >> 12;
            s32 y = (mUnk_2520[i].mUnk_04 + mUnk_2520[i].mUnk_14) >> 12;
            data_02080304_inline4(m, mUnk_2520[i].mUnk_24, mUnk_2520[i].mUnk_20);
            func_ov127_0209a240(data_ov128_02102e08[k], x, y, -1, m);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020deaac() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_2d60[i].mUnk_17 = 1;
        mUnk_2d60[i].mUnk_18 = 0;
        mUnk_2d60[i].mUnk_13 = 0;
        mUnk_2d60[i].mUnk_14 = 0;
        mUnk_2d60[i].mUnk_15 = 0;
        mUnk_2d60[i].mUnk_10 = 0;
        mUnk_2d60[i].mUnk_00 = data_ov128_020fb90c[i] << 12;
        mUnk_2d60[i].mUnk_04 = 0x68000;
        mUnk_2d60[i].mUnk_08 = 0;
        mUnk_2d60[i].mUnk_0c = 0;
        mUnk_2d60[i].mUnk_19 = 0;
        mUnk_2d60[i].mUnk_1a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dea3c() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2d60[i].mUnk_17 != 0) {
            (this->*data_ov128_0210614c[mUnk_2d60[i].mUnk_13])(i);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020de988(s32 a) {
    s32 v1;
    mUnk_2d60[a].mUnk_13 = data_ov128_020fb8fc[v1 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
    mUnk_2d60[a].mUnk_14 = 0;
    if (mUnk_2d60[a].mUnk_13 == 2) {
        mUnk_2d60[a].mUnk_19 = 1;
        mUnk_2d60[a].mUnk_08 = 0x1000;
    } else {
        mUnk_2d60[a].mUnk_19 = 0;
        mUnk_2d60[a].mUnk_08 = -0x1000;
    }
    mUnk_2d60[a].mUnk_10 = 0;
    mUnk_2d60[a].mUnk_16 = 0;
    mUnk_2d60[a].mUnk_18 = 1;
}

void UnkStruct_020e1544::func_ov128_020de784(s32 a) {
    s32 v1;
    if (mUnk_2d60[a].mUnk_14 != 0) {
        mUnk_2d60[a].mUnk_10++;
        if (mUnk_2d60[a].mUnk_10 < 4) {
            return;
        }
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 3) {
            mUnk_2d60[a].mUnk_16 = 0;
            mUnk_2d60[a].mUnk_13 = 2;
            mUnk_2d60[a].mUnk_14 = 0;
            return;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb8e8[mUnk_2d60[a].mUnk_16];
        return;
    }
    mUnk_2d60[a].mUnk_10++;
    if (mUnk_2d60[a].mUnk_10 >= 4) {
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 6) {
            mUnk_2d60[a].mUnk_16 = 0;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb8f4[mUnk_2d60[a].mUnk_16];
    }
    mUnk_2d60[a].mUnk_00 += mUnk_2d60[a].mUnk_08;
    v1 = mUnk_2d60[a].mUnk_00 >> 12;
    if (v1 <= data_ov128_020fb938[a + 2]) {
        if (mUnk_2d60[a].mUnk_08 <= -0x800) {
            mUnk_2d60[a].mUnk_08 += 0x80;
        }
    } else {
        mUnk_2d60[a].mUnk_08 -= 0x80;
    }
    if (v1 > data_ov128_020fb938[a]) {
        return;
    }
    mUnk_2d60[a].mUnk_00 = data_ov128_020fb938[a] << 12;
    mUnk_2d60[a].mUnk_08 = 0x1000;
    mUnk_2d60[a].mUnk_14++;
    mUnk_2d60[a].mUnk_10 = 0;
    mUnk_2d60[a].mUnk_16 = 0;
    mUnk_2d60[a].mUnk_15 = data_ov128_020fb8e8[0];
}

void UnkStruct_020e1544::func_ov128_020de584(s32 a) {
    s32 v1;
    if (mUnk_2d60[a].mUnk_14 != 0) {
        mUnk_2d60[a].mUnk_10++;
        if (mUnk_2d60[a].mUnk_10 < 4) {
            return;
        }
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 3) {
            mUnk_2d60[a].mUnk_16 = 0;
            mUnk_2d60[a].mUnk_13 = 1;
            mUnk_2d60[a].mUnk_14 = 0;
            return;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb8e4[mUnk_2d60[a].mUnk_16];
        return;
    }
    mUnk_2d60[a].mUnk_10++;
    if (mUnk_2d60[a].mUnk_10 >= 4) {
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 6) {
            mUnk_2d60[a].mUnk_16 = 0;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb8ec[mUnk_2d60[a].mUnk_16];
    }
    mUnk_2d60[a].mUnk_00 += mUnk_2d60[a].mUnk_08;
    v1 = mUnk_2d60[a].mUnk_00 >> 12;
    if (v1 >= data_ov128_020fb948[a + 2]) {
        if (mUnk_2d60[a].mUnk_08 >= 0x800) {
            mUnk_2d60[a].mUnk_08 -= 0x80;
        }
    } else {
        mUnk_2d60[a].mUnk_08 += 0x80;
    }
    if (v1 < data_ov128_020fb948[a]) {
        return;
    }
    mUnk_2d60[a].mUnk_00 = data_ov128_020fb948[a] << 12;
    mUnk_2d60[a].mUnk_08 = -0x1000;
    mUnk_2d60[a].mUnk_14++;
    mUnk_2d60[a].mUnk_10 = 0;
    mUnk_2d60[a].mUnk_16 = 0;
    mUnk_2d60[a].mUnk_15 = data_ov128_020fb8e4[0];
}

void UnkStruct_020e1544::func_ov128_020de498(s32 a) {
    mUnk_2d60[a].mUnk_10++;
    if (mUnk_2d60[a].mUnk_10 >= data_ov128_020fb914[mUnk_2d60[a].mUnk_16]) {
        mUnk_2d60[a].mUnk_10 = 0;
        mUnk_2d60[a].mUnk_16++;
        if (mUnk_2d60[a].mUnk_16 >= 8) {
            mUnk_2d60[a].mUnk_16 = 0;
            mUnk_2d60[a].mUnk_1a++;
        }
        mUnk_2d60[a].mUnk_15 = data_ov128_020fb904[mUnk_2d60[a].mUnk_16];
    }
    if (mUnk_2d60[a].mUnk_14 != 0) {
        mUnk_2d60[a].mUnk_1a = 0;
        return;
    }
    if (mUnk_2d60[a].mUnk_1a >= 2) {
        mUnk_2d60[a].mUnk_13 = 0;
        mUnk_2d60[a].mUnk_1a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020de458(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2d60[i].mUnk_17 != 0) {
            mUnk_2d60[i].mUnk_13 = 3;
            mUnk_2d60[i].mUnk_1a = 0;
            mUnk_2d60[i].mUnk_14 = (u8) a;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020de3ec() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_2d60[v1].mUnk_18 != 0) {
            func_ov127_0209a024(data_ov127_020b3bf0[mUnk_2d60[v1].mUnk_15], mUnk_2d60[v1].mUnk_00 >> 12,
                                mUnk_2d60[v1].mUnk_04 >> 12, -1, 2);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020de024() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    if (mUnk_3aef == 0) {
        return;
    }
    v1 = mUnk_3aef - 1;
    if (mUnk_2d98[v1].mUnk_00 != mUnk_2d98[v1].mUnk_18 || mUnk_2d98[v1].mUnk_04 != mUnk_2d98[v1].mUnk_1c) {
        MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        for (v2 = 0; v2 < 2; v2++) {
            if (v2 == 0) {
                v3 = 108;
                v7 = 34;
                v4 = mUnk_2d98[v1].mUnk_00 >> 12;
                v5 = mUnk_2d98[v1].mUnk_04 >> 12;
                if (v5 >= 34) {
                    v6 = v5 + 4;
                } else {
                    v6 = v5 - 4;
                }
                v4 -= 4;
            } else {
                v3 = 148;
                v7 = 34;
                v5 = mUnk_2d98[v1].mUnk_04 >> 12;
                v4 = mUnk_2d98[v1].mUnk_00 >> 12;
                if (v5 >= 34) {
                    v6 = v5 + 4;
                } else {
                    v6 = v5 - 4;
                }
                v4 += 4;
            }
            v8 = v4 - v3;
            v9 = v8;
            if (v8 < 0) {
                v9 = -v8;
            }
            v10 = v6 - v7;
            v11 = v10;
            if (v10 < 0) {
                v11 = -v10;
            }
            if (v9 >= v11) {
                mUnk_3ad4 = v9 / 2;
                for (;;) {
                    if (v8 == 0) {
                        func_ov128_020ddfa8(v3, v7, 2);
                        break;
                    } else if (v8 > 0) {
                        v3++;
                        mUnk_3ad4 += v11;
                        if (mUnk_3ad4 > v9) {
                            if (v10 >= 0) {
                                v7++;
                            } else {
                                v7--;
                            }
                            mUnk_3ad4 -= v9;
                        }
                        func_ov128_020ddfa8(v3, v7, 2);
                        if (v3 == v4) {
                            break;
                        }
                    } else {
                        v3--;
                        mUnk_3ad4 += v11;
                        if (mUnk_3ad4 > v9) {
                            if (v10 >= 0) {
                                v7++;
                            } else {
                                v7--;
                            }
                            mUnk_3ad4 -= v9;
                        }
                        func_ov128_020ddfa8(v3, v7, 2);
                        if (v3 == v4) {
                            break;
                        }
                    }
                }
            } else {
                mUnk_3ad4 = v11 / 2;
                for (;;) {
                    if (v10 == 0) {
                        func_ov128_020ddfa8(v3, v7, 2);
                        break;
                    } else if (v10 > 0) {
                        v7++;
                        mUnk_3ad4 += v9;
                        if (mUnk_3ad4 > v11) {
                            if (v8 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mUnk_3ad4 -= v11;
                        }
                        func_ov128_020ddfa8(v3, v7, 2);
                        if (v7 == v6) {
                            break;
                        }
                    } else {
                        v7--;
                        mUnk_3ad4 += v9;
                        if (mUnk_3ad4 > v11) {
                            if (v8 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mUnk_3ad4 -= v11;
                        }
                        func_ov128_020ddfa8(v3, v7, 2);
                        if (v7 == v6) {
                            break;
                        }
                    }
                }
            }
        }
    }
    mUnk_2d98[v1].mUnk_18 = mUnk_2d98[v1].mUnk_00;
    mUnk_2d98[v1].mUnk_1c = mUnk_2d98[v1].mUnk_04;
}

void UnkStruct_020e1544::func_ov128_020ddfa8(s32 a, s32 b, s32 c) {
    s32 i;
    s32 j;
    s32 v4;
    s32 v3;
    s32 v1 = a;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 v2 = b - 1 + i;
            a = v1 - 1 + j;
            v4 = (v2 & 7) << 2;
            v3 = v2 >> 3;
            v3 <<= 5;
            u8 *v5 = (u8 *) G2S_GetBG2CharPtr() + ((v3 + (a >> 3)) << 5);
            *(u32 *) (v5 + v4) |= c << ((a & 7) << 2);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddefc() {
    s32 v1;
    s32 v2;
    if (mUnk_3aef == 0) {
        return;
    }
    v1 = 128 - (mUnk_2d98[mUnk_3aef - 1].mUnk_00 >> 12);
    v2 = 32 - (mUnk_2d98[mUnk_3aef - 1].mUnk_04 >> 12);
    if (v1 < -6 || v1 > 6 || v2 < -6 || v2 > 6) {
        return;
    }
    if (mUnk_2d98[mUnk_3aef - 1].mUnk_35 != 2) {
        return;
    }
    mUnk_3aef = 0;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
}

void UnkStruct_020e1544::func_ov128_020dde4c(s32 a, u16 b) {
    s32 v1;
    for (v1 = 29; v1 >= 0; v1--) {
        if (mUnk_2bb0[v1].mUnk_0a == 0) {
            mUnk_2bb0[v1].mUnk_00 = mUnk_3818[a].mUnk_00;
            mUnk_2bb0[v1].mUnk_04 = mUnk_3818[a].mUnk_04;
            mUnk_2bb0[v1].mUnk_0a = 48;
            mUnk_2bb0[v1].mUnk_08 = b;
            func_ov128_020b949c(mUnk_2bb0[v1].mUnk_08 + func_ov128_020b952c());
            if ((u32) func_ov128_020b952c() < 0xbb8) {
                return;
            }
            if (mUnk_b2 != 0) {
                mUnk_b2 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dde0c() {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_2bb0[v1].mUnk_0a != 0) {
            mUnk_2bb0[v1].mUnk_0a--;
            if ((s16) mUnk_2bb0[v1].mUnk_0a < 0) {
                mUnk_2bb0[v1].mUnk_0a = 0;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddda0() {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_2bb0[v1].mUnk_0a != 0) {
            func_ov128_020b8ecc(mUnk_2bb0[v1].mUnk_00 >> 12, mUnk_2bb0[v1].mUnk_04 >> 12, mUnk_2bb0[v1].mUnk_08, -1, -1,
                                0, 0);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddd88() {
    func_ov128_020bae54(func_ov128_020b9588());
}

void UnkStruct_020e1544::func_ov128_020ddd6c() {
    func_ov128_020baeb4(func_ov128_020b952c(), 6);
}

void UnkStruct_020e1544::func_ov128_020ddcdc() {
    s32 v1;
    s32 v2;
    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (mUnk_3a8c[v2].mUnk_08 != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_3ad0 = 2;
    mUnk_3ad8 = 0x40;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3af0 = 0;
    func_ov128_020e0384();
    func_ov128_020de458(1);
}

void UnkStruct_020e1544::func_ov128_020ddc64(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_3818[v1].mUnk_0c == 0) {
            mUnk_3818[v1].mUnk_00 = a;
            mUnk_3818[v1].mUnk_04 = b;
            mUnk_3818[v1].mUnk_0c = 1;
            mUnk_3818[v1].mUnk_0e = 1;
            mUnk_3818[v1].mUnk_08 = 0;
            mUnk_3818[v1].mUnk_0d = 0;
            mUnk_3818[v1].mUnk_0f = c;
            mUnk_3818[v1].mUnk_0a = d;
            mUnk_3818[v1].mUnk_10 = e;
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddb64() {
    s32 v1;
    s32 v2;
    s32 v3;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_3818[v1].mUnk_0c != 0) {
            mUnk_3818[v1].mUnk_08++;
            if (mUnk_3818[v1].mUnk_08 >= 6) {
                mUnk_3818[v1].mUnk_08 = 0;
                mUnk_3818[v1].mUnk_0d++;
                v2 = 3;
                if (mUnk_3818[v1].mUnk_0f == 2) {
                    v2 = 5;
                }
                v3 = mUnk_3818[v1].mUnk_10;
                if (v3 != 0 && v2 - 2 == mUnk_3818[v1].mUnk_0d) {
                    mUnk_3a8c[v3 - 1].mUnk_08 = 0;
                    mUnk_3a8c[v3 - 1].mUnk_0a = 1;
                }
                if (mUnk_3818[v1].mUnk_0d >= v2) {
                    mUnk_3818[v1].mUnk_0e = 0;
                    mUnk_3818[v1].mUnk_0c = 0;
                    if (mUnk_3818[v1].mUnk_0a != 0) {
                        func_ov128_020dde4c(v1, mUnk_3818[v1].mUnk_0a);
                    }
                }
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddad4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    for (v1 = 0; v1 < 30; v1++) {
        if (mUnk_3818[v1].mUnk_0e != 0) {
            v2 = mUnk_3818[v1].mUnk_00 >> 12;
            v3 = mUnk_3818[v1].mUnk_04 >> 12;
            v4 = mUnk_3818[v1].mUnk_0d;
            if (mUnk_3818[v1].mUnk_0f != 2) {
                func_ov127_0209a024(data_ov128_02101268[v4], v2, v3, -1, -1);
            } else {
                func_ov127_0209a024(data_ov127_020b3160[v4], v2, v3, -1, -1);
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dda08() {
    s32 v1;
    s32 v2;
    if (mUnk_3af4 != 0) {
        return;
    }
    mUnk_3a70[0].mUnk_16 = 1;
    mUnk_3a70[0].mUnk_18 = 0;
    mUnk_3a70[0].mUnk_10 = 0;
    mUnk_3a70[0].mUnk_14 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 8 + 512;
    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (mUnk_3a8c[v2].mUnk_08 != 0) {
            v1++;
        }
    }
    if (v1 == 1) {
        mUnk_3a70[0].mUnk_14 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 4 + 512;
    }
    mUnk_3af4++;
}

void UnkStruct_020e1544::func_ov128_020dd9ac() {
    if (mUnk_3a70[0].mUnk_16 == 0) {
        return;
    }
    (this->*data_ov128_021061b4[mUnk_3a70[0].mUnk_18])(0);
    func_ov128_020dd358(0);
}

void UnkStruct_020e1544::func_ov128_020dd884(s32 a) {
    s32 v1;
    if (mUnk_3a70[a].mUnk_14 != 0) {
        mUnk_3a70[a].mUnk_14--;
        if ((s16) mUnk_3a70[a].mUnk_14 < 0) {
            mUnk_3a70[a].mUnk_14 = 0;
        }
        return;
    }
    func_ov130_021232a8(0x12f);
    mUnk_3a70[a].mUnk_18 = 1;
    v1 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
    mUnk_3a70[a].mUnk_19 = v1;
    if (v1 != 0) {
        mUnk_3a70[a].mUnk_17 = 1;
        mUnk_3a70[a].mUnk_00 = -0x10000;
        mUnk_3a70[a].mUnk_08 = 0x400;
    } else {
        mUnk_3a70[a].mUnk_17 = 1;
        mUnk_3a70[a].mUnk_00 = 0x110000;
        mUnk_3a70[a].mUnk_08 = -0x400;
    }
    mUnk_3a70[a].mUnk_04 = -0xf8000;
    mUnk_3a70[a].mUnk_1a = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 2;
    mUnk_3a70[a].mUnk_0c = 0x2000;
}

void UnkStruct_020e1544::func_ov128_020dd804(s32 a) {
    mUnk_3a70[a].mUnk_04 += mUnk_3a70[a].mUnk_0c;
    if (mUnk_3a70[a].mUnk_04 >> 12 >= -192) {
        mUnk_3a70[a].mUnk_04 = -0xc0000;
        mUnk_3a70[a].mUnk_0c = 0;
    } else {
        mUnk_3a70[a].mUnk_0c -= 0x60;
    }
    func_ov128_020dd5fc(a);
}

void UnkStruct_020e1544::func_ov128_020dd5fc(s32 a) {
    s32 v1;
    mUnk_3a70[a].mUnk_10 =
        func_ov130_02123120(mUnk_3a70[a].mUnk_10, 1, 0x130, 4, 0, 0, func_ov130_02123200(mUnk_3a70[a].mUnk_00), 0);
    mUnk_3a70[a].mUnk_00 += mUnk_3a70[a].mUnk_08;
    v1 = mUnk_3a70[a].mUnk_00 >> 12;
    if (mUnk_3a70[a].mUnk_19 != 0) {
        if (v1 >= 192) {
            mUnk_3a70[a].mUnk_08 -= 0x80;
        } else if (mUnk_3a70[a].mUnk_08 <= 0x3000) {
            mUnk_3a70[a].mUnk_08 += 0x200;
        }
        if (v1 < 240) {
            return;
        }
        if (mUnk_3a70[a].mUnk_1a == 0) {
            mUnk_3a70[a].mUnk_18 = 4;
            return;
        }
        mUnk_3a70[a].mUnk_00 = 0xf0000;
        mUnk_3a70[a].mUnk_08 = 0;
        mUnk_3a70[a].mUnk_19 ^= 1;
        mUnk_3a70[a].mUnk_14 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
        mUnk_3a70[a].mUnk_18 = 3;
    } else {
        if (v1 <= 64) {
            mUnk_3a70[a].mUnk_08 += 0x80;
        } else if (mUnk_3a70[a].mUnk_08 >= -0x3000) {
            mUnk_3a70[a].mUnk_08 -= 0x200;
        }
        if (v1 > 16) {
            return;
        }
        if (mUnk_3a70[a].mUnk_1a != 0) {
            mUnk_3a70[a].mUnk_00 = 0x10000;
            mUnk_3a70[a].mUnk_08 = 0;
            mUnk_3a70[a].mUnk_19 ^= 1;
            mUnk_3a70[a].mUnk_14 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
            mUnk_3a70[a].mUnk_18 = 3;
        } else {
            mUnk_3a70[a].mUnk_18 = 4;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dd590(s32 a) {
    if (mUnk_3a70[a].mUnk_14 != 0) {
        mUnk_3a70[a].mUnk_14--;
        if ((s16) mUnk_3a70[a].mUnk_14 < 0) {
            mUnk_3a70[a].mUnk_14 = 0;
        }
        return;
    }
    mUnk_3a70[a].mUnk_18 = 2;
    mUnk_3a70[a].mUnk_1a--;
}

void UnkStruct_020e1544::func_ov128_020dd4dc(s32 a) {
    s32 v1;
    mUnk_3a70[a].mUnk_10 =
        func_ov130_02123120(mUnk_3a70[a].mUnk_10, 1, 0x130, 4, 0, 0, func_ov130_02123200(mUnk_3a70[a].mUnk_00), 0);
    mUnk_3a70[a].mUnk_00 += mUnk_3a70[a].mUnk_08;
    v1 = mUnk_3a70[a].mUnk_00 >> 12;
    if (v1 < 0x110 && v1 > -16) {
        return;
    }
    mUnk_3a70[a].mUnk_16 = 0;
    mUnk_3a70[a].mUnk_17 = 0;
    mUnk_3af4 = 0;
}

void UnkStruct_020e1544::func_ov128_020dd358(s32 a) {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 b;
    if (mUnk_3a70[a].mUnk_18 == 0) {
        return;
    }
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2d98[v1].mUnk_34 != 0 && mUnk_2d98[v1].mUnk_35 >= 2) {
            v3 = mUnk_3a70[a].mUnk_00 - mUnk_2d98[v1].mUnk_00 >> 12;
            v2 = mUnk_3a70[a].mUnk_04 - mUnk_2d98[v1].mUnk_04 >> 12;
            if (func_02046030(v3 * v3 + v2 * v2) <= 24) {
                mUnk_3aea = 0x20;
                mUnk_2d98[v1].mUnk_34 = 0;
                mUnk_2d98[v1].mUnk_36 = 0;
                func_ov128_020ddc64(mUnk_3a70[a].mUnk_00, mUnk_3a70[a].mUnk_04, 2, 0, 0);
                for (b = 0; b < 30; b++) {
                    if (mUnk_2520[b].mUnk_2c != 0 && mUnk_2520[b].mUnk_2f != 0 && mUnk_2520[b].mUnk_2f < 5) {
                        mUnk_2520[b].mUnk_2f = 6;
                        mUnk_2520[b].mUnk_28 = 16;
                    }
                }

                mUnk_3a70[a].mUnk_17 = 0;
                mUnk_3a70[a].mUnk_16 = 0;
                mUnk_3af4 = 0;
                func_ov130_021232a8(0x131);
                return;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dd308() {
    if (mUnk_3a70[0].mUnk_17 == 0) {
        return;
    }
    func_ov127_0209a024(data_ov127_020b3f60[mUnk_3a70[0].mUnk_19], mUnk_3a70[0].mUnk_00 >> 12,
                        mUnk_3a70[0].mUnk_04 >> 12, -1, -1);
}

void UnkStruct_020e1544::func_ov128_020dd2e0() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_3a8c[v1].mUnk_08 = 0;
        mUnk_3a8c[v1].mUnk_09 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dd288() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_3a8c[v1].mUnk_08 = 1;
        mUnk_3a8c[v1].mUnk_09 = 1;
        mUnk_3a8c[v1].mUnk_00 = data_ov128_020fb928[v1] << 12;
        mUnk_3a8c[v1].mUnk_04 = 0xa0000;
        mUnk_3a8c[v1].mUnk_0a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dd21c() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        if (mUnk_3a8c[v1].mUnk_09 != 0) {
            func_ov127_0209a024(data_ov128_02102e74[mUnk_3a8c[v1].mUnk_0a], mUnk_3a8c[v1].mUnk_00 >> 12,
                                mUnk_3a8c[v1].mUnk_04 >> 12, -1, 1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dd1f8() {
    data_0208b594 &= ~4;
    mUnk_3abc[0].mUnk_12 = 0;
}

void UnkStruct_020e1544::func_ov128_020dd18c() {
    mUnk_3abc[0].mUnk_12 = 1;
    mUnk_3abc[0].mUnk_00 = 0x100000;
    mUnk_3abc[0].mUnk_04 = 0x40000;
    mUnk_3abc[0].mUnk_08 = 0;
    mUnk_3abc[0].mUnk_0c = 0;
    mUnk_3abc[0].mUnk_13 = 0;
    mUnk_3abc[0].mUnk_10 = 0;
    reg_G2_BG2OFS = (mUnk_3abc[0].mUnk_00 >> 12 & 0x1ff) | ((mUnk_3abc[0].mUnk_04 >> 12) << 16 & 0x1ff0000);
}

void UnkStruct_020e1544::func_ov128_020dd134() {
    if (mUnk_3abc[0].mUnk_12 != 0) {
        (this->*data_ov128_0210616c[mUnk_3abc[0].mUnk_13])(0);
    }
    func_ov128_020dcc94();
}

void UnkStruct_020e1544::func_ov128_020dd054(s32 a) {
    s32 v1;
    s32 v2;
    if (mUnk_3ad0 == 2) {
        return;
    }
    if (mUnk_3abc[a].mUnk_10 != 0) {
        mUnk_3abc[a].mUnk_10--;
        return;
    }
    data_0208b594 |= 4;
    mUnk_3abc[a].mUnk_00 = 0x100000;
    mUnk_3abc[a].mUnk_04 = 0x40000;
    mUnk_3abc[a].mUnk_08 = -0x1000;
    mUnk_3abc[a].mUnk_0c = -0x1000;
    v2 = mUnk_3abc[a].mUnk_00 >> 12;
    v1 = mUnk_3abc[a].mUnk_04 >> 12;
    mUnk_3abc[a].mUnk_13 = 1;
    *((vu32 *) 0x04000018) = v2 & 0x1ff | v1 << 16 & 0x1ff0000;
    func_ov128_020dcd48();
}

void UnkStruct_020e1544::func_ov128_020dcf80(s32 a) {
    s32 v1;
    s32 v2;
    mUnk_3abc[a].mUnk_00 += mUnk_3abc[a].mUnk_08;
    mUnk_3abc[a].mUnk_04 += mUnk_3abc[a].mUnk_0c;
    if (mUnk_3abc[a].mUnk_08 <= -0x2000) {
        mUnk_3abc[a].mUnk_08 -= 0x100;
    }
    if (mUnk_3abc[a].mUnk_0c <= -0xc00) {
        mUnk_3abc[a].mUnk_0c += 0x40;
    }
    v2 = mUnk_3abc[a].mUnk_00 >> 12;
    v1 = mUnk_3abc[a].mUnk_04 >> 12;
    if (v1 <= 0) {
        v1 = 0;
        mUnk_3abc[a].mUnk_04 = 0;
        mUnk_3abc[a].mUnk_0c = 0;
        mUnk_3abc[a].mUnk_13 = 2;
    }
    func_02023b94(v2, v1);
}

void UnkStruct_020e1544::func_ov128_020dcee0(s32 a) {
    s32 v1;
    mUnk_3abc[a].mUnk_00 += mUnk_3abc[a].mUnk_08;
    if (mUnk_3abc[a].mUnk_08 <= -0x2000) {
        mUnk_3abc[a].mUnk_08 -= 0x100;
    }
    v1 = mUnk_3abc[a].mUnk_00 >> 12;
    func_02023b94(v1, mUnk_3abc[a].mUnk_04 >> 12);
    if (v1 > -144) {
        return;
    }
    mUnk_3abc[a].mUnk_0c = 0x800;
    mUnk_3abc[a].mUnk_13 = 3;
}

void UnkStruct_020e1544::func_ov128_020dcde8(s32 a) {
    s32 v1;
    mUnk_3abc[a].mUnk_00 += mUnk_3abc[a].mUnk_08;
    mUnk_3abc[a].mUnk_04 += mUnk_3abc[a].mUnk_0c;
    if (mUnk_3abc[a].mUnk_08 <= -0x1000) {
        mUnk_3abc[a].mUnk_08 += 0x40;
    }
    if (mUnk_3abc[a].mUnk_0c >= 0x3000) {
        mUnk_3abc[a].mUnk_0c += 0x100;
    }
    v1 = mUnk_3abc[a].mUnk_04 >> 12;
    func_02023b94(mUnk_3abc[a].mUnk_00 >> 12, v1);
    if (v1 < 64) {
        return;
    }
    mUnk_3abc[a].mUnk_10 = 600;
    mUnk_3abc[a].mUnk_13 = 0;
    data_0208b594 &= ~4;
    func_ov128_020dcdc0();
}

void UnkStruct_020e1544::func_ov128_020dcdc0() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        mUnk_2d18[v1].mUnk_14 = 0;
        mUnk_2d18[v1].mUnk_15 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dcd48() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_2d18[v1].mUnk_14 == 0) {
            mUnk_2d18[v1].mUnk_14 = 1;
            mUnk_2d18[v1].mUnk_15 = 1;
            mUnk_2d18[v1].mUnk_00 = (data_ov128_020fb91c[v1] << 12) - mUnk_3abc[0].mUnk_00;
            mUnk_2d18[v1].mUnk_04 = -mUnk_3abc[0].mUnk_04;
            mUnk_2d18[v1].mUnk_12 = 0;
            mUnk_2d18[v1].mUnk_10 = 0;
            mUnk_2d18[v1].mUnk_16 = 0;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dcc94() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        mUnk_2d18[v1].mUnk_00 = (data_ov128_020fb91c[v1] << 12) - mUnk_3abc[0].mUnk_00;
        mUnk_2d18[v1].mUnk_04 = -mUnk_3abc[0].mUnk_04;
        if (mUnk_2d18[v1].mUnk_16 != 0) {
            mUnk_2d18[v1].mUnk_10 -= 0x40;
            if ((s16) mUnk_2d18[v1].mUnk_10 <= -0x1000) {
                mUnk_2d18[v1].mUnk_10 = 0xf000;
                mUnk_2d18[v1].mUnk_16 = 0;
            }
        } else {
            mUnk_2d18[v1].mUnk_10 += 0x40;
            if ((s16) mUnk_2d18[v1].mUnk_10 >= 0x1000) {
                mUnk_2d18[v1].mUnk_10 = 0x1000;
                mUnk_2d18[v1].mUnk_16++;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dcc0c() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_2d18[v1].mUnk_15 != 0) {
            func_ov130_02125c28(0, data_ov128_02104358, mUnk_2d18[v1].mUnk_00 >> 12, mUnk_2d18[v1].mUnk_04 >> 12, -1,
                                -1, 0x1000, 0x1000, mUnk_2d18[v1].mUnk_10, -1);
        }
    }
}

Unk020e1544Fn data_ov128_0210618c[5] = {
    data_ov128_020ffb10, data_ov128_020ffb18,
    data_ov128_020ffb88, data_ov128_020ffad8,
    data_ov128_020ffb30};

Unk020e1544Fn data_ov128_021061dc[7] = {
    data_ov128_020ffb90, data_ov128_020ffae0,
    data_ov128_020ffb20, data_ov128_020ffb40,
    data_ov128_020ffb48, data_ov128_020ffb78,
    data_ov128_020ffb70};

Unk020e1544Fn data_ov128_0210614c[4] = {
    data_ov128_020ffb68, data_ov128_020ffb60,
    data_ov128_020ffb58, data_ov128_020ffaf8};

Unk020e1544Fn data_ov128_021061b4[5] = {
    data_ov128_020ffb00, data_ov128_020ffae8,
    data_ov128_020ffaf0, data_ov128_020ffb38,
    data_ov128_020ffad0};

Unk020e1544Fn data_ov128_0210616c[4] = {
    data_ov128_020ffb50, data_ov128_020ffb28,
    data_ov128_020ffb80, data_ov128_020ffb08};
