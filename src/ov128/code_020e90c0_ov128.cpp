#include "ov128/code_020ecbfc_ov128.h"
#include "ov128/code_020eb6b4_ov128.h"
#include "ov128/code_020e8c54_ov128.h"
#include "ov128/code_020ea1ac_ov128.h"
#include "ov128/code_020e4e88_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"

extern Unk020e90c0Fn data_ov128_02100518;
extern Unk020e90c0Fn data_ov128_02100520;
extern Unk020e90c0Fn data_ov128_02100528;
extern Unk020e90c0FnB data_ov128_02100530;
extern Unk020e90c0Fn data_ov128_02100538;
extern Unk020e90c0FnB data_ov128_02100540;
extern Unk020e90c0Fn data_ov128_02100548;
extern Unk020e90c0Fn data_ov128_02100550;
extern Unk020e90c0Fn data_ov128_02100558;
extern Unk020e90c0Fn data_ov128_02100560;
extern Unk020e90c0Fn data_ov128_02100568;
extern Unk020e90c0Fn data_ov128_02100570;
extern Unk020e90c0Fn data_ov128_02100578;
extern Unk020e90c0Fn data_ov128_02100580;
extern Unk020e90c0Fn data_ov128_02100588;
extern Unk020e90c0FnB data_ov128_02100590;
extern Unk020e90c0Fn data_ov128_02100598;
extern Unk020e90c0Fn data_ov128_021005a0;
extern Unk020e90c0FnB data_ov128_021005a8;
extern Unk020e90c0Fn data_ov128_021005b0;
extern Unk020e90c0Fn data_ov128_021005b8;
extern Unk020e90c0Fn data_ov128_021005c0;
extern Unk020e90c0Fn data_ov128_021005c8;
extern Unk020e90c0Fn data_ov128_021005d0;
extern Unk020e90c0Fn data_ov128_021005d8;
extern Unk020e90c0Fn data_ov128_021005e0;
extern Unk020e90c0FnB data_ov128_021005e8;


static inline s32 func_ov128_020eb6b4_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

UnkStruct_020e90c0 *func_ov128_020ec91c(void) {
    return new UnkStruct_020e90c0();
}

const u8 data_ov128_020fbaec[4] = {2, 3, 0, 0};
const u16 data_ov128_020fbaf0[2] = {8, 12};
const u8 data_ov128_020fbafc[8] = {0, 1, 2, 3, 4, 3, 2, 1};
const u8 data_ov128_020fbaf4[8] = {0, 1, 2, 3, 4, 3, 2, 1};
const u16 data_ov128_020fbb04[8] = {24, 24, 8, 8, 4, 4, 4, 4};
const s32 data_ov128_020fbb14[10] = {0, 0, -6, -6, -6, 6, 6, -6, 6, 6};
const s32 data_ov128_020fbb3c[15] = {1, 2, 3, 2, 3, 4, 3, 5, 4, 2, 5, 4, 6, 4, 8};
const s32 data_ov128_020fbb78[15] = {1, 1, 1, 3, 3, 1, 5, 1, 2, 6, 3, 4, 1, 5, 8};
const s32 data_ov128_020fbbb4[15] = {0, 0, 2, 0, 0, 2, 0, 2, 0, 0, 2, 0, 2, 0, 0};

typedef struct Unk021005f0 {
    /* 00 */ UnkStruct_020e90c0 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk021005f0;

extern s32 data_ov128_02100510[];
Unk021005f0 data_ov128_021005f0 = {func_ov128_020ec91c, 354, 354, 1, 11, data_ov128_02100510};
u32 data_ov128_02100604[8] = {0x00111100, 0x01111110, 0x11111111, 0x11111111,
                              0x11111111, 0x11111111, 0x01111110, 0x00111100};

s32 UnkStruct_020e90c0::func_v0() {
    *((vu16 *) 0x0400000c) &= ~3;
    *((vu16 *) 0x0400000c) &= ~0x40;
    *((vu32 *) 0x04000018) = 0;
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & 0x43 | 0x1210;
    MIi_CpuClear16(0x5300, G2_GetBG2ScrPtr(), 2048);
    data_0208b594 |= 8;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & ~3;
    *((vu16 *) 0x0400000e) &= ~0x40;
    *((vu32 *) 0x0400001c) = 0;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & 0x43 | 0x9310;
    void *v1 = func_020087f0(0xd900);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xd901);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xd903);
    GX_LoadBG3Scr(v1, 0, 2048);
    func_020087c0(v1);
    v1 = func_020087f0(0xd902);
    GX_LoadBG3Scr(v1, 2048, 2048);
    func_020087c0(v1);
    void *v2 = func_020087f0(0xd907);
    void *v3 = func_020087f0(0xd908);
    func_02067258((u8 *) v2, (u16 *) 0x06400000);
    GX_LoadOBJPltt(v3, 0, 256);
    *((vu16 *) 0x04001008) = *((vu16 *) 0x04001008) & 0x43 | 0x218;
    *((vu16 *) 0x04001008) &= ~0x40;
    *((vu32 *) 0x04001010) = 0;
    *((vu16 *) 0x04001008) &= ~3;
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 2048);
    func_ov127_020992bc(0, 0, 0);
    MIi_CpuClear16(0x1111, G2S_GetBG0CharPtr(), 0x6000);
    data_0208b590 |= 4;
    *((vu16 *) 0x0400100c) = *((vu16 *) 0x0400100c) & ~3 | 1;
    *((vu16 *) 0x0400100c) &= ~0x40;
    *((vu32 *) 0x04001018) = 0;
    *((vu16 *) 0x0400100c) = *((vu16 *) 0x0400100c) & 0x43 | 0x408;
    v1 = func_020087f0(0xd904);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xd905);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xd906);
    GXS_LoadBG2Scr(v1, 0, 2048);
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) 0x06600000);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov127_02099af0(32);
    func_ov128_020ebe10();
    mUnk_2ae3 = 255;
    func_ov128_020e9be8();
    func_ov128_020ea14c();
    func_ov128_020eb9bc();
    mUnk_2aa8 = 1;
    mUnk_2ad6 = 32;
    func_ov127_0209987c(14, 128, 168, 1, -1, 16);
    data_ov128_020fe3e8 = 128;
    data_ov128_020fe3ec = -128;
    mUnk_a8 = 0;
    return 1;
}

s32 UnkStruct_020e90c0::func_v6() {
    (this->*data_ov128_02106410[mUnk_2aa8])();
    func_ov128_020ea808();
    return 1;
}

s32 UnkStruct_020e90c0::func_v9() {
    func_ov128_020bb07c(224, 20, 1);
    func_ov128_020ea1ac();
    func_ov128_020ea608();
    func_ov128_020ea78c();
    func_ov128_020ea490();
    func_ov128_020eaa20();
    func_ov128_020e9c20();
    func_ov128_020e9b98();
    func_ov128_020e9184();
    return 1;
}

void UnkStruct_020e90c0::func_v19(s32 a) {
    if (a == 0) {
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    } else {
        mUnk_a8 = 0;
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    }
    func_ov128_020ebe10();
    func_ov128_020ea14c();
    func_ov128_020e9be8();
    func_ov128_020eb9bc();
    MIi_CpuClear16(0x1111, G2S_GetBG0CharPtr(), 0x6000);
    mUnk_2aa8 = 0;
    func_ov127_020996ac(47);
    mUnk_2ad6 = 32;
    func_ov127_0209987c(14, 128, 168, 1, -1, 16);
    void *v1 = func_020087f0(0xd907);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    func_020087c0(v1);
}

