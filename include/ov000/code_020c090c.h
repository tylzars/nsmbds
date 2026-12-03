#pragma once

#include "types.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "code_02061d7c.h"
#include "code_02063894.h"

struct Unk020c090cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c090cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
};

struct Unk020c090cA {
    void func_ov000_020bdcec();
    void func_ov000_020bde28();
    void func_ov000_020bdee8();
    u32 func_ov000_020be144(s32 b);
    void func_ov000_020be234();
    void func_ov000_020be268();
    void func_ov000_020be2d4();
    void func_ov000_020be31c();
    void func_ov000_020be378();
    void func_ov000_020be4cc(s32 b);
    void func_ov000_020be52c(s32 b, s32 c);
    void func_ov000_020be5ac(s32 b, s32 c, s32 d);
    void func_ov000_020be674(s32 b, s32 c);
    void func_ov000_020be7e8(s32 b);
    void func_ov000_020be828(s32 b);
    void func_ov000_020beac4();
    void func_ov000_020bec0c();
    void func_ov000_020bec60();
    void func_ov000_020becc4();
    void func_ov000_020beef0();
    void func_ov000_020bf0c8(s32 b);
    void func_ov000_020bf3cc(s32 b);
    void func_ov000_020bf50c(s32 b);
    void func_ov000_020bf530(s32 b);
    void func_ov000_020bf5f4(s32 b);
    void func_ov000_020bf624(s32 b);
    void func_ov000_020bf648(s32 b);
    void func_ov000_020bf668(s32 b);
    void func_ov000_020bf6e4(s32 b);
    void func_ov000_020bf70c(s32 b);
    void func_ov000_020bf734(s32 b);
    void func_ov000_020bf770(s32 b);
    void func_ov000_020bf7b8(s32 b);
    void func_ov000_020bf828(s32 b);
    void func_ov000_020bf850(s32 b);
    void func_ov000_020bf88c(s32 b);
    void func_ov000_020bf8d8(s32 b);
    void func_ov000_020bf958(s32 b);
    u8 func_ov000_020bfc60(u32 b);
    u32 func_ov000_020bfc90(u32 b);
    void func_ov000_020bfd2c(s32 b);
    void func_ov000_020bfd38(s32 b);
    void func_ov000_020bfd60(s32 b);
    void func_ov000_020bfd88(s32 b);
    void func_ov000_020bfdb0(s32 b);
    void func_ov000_020bfdd8(s32 b);
    void func_ov000_020bfe00(s32 b);
    void func_ov000_020bfe5c(s32 b);
    void func_ov000_020bfe9c(s32 b);
    void func_ov000_020c0088(s32 b);
    void func_ov000_020c00f0(s32 b);
    void func_ov000_020c0140(s32 b);
    void func_ov000_020c0194(s32 b);
    void func_ov000_020c01f4(s32 b);
    void func_ov000_020c02d0(s32 b);
    void func_ov000_020c031c(s32 b);
    void func_ov000_020c03c8(s32 b);
    void func_ov000_020c07e4(s32 b);
    void func_ov000_020c090c(s32 b);
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10[2];
    /* 18 */ s32 mUnk_18[2];
    /* 20 */ s32 mUnk_20[3];
    /* 2c */ u8 pad_2c[4];
    /* 30 */ s32 mUnk_30[2];
    /* 38 */ u16 mUnk_38[2];
    /* 3c */ s32 mUnk_3c[2];
    /* 44 */ s32 mUnk_44[2];
    /* 4c */ u8 pad_4c[0x5c - 0x4c];
    /* 5c */ s32 mUnk_5c[2];
    /* 64 */ u8 mUnk_64[2];
    /* 66 */ u8 pad_66[4];
    /* 6a */ u8 mUnk_6a[2];
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 mUnk_6f;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 mUnk_73;
    /* 74 */ u8 mUnk_74;
    /* 75 */ u8 pad_75[0x7c - 0x75];
    /* 7c */ Unk020c090cB mUnk_7c[2];
    /* 94 */ Unk020c090cB mUnk_94[2];
    /* ac */ u8 mUnk_ac[2];
    /* ae */ u8 mUnk_ae[2];
    /* b0 */ u8 mUnk_b0[2];
    /* b2 */ u8 mUnk_b2;
    /* b3 */ u8 mUnk_b3;
    /* b4 */ Unk020c090cC mUnk_b4;
    /* c4 */ u8 pad_c4[0xc8 - 0xc4];
    /* c8 */ Unk020c090cB mUnk_c8[2];
    /* e0 */ u8 pad_e0[8];
    /* e8 */ s32 mUnk_e8[3];
    /* f4 */ u8 mUnk_f4[3];
};

extern s32 data_02085a7c;
extern s32 data_02085a84;
extern s32 data_02085a9c;
extern u32 data_02085acc;
extern u8 data_02085a2c;
extern u8 data_ov052_0215c8a0[];
extern u8 data_ov000_020cc0b4;
extern u8 data_ov000_020cc0b8;
extern u32 data_ov000_020cc0d4;
extern u16 data_ov000_020cc0d0[];
extern u32 data_ov000_020cc0d8[];
extern u32 data_ov000_020cc0e0[];
extern u32 data_ov000_020cc0e8[];
extern UnkStruct_020391e8 data_ov000_020cc14c[2];
extern Unk020c090cB data_ov000_020cc150[];
extern Unk020c090cB data_ov000_020cc154[];

u8 func_02012a3c(u32 a);
BOOL func_02006790(void);
void func_ov000_020bd364(void);

