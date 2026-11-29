#pragma once

#include "types.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "code_02061d7c.h"
#include "code_02063894.h"

struct Unk020c090cB {
    /* 0 */ s32 mUnk_0;
    /* 4 */ s32 mUnk_4;
    /* 8 */ s32 mUnk_8;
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
extern u8 data_0215c8a0[];
extern u8 data_ov000_020cc0b4;
extern u8 data_ov000_020cc0b8;
extern u32 data_ov000_020cc0d4;
extern u16 data_ov000_020cc0d0[];
extern u32 data_ov000_020cc0d8[];
extern u32 data_ov000_020cc0e0[];
extern u32 data_ov000_020cc0e8[];
extern Unk020c090cB data_ov000_020cc150[];
extern Unk020c090cB data_ov000_020cc154[];

u8 func_02012a3c(u32 a);
BOOL func_02006790(void);
void func_ov000_020be234(Unk020c090cA *a);
void func_ov000_020bd364(void);
void func_ov000_020bde28(Unk020c090cA *a);

void func_ov000_020c090c(Unk020c090cA *a, s32 b);
