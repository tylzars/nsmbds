#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffe660B {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
    /* 0c */ s32 mUnk_c;
} Unk01ffe660B;

typedef struct Unk01ffe778P {
    /* 00 */ u8 pad_0[4];
    /* 04 */ s32 mUnk_4;
} Unk01ffe778P;

typedef struct Unk01ffe778 {
    /* 00 */ u8 pad_0[0x10];
    /* 10 */ Unk01ffe660B *mUnk_10;
    /* 14 */ u8 pad_14[8];
    /* 1c */ Unk01ffe778P *mUnk_1c;
    /* 20 */ u8 pad_20[0x1c];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x3c];
    /* 7c */ u32 mUnk_7c;
    /* 80 */ u8 pad_80[0x20];
    /* a0 */ u16 mUnk_a0[2];
    /* a4 */ u8 mUnk_a4[4];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 pad_a9[7];
    /* b0 */ u8 mUnk_b0;
} Unk01ffe778;

typedef struct Unk020cabfc {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
} Unk020cabfc;

extern s32 data_020cab18;
extern Unk020cabfc data_020cabfc;

u32 func_01ffe0e4(void *a, s32 b, s32 c, s32 d, u32 e, u32 f);

void func_01ffe778(Unk01ffe778 *a, u32 *b, u32 c);
u32 func_01ffe730(Unk01ffe778 *a, Unk01ffe660B *b, u32 c, u32 d);
u32 func_01ffe660(Unk01ffe778 *a, Unk01ffe660B *b, u32 c, u32 d);

#ifdef __cplusplus
}
#endif
