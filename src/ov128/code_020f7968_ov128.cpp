#include "ov128/code_020f9fd8_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "main/code_020046d8.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02023f80.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov128/code_020f8fb8_ov128.h"
#include "main/code_02021108.h"
#include "main/code_0200aed8.h"
#include "main/code_02023f04.h"
#include "main/unk_types.h"
#include "ov128/code_020f8a5c_ov128.h"
#include "ov128/code_020f850c_ov128.h"
#include "ov128/code_020f717c_ov128.h"
#include "ov128/code_020fabf0_ov128.h"
#include "code_02060f04.h"
#include "code_02062f5c.h"
#include "code_0204430c.h"
#include "code_02063198.h"
#include "code_0206320c.h"
#include "code_02063894.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

extern Unk020f8fb8Fn data_ov128_02100b20;
extern Unk020f8fb8Fn data_ov128_02100b28;
extern Unk020f7968Fn data_ov128_02100b30;
extern Unk020f7968Fn data_ov128_02100b38;
extern Unk020f7968Fn data_ov128_02100b40;
extern Unk020f7968Fn data_ov128_02100b48;
extern Unk020f7968Fn data_ov128_02100b58;
extern Unk020f8fb8Fn data_ov128_02100b60;
extern Unk020f7968Fn data_ov128_02100b68;
extern Unk020f7968Fn data_ov128_02100b70;
extern Unk020f7968Fn data_ov128_02100b80;
extern Unk020f7968FnB data_ov128_02100b90;
extern Unk020f7968FnB data_ov128_02100b98;
extern Unk020f7968FnB data_ov128_02100ba0;
extern Unk020f7968Fn data_ov128_02100ba8;
extern Unk020f7968FnB data_ov128_02100bb0;
extern Unk020f7968Fn data_ov128_02100bb8;


UnkStruct_020f7968 *func_ov128_020fb27c() {
    return new UnkStruct_020f7968;
}

typedef struct Unk02100c00 {
    /* 00 */ UnkStruct_020f7968 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk02100c00;

extern s32 data_ov128_02100b50[];
extern u8 data_ov128_02100ae8[];
extern u8 data_ov128_02100aec[];
extern u8 data_ov128_02100af0[];
extern u8 data_ov128_02100af4[];
extern u8 data_ov128_02100af8[];
extern u8 data_ov128_02100afc[];
extern u8 data_ov128_02100b00[];
extern u8 data_ov128_02100b04[];
extern u8 data_ov128_02100b08[];
extern u8 data_ov128_02100b0c[];
extern u8 data_ov128_02100b10[];
extern u8 data_ov128_02100b18[];
extern u8 data_ov128_02100b78[];

const s32 data_ov128_020fbd38[1] = {0};
const s32 data_ov128_020fbd30[1] = {-28};
const u8 data_ov128_020fbd34[4] = {0, 0, 1, 1};
const u16 data_ov128_020fbd3c[4] = {28672, 22528, 16384, 0};
const s32 data_ov128_020fbd44[2] = {-8, 8};
const u16 data_ov128_020fbd4c[4] = {0, 16384, 32768, 49152};
const s32 data_ov128_020fbd54[2] = {-28, -28};
const s32 data_ov128_020fbd74[3] = {-28, -30, -28};
const s32 data_ov128_020fbd5c[3] = {-12, 0, 12};
const s32 data_ov128_020fbd68[3] = {48, 112, 176};
const s32 data_ov128_020fbd80[4] = {112, 0, -112, 0};
const s32 data_ov128_020fbd90[4] = {0, 84, 0, -84};

u8 data_ov128_02100bc0[8] = {18, 19, 20, 21, 22, 23, 24, 25};
u8 data_ov128_02100bd4[12] = {4, 3, 3, 3, 3, 3, 3, 3, 4, 0, 0, 0};
u8 data_ov128_02100bc8[12] = {6, 7, 8, 7, 8, 7, 8, 7, 6, 0, 0, 0};
const s32 *data_ov128_02100be0[4] = {data_ov128_020fbd38, data_ov128_020fbd38, data_ov128_020fbd44,
                                     data_ov128_020fbd5c};
const s32 *data_ov128_02100bf0[4] = {data_ov128_020fbd30, data_ov128_020fbd30, data_ov128_020fbd54,
                                     data_ov128_020fbd74};

Unk02100c00 data_ov128_02100c00 = {func_ov128_020fb27c, 355, 355, 1, 12, data_ov128_02100b50};
u8 *data_ov128_02100c14[8] = {data_ov128_02100af8, data_ov128_02100aec, data_ov128_02100bc8, data_ov128_02100b04,
                              data_ov128_02100af4, data_ov128_02100bc0, data_ov128_02100b0c, data_ov128_02100b10};
u8 *data_ov128_02100c34[8] = {data_ov128_02100afc, data_ov128_02100ae8, data_ov128_02100bd4, data_ov128_02100af0,
                              data_ov128_02100b08, data_ov128_02100b78, data_ov128_02100b00, data_ov128_02100b18};

s32 UnkStruct_020f7968::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9294;
    void *v1 = func_020087f0(0xe30a);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe304);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    data_0208b594 |= 4;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x940c;
    v1 = func_020087f0(0xe305);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe306);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe309);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    data_0208b594 |= 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x960c;
    v1 = func_020087f0(0xe30e);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    void *v2 = func_020087f0(0xe300);
    void *v3 = func_020087f0(0xe301);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x9294;
    v1 = func_020087f0(0xe30a);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe304);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    data_0208b590 |= 4;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x940c;
    v1 = func_020087f0(0xe305);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe306);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe309);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(v1);
    data_0208b590 |= 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x960c;
    v1 = func_020087f0(0xe30e);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG0ScrPtr());
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    v1 = func_020087f0(0xe302);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x8000));
    func_020087c0(v1);
    v1 = func_020087f0(0xe303);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x9000));
    func_020087c0(v1);
    v1 = func_020087f0(0xe304);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0xa000));
    func_020087c0(v1);
    v1 = func_020087f0(0xe307);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0xb000));
    func_020087c0(v1);
    v1 = func_020087f0(0xe308);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0xc000));
    func_020087c0(v1);
    v1 = func_020087f0(0xe309);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0xd000));
    func_020087c0(v1);
    v1 = func_020087f0(0xe30c);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0xe000));
    func_020087c0(v1);
    v1 = func_020087f0(0xe30d);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0xf000));
    func_020087c0(v1);
    v1 = func_020087f0(0xe30e);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x10000));
    func_020087c0(v1);
    GX_SetBankForBGExtPltt(64);
    GX_BeginLoadBGExtPltt();
    v1 = func_020087f0(0xe30b);
    GX_LoadBGExtPltt(v1, 0x6000, 512);
    GX_EndLoadBGExtPltt();
    GX_SetBankForSubBGExtPltt(128);
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(v1, 0x6000, 512);
    GXS_EndLoadBGExtPltt();
    func_020087c0(v1);
    mUnk_2b2c = func_02044a8c(1024, 32);
    mUnk_2b30 = func_02044a8c(1024, 32);
    mUnk_2b04.mUnk_00 = mUnk_2b2c;
    mUnk_2b04.mUnk_04 = 1024;
    mUnk_2b04.mUnk_08 = mUnk_2b30;
    mUnk_2b04.mUnk_0c = 1000;
    mUnk_2b04.mUnk_10 = 2;
    mUnk_2b04.mUnk_14 = 8000;
    mUnk_2b04.mUnk_18 = 2;
    func_ov127_020a532c();
    mUnk_2b04.func_ov127_020a5298();
    func_ov127_020a4fb4(3);
    func_ov127_020a5378();
    func_ov127_020a5254();
    func_ov127_020a6c28();
    func_ov127_020a6bd0(1);
    func_ov127_02099af0(32);
    func_v19(-1);
    return TRUE;
}

