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
    /* 18 */ s32 mUnk_18;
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

struct Unk020f8fb8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10[3];
    /* 1c */ s32 mUnk_1c[3];
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34[3];
    /* 40 */ s32 mUnk_40[3];
    /* 4c */ s32 mUnk_4c[3];
    /* 58 */ s32 mUnk_58[3];
    /* 64 */ s32 mUnk_64[3];
    /* 70 */ s32 mUnk_70[3];
    /* 7c */ s32 mUnk_7c[3];
    /* 88 */ s32 mUnk_88;
    /* 8c */ u16 mUnk_8c;
    /* 8e */ u16 mUnk_8e;
    /* 90 */ u16 mUnk_90;
    /* 92 */ u16 mUnk_92[3];
    /* 98 */ u16 mUnk_98[3];
    /* 9e */ u8 pad_9e[0x2];
    /* a0 */ u8 mUnk_a0[3];
    /* a3 */ u8 mUnk_a3[3];
    /* a6 */ u8 mUnk_a6[3];
    /* a9 */ u8 mUnk_a9[3];
    /* ac */ u8 mUnk_ac[3];
    /* af */ u8 mUnk_af[3];
    /* b2 */ u8 mUnk_b2[3];
    /* b5 */ u8 mUnk_b5[3];
    /* b8 */ u8 mUnk_b8;
    /* b9 */ u8 pad_b9[0x2];
    /* bb */ u8 mUnk_bb;
    /* bc */ u8 mUnk_bc;
    /* bd */ u8 mUnk_bd;
    /* be */ u8 mUnk_be;
    /* bf */ u8 pad_bf[0x1];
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
    void func_ov128_020f850c();
    void func_ov128_020f8810();
    void func_ov128_020f8838();
    void func_ov128_020f88b8();
    void func_ov128_020f88f8();
    void func_ov128_020f890c();
    void func_ov128_020f8958();
    void func_ov128_020f8a14();
    void func_ov128_020f8a48();
    void func_ov128_020f8fb8(s32 a, s32 b);
    void func_ov128_020f9390(s32 a, s32 b);
    void func_ov128_020f93d8(s32 a, s32 b);
    void func_ov128_020f9480(s32 a);
    void func_ov128_020f95e8();
    s32 func_ov128_020f96a8(s32 a, s32 b);
    s32 func_ov128_020f9734(s32 a, s32 b);
    void func_ov128_020f97c0(s32 a);
    void func_ov128_020f9864(s32 a);
    void func_ov128_020f9934(s32 a);
    void func_ov128_020f9b78(s32 a);
    void func_ov128_020f9c58(s32 a);
    void func_ov128_020f9da8(s32 a);
    void func_ov128_020f9e04(s32 a);
    void func_ov128_020f9ec8(s32 a);
    void func_ov128_020f9f3c(s32 a);

    /* 2520 */ Unk020f8fb8 mUnk_2520[1];
    /* 25e0 */ u8 pad_25e0[0x1c];
    /* 25fc */ s32 mUnk_25fc;
    /* 2600 */ u8 pad_2600[0x4];
    /* 2604 */ u16 mUnk_2604;
    /* 2606 */ u16 mUnk_2606;
    /* 2608 */ u8 mUnk_2608;
    /* 2609 */ u8 mUnk_2609;
    /* 260a */ u8 pad_260a[0x2];
    /* 260c */ u16 mUnk_260c;
    /* 260e */ u16 mUnk_260e;
    /* 2610 */ u16 mUnk_2610;
    /* 2612 */ u8 pad_2612[0x2];
    /* 2614 */ u8 mUnk_2614;
    /* 2615 */ u8 mUnk_2615;
    /* 2616 */ u8 mUnk_2616;
    /* 2617 */ u8 pad_2617[0x1];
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
    /* 2b28 */ u16 mUnk_2b28;
    /* 2b2a */ u16 mUnk_2b2a;
    /* 2b2c */ u8 pad_2b2c[0xc];
    /* 2b38 */ u8 mUnk_2b38;
    /* 2b39 */ u8 mUnk_2b39;
};

UnkStruct_020f55ac *func_ov128_020f7860();
