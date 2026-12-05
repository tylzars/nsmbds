#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "autoload_2/code_0204c568.h"

struct Unk0201f2e0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[4];
};

struct Unk0201f340 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[4];
};

struct Unk0201f3a4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[10];
};

struct Unk0201f518 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unk0201f3a4B {
    /* 00 */ Unk0204c9a4V mUnk_00;
    /* 08 */ void (*mUnk_08)(void);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

u16 func_ov000_02099590(u32 a);

extern Unk0201f3a4B **data_0208fb98;

BOOL func_02009b94(u32 a);

BOOL func_0201f60c(s32 a);
s32 func_0201f5fc(s32 a);
s32 func_0201f5e8(s32 a);
s32 func_0201f5b0(s32 a);
s32 func_0201f590(s32 a, s32 b);
u32 func_0201f53c(u32 a, u32 b, u32 c);
u8 func_0201f518(s32 a);
BOOL func_0201f468(s32 a, s32 *b, s32 *c, s32 *d);
void func_0201f3a4(void);
Unk0201f340 *func_0201f340(u32 a);
Unk0201f2e0 *func_0201f2e0(u32 a);
