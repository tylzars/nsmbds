#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffdbb8P {
    /* 00 */ u8 pad_0[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
} Unk01ffdbb8P;

typedef struct Unk01ffdbb8R {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
    /* 0c */ s32 mUnk_c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[5];
    /* 16 */ u16 mUnk_16;
} Unk01ffdbb8R;

typedef struct Unk01ffdbb8 {
    /* 00 */ u8 pad_0[4];
    /* 04 */ Unk01ffdbb8P *mUnk_4;
    /* 08 */ u8 pad_8[4];
    /* 0c */ struct Unk01ffdbb8 *mUnk_c;
    /* 10 */ u8 pad_10[4];
    /* 14 */ Unk01ffdbb8R mUnk_14;
    /* 2c */ void (*mUnk_2c)(struct Unk01ffdbb8 *a, struct Unk01ffdbb8 *b);
    /* 30 */ u8 pad_30[4];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c[10];
    /* 64 */ s32 mUnk_64[10];
    /* 8c */ u8 pad_8c[0x14];
    /* a0 */ u16 mUnk_a0[2];
    /* a4 */ u8 mUnk_a4[8];
} Unk01ffdbb8;

extern Unk01ffdbb8 *data_020caac8;
extern BOOL (*data_020caacc[])(Unk01ffdbb8 *a, Unk01ffdbb8 *b);
extern u8 data_ov000_020c2598[];
extern u32 data_02085aa4;


void func_01ffe0a8(Unk01ffdbb8 *a, u32 b, u32 c);
void func_01ffded0(void);
BOOL func_01ffdd88(Unk01ffdbb8 *a, Unk01ffdbb8 *b);
BOOL func_01ffdcd8(Unk01ffdbb8 *a, Unk01ffdbb8 *b);
BOOL func_01ffdbb8(Unk01ffdbb8 *a, Unk01ffdbb8 *b, s32 c, s32 d);

#ifdef __cplusplus
}
#endif
