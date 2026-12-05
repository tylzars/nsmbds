#pragma once

#include "types.h"
#include "code_02059220.h"

#ifdef __cplusplus
extern "C" {
#endif

struct Unk01ff8c50;

typedef struct Unk01ff8ca0 {
    /* 00 */ u8 pad_0[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[5];
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[5];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
} Unk01ff8ca0;

typedef struct Unk01ff8e44 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ Unk01ff8ca0 *mUnk_04;
    /* 08 */ Unk01ff8be0 *mUnk_08;
    /* 0c */ u8 pad_c[4];
    /* 10 */ Unk01ff8be0 *mUnk_10;
    /* 14 */ u8 pad_14[4];
    /* 18 */ Unk01ff8be0 *mUnk_18;
    /* 1c */ u8 pad_1c[4];
    /* 20 */ u32 mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[2];
    /* 28 */ void (*mUnk_28)(struct Unk01ff8c50 *);
    /* 2c */ u8 pad_2c[4];
    /* 30 */ u8 *mUnk_30;
    /* 34 */ u8 pad_34[8];
    /* 3c */ u32 mUnk_3c[2];
    /* 44 */ u32 mUnk_44[2];
    /* 4c */ u32 mUnk_4c[2];
} Unk01ff8e44;

typedef struct Unk01ff8c50 {
    /* 000 */ u8 *mUnk_00;
    /* 004 */ Unk01ff8e44 *mUnk_04;
    /* 008 */ u32 mUnk_08;
    /* 00c */ u32 mUnk_0c[32];
    /* 08c */ u8 mUnk_8c[0x38];
    /* 0c4 */ u32 mUnk_c4;
    /* 0c8 */ u8 pad_c8[0xc];
    /* 0d4 */ u8 *mUnk_d4;
    /* 0d8 */ u8 *mUnk_d8;
    /* 0dc */ u8 *mUnk_dc;
    /* 0e0 */ u32 mUnk_e0;
    /* 0e4 */ u32 mUnk_e4;
    /* 0e8 */ u32 mUnk_e8;
    /* 0ec */ u32 mUnk_ec;
    /* 0f0 */ u32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x94];
} Unk01ff8c50;

extern u32 data_02085450[];
extern u32 data_0208545c[];
extern u32 data_02085468[];
extern void (*data_02085578[])(Unk01ff8c50 *, u32);
extern Unk01ff8c50 *data_0208feac;

void updateHintVec_(u32 *pVec, Unk01ff8be0 *pAnmObj);
void G3dDrawInternal_(Unk01ff8c50 *renderState, Unk01ff8e44 *renderObj);
void G3dDrawInternal_Loop_(Unk01ff8c50 *renderState);
void func_01ff8e44(Unk01ff8e44 *a);

#ifdef __cplusplus
}
#endif
