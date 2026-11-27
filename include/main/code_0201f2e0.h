#pragma once

#include "types.h"
#include "main/code_0200a234.h"

struct Unk0201f2e0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x12];
};

struct Unk0201f340 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[6];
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
    /* 00 */ u8 pad_00[8];
    /* 08 */ void (*mUnk_08)(void);
};

extern "C" {
s32 func_ov000_02099590(s32 a);
}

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
