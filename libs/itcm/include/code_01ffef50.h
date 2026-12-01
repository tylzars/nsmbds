#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk020c26ac {
    /* 00 */ s32 mUnk_0;
    /* 04 */ u8 mUnk_4;
    /* 05 */ u8 mUnk_5;
    /* 06 */ u8 pad_6[2];
} Unk020c26ac;

typedef struct Unk01ffeff4B {
    /* 00 */ u8 pad_0[4];
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
    /* 0c */ s32 mUnk_c;
} Unk01ffeff4B;

typedef struct Unk01ffeff4C {
    /* 00 */ u8 pad_0[0x74];
    /* 74 */ s32 mUnk_74;
} Unk01ffeff4C;

typedef struct Unk01ffeff4 {
    /* 00 */ u8 pad_0[4];
    /* 04 */ Unk01ffeff4C *mUnk_4;
    /* 08 */ u8 pad_8[0x10];
    /* 18 */ Unk01ffeff4B *mUnk_18;
    /* 1c */ u8 pad_1c[0x50];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[8];
    /* 78 */ s32 mUnk_78;
    /* 7c */ u8 pad_7c[8];
    /* 84 */ u32 mUnk_84;
    /* 88 */ u8 pad_88[6];
    /* 8e */ s8 mUnk_8e;
    /* 8f */ u8 pad_8f[0x21];
    /* b0 */ u8 mUnk_b0;
    /* b1 */ s8 mUnk_b1;
} Unk01ffeff4;

typedef struct Unk01ffeff4D {
    /* 00 */ s32 mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ u32 mUnk_8;
} Unk01ffeff4D;

typedef struct Unk02012038 {
    /* 00 */ void *mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
    /* 0c */ s32 mUnk_c;
} Unk02012038;

extern Unk020c26ac data_ov000_020c26ac[][2];
extern u8 data_02039208[];
extern s32 data_ov000_020cad40;
extern u16 data_ov000_020cab10;
extern u16 data_ov000_020cab0c;

u32 _Z19func_ov000_020a9cf4jt(u16 a, u16 b);
s32 _ZN18UnkStruct_020abcfc19func_ov000_020a9d3cEii(void *a, s32 b, s32 c);
void _Z19func_ov000_0209e2c8jii(s32 a, s32 b, u32 c);
s32 _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(void *a);
s32 func_0209e7d0(s32 a, s32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
void _Z19func_ov000_0209e660jijihah(s32 a, s32 b, u32 c, s32 d, s32 e, s32 f, s32 g);
void _Z19func_ov000_020ae638ijii(s32 a, u32 b, s32 c, s32 d);
void _ZN18UnkStruct_020abcfc19func_ov000_020aad48EiiiP18UnkStruct_02039208(void *a, s32 b, s32 c, u32 d, Unk02012038 *e);
s32 _Z19func_ov000_020a48b8j(u32 a, s32 b, s32 c);
s32 _Z19func_ov000_020a5b28jiiha(u32 a, s32 b, s32 c, s32 d, s32 e);
s32 _ZN18UnkStruct_020abcfc19func_ov000_020aabe4Ej(void *a, u32 b);
BOOL func_02012398(u32 a, Unk02012038 *b);
s32 func_020200d4(s32 a, s32 b);

u32 func_01fff86c(Unk01ffeff4 *a, Unk01ffeff4B *b, u32 c);
u32 func_01fff700(Unk01ffeff4 *a, Unk01ffeff4B *b, u32 c);
u32 func_01fff290(Unk01ffeff4 *a, s32 b, s32 c, u32 d);
u32 func_01ffeff4(Unk01ffeff4 *a, s32 b, s32 c, u32 d, Unk01ffeff4D *e);
u32 func_01ffef50(u32 a, s32 b, u32 c, u32 d);

#ifdef __cplusplus
}
#endif
