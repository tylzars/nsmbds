#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffe8e0B {
    /* 00 */ u8 pad_0[4];
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
    /* 0c */ s32 mUnk_c;
} Unk01ffe8e0B;

typedef struct Unk01ffe8e0L {
    /* 00 */ void *mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
    /* 0c */ s32 mUnk_c;
} Unk01ffe8e0L;

typedef struct Unk01ffe8e0P {
    /* 00 */ u8 pad_0[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
} Unk01ffe8e0P;

typedef struct Unk01ffe8e0Q {
    /* 00 */ u8 pad_0[4];
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
} Unk01ffe8e0Q;

typedef struct Unk01ffe8e0 {
    /* 00 */ u8 pad_0[4];
    /* 04 */ Unk01ffe8e0P *mUnk_4;
    /* 08 */ u8 pad_8[0x10];
    /* 18 */ Unk01ffe8e0B *mUnk_18;
    /* 1c */ Unk01ffe8e0Q *mUnk_1c;
    /* 20 */ u8 pad_20[0x64];
    /* 84 */ u32 mUnk_84;
    /* 88 */ u8 pad_88[0xc];
    /* 94 */ u16 mUnk_94;
    /* 96 */ u16 mUnk_96;
    /* 98 */ u8 pad_98[2];
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 pad_9b[0xe];
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[2];
    /* ac */ u8 mUnk_ac;
    /* ad */ u8 pad_ad[5];
    /* b2 */ u8 mUnk_b2;
    /* b3 */ u8 pad_b3;
    /* b4 */ u8 mUnk_b4;
    /* b5 */ u8 mUnk_b5;
    /* b6 */ u8 mUnk_b6;
} Unk01ffe8e0;

typedef struct Unk020c29d8 {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
} Unk020c29d8;

typedef struct Unk020c285c {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
} Unk020c285c;

typedef struct Unk020c2614 {
    /* 00 */ s16 mUnk_0;
    /* 02 */ s16 mUnk_2;
} Unk020c2614;

extern u8 data_ov000_020c25c0[];
extern Unk020c29d8 data_ov000_020c29d8[];
extern Unk020c285c data_ov000_020c285c[];
extern Unk020c2614 data_ov000_020c2614[];
extern u8 data_020391e8[];

u32 _Z19func_ov000_020a9cf4jt(u16 a, u16 b);
u32 func_01ffef50(u32 a, s32 b, u32 c, u32 d);
s32 _ZN18UnkStruct_020a6c2819func_ov000_020a7fd4Ev(Unk01ffe8e0 *a);
u8 _ZN18UnkStruct_020a6c2819func_ov000_020a7fb4Ej(Unk01ffe8e0 *a, s32 b);
u32 _ZN18UnkStruct_020abcfc19func_ov000_020aabfcEjj(Unk01ffe8e0 *a, u32 b, u32 c);
void _ZN18UnkStruct_020abcfc19func_ov000_020aaba8Ej(Unk01ffe8e0 *a, u32 b);
void func_0200b2ac(Unk01ffe8e0L *a, s32 b, s32 c, s16 d);

u32 func_01ffe8e0(Unk01ffe8e0 *a, u32 b, s32 c);

#ifdef __cplusplus
}
#endif