void UnkStruct_020e90c0::func_v29() {
    func_ov127_020996ac(8);
}

void UnkStruct_020e90c0::func_v18(s32 a, s32 b, s32 c, s32 d) {
    s32 x;
    s32 y;
    u32 v;
    s32 e;
    u32 *p;
    s32 j;
    s32 k;
    e = d / 2;
    for (j = 0; j < d; j++) {
        for (k = 0; k < d; k++) {
            if ((data_ov128_02100604[j] & 1 << k * 4) != 0) {
                x = k + (a - e);
                y = j + (b - e);
                if (x >= 0 && x < 256 && y >= -0xc0 - data_ov127_020b6f54 && y >= 0 && y < 192) {
                    p = (u32 *) ((u8 *) G2S_GetBG0CharPtr() + ((x / 8 + y / 8 * 32) * 32));
                    p += y & 7;
                    MIi_CpuCopy32(p, &v, 4);
                    v = v & (-1 ^ 15 << (x & 7) * 4) | c << (x & 7) * 4;
                    MIi_CpuCopy32(&v, p, 4);
                }
            }
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ec258() {
    mUnk_2aa8 = 1;
}

void UnkStruct_020e90c0::func_ov128_020ec238() {
    func_ov128_020ea0f4();
    func_ov128_020e9be4();
    func_ov128_020eb940();
}

void UnkStruct_020e90c0::func_ov128_020ec1ac() {
    if (mUnk_2ad6 != 0) {
        mUnk_2ad6--;
        if (mUnk_2ad6 == 0) {
            func_ov127_020996ac(14);
            if (mUnk_b3 == 0) {
                mUnk_b2 = 1;
                mUnk_b3 = 1;
                mUnk_b0 = 0;
            }
        }
    }
    func_ov128_020ea674();
    func_ov128_020ebc34();
    func_ov128_020eb940();
    func_ov128_020ea8e0();
    func_ov128_020ea718();
    func_ov128_020e9a18();
    func_ov128_020ea958();
}

void UnkStruct_020e90c0::func_ov128_020ec054() {
    func_ov128_020e9a18();
    func_ov128_020ebc34();
    if (mUnk_2acc != 0) {
        mUnk_2acc--;
        if ((s16) mUnk_2acc > 0) {
            return;
        }
        if (mUnk_2adf != 0) {
            func_ov128_020ea444();
            mUnk_2ace = 96;
            return;
        }
        func_ov128_020ea444();
        func_ov128_020eaac8();
        mUnk_2ace = 96;
        return;
    }
    func_ov128_020ea29c();
    func_ov128_020eb940();
    if (func_ov128_020ea258() != 0) {
        return;
    }
    if (mUnk_2ace != 0) {
        func_ov128_020e9b00();
        mUnk_2ace--;
        if ((s16) mUnk_2ace < 0) {
            mUnk_2ace = 0;
        }
        return;
    }
    func_ov128_020ea230();
    mUnk_2aa8 = 4;
    mUnk_2acc = 96;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    data_0208b590 &= ~1;
    func_ov130_021232a8(0x17a);
    func_ov128_020e9108();
    if (mUnk_2adf == 0) {
        return;
    }
    func_ov130_021232a8(0x175);
}

void UnkStruct_020e90c0::func_ov128_020ebf58() {
    func_ov128_020e9a18();
    func_ov128_020eb940();
    func_ov128_020ea4f8();
    if (mUnk_2acc == 0) {
        return;
    }
    mUnk_2acc--;
    if ((s16) mUnk_2acc > 0) {
        return;
    }
    mUnk_2acc = 0;
    if (mUnk_2adf != 0) {
        func_ov128_020ba26c(0);
        UnkStruct_020bb3b4 *a = data_ov128_02104384;
        if (a != NULL) {
            if (a->mUnk_a8 < 9999) {
                a->mUnk_a8++;
            }
            if (a->mUnk_a8 > a->mUnk_ac) {
                a->mUnk_ac = a->mUnk_a8;
            }
        }
        func_ov128_020b949c(data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_a8 : 0);
    } else {
        if (func_ov128_020b954c() != 0) {
            mUnk_2adb = 0;
        }
        data_ov128_020fe420 = 128;
        data_ov128_020fe41c = -128;
        func_ov128_020ba26c(18);
    }
    mUnk_b2 = 0;
}

void UnkStruct_020e90c0::func_ov128_020ebe10() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_2520[i].mUnk_00 = 0;
        mUnk_2520[i].mUnk_04 = 0;
        mUnk_2520[i].mUnk_0e = 0;
        mUnk_2520[i].mUnk_10 = 0;
        mUnk_2520[i].mUnk_12 = 0;
        mUnk_2520[i].mUnk_17 = 0;
        mUnk_2520[i].mUnk_18 = 0;
        mUnk_2520[i].mUnk_19 = 0;
        mUnk_2520[i].mUnk_1a = 0;
        mUnk_2520[i].mUnk_1b = 0;
        mUnk_2520[i].mUnk_1c = 0;
        mUnk_2520[i].mUnk_1d = 0;
        mUnk_2520[i].mUnk_1e = 0;
        mUnk_2520[i].mUnk_16 = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_2760[i].mUnk_00 = 0;
        mUnk_2760[i].mUnk_04 = 0;
        mUnk_2760[i].mUnk_08 = 0;
        mUnk_2760[i].mUnk_09 = 0;
        mUnk_2760[i].mUnk_0a = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_2820[i].mUnk_0d = 0;
        mUnk_2820[i].mUnk_0e = 0;
    }
    mUnk_2aac = 0;
    mUnk_2ab0 = 0;
    mUnk_2ab4 = 0;
    mUnk_2ab8 = 0;
    mUnk_2abc = 0;
    mUnk_2ac0 = 0;
    mUnk_2ad0 = 0;
    mUnk_2acc = 0;
    mUnk_2ace = 0;
    mUnk_2add = 0;
    mUnk_2adf = 0;
    mUnk_2ae0 = 0;
    mUnk_2ad4 = 0;
    mUnk_2ada = 0;
    mUnk_2adb = 0;
    mUnk_2adc = 0;
    mUnk_2ae1 = 0;
    func_ov128_020ea198();
    func_ov128_020e9c0c();
    mUnk_2ad8 = 0;
    mUnk_2ae4 = 0;
    func_ov128_020e9aec();
    mUnk_2ac8 = 0;
    mUnk_2ae6 = 255;
    mUnk_2ae7 = 0;
}

void UnkStruct_020e90c0::func_ov128_020ebd4c() {
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (mUnk_2add == 0) {
            mUnk_2aac = data_0208b4c8[data_0208b4c4].mUnk_02;
            mUnk_2ab0 = data_0208b4c8[data_0208b4c4].mUnk_03;
            mUnk_2ab4 = mUnk_2aac;
            mUnk_2ab8 = mUnk_2ab0;
            mUnk_2add++;
        }
    }
    if (data_0208b4c8[data_0208b4c4].mUnk_00 == 0) {
        mUnk_2add = 0;
    }
    if (mUnk_2add != 0) {
        mUnk_2aac = data_0208b4c8[data_0208b4c4].mUnk_02;
        mUnk_2ab0 = data_0208b4c8[data_0208b4c4].mUnk_03;
    }
}

