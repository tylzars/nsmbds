#include "ov129/code_020f9824_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_02043380.h"
#include "code_02055adc.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020fb814_ov129.h"
#include "main/code_02010094.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_3/data_0208b584.h"

void UnkStruct_020f9824::func_ov129_020fb814() {
    mUnk_1d4.func_ov129_020bd18c(-1);
    s32 v3 = 3;
    s32 v4 = 3;
    u32 v1 = mUnk_f12[0];
    s32 v2 = mUnk_bf8;
    s32 v5 = v1 % v2;
    s32 v6 = v1 / v2;
    if (v5 == 0 || v5 == v2 - 1) {
        v4 = 2;
    }
    if (v6 == 0 || v6 == v2 - 1) {
        v3 = 2;
    }
    v5--;
    if (v5 < 0) {
        v5 = 0;
    }
    v6--;
    if (v6 < 0) {
        v6 = 0;
    }
    for (s32 i = 0; i < v3; i++) {
        for (s32 j = 0; j < v4; j++) {
            s32 v7 = v5 + j + (v6 + i) * mUnk_bf8;
            mUnk_e3a[v7] = 1;
            mUnk_e5e[v7] ^= 1;
            mUnk_db4[v7] = 8;
        }
    }
    if (mUnk_e04 == 0) {
        for (s32 k = 0; k < mUnk_bf8; k++) {
            mUnk_e3a[k] = 3;
        }
    } else {
        func_ov130_021232a8(0x17d);
    }
}

void UnkStruct_020f9824::func_ov129_020fb960(s32 a) {
    mUnk_c90[a] += 0x10000;
    if (mUnk_c90[a] >> 12 >= 208) {
        mUnk_e3a[a] = 0;
        mUnk_ea6[a] = 0;
    }
    if (mUnk_eca[a] != 0) {
        return;
    }
    s32 v3 = 0;
    s32 v2 = a;
    s32 v1 = mUnk_bf8;
    while (v2 >= v1) {
        v2 -= v1;
        v3++;
    }
    if (v3 == v1 - 1) {
        mUnk_eca[a] = 1;
        return;
    }
    s32 v4 = (v3 + 1) * v1 + v2;
    if ((mUnk_c90[v4] - mUnk_c90[a]) >> 12 <= 0) {
        mUnk_eca[a] = 1;
        mUnk_e3a[v4] = 3;
    }
}

void UnkStruct_020f9824::func_ov129_020fba24(s32 a) {
    mUnk_d6c[a]++;
    if ((mUnk_d6c[a] >> 3 & 1) != 0) {
        mUnk_ea6[a] = 1;
    } else {
        mUnk_ea6[a] = 0;
    }
    if (mUnk_d6c[a] < 64) {
        return;
    }
    mUnk_d6c[a] = 0;
    mUnk_e3a[a] = 0;
    mUnk_ea6[a] = 1;
}

void UnkStruct_020f9824::func_ov129_020fbab8(s32 a) {
    mUnk_f4c++;
    if (mUnk_db4[a] != 0) {
        mUnk_db4[a]--;
        if ((s16) mUnk_db4[a] < 0) {
            mUnk_db4[a] = 0;
        }
        return;
    }
    mUnk_d6c[a]++;
    u32 v1 = mUnk_eca[a] != 0 ? 4 : 8;
    if (mUnk_d6c[a] < v1) {
        return;
    }
    mUnk_d6c[a] = 0;
    mUnk_d24[a]++;
    if (mUnk_d24[a] >= 5) {
        mUnk_d24[a] = 0;
        mUnk_e3a[a] = 0;
    }
}

void UnkStruct_020f9824::func_ov129_020fbb88(s32 a) {
    mUnk_eca[a] = 0;
}

void UnkStruct_020f9824::func_ov129_020fbb98() {
    func_ov129_020fa31c();
    mUnk_dfc++;
    if (mUnk_dfc >= 128) {
        mUnk_dfc = 128;
    }
    if (mUnk_dfc != 48) {
        return;
    }
    u8 v1 = data_020887f0;
    if (mUnk_d8.func_ov129_020bfab8()) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(func_ov129_020c033c(v1) + 13);
    }
}