s32 UnkStruct_020f7968::func_v6() {
    (this->*data_ov128_021065cc[mUnk_2b20])();
    func_ov128_020f8838();
    func_ov128_020f7ba4();
    return TRUE;
}

s32 UnkStruct_020f7968::func_v9() {
    func_ov128_020f890c();
    func_ov128_020f7cbc();
    func_ov128_020fa100();
    func_ov128_020f8400();
    func_ov128_020f7afc();
    return TRUE;
}

void UnkStruct_020f7968::func_v19(s32 a) {
    func_ov128_020fa9a8();
    func_ov128_020fa5b0();
    func_ov128_020fa28c();
    func_ov128_020f850c();
    func_ov128_020f7c2c();
    mUnk_2b20 = 0;
}

UnkStruct_020f7968::UnkStruct_020f7968() {}

UnkStruct_020f7968::~UnkStruct_020f7968() {
    func_ov127_020a521c();
    if (func_ov127_020a6c18() != 0) {
        StopMicSampleAnalysis();
    }
    if (mUnk_2b2c != 0) {
        func_02044a50(mUnk_2b2c);
        mUnk_2b2c = 0;
    }
    if (mUnk_2b30 != 0) {
        func_02044a50(mUnk_2b30);
        mUnk_2b30 = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020fa9a8() {
    func_ov128_020fa2d4();
    func_ov128_020fa69c();
    func_ov128_020f8a48();
    func_ov128_020f88f8();
    func_ov128_020f8810();
    func_ov128_020f7ff0();
    func_ov128_020f7c94();
    func_ov128_020f7ae4();
    mUnk_2b34 = 0;
    mUnk_2b35 = 0;
    mUnk_2b36 = 0;
    mUnk_2b37 = 0;
    mUnk_2b38 = 0;
    mUnk_2b2a = 0;
}

void UnkStruct_020f7968::func_ov128_020fa964() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    func_ov128_020f8a14();
    func_ov128_020f88b8();
    mUnk_2b20 = 1;
}

void UnkStruct_020f7968::func_ov128_020fa8ec() {
    func_ov128_020f8958();
    func_ov128_020f8490();
    func_ov128_020fa20c();
    if (mUnk_2608 != 0) {
        return;
    }
    mUnk_2b28++;
    if (mUnk_2b28 < 32) {
        return;
    }
    func_ov127_020996ac(13);
    mUnk_2b20 = 2;
    func_ov128_020f95e8();
    func_ov128_020f7fa4();
    func_ov128_020f7a80();
}

void UnkStruct_020f7968::func_ov128_020fa890() {
    if (func_ov128_020fa758() != 0) {
        mUnk_2b20 = 3;
        mUnk_2b28 = 48;
    } else {
        func_ov128_020f7e20();
        func_ov128_020f7968();
        func_ov128_020f8490();
        func_ov128_020fa20c();
        func_ov128_020fa310();
    }
}

void UnkStruct_020f7968::func_ov128_020fa800() {
    func_ov128_020f8490();
    func_ov128_020fa20c();
    func_ov128_020fa310();
    if (mUnk_2b28 == 0) {
        return;
    }
    mUnk_2b28--;
    if (mUnk_2b28 != 0) {
        return;
    }
    func_ov128_020f7ff0();
    if (mUnk_2b36 != 0) {
        func_ov127_020996ac(27);
        func_ov128_020bc120(4);
        func_ov128_020ba26c(19);
    } else {
        func_ov127_020996ac(27);
        func_ov128_020ba26c(3);
    }
    mUnk_b2 = 0;
}

BOOL UnkStruct_020f7968::func_ov128_020fa758() {
    if (mUnk_2b2a != 0) {
        mUnk_2b2a--;
        if (mUnk_2b2a == 0) {
            return TRUE;
        }
    }
    if (mUnk_2b37 != 0) {
        mUnk_2b36++;
        return TRUE;
    }
    if (mUnk_2aac == 0 && mUnk_2aa4 == 0) {
        func_ov130_021232a8(185);
        mUnk_2520[0].mUnk_b8 = 4;
        mUnk_2520[0].mUnk_bb = 3;
        mUnk_2520[0].mUnk_08 = -0x1000;
        mUnk_2b38 = 1;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020f7968::func_ov128_020fa69c() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        mUnk_25e0[v1].mUnk_00 = 0;
        mUnk_25e0[v1].mUnk_04 = 0x260000;
        mUnk_25e0[v1].mUnk_08 = 0x260000;
    }
    func_02023bbc(0, mUnk_25e0[0].mUnk_04 >> 12);
    func_02023b94(0, mUnk_25e0[1].mUnk_04 >> 12);
    func_02023b80(0, mUnk_25e0[2].mUnk_04 >> 12);
    func_02023b6c(0, (mUnk_25e0[0].mUnk_04 >> 12) + 224);
    func_02023b44(0, (mUnk_25e0[1].mUnk_04 >> 12) + 224);
    func_02023b30(0, (mUnk_25e0[2].mUnk_04 >> 12) + 224);
}

void UnkStruct_020f7968::func_ov128_020fa5b0() {
    void *v1 = func_020087f0(0xe304);
    func_02067258((const u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe309);
    func_02067258((const u8 *) v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe30e);
    func_02067258((const u8 *) v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe304);
    func_02067258((const u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe309);
    func_02067258((const u8 *) v1, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe30e);
    func_02067258((const u8 *) v1, (u16 *) G2S_GetBG0ScrPtr());
    func_020087c0(v1);
}

void UnkStruct_020f7968::func_ov128_020fa43c(s32 a) {
    s32 v1 = 27;
    if (mUnk_25e0[a].mUnk_04 < mUnk_25e0[a].mUnk_08) {
        v1 = -3;
    }
    s32 v2 = v1 + (mUnk_25e0[a].mUnk_04 >> 15);
    s32 v3 = (v2 & 32) << 5;
    v3 += (v2 & 31) << 5;
    u16 *v4;
    if (a == 0) {
        v4 = (u16 *) G2_GetBG0ScrPtr() + v3;
    } else if (a == 1) {
        v4 = (u16 *) G2_GetBG2ScrPtr() + v3;
    } else {
        v4 = (u16 *) G2_GetBG3ScrPtr() + v3;
    }
    s32 v5 = data_ov128_020fbd3c[a];
    for (s32 v6 = 0; v6 < 32; v6++) {
        u8 *v11 = (u8 *) G2_GetBG3CharPtr() + (v2 << 6) + v6 * 2;
        MIi_CpuClear16(*(u16 *) (v11 + (v5 << 1)), v4, 2);
        v4++;
    }
    s32 v7 = v1 + ((mUnk_25e0[a].mUnk_04 + 0xe0000) >> 15);
    s32 v8 = (v7 & 32) << 5;
    v8 += (v7 & 31) << 5;
    u16 *v9;
    if (a == 0) {
        v9 = (u16 *) G2S_GetBG0ScrPtr() + v8;
    } else if (a == 1) {
        v9 = (u16 *) G2S_GetBG2ScrPtr() + v8;
    } else {
        v9 = (u16 *) G2S_GetBG3ScrPtr() + v8;
    }
    for (s32 v10 = 0; v10 < 32; v10++) {
        u8 *v11 = (u8 *) G2_GetBG3CharPtr() + (v7 << 6) + v10 * 2;
        MIi_CpuClear16(*(u16 *) (v11 + (v5 << 1)), v9, 2);
        v9++;
    }
}

void UnkStruct_020f7968::func_ov128_020fa310() {
    if (mUnk_2b38 != 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 3; v1++) {
        s32 v2 = mUnk_2520[0].mUnk_04;
        if (v2 >> 12 >= 928) {
            mUnk_25e0[v1].mUnk_04 = 0x260000;
        } else if (v2 >> 12 <= 320) {
            mUnk_25e0[v1].mUnk_04 = 0;
        } else {
            mUnk_25e0[v1].mUnk_04 = v2 - 0x140000;
        }
        if (mUnk_25e0[v1].mUnk_04 >> 15 != mUnk_25e0[v1].mUnk_08 >> 15) {
            func_ov128_020fa43c(v1);
            mUnk_25e0[v1].mUnk_08 = mUnk_25e0[v1].mUnk_04;
        }
    }
    func_02023bbc(0, mUnk_25e0[0].mUnk_04 >> 12);
    func_02023b94(0, mUnk_25e0[1].mUnk_04 >> 12);
    func_02023b80(0, mUnk_25e0[2].mUnk_04 >> 12);
    func_02023b6c(0, (mUnk_25e0[0].mUnk_04 >> 12) + 224);
    func_02023b44(0, (mUnk_25e0[1].mUnk_04 >> 12) + 224);
    func_02023b30(0, (mUnk_25e0[2].mUnk_04 >> 12) + 224);
}

void UnkStruct_020f7968::func_ov128_020fa2d4() {
    mUnk_2520[0].mUnk_00 = 0;
    mUnk_2520[0].mUnk_04 = 0;
    mUnk_2520[0].mUnk_b9 = 0;
    mUnk_2520[0].mUnk_ba = 0;
    for (s32 v1 = 0; v1 < 3; v1++) {
        mUnk_2520[0].mUnk_a0[v1] = 0;
        mUnk_2520[0].mUnk_a3[v1] = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020fa28c() {
    mUnk_2520[0].mUnk_b9 = 1;
    mUnk_2520[0].mUnk_b8 = 0;
    mUnk_2520[0].mUnk_00 = 0x80000;
    mUnk_2520[0].mUnk_04 = 0x3e0000;
    mUnk_2520[0].mUnk_ba = 1;
    mUnk_2520[0].mUnk_bb = 0;
    mUnk_2520[0].mUnk_8c = 0;
    mUnk_2520[0].mUnk_bc = 0;
    mUnk_2520[0].mUnk_8e = 0;
    mUnk_2520[0].mUnk_9e = 0;
    mUnk_2520[0].mUnk_88 = 0;
}

void UnkStruct_020f7968::func_ov128_020fa20c() {
    if (mUnk_2520[0].mUnk_b9 == 0) {
        return;
    }
    func_ov128_020f9b78(0);
    (this->*data_ov128_021065ec[mUnk_2520[0].mUnk_b8])(0);
    func_ov128_020f9480(0);
    func_ov128_020f9934(0);
    func_ov128_020f9864(0);
}

void UnkStruct_020f7968::func_ov128_020fa100() {
    s32 v1 = 1;
    u8 a;
    if (mUnk_2520[0].mUnk_8e != 0 && (mUnk_2520[0].mUnk_8e & 8) != 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    for (s32 v2 = 0; v2 < 2; v2++) {
        if (mUnk_2520[0].mUnk_a3[v2] != 0) {
            func_ov127_0209a024(data_ov127_020b55ec[mUnk_2520[0].mUnk_a6[v2] + 4], mUnk_2520[0].mUnk_10[v2] >> 12,
                                (mUnk_2520[0].mUnk_1c[v2] - mUnk_25e0[2].mUnk_04 >> 12) - 224, -1, -1);
        }
    }

    if (mUnk_2520[0].mUnk_ba == 0) {
        return;
    }
    u8 *v3 = data_ov128_02100c14[mUnk_2520[0].mUnk_bb];
    s32 v4 = mUnk_2520[0].mUnk_00;
    a = *((volatile u8 *) (&v3[mUnk_2520[0].mUnk_bc]));
    func_ov127_0209a024(data_ov127_020b6280[a], v4 >> 12, (mUnk_2520[0].mUnk_04 - mUnk_25e0[2].mUnk_04 >> 12) - 224, -1,
                        -1);
}

void UnkStruct_020f7968::func_ov128_020fa0d0(s32 a) {
    if (mUnk_2b20 == 1) {
        return;
    }
    mUnk_2520[a].mUnk_b8 = 1;
    mUnk_2520[a].mUnk_bd = 0;
}

void UnkStruct_020f7968::func_ov128_020f9fd8(s32 a) {
    if (func_0200513c() == 0) {
        func_ov127_020a4ff0();
        mUnk_2b24 = func_ov127_020a536c();
    }
    func_ov128_020f9c58(a);
    if (mUnk_2520[a].mUnk_04 >> 12 > 64) {
        return;
    }
    mUnk_2b37++;
    mUnk_2520[a].mUnk_04 = 0x40000;
    mUnk_2520[a].mUnk_b8 = 2;
    mUnk_2520[a].mUnk_08 = -0xc00;
    mUnk_2520[a].mUnk_9e = 1200 - mUnk_2aa8;
    mUnk_2520[a].mUnk_8e = 0;
    func_ov128_020b949c(mUnk_2520[a].mUnk_9e);
    func_ov130_021232a8(188);
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mUnk_2520[a].mUnk_a3[v1] != 0) {
            mUnk_2520[a].mUnk_a6[v1] = 1;
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f9f3c(s32 a) {
    s32 v1 = mUnk_2520[a].mUnk_04;
    if (v1 >> 12 != 69) {
        mUnk_2520[a].mUnk_04 = v1 + mUnk_2520[a].mUnk_08;
        mUnk_2520[a].mUnk_08 += 256;
        return;
    }
    if (mUnk_2520[a].mUnk_bb != 1) {
        return;
    }
    mUnk_2520[a].mUnk_04 = 282624;
    mUnk_2520[a].mUnk_08 = 0;
    mUnk_2520[a].mUnk_bb = 5;
    mUnk_2520[a].mUnk_bc = 0;
    mUnk_2520[a].mUnk_8c = 0;
}

void UnkStruct_020f7968::func_ov128_020f9ec8(s32 a) {
    if (mUnk_2520[a].mUnk_bc != data_ov128_02100b88[mUnk_2520[a].mUnk_bb] - 1) {
        return;
    }
    mUnk_2520[a].mUnk_b8 = 1;
    mUnk_2520[a].mUnk_bb = 1;
    mUnk_2520[a].mUnk_bc = 0;
    mUnk_2520[a].mUnk_8c = 0;
}

void UnkStruct_020f7968::func_ov128_020f9e04(s32 a) {
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_08;
    if (mUnk_2520[a].mUnk_08 < 12288) {
        mUnk_2520[a].mUnk_08 += 192;
    }
    if (mUnk_2520[a].mUnk_04 >> 12 < 992) {
        return;
    }
    mUnk_2520[a].mUnk_04 = 4063232;
    mUnk_2520[a].mUnk_b8 = 5;
    mUnk_2520[a].mUnk_8e = 0;
    mUnk_2520[a].mUnk_90 = 96;
    func_ov130_021232a8(187);
    mUnk_2520[a].mUnk_bc = 0;
    mUnk_2520[a].mUnk_8c = 0;
    mUnk_2520[a].mUnk_bb = 7;
}

void UnkStruct_020f7968::func_ov128_020f9da8(s32 a) {
    if (mUnk_2520[a].mUnk_90 == 0) {
        return;
    }
    mUnk_2520[a].mUnk_90--;
    if (mUnk_2520[a].mUnk_90 != 0) {
        return;
    }
    mUnk_2520[a].mUnk_bb = 6;
    mUnk_2520[a].mUnk_8c = 0;
    mUnk_2520[a].mUnk_bc = 0;
}

void UnkStruct_020f7968::func_ov128_020f9c58(s32 a) {
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_08;
    s32 v1 = mUnk_2520[a].mUnk_04 >> 12;
    if (v1 >= 992) {
        mUnk_2520[a].mUnk_04 = 4063232;
        v1 = 992;
    }
    s32 v2 = mUnk_2b24;
    if (v2 > 0) {
        if (mUnk_2520[a].mUnk_bd > v2) {
            mUnk_2520[a].mUnk_bd--;
        } else {
            mUnk_2520[a].mUnk_bd++;
        }
    } else if (mUnk_2520[a].mUnk_bd != 0) {
        mUnk_2520[a].mUnk_bd--;
    }
    if ((s8) mUnk_2520[a].mUnk_bd > 0) {
        mUnk_2520[a].mUnk_08 -= mUnk_2520[a].mUnk_bd * 44;
        if (mUnk_2520[a].mUnk_08 < -7680) {
            mUnk_2520[a].mUnk_08 = -7680;
        }
        return;
    }
    s32 v3 = 4;
    if (mUnk_2520[a].mUnk_08 < 0) {
        v3 += 120;
    }
    mUnk_2520[a].mUnk_08 += v3;
    if (mUnk_2520[a].mUnk_08 < 512) {
        return;
    }
    mUnk_2520[a].mUnk_08 = 512;
    if (v1 == 992) {
        mUnk_2520[a].mUnk_08 = mUnk_2520[a].mUnk_08 >> 1;
    }
}

void UnkStruct_020f7968::func_ov128_020f9b78(s32 a) {
    if (data_ov128_02100c34[mUnk_2520[a].mUnk_bb][mUnk_2520[a].mUnk_bc] == 255) {
        return;
    }
    mUnk_2520[a].mUnk_8c++;
    if (mUnk_2520[a].mUnk_8c < data_ov128_02100c34[mUnk_2520[a].mUnk_bb][mUnk_2520[a].mUnk_bc]) {
        return;
    }
    mUnk_2520[a].mUnk_8c = 0;
    mUnk_2520[a].mUnk_bc++;
    if (mUnk_2520[a].mUnk_bc < data_ov128_02100b88[mUnk_2520[a].mUnk_bb]) {
        return;
    }
    mUnk_2520[a].mUnk_bc = 0;
    if (mUnk_2520[a].mUnk_bb == 3) {
        mUnk_2520[a].mUnk_bc = 2;
    }
}

void UnkStruct_020f7968::func_ov128_020f9934(s32 a) {
    if (mUnk_2520[a].mUnk_b8 != 1) {
        return;
    }
    if (mUnk_2520[a].mUnk_8e != 0) {
        mUnk_2520[a].mUnk_8e--;
        s32 v1 = mUnk_2520[a].mUnk_04 - mUnk_2520[a].mUnk_0c;
        if (v1 < 0) {
            v1 = -v1;
        }
        v1 >>= 12;
        if (v1 >= 40) {
            mUnk_2520[a].mUnk_8e = 0;
        }
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2618[i].mUnk_28 == 0) {
            continue;
        }
        s32 v2 = (mUnk_2520[a].mUnk_00 - mUnk_2618[i].mUnk_00) >> 12;
        s32 v3 = (mUnk_2520[a].mUnk_04 - mUnk_2618[i].mUnk_04) >> 12;
        if (v2 > 15 || v2 < -15 || v3 > 32 || v3 < -24) {
            continue;
        }
        mUnk_2520[a].mUnk_b8 = 3;
        mUnk_2520[a].mUnk_bb = 2;
        mUnk_2520[a].mUnk_bc = 0;
        mUnk_2520[a].mUnk_8c = 0;
        mUnk_2520[a].mUnk_8e = 128;
        mUnk_2520[a].mUnk_0c = mUnk_2520[a].mUnk_04;
        if (a == data_020887f0) {
            mUnk_2b24 = 0;
        }
        mUnk_2520[a].mUnk_08 = 0;
        mUnk_2520[a].mUnk_bd = 0;
        s32 v4 = 0;
        if (v2 >= 4) {
            for (s32 j = 0; j < 2; j++) {
                if (mUnk_2520[a].mUnk_a0[j] != 0) {
                    v4 = j;
                    break;
                }
            }
        } else if (v2 <= -4) {
            for (s32 j = 1; j >= 0; j--) {
                if (mUnk_2520[a].mUnk_a0[j] != 0) {
                    v4 = j;
                    break;
                }
            }
        } else if (mUnk_2520[a].mUnk_a0[2] != 0) {
            v4 = 1;
        } else {
            for (s32 j = 0; j < 2; j++) {
                if (mUnk_2520[a].mUnk_a0[j] != 0) {
                    v4 = j;
                    break;
                }
            }
        }
        mUnk_2520[a].mUnk_a6[v4] = 1;
        func_ov128_020f97c0(a);
        return;
    }
}

void UnkStruct_020f7968::func_ov128_020f9864(s32 a) {
    s32 v1 = 0;
    s32 v2;
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2618[i].mUnk_28 != 0) {
            if (v1 == 0) {
                v2 = mUnk_2520[a].mUnk_04 - mUnk_2618[i].mUnk_04;
                v1++;
                if (v2 < 0) {
                    v2 = -v2;
                }
            } else {
                s32 v4 = mUnk_2520[a].mUnk_04 - mUnk_2618[i].mUnk_04;
                if (v4 < 0) {
                    v4 = -v4;
                }
                if (v4 < v2) {
                    v2 = v4;
                }
            }
        }
    }
    s32 v3 = 127 - (v2 >> 13);
    if (v3 < 0) {
        v3 = 0;
    }
    mUnk_2520[a].mUnk_88 = func_ov130_02123120(mUnk_2520[a].mUnk_88, 1, 186, 1, v3, 0, 0, 0);
}

void UnkStruct_020f7968::func_ov128_020f97c0(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    if (v1 != 1) {
        func_ov130_021232a8(184);
        return;
    }
    func_ov130_021232a8(185);
    mUnk_2520[a].mUnk_b8 = 4;
    mUnk_2520[a].mUnk_bb = 3;
    mUnk_2520[a].mUnk_08 = -4096;
    mUnk_2b38 = 1;
    mUnk_2b2a = 96;
}

s32 UnkStruct_020f7968::func_ov128_020f9734(s32 a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    s32 v2 = 0;
    for (s32 i = 0; i < v1; i++) {
        if (i == b) {
            break;
        }
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v2++;
        }
    }
    return data_ov128_02100be0[v1][v2];
}

s32 UnkStruct_020f7968::func_ov128_020f96a8(s32 a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    s32 v2 = 0;
    for (s32 i = 0; i < v1; i++) {
        if (i == b) {
            break;
        }
        if (mUnk_2520[a].mUnk_a0[i] != 0) {
            v2++;
        }
    }
    return data_ov128_02100bf0[v1][v2];
}

void UnkStruct_020f7968::func_ov128_020f95e8() {
    mUnk_2520[0].mUnk_be = 0;
    for (s32 i = 0; i < 2; i++) {
        mUnk_2520[0].mUnk_b2[i] = 0;
        mUnk_2520[0].mUnk_a0[i] = 1;
        mUnk_2520[0].mUnk_a3[i] = 1;
    }
    for (s32 i = 0; i < 2; i++) {
        mUnk_2520[0].mUnk_28[i] = 0;
        mUnk_2520[0].mUnk_34[i] = -65536;
        mUnk_2520[0].mUnk_70[i] = 0;
        mUnk_2520[0].mUnk_7c[i] = 0;
        mUnk_2520[0].mUnk_10[i] = mUnk_2520[0].mUnk_00 + mUnk_2520[0].mUnk_28[i];
        mUnk_2520[0].mUnk_1c[i] = mUnk_2520[0].mUnk_04 + mUnk_2520[0].mUnk_34[i];
        mUnk_2520[0].mUnk_58[i] = 2816;
        mUnk_2520[0].mUnk_58[i] = 3072;
    }
    mUnk_2520[0].mUnk_bb = 1;
    mUnk_2520[0].mUnk_bc = 0;
    mUnk_2520[0].mUnk_8c = 0;
}

void UnkStruct_020f7968::func_ov128_020f9480(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_2520[a].mUnk_a0[i] != 0 && mUnk_2520[a].mUnk_b2[i] != 1) {
            v1++;
        }
    }

    s32 v2 = mUnk_2b24;
    if (v2 != 0 && mUnk_2520[a].mUnk_be == 1) {
        mUnk_2520[a].mUnk_be++;
    }
    if (v1 == 0 && v2 != 0 && mUnk_2520[a].mUnk_be == 0) {
        mUnk_2520[a].mUnk_be++;
    }
    s32 i;
    s32 v3 = 0;
    i = 0;
    if (i < 2) {
        do {
            if (mUnk_2520[a].mUnk_a0[i] != 0) {
                (this->*data_ov128_02106594[mUnk_2520[a].mUnk_b2[i]])(a, i);
                func_ov128_020f93d8(a, i);
                if (mUnk_2520[a].mUnk_b2[i] != 1) {
                    v3 = (s32) (v3 + 1);
                    v3 = (u32) v3;
                }
            }
            i = i + 1;
        } while (i < 2);
    }
    if (v3 != 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_be != 0 && mUnk_2520[a].mUnk_bd == 0) {
        mUnk_2520[a].mUnk_be = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f93d8(s32 a, s32 b) {
    if (mUnk_2520[a].mUnk_a6[b] == 0) {
        return;
    }
    mUnk_2520[a].mUnk_92[b]++;
    if (mUnk_2520[a].mUnk_92[b] < 3) {
        return;
    }
    mUnk_2520[a].mUnk_92[b] = 0;
    mUnk_2520[a].mUnk_a6[b]++;
    if (mUnk_2520[a].mUnk_a6[b] < 4) {
        return;
    }
    mUnk_2520[a].mUnk_a0[b] = 0;
    mUnk_2520[a].mUnk_a3[b] = 0;
    mUnk_2520[a].mUnk_a6[b] = 0;
}

void UnkStruct_020f7968::func_ov128_020f9390(s32 a, s32 b) {
    mUnk_2520[a].mUnk_b2[b] = 1;
    mUnk_2520[a].mUnk_10[b] = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_28[b];
    mUnk_2520[a].mUnk_1c[b] = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_34[b];
}

void UnkStruct_020f7968::func_ov128_020f8fb8(s32 a, s32 b) {
    if (mUnk_2520[a].mUnk_be == 1) {
        s32 v1 = mUnk_2b24;
        mUnk_2520[a].mUnk_b2[b] = 2;
        mUnk_2520[a].mUnk_98[b] = 0;
        mUnk_2520[a].mUnk_a9[b] = 0;
        mUnk_2520[a].mUnk_64[b] = v1 << 8;
        mUnk_2520[a].mUnk_58[b] = 1792;
        mUnk_2520[a].mUnk_4c[b] = mUnk_2520[a].mUnk_34[b] + (v1 << 12);
        if (mUnk_2520[a].mUnk_4c[b] >= 0) {
            mUnk_2520[a].mUnk_4c[b] = 0;
        }
        if (mUnk_2520[a].mUnk_64[b] < 1024) {
            mUnk_2520[a].mUnk_64[b] = 1024;
        }
        mUnk_2520[a].mUnk_40[b] = func_ov128_020f9734(a, b) << 12;
        mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_40[b] >> 8;
        mUnk_2520[a].mUnk_b5[b] = v1;
        return;
    }
    s32 v2;
    if (mUnk_2520[a].mUnk_70[b] != 0) {
        v2 = mUnk_2520[a].mUnk_40[b] >> 12;
    } else {
        v2 = func_ov128_020f9734(a, b);
    }
    s32 v3 = mUnk_2520[a].mUnk_28[b] >> 12;
    if (v3 > v2) {
        mUnk_2520[a].mUnk_28[b] = mUnk_2520[a].mUnk_28[b] - mUnk_2520[a].mUnk_58[b];
    } else if (v3 < v2) {
        mUnk_2520[a].mUnk_28[b] = mUnk_2520[a].mUnk_28[b] + mUnk_2520[a].mUnk_58[b];
    } else {
        s32 v4 = mUnk_2520[a].mUnk_70[b] >> 12;
        mUnk_2520[a].mUnk_70[b] = (v4 * 3 >> 2) << 12;
        mUnk_2520[a].mUnk_ac[b] ^= 1;
        if (mUnk_2520[a].mUnk_ac[b] & 1) {
            mUnk_2520[a].mUnk_40[b] = (func_ov128_020f9734(a, b) << 12) - mUnk_2520[a].mUnk_70[b];
        } else {
            mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_70[b] + (func_ov128_020f9734(a, b) << 12);
        }
    }
    s32 v5;
    if (mUnk_2520[a].mUnk_7c[b] != 0) {
        v5 = mUnk_2520[a].mUnk_4c[b] >> 12;
    } else {
        v5 = func_ov128_020f96a8(a, b);
    }
    s32 v6 = mUnk_2520[a].mUnk_34[b] >> 12;
    if (v6 > v5) {
        mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_34[b] - mUnk_2520[a].mUnk_58[b];
    } else if (v6 < v5) {
        mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_34[b] + mUnk_2520[a].mUnk_58[b];
    } else {
        s32 v7 = mUnk_2520[a].mUnk_7c[b] >> 12;
        mUnk_2520[a].mUnk_7c[b] = (v7 * 3 >> 2) << 12;
        mUnk_2520[a].mUnk_af[b] ^= 1;
        if (mUnk_2520[a].mUnk_af[b] & 1) {
            mUnk_2520[a].mUnk_4c[b] = func_ov128_020f96a8(a, b) << 12;
        } else {
            mUnk_2520[a].mUnk_4c[b] = mUnk_2520[a].mUnk_7c[b] + (func_ov128_020f96a8(a, b) << 12);
        }
    }
    mUnk_2520[a].mUnk_10[b] = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_28[b];
    mUnk_2520[a].mUnk_1c[b] = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_34[b];
}

void UnkStruct_020f7968::func_ov128_020f8a5c(s32 a, s32 b) {
    if (mUnk_2520[a].mUnk_a9[b] == 0) {
        mUnk_2520[a].mUnk_34[b] += mUnk_2520[a].mUnk_64[b];
        if (mUnk_2520[a].mUnk_4c[b] < mUnk_2520[a].mUnk_34[b]) {
            mUnk_2520[a].mUnk_a9[b]++;
            mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_4c[b];
            mUnk_2520[a].mUnk_98[b] = 16;
            mUnk_2520[a].mUnk_64[b] = mUnk_2520[a].mUnk_64[b] * 3 >> 2;
            mUnk_2520[a].mUnk_58[b] = mUnk_2520[a].mUnk_58[b] * 3 >> 2;
            s32 v1 = mUnk_2520[a].mUnk_b5[b];
            mUnk_2520[a].mUnk_4c[b] = func_ov128_020f96a8(a, b) - (v1 >> 2) << 12;
            mUnk_2520[a].mUnk_40[b] = func_ov128_020f9734(a, b) << 12;
            mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_40[b] * 3 >> 1;
        }
    } else if (mUnk_2520[a].mUnk_a9[b] == 1) {
        if (mUnk_2520[a].mUnk_98[b] != 0) {
            mUnk_2520[a].mUnk_98[b]--;
            mUnk_2520[a].mUnk_10[b] = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_28[b];
            mUnk_2520[a].mUnk_1c[b] = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_34[b];
        } else {
            mUnk_2520[a].mUnk_34[b] -= mUnk_2520[a].mUnk_64[b];
            if (mUnk_2520[a].mUnk_4c[b] > mUnk_2520[a].mUnk_34[b]) {
                s32 v2 = mUnk_2520[a].mUnk_b5[b];
                mUnk_2520[a].mUnk_a9[b]++;
                mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_4c[b];
                mUnk_2520[a].mUnk_4c[b] = func_ov128_020f96a8(a, b) + (v2 << 1 >> 1) << 12;
                if (mUnk_2520[a].mUnk_4c[b] >= -0x8000) {
                    mUnk_2520[a].mUnk_4c[b] = -0x8000;
                }
                mUnk_2520[a].mUnk_40[b] = func_ov128_020f9734(a, b) << 12;
                mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_40[b] >> 8;
            }
        }
    } else if (mUnk_2520[a].mUnk_a9[b] == 2) {
        mUnk_2520[a].mUnk_34[b] += mUnk_2520[a].mUnk_64[b];
        if (mUnk_2520[a].mUnk_4c[b] < mUnk_2520[a].mUnk_34[b]) {
            mUnk_2520[a].mUnk_a9[b]++;
            mUnk_2520[a].mUnk_34[b] = mUnk_2520[a].mUnk_4c[b];
            mUnk_2520[a].mUnk_4c[b] = func_ov128_020f96a8(a, b) << 12;
            mUnk_2520[a].mUnk_40[b] = func_ov128_020f9734(a, b) << 12;
        }
    } else {
        mUnk_2520[a].mUnk_34[b] -= mUnk_2520[a].mUnk_64[b];
        if (mUnk_2520[a].mUnk_4c[b] > mUnk_2520[a].mUnk_34[b]) {
            mUnk_2520[a].mUnk_34[b] = func_ov128_020f96a8(a, b) << 12;
            mUnk_2520[a].mUnk_b2[b] = 1;
            mUnk_2520[a].mUnk_58[b] = 768;
            mUnk_2520[a].mUnk_64[b] = 1024;
            s32 v3 = mUnk_2520[a].mUnk_b5[b];
            s32 v4 = func_ov128_020f9734(a, b);
            if (v4 != 0) {
                mUnk_2520[a].mUnk_70[b] = v3 * 3 << 10;
                if (mUnk_2520[a].mUnk_70[b] >= 0xc000) {
                    mUnk_2520[a].mUnk_70[b] = 0xc000;
                }
                if (v4 > 0) {
                    mUnk_2520[a].mUnk_40[b] = (func_ov128_020f9734(a, b) << 12) - mUnk_2520[a].mUnk_70[b];
                } else {
                    mUnk_2520[a].mUnk_40[b] = mUnk_2520[a].mUnk_70[b] + (func_ov128_020f9734(a, b) << 12);
                }
            } else {
                mUnk_2520[a].mUnk_7c[b] = v3 * 3 << 10;
                if (mUnk_2520[a].mUnk_7c[b] >= 0x10000) {
                    mUnk_2520[a].mUnk_7c[b] = 0x10000;
                }
                mUnk_2520[a].mUnk_4c[b] = mUnk_2520[a].mUnk_7c[b] + (func_ov128_020f96a8(a, b) << 12);
            }
            mUnk_2520[a].mUnk_ac[b] = 0;
            mUnk_2520[a].mUnk_af[b] = 0;
        }
    }
    s32 v5 = mUnk_2520[a].mUnk_28[b] >> 12;
    s32 v6 = mUnk_2520[a].mUnk_40[b] >> 12;
    if (v5 > v6) {
        mUnk_2520[a].mUnk_28[b] = mUnk_2520[a].mUnk_28[b] - mUnk_2520[a].mUnk_58[b];
    } else if (v5 < v6) {
        mUnk_2520[a].mUnk_28[b] = mUnk_2520[a].mUnk_28[b] + mUnk_2520[a].mUnk_58[b];
    }
    mUnk_2520[a].mUnk_10[b] = mUnk_2520[a].mUnk_00 + mUnk_2520[a].mUnk_28[b];
    mUnk_2520[a].mUnk_1c[b] = mUnk_2520[a].mUnk_04 + mUnk_2520[a].mUnk_34[b];
}

void UnkStruct_020f7968::func_ov128_020f8a48() {
    mUnk_2608 = 0;
    mUnk_2609 = 0;
}

void UnkStruct_020f7968::func_ov128_020f8a14() {
    mUnk_2608 = 1;
    mUnk_2609 = 1;
    mUnk_2604 = 3;
    mUnk_2606 = 0;
    func_ov130_021232bc(22);
}

void UnkStruct_020f7968::func_ov128_020f8958() {
    if (mUnk_2608 == 0) {
        return;
    }
    if (mUnk_2604 == 0) {
        return;
    }
    mUnk_2606++;
    if (mUnk_2606 < 60) {
        return;
    }
    mUnk_2606 = 0;
    mUnk_2604--;
    if (mUnk_2604 == 0) {
        mUnk_2608 = 0;
        mUnk_2609 = 0;
        mUnk_2b28 = 0;
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else {
        func_ov130_021232bc(22);
    }
}

void UnkStruct_020f7968::func_ov128_020f890c() {
    if (mUnk_2608 == 0) {
        return;
    }
    func_ov128_020b8cac(128, 96, mUnk_2604, 0, 0, 2048, 0);
}

void UnkStruct_020f7968::func_ov128_020f88f8() {
    mUnk_2614 = 0;
    mUnk_2615 = 0;
}

void UnkStruct_020f7968::func_ov128_020f88b8() {
    mUnk_2614 = 1;
    mUnk_2615 = 1;
    mUnk_260c = mUnk_2520[0].mUnk_00 >> 12;
    mUnk_260e = (mUnk_2520[0].mUnk_04 >> 12) - 32;
    mUnk_2610 = 0;
    mUnk_2616 = 0;
}

void UnkStruct_020f7968::func_ov128_020f8838() {
    if (mUnk_2614 == 0) {
        return;
    }
    mUnk_260e = (mUnk_2520[0].mUnk_04 >> 12) - 32;
    mUnk_2610++;
    if (mUnk_2610 < 32) {
        return;
    }
    mUnk_2610 = 0;
    mUnk_2616++;
    if (mUnk_2616 & 1) {
        mUnk_2615 = 0;
    } else {
        mUnk_2615 = 1;
    }
    if (mUnk_2616 >= 6) {
        mUnk_2614 = 0;
        mUnk_2615 = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f8810() {
    for (s32 i = 0; i < 24; i++) {
        mUnk_2618[i].mUnk_28 = 0;
        mUnk_2618[i].mUnk_29 = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f850c() {
    s32 v1 = 224;
    s32 v2 = 0;
    mUnk_2b39 = 0;
    do {
        mUnk_2618[v2].mUnk_28 = 1;
        mUnk_2618[v2].mUnk_29 = 1;
        mUnk_2618[v2].mUnk_28 = 1;
        mUnk_2618[v2].mUnk_29 = 1;
        if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) & 1) {
            mUnk_2618[v2].mUnk_2b = 0;
        } else {
            mUnk_2618[v2].mUnk_2b = 1;
        }
        s32 v4 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
        mUnk_2618[v2].mUnk_00 = (v4 * 48 + 56) << 12;
        v1 += 80;
        mUnk_2618[v2].mUnk_04 = v1 << 12;
        u8 v5 = 0;
        if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) & 1) {
            v5 = 3;
        }
        mUnk_2618[v2].mUnk_2d = v5;
        mUnk_2618[v2].mUnk_2a = 0;
        mUnk_2618[v2].mUnk_2e = 0;
        mUnk_2618[v2].mUnk_1e = 0;
        mUnk_2618[v2].mUnk_18 = 0;
        s32 v6 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
        if ((v6 == 1 || v6 == 3 || v6 == 6) && mUnk_2b39 == 0) {
            u32 v3 = func_020442b0(&data_0208b5e8.mUnk_00);
            mUnk_2618[v2].mUnk_10 = 524288;
            mUnk_2618[v2].mUnk_14 = v1 << 12;
            mUnk_2618[v2].mUnk_2e = 3;
            s32 v7 = (v3 >> 16 & 0x7fff) * 4 >> 15;
            mUnk_2618[v2].mUnk_00 = mUnk_2618[v2].mUnk_10 + (data_ov128_020fbd80[v7] << 12);
            mUnk_2618[v2].mUnk_04 = mUnk_2618[v2].mUnk_14 + (data_ov128_020fbd90[v7] << 12);
            mUnk_2618[v2].mUnk_24 = data_ov128_020fbd4c[v7];
            mUnk_2618[v2].mUnk_2e = 3;
            mUnk_2618[v2].mUnk_2b = data_ov128_020fbd34[v7];
            if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) & 1) {
                mUnk_2618[v2].mUnk_2d = 1;
            } else {
                mUnk_2618[v2].mUnk_2d = 2;
            }
            mUnk_2b39++;
        } else {
            mUnk_2b39 = 0;
        }
        u32 v9 = v2;
        mUnk_2618[v2 + 1].mUnk_28 = 1;
        mUnk_2618[v2 + 1].mUnk_29 = 1;
        mUnk_2618[v2 + 1].mUnk_28 = 1;
        mUnk_2618[v2 + 1].mUnk_29 = 1;
        mUnk_2618[v2 + 1].mUnk_2b = mUnk_2618[v9].mUnk_2b ^ 1;
        s32 v8 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15;
        mUnk_2618[v2 + 1].mUnk_00 = ((v4 + v8 + 1 & 3) * 48 + 56) << 12;
        mUnk_2618[v2 + 1].mUnk_04 = v1 << 12;
        mUnk_2618[v2 + 1].mUnk_2d = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
        mUnk_2618[v2 + 1].mUnk_2a = 0;
        mUnk_2618[v2 + 1].mUnk_2e = 0;
        mUnk_2618[v2 + 1].mUnk_1e = 0;
        mUnk_2618[v2 + 1].mUnk_18 = 0;
        if (v1 >= 640) {
            break;
        }
        v2 += 2;
    } while (1);
}

void UnkStruct_020f7968::func_ov128_020f8490() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2618[i].mUnk_28 != 0) {
            (this->*data_ov128_021065ac[mUnk_2618[i].mUnk_2e])(i);
            func_ov128_020f8004(i);
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f8400() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2618[i].mUnk_29 != 0) {
            func_ov127_0209a024(
                data_ov127_020b56ec[mUnk_2618[i].mUnk_2a + mUnk_2618[i].mUnk_2b * 3 + mUnk_2618[i].mUnk_2d * 6],
                mUnk_2618[i].mUnk_00 >> 12, ((mUnk_2618[i].mUnk_04 - mUnk_25e0[2].mUnk_04) >> 12) - 224, -1, -1);
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f83b8(s32 a) {
    if (mUnk_2618[a].mUnk_1e != 0) {
        mUnk_2618[a].mUnk_1e--;
        return;
    }
    mUnk_2618[a].mUnk_2e = 1;
    mUnk_2618[a].mUnk_08 = 0;
}

void UnkStruct_020f7968::func_ov128_020f8204(s32 a) {
    s32 v1 = mUnk_2618[a].mUnk_00 >> 12;
    if (mUnk_2618[a].mUnk_2b == 0) {
        if (v1 < 48) {
            if (mUnk_2618[a].mUnk_08 < -896) {
                mUnk_2618[a].mUnk_08 += 16;
            }
            if (mUnk_2618[a].mUnk_08 > -896) {
                mUnk_2618[a].mUnk_08 -= 32;
            }
        } else if (mUnk_2618[a].mUnk_08 > -3584) {
            mUnk_2618[a].mUnk_08 -= 32;
        }
    } else if (v1 >= 208) {
        if (mUnk_2618[a].mUnk_08 > 896) {
            mUnk_2618[a].mUnk_08 -= 16;
        }
        if (mUnk_2618[a].mUnk_08 < 896) {
            mUnk_2618[a].mUnk_08 += 32;
        }
    } else if (mUnk_2618[a].mUnk_08 < 3584) {
        mUnk_2618[a].mUnk_08 += 32;
    }
    mUnk_2618[a].mUnk_00 += mUnk_2618[a].mUnk_08;
    s32 v2 = mUnk_2618[a].mUnk_00 >> 12;
    s32 v3 = 0;
    if (v2 < 8) {
        mUnk_2618[a].mUnk_00 = 32768;
        v3++;
    }
    if (v2 > 248) {
        mUnk_2618[a].mUnk_00 = 1015808;
        v3++;
    }
    if (v3 == 0) {
        return;
    }
    mUnk_2618[a].mUnk_2e = 0;
    mUnk_2618[a].mUnk_2b ^= 1;
    mUnk_2618[a].mUnk_1e = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15) * 16;
}

void UnkStruct_020f7968::func_ov128_020f8174(s32 a) {
    mUnk_2618[a].mUnk_22++;
    if (mUnk_2618[a].mUnk_22 >= 32) {
        mUnk_2618[a].mUnk_2b ^= 1;
        mUnk_2618[a].mUnk_22 = 0;
    }
    if (mUnk_2618[a].mUnk_1e != 0) {
        mUnk_2618[a].mUnk_1e--;
    } else {
        mUnk_2618[a].mUnk_2e = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f8078(s32 a) {
    mUnk_2618[a].mUnk_00 =
        mUnk_2618[a].mUnk_10 + (s32) (((s64) data_02080304[(mUnk_2618[a].mUnk_24 >> 4) * 2 + 1] * 458752 + 2048) >> 12);
    mUnk_2618[a].mUnk_04 =
        mUnk_2618[a].mUnk_14 +
        ((s32) (((s64) data_02080304[(mUnk_2618[a].mUnk_24 >> 4) * 2] * 458752 + 2048) >> 12) * 3 >> 2);
    mUnk_2618[a].mUnk_24 += 64;
    if (data_02080304[(mUnk_2618[a].mUnk_24 >> 4) * 2 + 1] >= 0) {
        mUnk_2618[a].mUnk_2b = 0;
    } else {
        mUnk_2618[a].mUnk_2b = 1;
    }
}

void UnkStruct_020f7968::func_ov128_020f8004(s32 a) {
    mUnk_2618[a].mUnk_1c++;
    if (mUnk_2618[a].mUnk_1c < 4) {
        return;
    }
    mUnk_2618[a].mUnk_1c = 0;
    mUnk_2618[a].mUnk_2a++;
    if (mUnk_2618[a].mUnk_2a >= 3) {
        mUnk_2618[a].mUnk_2a = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f7ff0() {
    mUnk_2aad = 0;
    mUnk_2aac = 0;
}

void UnkStruct_020f7968::func_ov128_020f7fa4() {
    mUnk_2aad = 1;
    mUnk_2aac = 1;
    mUnk_2aa8 = 1200;
    mUnk_2aa4 = 20;
    mUnk_2aa6 = 0;
    mUnk_2a98 = 524288;
    mUnk_2a9c = -851968;
    mUnk_2aa0 = 8192;
}

void UnkStruct_020f7968::func_ov128_020f7e20() {
    if (mUnk_2aac == 0) {
        return;
    }
    if (mUnk_2aa8 != 0) {
        mUnk_2aa8--;
        if (mUnk_2aa8 == 0) {
            mUnk_2aad = 0;
            mUnk_2aac = 0;
            mUnk_2aa6 = 0;
            mUnk_2aa4 = 0;
        }
    }
    s32 v1 = mUnk_2aa8 / 60;
    s32 v2 = mUnk_2aa8 % 60;
    if (v1 <= 10 && mUnk_2a9c < 65536) {
        mUnk_2a9c += mUnk_2aa0;
        if (mUnk_2aa0 < 20480) {
            mUnk_2aa0 += 512;
        }
    }
    if (v1 < 3) {
        if (v2 % 15 == 0) {
            func_ov130_021232bc(22);
        }
    } else if (v1 <= 10) {
        if (v2 % 30 == 0) {
            func_ov130_021232bc(22);
        }
    } else if (v2 % 60 == 0) {
        func_ov130_021232bc(22);
    }
    mUnk_2aa4 = v1;
    mUnk_2aa6 = v2;
}

void UnkStruct_020f7968::func_ov128_020f7cbc() {
    if (mUnk_2aad == 0) {
        return;
    }
    s32 v1 = mUnk_2a98 >> 12;
    s32 v2 = mUnk_2a9c >> 12;
    func_ov127_0209a2d8(data_ov128_02100dec[3], v1 - 40, v2, 0);
    v1 -= 8;
    if (mUnk_2aa4 >= 10) {
        v1 += 4;
    }
    func_ov128_020b8ecc(v1, v2, mUnk_2aa4, -1, 0, 0, 0);
    v1 += 16;
    if (mUnk_2aa4 >= 10) {
        v1 += 4;
    }
    func_ov127_0209a2d8(data_ov128_02100dec[6], v1, v2, 0);
    s32 v3 = mUnk_2aa6 * 100 / 60;
    s32 v4 = 0;
    while (v3 >= 10) {
        v3 -= 10;
        v4++;
    }
    if (mUnk_2aa6 == 0) {
        v4 = 0;
        v3 = 0;
    }
    func_ov128_020b8ecc(v1 + 16, v2, v4, -1, 0, 0, 0);
    func_ov128_020b8ecc(v1 + 32, v2, v3, -1, 0, 0, 0);
    func_ov127_0209a2d8(data_ov128_02100dec[7], v1 + 44, v2, 0);
}

void UnkStruct_020f7968::func_ov128_020f7c94() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_2ab0[i].mUnk_14 = 0;
        mUnk_2ab0[i].mUnk_15 = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f7c2c() {
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_2ab0[i].mUnk_14 == 0) {
            mUnk_2ab0[i].mUnk_14 = 1;
            mUnk_2ab0[i].mUnk_15 = 1;
            mUnk_2ab0[i].mUnk_00 = data_ov128_020fbd68[i] << 12;
            mUnk_2ab0[i].mUnk_04 = 425984;
            mUnk_2ab0[i].mUnk_12 = 0;
            mUnk_2ab0[i].mUnk_10 = 0;
            mUnk_2ab0[i].mUnk_16 = 0;
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f7ba4() {
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_2ab0[i].mUnk_16 != 0) {
            mUnk_2ab0[i].mUnk_10 -= 128;
            if ((s16) mUnk_2ab0[i].mUnk_10 <= -4096) {
                mUnk_2ab0[i].mUnk_10 = 61440;
                mUnk_2ab0[i].mUnk_16 = 0;
            }
        } else {
            mUnk_2ab0[i].mUnk_10 += 128;
            if ((s16) mUnk_2ab0[i].mUnk_10 >= 4096) {
                mUnk_2ab0[i].mUnk_10 = 4096;
                mUnk_2ab0[i].mUnk_16++;
            }
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f7afc() {
    if (mUnk_25e0[2].mUnk_04 >> 12 >= 160) {
        return;
    }
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_2ab0[i].mUnk_15 != 0) {
            func_ov130_02125c28(0, data_ov127_020b6e9c, mUnk_2ab0[i].mUnk_00 >> 12,
                                (mUnk_2ab0[i].mUnk_04 - mUnk_25e0[2].mUnk_04) >> 12, -1, -1, 4096, 4096,
                                mUnk_2ab0[i].mUnk_10, -1);
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f7ae4() {
    mUnk_2afc = 0;
    mUnk_2afd = 0;
    mUnk_2aff = 0;
}

void UnkStruct_020f7968::func_ov128_020f7a80() {
    mUnk_2afc = 1;
    mUnk_2afd = 0;
    mUnk_2af8 = 90;
    func_ov127_0209987c(27, 128, 96, 0, -1, 16);
    func_ov127_02099680(27, mUnk_2aff);
}

void UnkStruct_020f7968::func_ov128_020f7968() {
    if (mUnk_2afc == 0) {
        return;
    }
    if (mUnk_2afd == 0) {
        if (mUnk_2b24 != 0) {
            mUnk_2af8 = 0;
            return;
        }
        mUnk_2af8++;
        if (mUnk_2af8 < 180) {
            return;
        }
        mUnk_2af8 = 0;
        mUnk_2afd = 1;
        mUnk_2aff = 1;
        mUnk_2afe = 1;
        mUnk_2b00 = 0;
        func_ov127_02099680(27, mUnk_2aff);
        return;
    }
    mUnk_2afa++;
    if (mUnk_2afa >= 30) {
        mUnk_2afa = 0;
        mUnk_2afe ^= 1;
        mUnk_2aff ^= 1;
        func_ov127_02099680(27, mUnk_2aff);
    }
    if (mUnk_2b24 != 0) {
        mUnk_2b00 = 1;
    }
    if (mUnk_2b00 != 0 && mUnk_2afe == 0) {
        mUnk_2afd = 0;
        mUnk_2aff = 0;
        func_ov127_02099680(27, mUnk_2aff);
    }
}

Unk020f7968FnB data_ov128_021065cc[4] = {
    data_ov128_02100b90, data_ov128_02100b98,
    data_ov128_02100ba0, data_ov128_02100bb0};

Unk020f7968Fn data_ov128_021065ec[6] = {
    data_ov128_02100b70, data_ov128_02100b68,
    data_ov128_02100ba8, data_ov128_02100b38,
    data_ov128_02100b58, data_ov128_02100b40};

Unk020f8fb8Fn data_ov128_02106594[3] = {data_ov128_02100b20,
                                        data_ov128_02100b28,
                                        data_ov128_02100b60};

Unk020f7968Fn data_ov128_021065ac[4] = {
    data_ov128_02100b30, data_ov128_02100b48,
    data_ov128_02100b80, data_ov128_02100bb8};