void UnkStruct_020e90c0::func_ov128_020ebc34() {
    if (mUnk_2ae0 == 0) {
        return;
    }
    if (mUnk_2ae7 != 0) {
        return;
    }
    s32 a = 0;
    func_ov128_020ebd4c();
    if (mUnk_2add != 0) {
        s32 c = mUnk_2aac - mUnk_2ab4;
        s32 b = mUnk_2ab0 - mUnk_2ab8;
        if (func_02046030(c * c + b * b) <= 3) {
            a = 1;
        }
        if (a == 0) {
            func_ov127_02099044(mUnk_2ab4, mUnk_2ab8, mUnk_2aac, mUnk_2ab0, 0, 8);
            mUnk_2ac8 = func_ov130_02123120(mUnk_2ac8, 1, 0x17b, 4, 0, 0, func_ov130_02123200(mUnk_2aac << 12), 0);
        }
    }
    if (a == 0) {
        mUnk_2ab4 = mUnk_2aac;
        mUnk_2ab8 = mUnk_2ab0;
    }
}

void UnkStruct_020e90c0::func_ov128_020eb9bc() {
    s32 a = mUnk_64;
    if (a >= 15) {
        s32 b = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
        if (b + 10 == mUnk_2ae3) {
            b += ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 1;
            if (b >= 4) {
                b -= 4;
            }
        }
        a = b + 10;
    }
    mUnk_2ae3 = a;
    s32 c = data_ov128_020fbb3c[a];
    mUnk_2ae5 = c;
    u16 d = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15 << 12;
    s32 e = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15 << 3) + 96 << 12;
    s32 g;
    s32 f = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15 << 3) + 96 << 12;
    s32 i = 0;
    if (i < c) {
        g = data_ov128_020fbbb4[a];
        s32 h = data_ov128_020fbb78[a];
        s32 k = 0x10000;
        do {
            if (g == 0) {
                mUnk_2520[i].mUnk_00 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 15 >> 15 << 4) + 16
                                       << 12;
                mUnk_2520[i].mUnk_04 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 11 >> 15 << 4) + 16
                                       << 12;
                mUnk_2520[i].mUnk_0c = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15 << 11;
            } else {
                mUnk_2520[i].mUnk_00 = e;
                mUnk_2520[i].mUnk_04 = f;
                s32 q = k / c;
                mUnk_2520[i].mUnk_0c = q * i + d;
            }
            mUnk_2520[i].mUnk_1f = h;
            mUnk_2520[i].mUnk_0e = 0;
            mUnk_2520[i].mUnk_10 = 0;
            mUnk_2520[i].mUnk_12 = 0;
            mUnk_2520[i].mUnk_14 = 0;
            mUnk_2520[i].mUnk_17 = 1;
            mUnk_2520[i].mUnk_18 = 0;
            mUnk_2520[i].mUnk_19 = 0;
            mUnk_2520[i].mUnk_1b = 0;
            mUnk_2520[i].mUnk_1c = 0;
            mUnk_2520[i].mUnk_1d = 0;
            if (data_02080304[(mUnk_2520[i].mUnk_0c >> 4) * 2 + 1] >= 0) {
                mUnk_2520[i].mUnk_1e = 1;
            } else {
                mUnk_2520[i].mUnk_1e = 0;
            }
            i++;
        } while (i < c);
    }
}