void UnkStruct_020f9824::func_ov129_020fbc10() {
    if (func_0200e7ac(0) == 0) {
        return;
    }
    if (mUnk_e04 != 0) {
        if (mUnk_dfc != 0) {
            return;
        }
        mUnk_dfc++;
        func_ov129_020b91cc(4);
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    } else {
        mUnk_be4 = 9;
        mUnk_dfc = 0;
        func_0200e7b8(0);
        mUnk_d8.func_ov129_020c0160(0x28000);
        if (mUnk_d8.func_ov129_020bfab8()) {
            return;
        }
        if (mUnk_d8.func_ov129_020bfb0c(data_020887f0)) {
            func_ov129_020fa584();
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fbcd8() {
    mUnk_e02++;
    if (mUnk_dfc != 0) {
        mUnk_dfc--;
        return;
    }
    func_0200e7c4(0);
    mUnk_be4 = 8;
    mUnk_dfc = 0;
}

void UnkStruct_020f9824::func_ov129_020fbd28() {
    for (s32 i = 0; i < mUnk_bf4; i++) {
        (this->*data_ov129_021223d0[mUnk_e3a[i]])(i);
    }
    if (mUnk_dfc != 0) {
        mUnk_dfc--;
        return;
    }
    func_0200e7c4(0);
    mUnk_be4 = 8;
    mUnk_dfc = 0;
}

void UnkStruct_020f9824::func_ov129_020fbdc0() {
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        (this->*data_ov129_021223d0[mUnk_e3a[i]])(i);
        if (mUnk_e3a[i] != 0) {
            v1++;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_0200e7c4(0);
    if (func_0200e7ac(0) == 0) {
        return;
    }
    if (mUnk_dfc == 0) {
        return;
    }
    mUnk_dfc--;
    if ((s16) mUnk_dfc > 0) {
        return;
    }
    mUnk_dfc = 64;
    func_0200e7b8(0);
    if (mUnk_f49 != 0) {
        mUnk_be4 = 7;
        mUnk_1d4.func_ov129_020bd18c(-1);
    } else {
        mUnk_be4 = 6;
        func_ov129_020fb814();
    }
}

void UnkStruct_020f9824::func_ov129_020fbebc() {
    mUnk_f4c = 1;
    func_02010fd4(mUnk_d0.mUnk_04, 0);
    func_ov129_020faa30();
    if (mUnk_be4 == 2) {
        func_02010fd4(mUnk_c8.mUnk_04, 1);
        return;
    }
    for (s32 i = 0; i < mUnk_bf4; i++) {
        (this->*data_ov129_021223d0[mUnk_e3a[i]])(i);
    }
}

void UnkStruct_020f9824::func_ov129_020fbf58() {
    mUnk_f4c = 1;
    u8 v2;
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        v2 = mUnk_e3a[i];
        (this->*data_ov129_021223d0[v2])(i);
        if (v2 != 0) {
            v1++;
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_be4 = 4;
    mUnk_f43 = 1;
    mUnk_e00 = 64;
    func_02010fd4(mUnk_d0.mUnk_04, 1);
}

void UnkStruct_020f9824::func_ov129_020fbffc() {
    if (func_ov129_020f9e38()) {
        return;
    }
    func_ov129_020fa980();
    mUnk_f4c = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        (this->*data_ov129_021223d0[mUnk_e3a[i]])(i);
    }
    func_ov129_020fae50();
    func_ov129_020fade4();
    func_ov129_020fa9d0();
}

void UnkStruct_020f9824::func_ov129_020fc090() {
    if (mUnk_be8 == 0) {
        mUnk_dfc++;
        if (mUnk_dfc < 32) {
            return;
        }
        mUnk_dfc = 0;
        mUnk_be8++;
        func_ov129_020fb228();
        func_ov130_021232a8(0x17e);
        mUnk_f4a = 0;
        mUnk_f4b = 2;
        return;
    }
    mUnk_f4a++;
    if (mUnk_f4a >= 8) {
        mUnk_f4a = 0;
        mUnk_f4b--;
    }
    if (mUnk_f4b != 0) {
        return;
    }
    mUnk_be4 = 2;
    func_ov129_020fa0e0();
}

void UnkStruct_020f9824::func_ov129_020fc140() {
    mUnk_be4 = 1;
    mUnk_be8 = 0;
}

void UnkStruct_020f9824::func_v19(s32 a) {
    func_0200e748();
    func_ov129_020fb6d8();
    func_ov129_020fb4e4();
    func_ov129_020fb330();
    func_ov129_020fa7e8();
    mUnk_be4 = 0;
    func_02023b6c(0, 0);
    data_0208b590 &= ~1;
}

s32 UnkStruct_020f9824::func_v9() {
    func_ov129_020f9fb8();
    ((UnkStruct_020bba38 *) &pad_394[0])->func_ov129_020bf8f0();
    ((UnkStruct_020bba38 *) &pad_4a0[0])->func_ov129_020bf8f0();
    mUnk_d8.func_ov129_020c06dc();
    mUnk_1d4.func_ov129_020bd2a8();
    func_ov129_020fa118();
    func_ov129_020fac28();
    return 1;
}

s32 UnkStruct_020f9824::func_v6() {
    func_ov129_020f9de8();
    func_ov129_020f9d1c();
    func_ov129_020faee4();
    func_ov129_020f9c68();
    (this->*data_ov129_02122418[mUnk_be4])();
    mUnk_d8.func_ov129_020c0afc();
    mUnk_1d4.func_ov129_020bd48c();
    ((UnkStruct_020bba38 *) &pad_394[0])->func_ov129_020bf920();
    ((UnkStruct_020bba38 *) &pad_4a0[0])->func_ov129_020bf920();
    func_ov129_020fa794();
    func_ov129_020fa17c();
    func_ov129_020fa01c();
    return 1;
}

s32 UnkStruct_020f9824::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xde01);
    func_02067258(v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xde02);
    GX_LoadBGPltt(v1, 416, 96);
    func_020087c0(v1);
    v1 = func_020087f0(0xde03);
    GX_LoadBG3Scr(v1, 0, 0x800);
    func_020087c0(v1);
    data_0208b594 |= 4;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9410;
    MIi_CpuClear16(0xf361, G2_GetBG2ScrPtr(), 0x1000);
    v1 = func_020087f0(0xde06);
    GX_LoadBG2Scr(v1, 0x800, 0x800);
    func_020087c0(v1);
    void *v2 = func_020087f0(0xde07);
    void *v3 = func_020087f0(0xde04);
    func_02067258(v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    v1 = func_020087f0(0xde01);
    func_02067258(v1, (u16 *) ((u8 *) G2S_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xde02);
    GXS_LoadBGPltt(v1, 416, 96);
    func_020087c0(v1);
    v1 = func_020087f0(0xde00);
    GXS_LoadBG3Scr(v1, 0, 0x800);
    func_020087c0(v1);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8410;
    MIi_CpuClear16(0xf361, G2S_GetBG2ScrPtr(), 0x1000);
    v1 = func_020087f0(0xde06);
    GXS_LoadBG2Scr(v1, 0, 0x800);
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT &= ~3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x610;
    v1 = func_020087f0(0xde05);
    GXS_LoadBG0Scr(v1, 0, 0x800);
    func_020087c0(v1);
    func_02067258(v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov127_020996ac(47);
    mUnk_1d4.func_ov129_020bd4a4();
    mUnk_1d4.func_ov129_020bd288(2);
    ((UnkStruct_020bba38 *) &pad_394[0])->func_ov129_020bfa50(mUnk_214, 48, 4);
    ((UnkStruct_020bba38 *) &pad_4a0[0])->func_ov129_020bfa50(mUnk_2d4, 48, 4);
    func_ov129_020fb6d8();
    mUnk_d8.func_ov129_020c0b54();
    mUnk_d8.func_ov129_020c0108();
    mUnk_d8.mUnk_fa = 1;
    func_ov129_020fb694();
    mUnk_bec = 0;
    mUnk_f4d = 0;
    mUnk_bf0 = 255;
    func_ov129_020fb4e4();
    func_ov129_020fb330();
    func_ov129_020fa7e8();
    mUnk_be4 = 1;
    mUnk_be8 = 0;
    func_ov127_02099af0(32);
    func_ov129_020fa0f8();
    return 1;
}

UnkStruct_020f9824 *func_ov129_020fc6d8(void) {
    return new UnkStruct_020f9824();
}

UnkStruct_020f994c::UnkStruct_020f994c() {}

UnkStruct_020f9914::UnkStruct_020f9914() {}

u8 data_ov129_02122374[16];
u8 data_ov129_021223b4[28];

extern u8 data_ov129_02122374[];
extern u8 data_ov129_021223b4[];
const s32 data_ov129_02115d40[5] = {2, -2, 2, -2, 2};
const s32 data_ov129_02115d54[5] = {1, -1, 1, -1, 1};
u16 *data_ov129_0211acc0[3] = {data_ov129_0211aedc, data_ov129_0211afb4, data_ov129_0211b09c};
u8 data_ov129_0211acb4[12] = {3, 4, 5, 1, 0, 0, 1, 2, 4, 3, 0, 0};
u16 *data_ov129_0211accc[3] = {data_ov129_0211aefc, data_ov129_0211afe8, data_ov129_0211b0e4};
u8 data_ov129_0211ad28[16] = {1, 0, 1, 0, 0, 1, 0, 1, 1, 0, 1, 0, 0, 1, 0, 1};
s32 data_ov129_0211ad48[4] = {0x1f000ee, 0x20b9, 0x1fc00fc, -0xdf87};
u8 data_ov129_0211acd8[16] = {0, 0, 0, 1, 0, 0, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1};
s32 data_ov129_0211ad58[4] = {0x41f800f8, 0x20ba, 0x600f3, -0xdf67};
u8 data_ov129_0211acf8[16] = {1, 0, 0, 1, 1, 1, 0, 1, 1, 0, 1, 1, 1, 0, 0, 1};
u8 data_ov129_0211ad18[16] = {0, 1, 1, 0, 1, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 1};
u8 data_ov129_0211ad08[16] = {1, 0, 0, 1, 0, 1, 1, 0, 0, 1, 1, 0, 1, 0, 0, 1};
u8 data_ov129_0211ae6c[28] = {0, 0, 1, 0, 0, 0, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0};
u8 data_ov129_0211ae88[28] = {1, 1, 1, 1, 1, 2, 0, 2, 0, 2, 1, 0, 0, 1, 0, 2, 0, 0, 2, 0, 1, 0, 2, 0, 0, 0, 0, 0};
u8 data_ov129_0211aec0[28] = {4, 4, 5, 5, 4, 5, 5, 5, 5, 5, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 4, 4, 5, 5, 5, 0, 0, 0};
u8 data_ov129_0211aea4[28] = {1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 0, 0, 0};
u8 data_ov129_0211adc4[28] = {0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0};
u8 data_ov129_0211ade0[28] = {1, 0, 0, 0, 1, 1, 1, 0, 0, 1, 1, 0, 1, 0, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 1, 0, 0, 0};
u8 data_ov129_0211adfc[28] = {1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 0, 1, 0, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0};
u8 data_ov129_0211ae18[28] = {0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0};
u8 data_ov129_0211ae34[28] = {1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0};
u8 data_ov129_0211ae50[28] = {0, 0, 1, 0, 0, 0, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0};
u16 data_ov129_0211aedc[16] = {0x50, 0x70, 0x90, 0xb0, 0x50, 0x70, 0x90, 0xb0,
                               0x50, 0x70, 0x90, 0xb0, 0x50, 0x70, 0x90, 0xb0};
u16 data_ov129_0211aefc[16] = {0x30, 0x30, 0x30, 0x30, 0x50, 0x50, 0x50, 0x50,
                               0x70, 0x70, 0x70, 0x70, 0x90, 0x90, 0x90, 0x90};
u16 data_ov129_0211afb4[26] = {0x40, 0x60, 0x80, 0xa0, 0xc0, 0x40, 0x60, 0x80, 0xa0, 0xc0, 0x40, 0x60, 0x80,
                               0xa0, 0xc0, 0x40, 0x60, 0x80, 0xa0, 0xc0, 0x40, 0x60, 0x80, 0xa0, 0xc0, 0};
u16 data_ov129_0211afe8[26] = {0x20, 0x20, 0x20, 0x20, 0x20, 0x40, 0x40, 0x40, 0x40, 0x40, 0x60, 0x60, 0x60,
                               0x60, 0x60, 0x80, 0x80, 0x80, 0x80, 0x80, 0xa0, 0xa0, 0xa0, 0xa0, 0xa0, 0};
s32 data_ov129_0211b01c[16] = {0x500f5, 0x2079, 0x41f400f4, 0x2019, 0x480f4,    0x201b, 0x1f44004,  0x2059,
                               0x40004, 0x205b, 0x41ed00ef, 0x207a, 0x41ee0003, 0x20ba, 0x40020001, -0xdf46};
u16 data_ov129_0211b09c[36] = {0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0, 0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0,
                               0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0, 0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0,
                               0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0, 0x30, 0x50, 0x70, 0x90, 0xb0, 0xd0};
u16 data_ov129_0211b0e4[36] = {0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30,
                               0x50, 0x50, 0x50, 0x50, 0x50, 0x50, 0x70, 0x70, 0x70, 0x70, 0x70, 0x70,
                               0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0xb0, 0xb0, 0xb0, 0xb0, 0xb0, 0xb0};

void *data_ov129_02122384[6] = {data_ov127_020b3d54.mUnk_00, data_ov127_020b3d54.mUnk_04, data_ov127_020b3d54.mUnk_08,
                                data_ov127_020b3d80.mUnk_00, data_ov127_020b3d80.mUnk_04, data_ov127_020b3d80.mUnk_08};

Unk020f9824FnB data_ov129_02122418[10] = {
    data_ov129_0211abfc, data_ov129_0211ac3c, data_ov129_0211ac6c, data_ov129_0211ac04, data_ov129_0211ac74,
    data_ov129_0211ac54, data_ov129_0211ac64, data_ov129_0211ac4c, data_ov129_0211ac1c, data_ov129_0211ac24};

Unk020f9824Fn data_ov129_021223d0[4] = {data_ov129_0211ac34, data_ov129_0211ac9c, data_ov129_0211ac14,
                                        data_ov129_0211ac44};

Unk020f9824FnB data_ov129_021223f0[5] = {data_ov129_0211ac0c, data_ov129_0211ac5c, data_ov129_0211ac7c,
                                         data_ov129_0211ac8c, data_ov129_0211ac2c};

Unk020f9824Fn data_ov129_0212239c[3] = {data_ov129_0211acac, data_ov129_0211ac94, data_ov129_0211aca4};

void UnkStruct_020f9824::func_ov129_020fa31c() {
    if (mUnk_5e0 == 0) {
        return;
    }
    if (mUnk_5e1 == 0) {
        mUnk_5e2++;
        if (mUnk_5e2 >> 1 & 1) {
            mUnk_5d0 = 8192;
        } else {
            mUnk_5d0 = -8192;
        }
        if (mUnk_5e3 != 0) {
            mUnk_5e3--;
        } else {
            s32 v1 = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) * 5;
            s32 v8 = (func_0200e6f4() >> 16 & 0x7fff) << 4 >> 15;
            func_ov129_020fa228(v1 << 12, v8 + 176 << 12, 0);
            s32 v2 = 256 - ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) * 5;
            s32 v9 = (func_0200e6f4() >> 16 & 0x7fff) << 4 >> 15;
            func_ov129_020fa228(v2 << 12, v9 + 176 << 12, 0);
            mUnk_5e3 = 3;
        }
        if (mUnk_5e2 >= 60) {
            mUnk_5e1++;
            mUnk_5e2 = 0;
            mUnk_5e3 = 0;
            mUnk_5d0 = 0;
            mUnk_5dc = 4096;
        }
    } else if (mUnk_5d4 < 2097152) {
        mUnk_5d4 += mUnk_5dc;
        mUnk_5dc += 512;
        if (mUnk_5d4 >= 2097152) {
            mUnk_5d4 = 2097152;
        }
        if (mUnk_5e3 != 0) {
            mUnk_5e3--;
        } else {
            s32 v3 = mUnk_5d4 >> 12;
            if (v3 >= 0 && v3 <= 192) {
                v3 = 192 - v3 << 12;
            } else if (v3 >= 256) {
                v3 = -32 - (v3 - 256) << 12;
            }
            s32 v4 = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) * 5;
            func_ov129_020fa228(v4 << 12, v3, 1);
            s32 v5 = 256 - ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) * 5;
            func_ov129_020fa228(v5 << 12, v3, 1);
            mUnk_5e3 = 2;
        }
    }
    u32 v7 = mUnk_5d0 >> 12;
    s32 v6 = (s32) mUnk_5d4 >> 12;
    func_02023b94(v7, v6);
    if (v6 >= 256) {
        v6 = 256;
    }
    func_02023b44(v7, v6);
}

void UnkStruct_020f9824::func_ov129_020fa584() {
    mUnk_5e0 = 1;
    mUnk_5d0 = 0;
    mUnk_5d4 = 0;
    mUnk_5d8 = 0;
    mUnk_5dc = 0;
    mUnk_5e2 = 0;
    mUnk_5e3 = 0;
    mUnk_5e1 = 0;
    func_ov130_021232a8(384);
}

void UnkStruct_020f9824::func_ov129_020fa5bc() {
    mUnk_5e0 = 0;
    func_02023b94(0, 0);
    func_02023b44(0, 0);
}

void UnkStruct_020f9824::func_ov129_020fa5e8() {
    if (mUnk_5c4[0].mUnk_0b != 0) {
        return;
    }
    mUnk_5c4[0].mUnk_0b = 1;
    mUnk_5c4[0].mUnk_08 = 0;
    data_0208b590 |= 1;
}

void UnkStruct_020f9824::func_ov129_020fa620(s32 a) {
    mUnk_5c4[a].mUnk_08++;
    if (mUnk_5c4[a].mUnk_08 >= 32) {
        mUnk_5c4[a].mUnk_08 = 0;
        mUnk_5c4[a].mUnk_0b = 0;
        func_02023b6c(0, 0);
        data_0208b590 &= ~1;
        func_ov130_021232bc(244);
        return;
    }
    mUnk_5c4[a].mUnk_04 = data_ov129_02115d54[mUnk_5c4[a].mUnk_08 >> 3];
    if (mUnk_5c4[a].mUnk_08 == 1 || mUnk_5c4[a].mUnk_08 == 17) {
        func_ov130_021232a8(383);
    }
    func_02023b6c(0, mUnk_5c4[a].mUnk_04);
}

void UnkStruct_020f9824::func_ov129_020fa6e8(s32 a) {
    mUnk_5c4[a].mUnk_08++;
    if (mUnk_5c4[a].mUnk_08 >= 32) {
        mUnk_5c4[a].mUnk_08 = 0;
        mUnk_5c4[a].mUnk_0b = 2;
        return;
    }
    mUnk_5c4[a].mUnk_04 = data_ov129_02115d40[mUnk_5c4[a].mUnk_08 >> 3];
    if (mUnk_5c4[a].mUnk_08 == 1 || mUnk_5c4[a].mUnk_08 == 17) {
        func_ov130_021232a8(383);
    }
    func_02023b6c(0, mUnk_5c4[a].mUnk_04);
}

void UnkStruct_020f9824::func_ov129_020fa790(s32 a) {}

void UnkStruct_020f9824::func_ov129_020fa794() {
    if (mUnk_5c4[0].mUnk_0a == 0) {
        return;
    }
    (this->*data_ov129_0212239c[mUnk_5c4[0].mUnk_0b])(0);
}

void UnkStruct_020f9824::func_ov129_020fa7e8() {
    mUnk_5c4[0].mUnk_0a = 1;
    mUnk_5c4[0].mUnk_00 = 0;
    mUnk_5c4[0].mUnk_04 = 0;
    mUnk_5c4[0].mUnk_08 = 0;
    mUnk_5c4[0].mUnk_0b = 0;
}

void UnkStruct_020f9824::func_ov129_020fa80c() {
    mUnk_5c4[0].mUnk_0a = 0;
}

void UnkStruct_020f9824::func_ov129_020fa818() {
    mUnk_5c3 = mUnk_f42;
}

void UnkStruct_020f9824::func_ov129_020fa824() {
    if (mUnk_5c3 != 0) {
        mUnk_5c3--;
    }
}

void UnkStruct_020f9824::func_ov129_020fa838() {
    mUnk_5c2 = 1;
}

void UnkStruct_020f9824::func_ov129_020fa844() {}

void UnkStruct_020f9824::func_ov129_020fa848() {
    mUnk_5ac += mUnk_5b4;
    mUnk_5b4 -= 1024;
    if (mUnk_5ac >> 12 > -64) {
        return;
    }
    mUnk_be8++;
    mUnk_5c0 = 0;
    mUnk_5c2 = 0;
    mUnk_5c3 = mUnk_f42;
    mUnk_5bc = 0;
    func_ov129_020fb228();
    func_ov130_021232a8(382);
}

void UnkStruct_020f9824::func_ov129_020fa8c4() {
    if (mUnk_5bc != 0) {
        mUnk_5bc--;
        if ((s16) mUnk_5bc < 0) {
            mUnk_5bc = 0;
        }
        return;
    }
    mUnk_5b4 = -12288;
    mUnk_5c1 = 3;
}

void UnkStruct_020f9824::func_ov129_020fa908() {
    mUnk_5ac += mUnk_5b4;
    mUnk_5b4 -= 1024;
    if (mUnk_5ac >> 12 > 88) {
        return;
    }
    mUnk_5ac = 360448;
    mUnk_5c1 = 2;
    mUnk_5bc = 128;
}

void UnkStruct_020f9824::func_ov129_020fa954() {
    mUnk_5ac = 1114112;
    mUnk_5b0 = 393216;
    mUnk_5b4 = -12288;
    mUnk_5c2 = 1;
    mUnk_5c1 = 1;
}

void UnkStruct_020f9824::func_ov129_020fa980() {
    if (mUnk_5c0 == 0) {
        return;
    }
    (this->*data_ov129_021223f0[mUnk_5c1])();
}

void UnkStruct_020f9824::func_ov129_020fa9d0() {
    if (mUnk_f4c != 0) {
        return;
    }
    if (mUnk_f51 != 0) {
        return;
    }
    if (mUnk_be4 == 5) {
        return;
    }
    if (mUnk_f45 < mUnk_f42) {
        return;
    }
    func_ov130_021232bc(9);
    func_ov129_020fa5e8();
    mUnk_be4 = 3;
    func_ov129_020fad94();
}

void UnkStruct_020f9824::func_ov129_020faa30() {
    if (mUnk_e00 != 0) {
        mUnk_e00--;
        if ((s16) mUnk_e00 < 0) {
            mUnk_e00 = 0;
        }
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_e3a[i] != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    if (mUnk_f47 == 255) {
        mUnk_f47 = 0;
        mUnk_be4 = 2;
        func_ov129_020fa838();
        func_ov129_020fa818();
        return;
    }
    mUnk_f47--;
    if (mUnk_f47 == 255) {
        mUnk_f47 = 0;
        mUnk_be4 = 2;
        mUnk_f45 = 0;
        func_ov129_020fa838();
        func_ov129_020fa818();
        return;
    }
    s32 v2 = mUnk_f32[mUnk_f47];
    s32 v3 = mUnk_bf8;
    s32 v4 = 3;
    s32 v5 = 3;
    s32 v6 = v2 % v3;
    s32 v7 = v2 / v3;
    if (v6 == 0 || v6 == v3 - 1) {
        v5 = 2;
    }
    if (v7 == 0 || v7 == v3 - 1) {
        v4 = 2;
    }
    v6--;
    if (v6 < 0) {
        v6 = 0;
    }
    v7--;
    if (v7 < 0) {
        v7 = 0;
    }
    for (s32 i = 0; i < v4; i++) {
        for (s32 j = 0; j < v5; j++) {
            s32 v8 = mUnk_bf8 * (v7 + i) + (v6 + j);
            mUnk_e3a[v8] = 1;
            mUnk_e5e[v8] ^= 1;
            mUnk_db4[v8] = 8;
            mUnk_eca[v8] = 1;
        }
    }
    mUnk_db4[v2] = 0;
    func_ov130_021232a8(382);
}

void UnkStruct_020f9824::func_ov129_020fac28() {
    s32 v1 = 1;
    if (mUnk_be4 == 7) {
        if ((mUnk_e02 >> 3) & 1) {
            v1 = 0;
        }
    }
    if (v1 == 0) {
        return;
    }
    s32 v3;
    s32 v4;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_ea6[i] == 0) {
            continue;
        }
        s32 v2 = 0;
        if (mUnk_be4 == 5) {
            v2 = 1;
        }
        v3 = mUnk_c00[i] >> 12;
        v4 = mUnk_c90[i] >> 12;
        s32 v5 = mUnk_e5e[i] * 3;
        if (mUnk_e3a[i] == 1) {
            v5 = data_ov129_0211acb4[mUnk_e5e[i] * 5 + mUnk_d24[i]];
        }
        func_ov127_02099dfc(data_ov129_02122384[v5], v3, v4, -1, v2, 0);
        if (mUnk_be4 == 1) {
            func_ov127_02099fd0(data_ov129_02122384[mUnk_e82[i] * 3 + mUnk_f4b], v3, v4, 0);
        } else {
            func_ov127_02099fd0(data_ov129_02122384[mUnk_e82[i] * 3], v3, v4, 0);
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fad94() {
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_e5e[i] != mUnk_e82[i]) {
            mUnk_e3a[i] = 2;
            mUnk_d6c[i] = 0;
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fade4() {
    s32 v1 = 0;
    if (mUnk_f4c != 0) {
        return;
    }
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_e5e[i] != mUnk_e82[i]) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_02010fd4(mUnk_c0.mUnk_04, 1);
    mUnk_f51 = 1;
}

void UnkStruct_020f9824::func_ov129_020fae50() {
    if (mUnk_f4c == 0) {
        return;
    }
    if (mUnk_f4e == 0) {
        return;
    }
    mUnk_f4e--;
    if (mUnk_f4e != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_bf4; i++) {
        if (mUnk_e5e[i] != mUnk_e82[i]) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov130_021232bc(18);
}

void UnkStruct_020f9824::func_ov129_020faee4() {
    if (mUnk_be4 < 2) {
        return;
    }
    if (mUnk_be4 >= 5) {
        return;
    }
    if (mUnk_e04 == 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        s32 v1 = 0;
        if (data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[i].mUnk_01 != 0) {
            v1 = 1;
        }
        if (v1 == 0) {
            continue;
        }
        for (s32 j = 0; j < mUnk_bf4; j++) {
            if (mUnk_eee[j] != 0) {
                continue;
            }
            s32 v2 = data_0208b4c8[i].mUnk_02 - (mUnk_c00[j] >> 12);
            s32 v3 = data_0208b4c8[i].mUnk_03 - (mUnk_c90[j] >> 12);
            if (v2 < -16 || v2 > 16 || v3 < -16 || v3 > 16) {
                continue;
            }
            s32 v4 = 0;
            for (s32 k = 0; k < mUnk_bf4; k++) {
                if (i + 1 == mUnk_eee[k]) {
                    v4++;
                    break;
                }
            }
            if (v4 != 0) {
                continue;
            }
            mUnk_eee[j] = i + 1;
            if (i != data_020887f0) {
                func_ov130_021232a8(210);
                mUnk_1d4.func_ov129_020bd258(i, mUnk_c00[j] >> 12, mUnk_c90[j] >> 12);
            }
            if (i == data_020887f0 && mUnk_f4c == 0) {
                mUnk_1d4.func_ov129_020bd258(i, mUnk_c00[j] >> 12, mUnk_c90[j] >> 12);
                s32 v6 = 3;
                mUnk_f32[mUnk_f47] = j;
                s32 v5 = v6;
                mUnk_f47++;
                s32 v7 = mUnk_bf8;
                s32 v8 = j % v7;
                s32 v9 = j / v7;
                if (v8 == 0 || v8 == v7 - 1) {
                    v6 = 2;
                }
                if (v9 == 0 || v9 == v7 - 1) {
                    v5 = 2;
                }
                v8--;
                if (v8 < 0) {
                    v8 = 0;
                }
                v9--;
                if (v9 < 0) {
                    v9 = 0;
                }
                for (s32 m = 0; m < v5; m++) {
                    for (s32 n = 0; n < v6; n++) {
                        s32 v10 = mUnk_bf8 * (v9 + m) + (v8 + n);
                        mUnk_e3a[v10] = 1;
                        mUnk_e5e[v10] ^= 1;
                        mUnk_db4[v10] = 8;
                    }
                }
                mUnk_db4[j] = 0;
                mUnk_f4e = 40;
                mUnk_f45++;
                func_ov130_021232a8(381);
                func_ov129_020fa824();
                break;
            }
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fb228() {
    for (s32 i = 0; i < mUnk_bf4; i++) {
        mUnk_ea6[i] = 1;
    }
}

void UnkStruct_020f9824::func_ov129_020fb258(s32 a) {
    s32 v1 = mUnk_bf8;
    s32 v2 = 3;
    s32 v3 = 3;
    s32 v4 = a % v1;
    s32 v5 = a / v1;
    if (v4 == 0 || v4 == v1 - 1) {
        v2 = 2;
    }
    if (v5 == 0 || v5 == v1 - 1) {
        v3 = 2;
    }
    v4--;
    if (v4 < 0) {
        v4 = 0;
    }
    v5--;
    if (v5 < 0) {
        v5 = 0;
    }
    for (s32 i = 0; i < v3; i++) {
        for (s32 j = 0; j < v2; j++) {
            mUnk_e5e[mUnk_bf8 * (v5 + i) + (v4 + j)] ^= 1;
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fb330() {
    s32 v1;
    s32 v4;
    s32 v3;
    s32 ii;
    s32 v6;
    do {
        mUnk_f42 = 0;
        v6 = mUnk_bf4;
        for (s32 i = 0; i < v6; i++) {
            s32 v2 = mUnk_bf8 - 4;
            s32 w = mUnk_bf0;
            mUnk_c00[i] = data_ov129_0211acc0[v2][i] << 12;
            mUnk_c90[i] = data_ov129_0211accc[v2][i] << 12;
            mUnk_e5e[i] = data_ov129_0211b05c[w][i];
            mUnk_e82[i] = data_ov129_0211b05c[(u32) w][i];
            mUnk_eee[i] = 0;
            v6 = mUnk_bf4;
        }
        v3 = mUnk_bfc;
        for (ii = 0; ii < v3; ii++) {
            v4 = (func_0200e6f4() >> 16 & 0x7fff) * v6 >> 15;
            func_ov129_020fb258(v4);
            mUnk_f12[mUnk_f42] = v4;
            mUnk_f42++;
        }
        v1 = 0;
        for (s32 i = 0; i < mUnk_bf4; i++) {
            if (mUnk_e5e[i] != mUnk_e82[i]) {
                v1++;
                break;
            }
        }
        s32 v5 = 0;
        for (s32 i = 0; i < v3; i++) {
            for (s32 j = i + 1; j < v3; j++) {
                if (mUnk_f12[i] == mUnk_f12[j]) {
                    v5++;
                    break;
                }
            }
        }
        if (v5 != 0) {
            v1 = 0;
        }
    } while (!func_ov129_020fb5c8() || v1 == 0);
}

void UnkStruct_020f9824::func_ov129_020fb4e4() {
    s32 v1 = mUnk_64;
    if (v1 >= 4) {
        v1 = (func_0200e6f4() >> 16 & 0x7fff) << 2 >> 15;
    }
    if (data_ov129_0211ae88[v1] != 0 || mUnk_bec == 0) {
        s32 v2 = (func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15;
        if (v1 >= 2) {
            v2 += 8;
        }
        if (v2 == mUnk_bf0) {
            v2 += ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 1;
            if (v1 >= 2) {
                if (v2 >= 16) {
                    v2 -= 8;
                }
            } else if (v2 >= 8) {
                v2 -= 8;
            }
        }
        mUnk_bf0 = v2;
    }
    mUnk_bf8 = data_ov129_0211aec0[v1];
    mUnk_bf4 = mUnk_bf8 * mUnk_bf8;
    mUnk_bfc = data_ov129_0211aea4[v1];
}

BOOL UnkStruct_020f9824::func_ov129_020fb5c8() {
    for (s32 i = 0; i < 5; i++) {
        s32 v1 = 0;
        for (s32 j = 0; j < 10; j++) {
            if (mUnk_f12[j] != mUnk_e08[i][j]) {
                v1 = 1;
                break;
            }
        }
        if (v1 == 0) {
            return 0;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 10; j++) {
            mUnk_e08[i + 1][j] = mUnk_e08[i][j];
        }
    }
    for (s32 i = 0; i < 10; i++) {
        mUnk_e08[0][i] = mUnk_f12[i];
    }
    return 1;
}

void UnkStruct_020f9824::func_ov129_020fb694() {
    for (s32 i = 0; i < 5; i++) {
        for (s32 j = 0; j < 10; j++) {
            mUnk_e08[i][j] = 255;
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fb6d8() {
    for (s32 i = 0; i < 36; i++) {
        mUnk_c00[i] = 0;
        mUnk_c90[i] = 0;
        mUnk_d24[i] = 0;
        mUnk_d6c[i] = 0;
        mUnk_db4[i] = 0;
        mUnk_e5e[i] = 0;
        mUnk_e3a[i] = 0;
        mUnk_e82[i] = 0;
        mUnk_ea6[i] = 0;
        mUnk_eca[i] = 0;
    }
    mUnk_be4 = 0;
    mUnk_f4c = 0;
    mUnk_dfc = 0;
    mUnk_dfe = 0;
    mUnk_f42 = 0;
    mUnk_f45 = 0;
    for (s32 i = 0; i < 32; i++) {
        mUnk_f12[i] = 255;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_f32[i] = 0;
    }
    mUnk_f47 = 0;
    mUnk_f44 = 0;
    mUnk_5ac = 0;
    mUnk_5b0 = 0;
    mUnk_5b4 = 0;
    mUnk_5b8 = 0;
    mUnk_5bc = 0;
    mUnk_5c1 = 0;
    mUnk_5c2 = 0;
    mUnk_5c0 = 0;
    mUnk_f49 = 0;
    mUnk_e02 = 0;
    mUnk_f51 = 0;
    func_ov129_020fa80c();
    func_ov129_020fa5bc();
    func_ov129_020fa2f8();
    func_02010fd4(mUnk_c0.mUnk_04, 0);
    func_02010fd4(mUnk_c8.mUnk_04, 0);
    func_02010fd4(mUnk_d0.mUnk_04, 0);
    func_0200e7b8(0);
    mUnk_5e0 = 0;
    mUnk_1d4.func_ov129_020bd18c(-1);
}

u8 data_ov129_0211ace8[16] = {0, 1, 1, 0, 1, 0, 0, 1, 1, 0, 0, 1, 0, 1, 1, 0};
u8 data_ov129_0211ad38[16] = {0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0};
Unk02118e0c data_ov129_0211ad68 = {(void *) func_ov129_020fc6d8, 0x1770177, 2, 5, data_ov129_0211abf4};
s32 data_ov129_0211adac[6] = {0x500f5, 0x2079, 0x41f800f8, 0x207a, 0x1f500f5, -0xdf67};
void *data_ov129_0211af1c[8] = {data_ov129_0211b01c, data_ov129_0211af3c, data_ov129_0211af64, data_ov129_0211ad48,
                                data_ov129_0211af8c, data_ov129_0211adac, data_ov129_0211ad58, data_ov129_0211ac84};
s32 data_ov129_0211af3c[10] = {0x41ed00ee, 0x20ba,     0x1f00003, 0x2079,     0x90001,
                               0x2099,     0x41f800f8, 0x207a,    0x700500ee, -0xdf46};
s32 data_ov129_0211af64[10] = {0x900ef, 0x20b9,  0x1ed00fc, 0x20b9,     0x1f400f1,
                               0x2079,  0x800ff, 0x20b9,    0x41f800f8, -0xdf46};
s32 data_ov129_0211af8c[10] = {0x41f100f2, 0x20ba,    0x41f500f3, 0x2019,  0x580f3,
                               0x201b,     0x1f54003, 0x2059,     0x50003, -0xdfa5};
u8 *data_ov129_0211b05c[16] = {data_ov129_0211ad38, data_ov129_02122374, data_ov129_0211acd8, data_ov129_0211ace8,
                               data_ov129_0211acf8, data_ov129_0211ad08, data_ov129_0211ad18, data_ov129_0211ad28,
                               data_ov129_0211adc4, data_ov129_0211ade0, data_ov129_021223b4, data_ov129_0211adfc,
                               data_ov129_0211ae18, data_ov129_0211ae34, data_ov129_0211ae50, data_ov129_0211ae6c};

static inline void func_ov129_020f9c68_inline(UnkStruct_020bba38 *a, UnkStruct_020391e8 *b, s16 c) {
    UnkStruct_020391e8 v1 = *b;
    a->func_ov129_020bf864(&v1, c);
}

UnkStruct_020f9824::~UnkStruct_020f9824() {}

UnkStruct_020f9914::~UnkStruct_020f9914() {}

UnkStruct_020f994c::~UnkStruct_020f994c() {}

void UnkStruct_020f994c::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    if (v2 <= 8) {
        v2 = 8;
    }
    if (v1 >= 248) {
        v1 = 248;
    }
    if (v1 <= 8) {
        v1 = 8;
    }
    func_ov129_020b90e4(mUnk_20, v1, v2, -1, -1);
    func_ov127_02099e54(data_ov129_0211bc44[mUnk_20 + 14], v1 - 8, v2 + 16, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;

        case 1:
            v3 = 80;
            break;

        case 2:
            v3 = 0;
            break;

        case 3:
            v3 = 40;
            break;

        default:
            v3 = 60;
            break;
    }
    func_ov127_02099e54(data_ov129_021201a8[v3 + 1], v1 + 8, v2 + 16, 0);
}

void UnkStruct_020f994c::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020bfa8c();
        mUnk_14 = 0;
    } else {
        func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
    }
}

void UnkStruct_020f994c::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 += 131072;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020f9914::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    if (v2 <= 8) {
        v2 = 8;
    }
    if (v1 >= 248) {
        v1 = 248;
    }
    if (v1 <= 8) {
        v1 = 8;
    }
    func_ov129_020b90e4(mUnk_20, v1, v2, -1, -1);
    func_ov127_02099e54(data_ov129_0211bc44[mUnk_20 + 8], v1 - 8, v2 + 16, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;

        case 1:
            v3 = 80;
            break;

        case 2:
            v3 = 0;
            break;

        case 3:
            v3 = 40;
            break;

        default:
            v3 = 60;
            break;
    }
    func_ov127_02099e54(data_ov129_021201a8[v3 + 1], v1 + 8, v2 + 16, 0);
}

void UnkStruct_020f9914::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020c029c(mUnk_20, 3);
        func_ov129_020bfa8c();
        mUnk_14 = 0;
    } else {
        func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
    }
}

void UnkStruct_020f9914::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 131072;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020f9824::func_ov129_020f9c68() {
    for (s32 i = 0; i < 4; i++) {
        if (func_02010f68(i, mUnk_d0.mUnk_04)) {
            UnkStruct_020391e8 v1(mUnk_1d4.mUnk_00[i].mUnk_00 << 12, mUnk_1d4.mUnk_00[i].mUnk_02 << 12);
            func_ov129_020f9c68_inline(OFFSET_PTR(UnkStruct_020bba38, this, 0x4a0), &v1, i);
            mUnk_1d4.func_ov129_020bd18c(i);
            func_ov129_020c03d4(i, 1);
        }
    }
}

void UnkStruct_020f9824::func_ov129_020f9d1c() {
    for (s32 i = 0; i < mUnk_bf4; i++) {
        s32 v1 = 0;
        if (mUnk_eee[i] != 0) {
            for (s32 j = 0; j < 4; j++) {
                if (func_02010f68(j, mUnk_c8.mUnk_04) && j + 1 == mUnk_eee[i]) {
                    mUnk_1d4.func_ov129_020bd18c(j);
                    if (j == data_020887f0) {
                        func_02010fd4(mUnk_c8.mUnk_04, 0);
                    }
                    v1++;
                }
            }
            if (v1 != 0) {
                mUnk_eee[i] = 0;
            }
        }
    }
}

void UnkStruct_020f9824::func_ov129_020f9de8() {
    if (mUnk_be4 < 2) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (func_02010f68(i, mUnk_c0.mUnk_04)) {
            v1++;
        }
    }
    if (v1 != 0) {
        func_ov129_020fa0ec();
    }
}

BOOL UnkStruct_020f9824::func_ov129_020f9e38() {
    if (mUnk_e04 == 0) {
        func_ov130_02122d50();
        mUnk_be4 = 5;
        mUnk_f49 = 0;
        func_ov129_020fad94();
        mUnk_dfc = 16;
        return 1;
    }
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 4; i++) {
        s32 v3 = func_ov129_020b9200(i);
        if (func_02010f68(v3, mUnk_c0.mUnk_04)) {
            v2 = v3;
            v1++;
            func_ov129_020c0428(v3, 1);
            func_ov129_020c029c(v3, 3);
            break;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    if (func_02010f68(data_020887f0, mUnk_c0.mUnk_04)) {
        mUnk_f49 = 1;
        mUnk_dfc = 16;
    } else {
        mUnk_f49 = 0;
        func_ov129_020fad94();
        mUnk_dfc = 16;
    }
    mUnk_1d4.func_ov129_020bd18c(-1);
    mUnk_be4 = 5;
    UnkStruct_020391e8 v4(mUnk_1d4.mUnk_00[v2].mUnk_00 << 12, mUnk_1d4.mUnk_00[v2].mUnk_02 << 12);
    func_ov129_020f9c68_inline(OFFSET_PTR(UnkStruct_020bba38, this, 0x394), &v4, v2);
    return 1;
}

void UnkStruct_020f9824::func_ov129_020f9fb8() {
    if (mUnk_f50 == 0) {
        return;
    }
    func_ov129_020b8ef4(128, 24, mUnk_e04, 1, 0, 0, 0);
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 8, 0);
}

void UnkStruct_020f9824::func_ov129_020fa01c() {
    if (mUnk_f4f == 0) {
        return;
    }
    if (mUnk_be4 >= 5) {
        return;
    }
    if (mUnk_be4 < 2) {
        return;
    }
    mUnk_e06++;
    if (mUnk_e06 < 60) {
        return;
    }
    mUnk_e06 = 0;
    mUnk_e04--;
    s32 v1 = mUnk_e04;
    if (v1 < 11) {
        if (v1 >= 7) {
            func_ov130_021232a8(73);
        } else if (v1 >= 4) {
            func_ov130_021232a8(72);
        } else if (v1 >= 1) {
            func_ov130_021232a8(71);
        } else {
            func_ov130_021232a8(211);
        }
    }
    if ((s16) mUnk_e04 <= 0) {
        mUnk_e04 = 0;
        mUnk_f4f = 0;
    }
}

void UnkStruct_020f9824::func_ov129_020fa0e0() {
    mUnk_f4f = 1;
}

void UnkStruct_020f9824::func_ov129_020fa0ec() {
    mUnk_f4f = 0;
}

void UnkStruct_020f9824::func_ov129_020fa0f8() {
    mUnk_f50 = 1;
    mUnk_e04 = 60;
    mUnk_e06 = 0;
}

void UnkStruct_020f9824::func_ov129_020fa118() {
    for (s32 i = 0; i < 64; i++) {
        if (mUnk_5e4[i].mUnk_15 != 0) {
            func_ov127_0209a024(data_ov129_0211af1c[mUnk_5e4[i].mUnk_12], mUnk_5e4[i].mUnk_00 >> 12,
                                mUnk_5e4[i].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fa17c() {
    for (s32 i = 0; i < 64; i++) {
        if (mUnk_5e4[i].mUnk_10 == 0) {
            continue;
        }
        if (mUnk_5e4[i].mUnk_11 == 0) {
            mUnk_5e4[i].mUnk_00 += mUnk_5e4[i].mUnk_08;
            mUnk_5e4[i].mUnk_04 += mUnk_5e4[i].mUnk_0c;
            mUnk_5e4[i].mUnk_0c -= 768;
            if (mUnk_5e4[i].mUnk_08 > 0) {
                mUnk_5e4[i].mUnk_08 += 3072;
            } else {
                mUnk_5e4[i].mUnk_08 -= 3072;
            }
        }
        mUnk_5e4[i].mUnk_14++;
        if (mUnk_5e4[i].mUnk_14 >= 4) {
            mUnk_5e4[i].mUnk_13++;
            if (mUnk_5e4[i].mUnk_13 >= 5) {
                mUnk_5e4[i].mUnk_10 = 0;
                mUnk_5e4[i].mUnk_15 = 0;
            }
        }
    }
}

void UnkStruct_020f9824::func_ov129_020fa228(s32 a, s32 b, s32 c) {
    for (s32 i = 0; i < 64; i++) {
        if (mUnk_5e4[i].mUnk_10 != 0) {
            continue;
        }
        mUnk_5e4[i].mUnk_10 = 1;
        mUnk_5e4[i].mUnk_15 = 1;
        mUnk_5e4[i].mUnk_14 = 0;
        mUnk_5e4[i].mUnk_12 = 0;
        mUnk_5e4[i].mUnk_13 = 0;
        mUnk_5e4[i].mUnk_11 = c;
        mUnk_5e4[i].mUnk_08 = 0;
        mUnk_5e4[i].mUnk_0c = 0;
        mUnk_5e4[i].mUnk_00 = a;
        mUnk_5e4[i].mUnk_04 = b;
        if (c != 0) {
            mUnk_5e4[i].mUnk_16 = 0;
        } else {
            mUnk_5e4[i].mUnk_16 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
        }
        if (a >= 0x80000) {
            mUnk_5e4[i].mUnk_08 = -256;
        } else {
            mUnk_5e4[i].mUnk_08 = 256;
        }
        return;
    }
}

void UnkStruct_020f9824::func_ov129_020fa2f8() {
    for (s32 i = 0; i < 64; i++) {
        mUnk_5e4[i].mUnk_10 = 0;
        mUnk_5e4[i].mUnk_15 = 0;
    }
}
