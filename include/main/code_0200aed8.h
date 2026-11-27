#pragma once

#include "types.h"
#include "main/code_020018ec.h"

struct Unk0208b168 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk0200b8a4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0200b2ac {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0200b580 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0200b580Digit {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
};

struct Unk0200b758Entry {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04 : 10;
    /* 04 */ u32 mUnk_04_b : 22;
};

struct Unk0200b758 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ Unk0200b758Entry **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0212f62c {
    /* 00 */ Unk0200b758 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};


extern Unk0208b168 *data_0208b168;
extern s32 data_02085a7c;
extern u32 data_020ca8d0;
extern u32 data_020cad94[];
extern u32 data_020cae1c[];
extern u32 data_020cada4[];
extern u32 data_020cad8c[];
extern u16 data_020cae98[];
extern u32 data_02085aa4;
extern u32 data_02087700;
extern Unk0212f62c data_0212f62c[];
extern s16 data_02080304[];

extern "C" {
s32 func_020202a0(void);
void func_02009c64(u32 a, s32 b);
void func_0200d578(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, Unk020391e8 *g, s32 h, void *i, s32 j);
}

u32 func_02008784(u32 a, void *b);

BOOL func_0200aed8(Unk0200b8a4 *a, Unk0200b8a4 *b, s32 c);
BOOL func_0200b000(Unk0200b8a4 *a, Unk0200b8a4 *b, s8 c, s32 d);
u16 func_0200b0f0(s32 a);
BOOL func_0200b104(Unk0200b8a4 *a, Unk0200b8a4 *b, s8 c, s32 d);
void func_0200b26c(s32 *a, s32 *b);
void func_0200b288(Unk0200b2ac *a, Unk0200b8a4 *b, s32 c);
void func_0200b2ac(Unk0200b2ac *a, s32 b, s32 c, s32 d);
void func_0200b358(u32 a, u32 b, u32 *c, u32 d);
void func_0200b580(Unk0200b580 *a, Unk0200b580Digit **b, s32 c, s32 d, u32 e);
void func_0200b708(Unk0200b758 *a);
void func_0200b740(s32 a);
void func_0200b758(Unk0200b758 *a, s32 b);
void func_0200b7d0(Unk0200b758 *a);
void func_0200b83c(s32 a);
void func_0200b87c(void);
void func_0200b8a4(Unk0200b8a4 *a, Unk0200b8a4 *b);
