#pragma once

#include "types.h"
#include "code_01ffe660.h"
#include "code_01ff83fc.h"
#include "code_01ff8378.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01fff93cB {
    /* 00 */ u32 mUnk_0;
} Unk01fff93cB;

typedef struct Unk01fff93cC {
    /* 00 */ u8 pad_0[4];
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
} Unk01fff93cC;

typedef struct Unk01fff93cD {
    /* 00 */ u8 pad_0[8];
    /* 08 */ s32 mUnk_8;
} Unk01fff93cD;

typedef struct Unk01fff93c {
    /* 00 */ u8 pad_0[8];
    /* 08 */ Unk01fff93cB *mUnk_8;
    /* 0c */ u8 pad_c[0xc];
    /* 18 */ Unk01fff93cD *mUnk_18;
    /* 1c */ Unk01fff93cC *mUnk_1c;
    /* 20 */ u8 pad_20[0x14];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x20];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x18];
    /* 7c */ u32 mUnk_7c;
    /* 80 */ u32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u32 mUnk_88;
    /* 8c */ u16 mUnk_8c;
    /* 8e */ u8 pad_8e[10];
    /* 98 */ u16 mUnk_98;
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 mUnk_9b;
    /* 9c */ u8 pad_9c[0xd];
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[2];
    /* ac */ u8 mUnk_ac;
    /* ad */ u8 pad_ad[3];
    /* b0 */ u8 mUnk_b0;
    /* b1 */ u8 pad_b1;
    /* b2 */ u8 mUnk_b2;
    /* b3 */ u8 mUnk_b3;
} Unk01fff93c;

typedef struct Unk01fffe10 {
    /* 0000 */ u8 pad_0[0x722c];
    /* 722c */ u16 mUnk_722c[1];
} Unk01fffe10;

typedef struct Unk01fffe10B {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_4[4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s16 mUnk_c;
    /* 0e */ s16 mUnk_e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
} Unk01fffe10B;

extern s32 data_02085a7c;
extern Unk020cabfc data_020cabec;
extern Unk020cabfc data_020cab5c[];
extern u8 data_020cac94;
extern u16 data_020cad00[];
extern u16 data_020cad50[];
extern const void *data_020cad18;
extern const void *data_020cad34;
extern const void *data_020cad20;
extern const void *data_020cad1c;
extern u16 *data_020cb1e0[];
extern u16 data_020c8884[];
extern u16 data_020c77f8[];

u32 func_01ffe8e0(Unk01fff93c *a, u32 b);
u32 func_020b30e8(Unk01fffe10 *a, u32 b, u32 c);

u32 func_01fff86c(Unk01fff93c *a, Unk01fff93cB *b, u32 c);
u32 func_01fff700(Unk01fff93c *a, Unk01fff93cB *b, u32 c);

u32 func_01fff93c(Unk01fff93c *a, u32 b);
void func_01fffc20(void);
void func_01fffd5c(Unk01fffe10 *a, Unk01fffe10B *b, s32 c, s32 d, s32 e, s32 f);
u32 func_01fffe10(Unk01fffe10 *a, Unk01fffe10B *b);

#ifdef __cplusplus
}
#endif
