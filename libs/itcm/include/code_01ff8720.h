#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ff8720 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_8[8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
} Unk01ff8720;

typedef struct Unk01ff8768 {
    /* 00 */ u8 pad_0[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
} Unk01ff8768;

void texmtxCalc_flagRS_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult);
void texmtxCalc_flagR_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult);
void texmtxCalc_flagS_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult);
void texmtxCalc_flagTRS_(Unk01ff8720 *matrix);
void texmtxCalc_flagTR_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult);
void texmtxCalc_flagTS_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult);
void texmtxCalc_flagT_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult);
void texmtxCalc_flag_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult);

#ifdef __cplusplus
}
#endif
