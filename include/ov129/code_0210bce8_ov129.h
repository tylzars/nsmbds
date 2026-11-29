#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_02107dfc_ov129.h"
#include "ov129/code_0210a7b8_ov129.h"
#include "code_02044cc8.h"
#include "code_02055adc.h"
#include "code_02061d7c.h"

struct Unk0210c164B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ UnkStruct_0210beb4 *mUnk_2c;
};

struct Unk0210c164C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unk0210c164A {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0210c164B *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa2];
    /* ae */ u8 mUnk_ae;
    /* af */ u8 pad_af[0x1];
    /* b0 */ Unk0210c164C *mUnk_b0;
    /* b4 */ u8 pad_b4[0x2c];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
};

struct Unk0210c10cA {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ Unk0210c164Fn mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ Unk0210c164Fn mUnk_24;
    /* 28 */ u8 pad_28[0x68];
    /* 90 */ u8 mUnk_90;
    /* 91 */ u8 pad_91[0x1];
    /* 92 */ u8 mUnk_92;
};

struct Unk0211610c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk021160e0A {
    /* 00 */ u16 mUnk_00[3];
};

struct Unk021160e0 {
    /* 00 */ Unk021160e0A mUnk_00[2];
};

extern Unk02125a7cD data_ov129_0211e8d8;
extern Unk02125a7cD data_ov129_0211e8a8;
extern s32 data_ov129_021160ec[];
extern Unk0211610c data_ov129_0211610c;
extern Unk021160e0 data_ov129_021160e0;
extern Unk021087acFn data_ov129_0211b5b0;
extern Unk021087acFn data_ov129_0211b5e8;
extern Unk021087acFn data_ov129_0211b5f8;
extern Unk021087acFn data_ov129_0211b600;
extern Unk021087acFn data_ov129_0211b680;

void func_ov129_0210c10c(Unk0210c10cA *a);
void func_ov129_0210c138(UnkStruct_0210beb4 *a, Unk0210c164A *b);
void func_ov129_0210c164(Unk0210c164A *a);
void func_ov129_0210c17c(Unk0210c164A *a);
void func_ov129_0210c404(UnkStruct_02039208 *a, Unk0210926cA *b);
void func_ov129_0210c490(s32 a, Unk0210926cA *b);
