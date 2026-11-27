#pragma once

#include "code_01ffef50.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffe0e4C {
    /* 00 */ u8 pad_0[4];
    /* 04 */ s32 mUnk_4;
} Unk01ffe0e4C;

typedef struct Unk01ffe0e4 {
    /* 00 */ u8 pad_0[0x18];
    /* 18 */ Unk01ffeff4B *mUnk_18;
    /* 1c */ Unk01ffe0e4C *mUnk_1c;
    /* 20 */ u8 pad_20[0x54];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[4];
    /* 7c */ u32 mUnk_7c;
    /* 80 */ u8 pad_80[0xe];
    /* 8e */ s8 mUnk_8e;
    /* 8f */ u8 pad_8f[0x19];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 pad_a9[7];
    /* b0 */ u8 mUnk_b0;
    /* b1 */ s8 mUnk_b1;
} Unk01ffe0e4;

extern s32 data_020cab18;

void func_01ffe0a8(Unk01ffe0e4 *a, u32 b, u32 c);
u32 func_01ffe0e4(Unk01ffe0e4 *a, s32 b, s32 c, u32 d, u32 e, u32 f);

#ifdef __cplusplus
}
#endif
