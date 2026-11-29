#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020f4f64_ov128.h"

struct Unk020f7afc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

struct Unk020f8004 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0x2];
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 mUnk_2a;
    /* 2b */ u8 mUnk_2b;
    /* 2c */ u8 pad_2c[0x1];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 pad_2f[0x1];
};

class UnkStruct_020f7968;
typedef void (UnkStruct_020f7968::*Unk020f7968Fn)(s32);
extern Unk020f7968Fn data_ov128_021065ac[];
extern s32 data_ov128_020fbd68[];

class UnkStruct_020f7968 : public UnkStruct_020bb3b4 {
public:
    void func_ov128_020f7968();
    void func_ov128_020f7a80();
    void func_ov128_020f7ae4();
    void func_ov128_020f7afc();
    void func_ov128_020f7ba4();
    void func_ov128_020f7c2c();
    void func_ov128_020f7c94();
    void func_ov128_020f7cbc();
    void func_ov128_020f7e20();
    void func_ov128_020f7fa4();
    void func_ov128_020f7ff0();
    void func_ov128_020f8004(s32 a);
    void func_ov128_020f8078(s32 a);
    void func_ov128_020f8174(s32 a);
    void func_ov128_020f8204(s32 a);
    void func_ov128_020f83b8(s32 a);
    void func_ov128_020f8400();
    void func_ov128_020f8490();

    /* 2520 */ u8 pad_2520[0xdc];
    /* 25fc */ s32 mUnk_25fc;
    /* 2600 */ u8 pad_2600[0x18];
    /* 2618 */ Unk020f8004 mUnk_2618[24];
    /* 2a98 */ s32 mUnk_2a98;
    /* 2a9c */ s32 mUnk_2a9c;
    /* 2aa0 */ s32 mUnk_2aa0;
    /* 2aa4 */ u16 mUnk_2aa4;
    /* 2aa6 */ u16 mUnk_2aa6;
    /* 2aa8 */ u16 mUnk_2aa8;
    /* 2aaa */ u8 pad_2aaa[0x2];
    /* 2aac */ u8 mUnk_2aac;
    /* 2aad */ u8 mUnk_2aad;
    /* 2aae */ u8 pad_2aae[0x2];
    /* 2ab0 */ Unk020f7afc mUnk_2ab0[3];
    /* 2af8 */ u16 mUnk_2af8;
    /* 2afa */ u16 mUnk_2afa;
    /* 2afc */ u8 mUnk_2afc;
    /* 2afd */ u8 mUnk_2afd;
    /* 2afe */ u8 mUnk_2afe;
    /* 2aff */ u8 mUnk_2aff;
    /* 2b00 */ u8 mUnk_2b00;
    /* 2b01 */ u8 pad_2b01[0x23];
    /* 2b24 */ s32 mUnk_2b24;
};

UnkStruct_020f55ac *func_ov128_020f7860();