void UnkStruct_020e90c0::func_ov128_020eb940() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            (this->*data_ov128_02106460[mUnk_2520[i].mUnk_18])(i);
            func_ov128_020eb8b4(i);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020eb8b4(s32 a) {
    if (mUnk_2520[a].mUnk_18 >= 6) {
        return;
    }
    mUnk_2520[a].mUnk_10++;
    if (mUnk_2520[a].mUnk_10 < 15) {
        return;
    }
    mUnk_2520[a].mUnk_10 = 0;
    mUnk_2520[a].mUnk_1d++;
    if (mUnk_2520[a].mUnk_1d >= 3) {
        mUnk_2520[a].mUnk_1d = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020eb82c(s32 a) {
    mUnk_2520[a].mUnk_1a = 1;
    mUnk_2520[a].mUnk_0e = 96;
    mUnk_2520[a].mUnk_19 = 0;
    mUnk_2520[a].mUnk_18 = 1;
    mUnk_2520[a].mUnk_08 = 0xc00;
    if (mUnk_2520[a].mUnk_1f != 0) {
        if (mUnk_2520[a].mUnk_1f == 8) {
            mUnk_2520[a].mUnk_08 -= 512;
        } else {
            mUnk_2520[a].mUnk_08 += (mUnk_2520[a].mUnk_1f - 1) << 9;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020eb7b0(s32 a) {
    mUnk_2520[a].mUnk_0e = 0;
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020eb778() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            if (mUnk_2520[i].mUnk_18 == 1) {
                mUnk_2520[i].mUnk_18 = 2;
            }
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020eb6b4(s32 a) {
    s32 b;
    b = (mUnk_2520[a].mUnk_0c >> 4) * 2;
    b += 1;
    mUnk_2520[a].mUnk_00 += func_ov128_020eb6b4_inline(*(data_02080304 + b), mUnk_2520[a].mUnk_08);
    mUnk_2520[a].mUnk_04 +=
        func_ov128_020eb6b4_inline(data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2], mUnk_2520[a].mUnk_08);
}

void UnkStruct_020e90c0::func_ov128_020eb5b8(s32 a) {
    s32 v1 = mUnk_2520[a].mUnk_00 >> 12;
    s32 v2 = mUnk_2520[a].mUnk_04 >> 12;
    if (v1 + 8 > 254) {
        mUnk_2520[a].mUnk_0c = 0x8000 - mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_00 = 0xf6000;
    } else if (v1 - 8 < 2) {
        mUnk_2520[a].mUnk_0c = 0x8000 - mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_00 = 0xa000;
    }
    if (v2 + 8 > 190) {
        mUnk_2520[a].mUnk_0c = -mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_04 = 0xb6000;
    } else if (v2 - 8 < 2) {
        mUnk_2520[a].mUnk_0c = -mUnk_2520[a].mUnk_0c;
        mUnk_2520[a].mUnk_04 = 0xa000;
    }
}

void UnkStruct_020e90c0::func_ov128_020eb49c(s32 a) {
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
    mUnk_2520[a].mUnk_0e++;
    if (mUnk_2520[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2520[a].mUnk_16++;
    mUnk_2520[a].mUnk_0e = 0;
    if (a == 0) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, 16 - mUnk_2520[a].mUnk_16, 16);
    }
    if (mUnk_2520[a].mUnk_16 < 16) {
        return;
    }
    mUnk_2520[a].mUnk_16 = 0;
    mUnk_2520[a].mUnk_18 = 3;
    mUnk_2520[a].mUnk_1b = 1;
}

void UnkStruct_020e90c0::func_ov128_020eb420(s32 a) {
    func_ov128_020eae54(a);
    func_ov128_020ead40(a);
    func_ov128_020eab90(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020eb354(s32 a) {
    if (mUnk_2520[a].mUnk_0e != 0) {
        mUnk_2520[a].mUnk_0e--;
        if ((s16) mUnk_2520[a].mUnk_0e <= 0) {
            mUnk_2520[a].mUnk_0e = 0;
            mUnk_2520[a].mUnk_18 = 3;
            return;
        }
    }
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
    func_ov128_020eab90(a);
}

void UnkStruct_020e90c0::func_ov128_020eb2d4(s32 a) {
    if (mUnk_2aa8 != 4) {
        return;
    }
    if (mUnk_2520[a].mUnk_0e != 0) {
        mUnk_2520[a].mUnk_0e--;
        return;
    }
    func_ov128_020ea594(a);
    mUnk_2520[a].mUnk_1a = 0;
    mUnk_2520[a].mUnk_17 = 0;
    if (mUnk_2ae6 == a) {
        func_ov130_021232a8(0x153);
    }
}

void UnkStruct_020e90c0::func_ov128_020eb0dc(s32 a) {
    if (mUnk_2520[a].mUnk_14 != 0) {
        mUnk_2520[a].mUnk_14--;
        if (mUnk_2520[a].mUnk_14 == 0 && mUnk_2520[a].mUnk_21 != 0) {
            func_ov130_021232a8(372);
        }
    }
    mUnk_2520[a].mUnk_10++;
    if (mUnk_2520[a].mUnk_10 >= 15) {
        mUnk_2520[a].mUnk_10 = 0;
        mUnk_2520[a].mUnk_1d++;
        if (mUnk_2520[a].mUnk_1d >= 6) {
            mUnk_2520[a].mUnk_1d = 3;
        }
    }
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
    if (mUnk_2520[a].mUnk_16 >= 16) {
        return;
    }
    mUnk_2520[a].mUnk_0e++;
    if (mUnk_2520[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2520[a].mUnk_16++;
    mUnk_2520[a].mUnk_1b = 0;
    mUnk_2520[a].mUnk_0e = 0;
    if (a == mUnk_2ae2) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, mUnk_2520[a].mUnk_16, 16);
    }
    if (mUnk_2520[a].mUnk_16 < 16) {
        return;
    }
    mUnk_2520[a].mUnk_12 = 128;
    mUnk_2520[a].mUnk_0e = 0;
    mUnk_2520[a].mUnk_16 = 0;
    mUnk_2520[a].mUnk_18 = 7;
}

void UnkStruct_020e90c0::func_ov128_020eae98(s32 a) {
    if (mUnk_2520[a].mUnk_14 != 0) {
        mUnk_2520[a].mUnk_14--;
        if (mUnk_2520[a].mUnk_14 == 0) {
            func_ov130_021232a8(372);
        }
    }
    if (mUnk_2520[a].mUnk_1d != 6) {
        mUnk_2520[a].mUnk_10++;
        if (mUnk_2520[a].mUnk_10 >= 15) {
            mUnk_2520[a].mUnk_10 = 0;
            mUnk_2520[a].mUnk_1d++;
            if (mUnk_2520[a].mUnk_1d >= 6) {
                mUnk_2520[a].mUnk_1d = 3;
            }
        }
    }
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
    if (data_02080304[(mUnk_2520[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2520[a].mUnk_1e = 1;
    } else {
        mUnk_2520[a].mUnk_1e = 0;
    }
    if (mUnk_2520[a].mUnk_12 != 0) {
        mUnk_2520[a].mUnk_12--;
        if (mUnk_2520[a].mUnk_12 != 0) {
            return;
        }
        mUnk_2520[a].mUnk_0c = mUnk_2520[a].mUnk_0c + 0x8000;
        mUnk_2520[a].mUnk_1d = 6;
        if (mUnk_2520[a].mUnk_21 != 0) {
            func_ov130_021232a8(0x177);
        }
    } else {
        mUnk_2520[a].mUnk_0e++;
        if (mUnk_2520[a].mUnk_0e < 4) {
            return;
        }
        mUnk_2520[a].mUnk_16++;
        mUnk_2520[a].mUnk_0e = 0;
        if (a == mUnk_2ae2) {
            G2x_SetBlendAlpha_(&(*((vu16 *) 0x04001050)), 0, 4, 16 - mUnk_2520[a].mUnk_16, 16);
        }
        if (mUnk_2520[a].mUnk_16 >= 16) {
            mUnk_2520[a].mUnk_17 = 0;
            mUnk_2520[a].mUnk_1a = 0;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020eae54(s32 a) {
    if (mUnk_2520[a].mUnk_1f == 0) {
        return;
    }
    func_ov128_020eb6b4(a);
    func_ov128_020eb5b8(a);
}

void UnkStruct_020e90c0::func_ov128_020ead40(s32 a) {
    s32 v2;
    s32 v3;
    s32 v1 = 0;
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 8; j++) {
            v2 = j + ((mUnk_2520[a].mUnk_00 >> 12) - 4);
            v3 = i + ((mUnk_2520[a].mUnk_04 >> 12) - 4);
            u8 *v4 = (u8 *) G2S_GetBG0CharPtr();
            s32 *v5 = (s32 *) ((s32) v4 + ((v2 >> 3) + (v3 >> 3 << 5) << 5));
            if ((v5[v3 & 7] >> (v2 & 7) * 4 & 15) == 0) {
                v1++;
            }
        }
    }

    if (v1 == 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_1f == 0) {
        return;
    }
    mUnk_2520[a].mUnk_0c = mUnk_2520[a].mUnk_0c + 0x8000;
}

void UnkStruct_020e90c0::func_ov128_020eab90(s32 a) {
    if (mUnk_2520[a].mUnk_1c != 0) {
        return;
    }
    s32 v3;
    s32 v4;
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 5; i++) {
        v3 = (mUnk_2520[a].mUnk_00 >> 12) - data_ov128_020fbb14[i * 2];
        v4 = (mUnk_2520[a].mUnk_04 >> 12) - data_ov128_020fbb14[i * 2 + 1];
        u8 *v5 = (u8 *) G2S_GetBG0CharPtr();
        s32 v7 = v3 & 7;
        s32 *v6 = (s32 *) (v5 + ((v3 >> 3) + ((vu32) (v4 >> 3) << 5) << 5));
        if ((v6[v4 & 7] >> v7 * 4 & 15) == 0) {
            v1++;
            if (i == 0) {
                v2++;
            }
        }
    }

    if (v1 < 2) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    mUnk_2520[a].mUnk_1c = 1;
    mUnk_2520[a].mUnk_1b = 0;
    mUnk_2520[a].mUnk_18 = 5;
    mUnk_2520[a].mUnk_20 = mUnk_2ae1;
    mUnk_2520[a].mUnk_0e = 64;
    mUnk_2ae1++;
    func_ov128_020ea870(a);
    func_ov130_02123270(0x173, mUnk_2520[a].mUnk_00);
    if (mUnk_2ae6 == 255) {
        mUnk_2ae6 = a;
    }
}

void UnkStruct_020e90c0::func_ov128_020eaac8() {
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && (u8) (mUnk_2520[i].mUnk_18 + 253) <= 1) {
            mUnk_2520[i].mUnk_18 = 6;
            mUnk_2520[i].mUnk_0e = 0;
            mUnk_2520[i].mUnk_16 = 0;
            mUnk_2520[i].mUnk_19 = 1;
            mUnk_2520[i].mUnk_1d = 3;
            mUnk_2520[i].mUnk_21 = 0;
            mUnk_2ae2 = i;
            mUnk_2520[i].mUnk_14 = 1;
            v1++;
        }
    }
    if (v1 != 0) {
        mUnk_2520[mUnk_2ae2].mUnk_21 = 1;
    } else {
        mUnk_2520[mUnk_2ae2].mUnk_21 = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020eaa20() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_1a != 0) {
            s32 v5;
            s32 v2;
            s32 v6;
            s32 v4;
            u8 v3;
            s32 q;
            u8 v1;
            s32 w = -1;
            v2 = mUnk_2520[i].mUnk_00 >> 12;
            v4 = mUnk_2520[i].mUnk_1e;
            v6 = mUnk_2520[i].mUnk_1b;
            v1 = mUnk_2520[i].mUnk_16;
            v3 = mUnk_2520[i].mUnk_1d;
            v5 = mUnk_2520[i].mUnk_04 >> 12;
            q = v4 * 7 + v3;
            if (v1 != 0) {
                w = 1;
            }
            func_ov130_02125c28(1, data_ov127_020b491c[q], v2, v5, -1, v6, 4096, 4096, 0, w);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea958() {
    if (mUnk_2ad4 == 0 && mUnk_2ae0 != 0) {
        mUnk_2adf = 0;
        mUnk_2aa8 = 3;
        mUnk_2acc = 96;
        func_ov128_020e916c();
        mUnk_2ae7 = 1;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && mUnk_2520[i].mUnk_1c == 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_2aa8 = 3;
    mUnk_2acc = 96;
    func_ov128_020e916c();
    mUnk_2adf = 1;
}

void UnkStruct_020e90c0::func_ov128_020ea8e0() {
    if (mUnk_2ae0 != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && mUnk_2520[i].mUnk_18 <= 2) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov127_020996ac(13);
    mUnk_2ae0++;
}

void UnkStruct_020e90c0::func_ov128_020ea870(s32 a) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2760[i].mUnk_09 == 0) {
            mUnk_2760[i].mUnk_09 = 1;
            mUnk_2760[i].mUnk_0a = 1;
            mUnk_2760[i].mUnk_00 = mUnk_2520[a].mUnk_00;
            mUnk_2760[i].mUnk_04 = mUnk_2520[a].mUnk_04 - 0x18000;
            mUnk_2760[i].mUnk_08 = 96;
            return;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea808() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2760[i].mUnk_09 != 0) {
            if (mUnk_2760[i].mUnk_08 != 0) {
                mUnk_2760[i].mUnk_08--;
                if (mUnk_2760[i].mUnk_08 < (s8) 0) {
                    mUnk_2760[i].mUnk_08 = 0;
                }
            } else {
                mUnk_2760[i].mUnk_09 = 0;
                mUnk_2760[i].mUnk_0a = 0;
            }
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea78c() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2760[i].mUnk_0a != 0) {
            s32 v1 = mUnk_2760[i].mUnk_00 >> 12;
            s32 v2 = mUnk_2760[i].mUnk_04 >> 12;
            if (v2 <= 8) {
                v2 = 8;
            }
            if (v2 >= 184) {
                v2 = 184;
            }
            func_ov127_02099dc8(data_ov127_020b2e34, v1, v2, -1, -1);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea718() {
    if (mUnk_2ae0 == 0) {
        return;
    }
    if (mUnk_2adc != 0) {
        return;
    }
    if ((u32) mUnk_64 >= 15) {
        mUnk_2ad4 = 2;
    } else {
        mUnk_2ad4 = 3;
    }
    mUnk_2ada = 0;
    mUnk_2adb = 1;
    mUnk_2adc = 1;
    func_ov130_021232a8(65);
}

void UnkStruct_020e90c0::func_ov128_020ea674() {
    if (mUnk_2adc == 0) {
        return;
    }
    if (mUnk_2ad4 == 0) {
        return;
    }
    mUnk_2ada++;
    if (mUnk_2ada >= 60) {
        mUnk_2ada = 0;
        mUnk_2ad4--;
        if ((s16) mUnk_2ad4 < 0) {
            mUnk_2ad4 = 0;
        }
        if (mUnk_2ad4 != 0) {
            func_ov130_021232a8(65);
        } else {
            func_ov130_021232a8(64);
        }
    }
    if (mUnk_2ad4 == 0) {
        mUnk_2ad4 = 0;
        mUnk_2ada = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020ea608() {
    if (mUnk_2adb == 0) {
        return;
    }
    func_ov128_020b8cac(128, 96, mUnk_2ad4, 1, 0, 2048, 0);
    func_ov127_02099fd0(data_ov128_02100dec[3], 128, 72, 0);
}

void UnkStruct_020e90c0::func_ov128_020ea594(s32 a) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2820[i].mUnk_0d == 0) {
            mUnk_2820[i].mUnk_00 = mUnk_2520[a].mUnk_00;
            mUnk_2820[i].mUnk_04 = mUnk_2520[a].mUnk_04;
            mUnk_2820[i].mUnk_08 = 0;
            mUnk_2820[i].mUnk_0c = 0;
            mUnk_2820[i].mUnk_0d = 1;
            mUnk_2820[i].mUnk_0e = 1;
            return;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea4f8() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2820[i].mUnk_0d != 0) {
            mUnk_2820[i].mUnk_08++;
            if (mUnk_2820[i].mUnk_08 >= 4) {
                mUnk_2820[i].mUnk_08 = 0;
                mUnk_2820[i].mUnk_0c++;
                if (mUnk_2820[i].mUnk_0c >= 5) {
                    mUnk_2820[i].mUnk_0c = 0;
                    mUnk_2820[i].mUnk_0e = 0;
                    mUnk_2820[i].mUnk_0d = 0;
                }
            }
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea490() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2820[i].mUnk_0e != 0) {
            func_ov127_02099dc8(data_ov127_020b35a8[mUnk_2820[i].mUnk_0c], mUnk_2820[i].mUnk_00 >> 12,
                                mUnk_2820[i].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea444() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && mUnk_2520[i].mUnk_18 == 5) {
            func_ov128_020ea3ac(i);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea3ac(s32 a) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2920[i].mUnk_10 == 0) {
            mUnk_2920[i].mUnk_10 = 1;
            mUnk_2920[i].mUnk_11 = 0;
            mUnk_2920[i].mUnk_00 = mUnk_2520[a].mUnk_00;
            mUnk_2920[i].mUnk_04 = mUnk_2520[a].mUnk_04 - 0x10000;
            mUnk_2920[i].mUnk_0c = mUnk_2520[a].mUnk_20 * 60 + 16;
            mUnk_2920[i].mUnk_13 = 0;
            mUnk_2920[i].mUnk_12 = mUnk_2520[a].mUnk_20;
            return;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea29c() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2920[i].mUnk_10 != 0) {
            if (mUnk_2920[i].mUnk_13 == 0) {
                if (mUnk_2920[i].mUnk_0c != 0) {
                    mUnk_2920[i].mUnk_0c--;
                    if ((s16) mUnk_2920[i].mUnk_0c < 0) {
                        mUnk_2920[i].mUnk_0c = 0;
                    }
                } else {
                    func_ov130_021232a8(0x14b);
                    mUnk_2920[i].mUnk_08 = -1024;
                    mUnk_2920[i].mUnk_0c = 16;
                    mUnk_2920[i].mUnk_13++;
                    mUnk_2920[i].mUnk_11 = 1;
                }
            } else if (mUnk_2920[i].mUnk_13 == 1) {
                mUnk_2920[i].mUnk_04 += mUnk_2920[i].mUnk_08;
                mUnk_2920[i].mUnk_08 -= 128;
                if (mUnk_2920[i].mUnk_0c != 0) {
                    mUnk_2920[i].mUnk_0c--;
                    if ((s16) mUnk_2920[i].mUnk_0c < 0) {
                        mUnk_2920[i].mUnk_0c = 0;
                    }
                } else {
                    mUnk_2920[i].mUnk_0c = 24;
                    mUnk_2920[i].mUnk_13++;
                }
            }
        }
    }
}

BOOL UnkStruct_020e90c0::func_ov128_020ea258() {
    s32 v1 = 0;
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2920[i].mUnk_10 != 0 && mUnk_2920[i].mUnk_13 != 2) {
            v1++;
        }
    }
    return v1 != 0;
}

void UnkStruct_020e90c0::func_ov128_020ea230() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_2920[i].mUnk_10 = 0;
        mUnk_2920[i].mUnk_11 = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020ea1ac() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_2920[i].mUnk_11 != 0) {
            s32 v1 = mUnk_2920[i].mUnk_00 >> 12;
            s32 v2 = mUnk_2920[i].mUnk_04 >> 12;
            if (v2 <= 8) {
                v2 = 8;
            }
            if (v2 >= 184) {
                v2 = 184;
            }
            func_ov127_02099e54(data_ov128_02103088[mUnk_2920[i].mUnk_12 + 1], v1, v2, 0);
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020ea198() {
    mUnk_2a60[0].mUnk_19 = 0;
    mUnk_2a60[0].mUnk_1c = 0;
}

void UnkStruct_020e90c0::func_ov128_020ea14c() {
    mUnk_2a60[0].mUnk_00 = 0xa0000;
    mUnk_2a60[0].mUnk_04 = 0x60000;
    mUnk_2a60[0].mUnk_1c = 1;
    mUnk_2a60[0].mUnk_19 = 1;
    mUnk_2a60[0].mUnk_1a = 0;
    mUnk_2a60[0].mUnk_18 = 0;
    mUnk_2a60[0].mUnk_10 = 0;
    mUnk_2a60[0].mUnk_12 = 0;
    mUnk_2a60[0].mUnk_14 = 0;
    mUnk_2a60[0].mUnk_1b = 0;
    mUnk_2a60[0].mUnk_1d = 0;
    mUnk_2a60[0].mUnk_1e = 0;
}

void UnkStruct_020e90c0::func_ov128_020ea0f4() {
    if (mUnk_2a60[0].mUnk_1c == 0) {
        return;
    }
    (this->*data_ov128_02106438[mUnk_2a60[0].mUnk_1a])(0);
}

void UnkStruct_020e90c0::func_ov128_020ea0c8(s32 a) {
    mUnk_2a60[a].mUnk_1a = 1;
    mUnk_2a60[a].mUnk_14 = 64;
    mUnk_2a60[a].mUnk_08 = -0xb00;
}

void UnkStruct_020e90c0::func_ov128_020e9f6c(s32 a) {
    mUnk_2a60[a].mUnk_12++;
    if (mUnk_2a60[a].mUnk_12 >= 8) {
        mUnk_2a60[a].mUnk_12 = 0;
        mUnk_2a60[a].mUnk_1d++;
        if (mUnk_2a60[a].mUnk_1d >= 8) {
            mUnk_2a60[a].mUnk_1d = 0;
        }
        mUnk_2a60[a].mUnk_18 = data_ov128_020fbafc[mUnk_2a60[a].mUnk_1d];
    }
    if ((mUnk_2a60[a].mUnk_00 >> 12) <= 128) {
        mUnk_2a60[a].mUnk_00 = 0x80000;
    } else {
        mUnk_2a60[a].mUnk_00 += mUnk_2a60[a].mUnk_08;
        if (mUnk_2a60[a].mUnk_08 <= -0x600) {
            mUnk_2a60[a].mUnk_08 += 32;
        }
    }
    if (mUnk_2a60[a].mUnk_14 != 0) {
        mUnk_2a60[a].mUnk_14--;
        return;
    }
    func_ov130_021232a8(0x176);
    mUnk_2a60[a].mUnk_1a = 2;
    mUnk_2a60[a].mUnk_1d = 0;
    mUnk_2a60[a].mUnk_18 = 0;
    mUnk_2a60[a].mUnk_12 = 0;
    mUnk_2a60[a].mUnk_08 = 0;
}

void UnkStruct_020e90c0::func_ov128_020e9ed0(s32 a) {
    mUnk_2a60[a].mUnk_12++;
    if (mUnk_2a60[a].mUnk_12 < 8) {
        return;
    }
    mUnk_2a60[a].mUnk_12 = 0;
    mUnk_2a60[a].mUnk_1d++;
    if (mUnk_2a60[a].mUnk_1d < 8) {
        mUnk_2a60[a].mUnk_18 = data_ov128_020fbaf4[mUnk_2a60[a].mUnk_1d];
        return;
    }
    mUnk_2a60[a].mUnk_1d = 0;
    mUnk_2a60[a].mUnk_18 = 0;
    mUnk_2a60[a].mUnk_1a = 3;
    mUnk_2a60[a].mUnk_14 = 0;
    mUnk_2a60[a].mUnk_0c = 0x1000;
    func_ov130_021232a8(0x17c);
}

void UnkStruct_020e90c0::func_ov128_020e9d44(s32 a) {
    if (mUnk_2a60[a].mUnk_1e == 0) {
        mUnk_2a60[a].mUnk_14++;
        mUnk_2a60[a].mUnk_04 += mUnk_2a60[a].mUnk_0c;
        mUnk_2a84 += mUnk_2a60[a].mUnk_0c;
        if (mUnk_2a60[a].mUnk_0c >= 0x800) {
            mUnk_2a60[a].mUnk_0c -= 32;
        }
        if (mUnk_2a60[a].mUnk_14 < 16) {
            return;
        }
        mUnk_2a60[a].mUnk_14 = 0;
        mUnk_2a60[a].mUnk_1e++;
        mUnk_2a60[a].mUnk_0c = 0;
    } else if (mUnk_2a60[a].mUnk_1e == 1) {
        mUnk_2a60[a].mUnk_14++;
        if (mUnk_2a60[a].mUnk_14 == 16) {
            mUnk_2a60[a].mUnk_0c = -0x1000;
        }
        mUnk_2a60[a].mUnk_04 += mUnk_2a60[a].mUnk_0c;
        mUnk_2a84 += mUnk_2a60[a].mUnk_0c;
        if (mUnk_2a60[a].mUnk_0c <= -0x800) {
            mUnk_2a60[a].mUnk_0c += 32;
        }
        if (mUnk_2a60[a].mUnk_14 < 32) {
            return;
        }
        mUnk_2a60[a].mUnk_14 = 32;
        mUnk_2a60[a].mUnk_1e = 0;
        mUnk_2a60[a].mUnk_1a = 4;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9c98(s32 a) {
    if (mUnk_2a60[a].mUnk_14 != 0) {
        mUnk_2a60[a].mUnk_14--;
        return;
    }
    mUnk_2a60[a].mUnk_19 = 0;
    mUnk_2a60[a].mUnk_1c = 0;
    func_ov128_020e9c0c();
    data_0208b594 |= 4;
    data_0208b590 |= 1;
    func_ov130_021232a8(0x179);
    mUnk_2aa8 = 2;
    func_ov128_020eb778();
    func_ov128_020e9a70();
    func_ov130_021232a8(0x178);
}

void UnkStruct_020e90c0::func_ov128_020e9c20() {
    if (mUnk_2a60[0].mUnk_19 == 0) {
        return;
    }
    func_ov130_02125c28(0, data_ov127_020b45e0[mUnk_2a60[0].mUnk_18], mUnk_2a60[0].mUnk_00 >> 12,
                        mUnk_2a60[0].mUnk_04 >> 12, -1, 0, 0x1000, 0x1000, mUnk_2a60[0].mUnk_10, -1);
}

void UnkStruct_020e90c0::func_ov128_020e9c0c() {
    mUnk_2a88 = 0;
    mUnk_2a89 = 0;
}

void UnkStruct_020e90c0::func_ov128_020e9be8() {
    mUnk_2a80 = 0x50000;
    mUnk_2a84 = 0x40000;
    mUnk_2a88 = 1;
    mUnk_2a89 = 1;
}

void UnkStruct_020e90c0::func_ov128_020e9be4() {}

void UnkStruct_020e90c0::func_ov128_020e9b98() {
    if (mUnk_2a89 == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov127_020b45ac, mUnk_2a80 >> 12, mUnk_2a84 >> 12, -1, -1);
}

void UnkStruct_020e90c0::func_ov128_020e9b00() {
    if (mUnk_2ae4 >= 8) {
        return;
    }
    mUnk_2ad8++;
    if (mUnk_2ad8 >= data_ov128_020fbb04[mUnk_2ae4]) {
        mUnk_2ae4++;
        mUnk_2ad8 = 0;
        if (mUnk_2ae4 & 1) {
            func_02023b80(0, 0);
        } else {
            func_02023b80(0, 256);
        }
    }
    if (mUnk_2ae4 >= 8) {
        func_02023b80(0, 0);
    }
}

void UnkStruct_020e90c0::func_ov128_020e9aec() {
    mUnk_2a8c[0].mUnk_14 = 0;
    mUnk_2a8c[0].mUnk_16 = 0;
}

void UnkStruct_020e90c0::func_ov128_020e9a70() {
    mUnk_2a8c[0].mUnk_14 = 1;
    mUnk_2a8c[0].mUnk_00 = 0x80000;
    mUnk_2a8c[0].mUnk_04 = 0x100000;
    mUnk_2a8c[0].mUnk_08 = 0;
    mUnk_2a8c[0].mUnk_0c = -0x1800;
    mUnk_2a8c[0].mUnk_10 = 0;
    mUnk_2a8c[0].mUnk_12 = 0;
    mUnk_2a8c[0].mUnk_15 = 0;
    mUnk_2a8c[0].mUnk_17 = 8;
    mUnk_2a8c[0].mUnk_18 = 0;
    mUnk_2a8c[0].mUnk_19 = 0;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 12, 12, 16);
}

void UnkStruct_020e90c0::func_ov128_020e9a18() {
    if (mUnk_2a8c[0].mUnk_14 == 0) {
        return;
    }
    (this->*data_ov128_021064a0[mUnk_2a8c[0].mUnk_15])(0);
}

void UnkStruct_020e90c0::func_ov128_020e9960(s32 a) {
    mUnk_2a8c[a].mUnk_16 = 1;
    mUnk_2a8c[a].mUnk_04 += mUnk_2a8c[a].mUnk_0c;
    mUnk_2a8c[a].mUnk_0c -= 0x100;
    if ((mUnk_2a8c[a].mUnk_04 >> 12) > 192) {
        return;
    }
    mUnk_2a8c[a].mUnk_04 = 0xc0000;
    mUnk_2a8c[a].mUnk_0c = 0;
    mUnk_2a8c[a].mUnk_15 = 1;
    mUnk_2a8c[a].mUnk_12 = 48;
    func_ov127_0209987c(13, 128, 64, 1, -1, 16);
}

void UnkStruct_020e90c0::func_ov128_020e97e8(s32 a) {
    u8 v1 = mUnk_2a8c[a].mUnk_17 - 8;
    if (v1 < 2) {
        mUnk_2a8c[a].mUnk_10++;
        if (mUnk_2a8c[a].mUnk_10 >= data_ov128_020fbaf0[v1]) {
            mUnk_2a8c[a].mUnk_10 = 0;
            mUnk_2a8c[a].mUnk_17++;
        }
    }
    if (mUnk_2a8c[a].mUnk_12 != 0) {
        mUnk_2a8c[a].mUnk_12--;
        return;
    }
    data_0208b594 &= ~4;
    func_02023b80(0, 256);
    u32 v2 = func_020442b0(&data_0208b5e8.mUnk_00);
    mUnk_2a8c[a].mUnk_15 = data_ov128_020fbaec[(v2 >> 16 & 0x7fff) * 2 >> 15];
    mUnk_2a8c[a].mUnk_10 = 0;
    mUnk_2a8c[a].mUnk_17 = 0;
    if (mUnk_2a8c[a].mUnk_15 == 2) {
        mUnk_2a8c[a].mUnk_18 = 0;
        mUnk_2a8c[a].mUnk_08 = -0x4800;
        mUnk_2a8c[a].mUnk_00 = 0x180000;
    } else {
        mUnk_2a8c[a].mUnk_18 = 1;
        mUnk_2a8c[a].mUnk_08 = 0x4800;
        mUnk_2a8c[a].mUnk_00 = -0x80000;
    }
    if (mUnk_2a8c[a].mUnk_19 != 0) {
        mUnk_2a8c[a].mUnk_15 = 5;
    }
}

void UnkStruct_020e90c0::func_ov128_020e96ac(s32 a) {
    mUnk_2a8c[a].mUnk_10++;
    if (mUnk_2a8c[a].mUnk_10 >= 4) {
        mUnk_2a8c[a].mUnk_10 = 0;
        mUnk_2a8c[a].mUnk_17++;
        if (mUnk_2a8c[a].mUnk_17 >= 4) {
            mUnk_2a8c[a].mUnk_17 = 0;
        }
    }
    mUnk_2a8c[a].mUnk_00 += mUnk_2a8c[a].mUnk_08;
    s32 v1 = mUnk_2a8c[a].mUnk_00 >> 12;
    if (v1 <= 64) {
        if (mUnk_2a8c[a].mUnk_08 <= -0x800) {
            mUnk_2a8c[a].mUnk_08 += 0x80;
        }
    } else {
        if (mUnk_2a8c[a].mUnk_08 >= -0x7000) {
            mUnk_2a8c[a].mUnk_08 -= 0x400;
        }
    }
    if (v1 > -32) {
        return;
    }
    mUnk_2a8c[a].mUnk_00 = -0x20000;
    mUnk_2a8c[a].mUnk_08 = 0;
    mUnk_2a8c[a].mUnk_15 = 4;
    mUnk_2a8c[a].mUnk_12 = 8;
    mUnk_2a8c[a].mUnk_16 = 0;
    if (mUnk_2a8c[a].mUnk_19 != 0) {
        mUnk_2a8c[a].mUnk_15 = 6;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9588(s32 a) {
    mUnk_2a8c[a].mUnk_10++;
    if (mUnk_2a8c[a].mUnk_10 >= 4) {
        mUnk_2a8c[a].mUnk_10 = 0;
        mUnk_2a8c[a].mUnk_17++;
        if (mUnk_2a8c[a].mUnk_17 >= 4) {
            mUnk_2a8c[a].mUnk_17 = 0;
        }
    }
    mUnk_2a8c[a].mUnk_00 += mUnk_2a8c[a].mUnk_08;
    s32 v1 = mUnk_2a8c[a].mUnk_00 >> 12;
    if (v1 >= 192) {
        if (mUnk_2a8c[a].mUnk_08 >= 0x800) {
            mUnk_2a8c[a].mUnk_08 -= 0x80;
        }
    } else {
        if (mUnk_2a8c[a].mUnk_08 <= 0x7000) {
            mUnk_2a8c[a].mUnk_08 += 0x400;
        }
    }
    if (v1 < 288) {
        return;
    }
    mUnk_2a8c[a].mUnk_08 = 0;
    mUnk_2a8c[a].mUnk_00 = 0x120000;
    mUnk_2a8c[a].mUnk_15 = 4;
    mUnk_2a8c[a].mUnk_12 = 8;
    mUnk_2a8c[a].mUnk_16 = 0;
    if (mUnk_2a8c[a].mUnk_19 != 0) {
        mUnk_2a8c[a].mUnk_15 = 6;
    }
}

void UnkStruct_020e90c0::func_ov128_020e94b8(s32 a) {
    if (mUnk_2a8c[a].mUnk_19 != 0) {
        mUnk_2a8c[a].mUnk_15 = 6;
        return;
    }
    if (mUnk_2a8c[a].mUnk_12 != 0) {
        mUnk_2a8c[a].mUnk_12--;
        return;
    }
    mUnk_2a8c[a].mUnk_16 = 1;
    if ((mUnk_2a8c[a].mUnk_00 >> 12) < 0) {
        mUnk_2a8c[a].mUnk_18 = 1;
        mUnk_2a8c[a].mUnk_00 = -0x80000;
        mUnk_2a8c[a].mUnk_08 = 0x4800;
        mUnk_2a8c[a].mUnk_15 = 3;
    } else {
        mUnk_2a8c[a].mUnk_18 = 0;
        mUnk_2a8c[a].mUnk_00 = 0x180000;
        mUnk_2a8c[a].mUnk_08 = -0x4800;
        mUnk_2a8c[a].mUnk_15 = 2;
    }
}

void UnkStruct_020e90c0::func_ov128_020e93a4(s32 a) {
    mUnk_2a8c[a].mUnk_10++;
    if (mUnk_2a8c[a].mUnk_10 >= 8) {
        mUnk_2a8c[a].mUnk_10 = 0;
        mUnk_2a8c[a].mUnk_17++;
        if (mUnk_2a8c[a].mUnk_17 >= 4) {
            mUnk_2a8c[a].mUnk_17 = 0;
        }
    }
    mUnk_2a8c[a].mUnk_00 += mUnk_2a8c[a].mUnk_08;
    s32 v1 = mUnk_2a8c[a].mUnk_00 >> 12;
    if (mUnk_2a8c[a].mUnk_18 != 0) {
        if (v1 >= 288) {
            mUnk_2a8c[a].mUnk_15 = 6;
            return;
        }
        if (mUnk_2a8c[a].mUnk_08 <= 0x3000) {
            mUnk_2a8c[a].mUnk_08 += 0x200;
        }
    } else {
        if (v1 <= -32) {
            mUnk_2a8c[a].mUnk_15 = 6;
            return;
        }
        if (mUnk_2a8c[a].mUnk_08 >= -0x3000) {
            mUnk_2a8c[a].mUnk_08 -= 0x200;
        }
    }
}

void UnkStruct_020e90c0::func_ov128_020e9348(s32 a) {
    mUnk_2a8c[a].mUnk_08 = 0;
    mUnk_2a8c[a].mUnk_0c = 0;
    mUnk_2a8c[a].mUnk_16 = 0;
    void *v1 = func_020087f0(0xd909);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    mUnk_2a8c[a].mUnk_15 = 7;
    func_020087c0(v1);
}

void UnkStruct_020e90c0::func_ov128_020e9344() {}

void UnkStruct_020e90c0::func_ov128_020e91f8(s32 a) {
    if ((mUnk_2a8c[a].mUnk_04 >> 12) == 192) {
        mUnk_2a8c[a].mUnk_10++;
        if (mUnk_2adf != 0) {
            if (mUnk_2a8c[a].mUnk_17 >= 3) {
                return;
            }
            if (mUnk_2a8c[a].mUnk_10 < 4) {
                return;
            }
            mUnk_2a8c[a].mUnk_10 = 0;
            mUnk_2a8c[a].mUnk_17++;
        } else {
            if (mUnk_2a8c[a].mUnk_17 >= 6) {
                return;
            }
            if (mUnk_2a8c[a].mUnk_10 < 8) {
                return;
            }
            mUnk_2a8c[a].mUnk_10 = 0;
            mUnk_2a8c[a].mUnk_17++;
        }
        return;
    }
    mUnk_2a8c[a].mUnk_16 = 1;
    mUnk_2a8c[a].mUnk_04 += mUnk_2a8c[a].mUnk_0c;
    mUnk_2a8c[a].mUnk_0c -= 0x200;
    if ((mUnk_2a8c[a].mUnk_04 >> 12) > 192) {
        return;
    }
    mUnk_2a8c[a].mUnk_04 = 0xc0000;
    mUnk_2a8c[a].mUnk_0c = 0;
    mUnk_2a8c[a].mUnk_10 = 0;
    if (mUnk_2adf != 0) {
        mUnk_2a8c[a].mUnk_17 = 0;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9184() {
    if (mUnk_2a8c[0].mUnk_16 == 0) {
        return;
    }
    s32 v3 = mUnk_2a8c[0].mUnk_00 >> 12;
    s32 v2 = mUnk_2a8c[0].mUnk_04 >> 12;
    s32 v1 = mUnk_2a8c[0].mUnk_17;
    if (mUnk_2a8c[0].mUnk_18 != 0) {
        v1 += 4;
    }
    func_ov127_02099ea8(mUnk_2a8c[0].mUnk_15 == 8 ? data_ov128_0210245c[v1] : data_ov128_02101590[v1], v3, v2, -1, -1);
}

void UnkStruct_020e90c0::func_ov128_020e916c() {
    if (mUnk_2a8c[0].mUnk_14 != 0) {
        mUnk_2a8c[0].mUnk_19 = 1;
    }
}

void UnkStruct_020e90c0::func_ov128_020e9108() {
    if (mUnk_2adf != 0) {
        mUnk_2a8c[0].mUnk_17 = 3;
    } else {
        mUnk_2a8c[0].mUnk_17 = 4;
    }
    mUnk_2a8c[0].mUnk_00 = 0x80000;
    mUnk_2a8c[0].mUnk_04 = 0x100000;
    mUnk_2a8c[0].mUnk_0c = -0x1800;
    mUnk_2a8c[0].mUnk_10 = 0;
    mUnk_2a8c[0].mUnk_18 = 0;
    mUnk_2a8c[0].mUnk_15 = 8;
    mUnk_2a8c[0].mUnk_16 = 1;
    mUnk_2adb = 0;
}

Unk020e90c0FnB data_ov128_02106410[5] = {
    data_ov128_021005a8, data_ov128_02100530,
    data_ov128_021005e8, data_ov128_02100590,
    data_ov128_02100540};

Unk020e90c0Fn data_ov128_02106460[8] = {
    data_ov128_02100568, data_ov128_021005e0,
    data_ov128_021005d8, data_ov128_021005d0,
    data_ov128_021005c8, data_ov128_021005c0,
    data_ov128_021005b8, data_ov128_021005b0};

Unk020e90c0Fn data_ov128_02106438[5] = {
    data_ov128_02100598, data_ov128_02100538,
    data_ov128_02100588, data_ov128_02100580,
    data_ov128_02100518};

Unk020e90c0Fn data_ov128_021064a0[9] = {
    data_ov128_02100558, data_ov128_02100550,
    data_ov128_021005a0, data_ov128_02100528,
    data_ov128_02100578, data_ov128_02100570,
    data_ov128_02100560, data_ov128_02100520,
    data_ov128_02100548};
