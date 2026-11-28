#pragma once

#include "ov010/code_020f7b4c.h"
#include "ov010/code_020f51f0.h"
#include "ov010/code_020db4c0.h"
#include "ov010/code_020dc99c.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_0209b040.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02003bf8.h"

struct Unk020f8e78 {
    /* 00 */ UnkStruct_02018b68 mUnk_00[5];
    /* 28 */ Unk020daf10A mUnk_28[13];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s16 mUnk_a8;
    /* aa */ s16 mUnk_aa;
    /* ac */ s16 mUnk_ac;
    /* ae */ s16 mUnk_ae;
    /* b0 */ s16 mUnk_b0;
    /* b2 */ s16 mUnk_b2;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ u8 mUnk_c4;
    /* c5 */ u8 mUnk_c5;
    /* c6 */ u8 mUnk_c6;
    /* c7 */ u8 pad_c7;
};

struct Unk020f96a0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
};

extern Unk02127324Fn data_ov010_02127430;
extern Unk02127324Fn data_ov010_02127438;
extern Unk02127324Fn data_ov010_02127440;
extern Unk02127324Fn data_ov010_02127448;
extern Unk02127324Fn data_ov010_02127450;
extern Unk02127324Fn data_ov010_02127458;
extern Unk02127324Fn data_ov010_02127460;
extern Unk02127324Fn data_ov010_02127468;
extern Unk02127324Fn data_ov010_02127470;
extern Unk02122638 data_ov010_02122638[];
extern Unk02122638 data_ov010_02122658;
extern u32 data_ov010_02122668[5];
extern u32 data_ov010_0212267c[];
extern u32 data_ov010_021275d8[][6];
extern u32 data_ov010_021275dc[][6];
extern u32 data_ov010_021275e0[][6];
extern u32 data_ov010_021275e4[][6];
extern u32 data_ov010_021275e8[][6];
extern u32 data_ov010_021275ec[][6];
extern u32 data_ov010_0212ad28[][6];
extern u32 data_ov010_0212ad2c[][6];
extern u32 data_ov010_0212ad30[][6];
extern u32 data_ov010_0212ad34[][6];
extern u32 data_ov010_0212ad38[][6];
extern u32 data_ov010_0212ad3c[][6];
extern u8 data_ov010_0212ae77[][4];

UnkStruct_0212748c *func_ov010_020f8e14(void);
void func_ov010_020f8fac(Unk020f8e78 *a);
void func_ov010_020f9008(Unk020f8e78 *a);
void func_ov010_020f9064(Unk020f8e78 *a);
void func_ov010_020f90bc(Unk020f8e78 *a);
void func_ov010_020f9114(Unk020f8e78 *a);
void func_ov010_020f9170(Unk020f8e78 *a);
void func_ov010_020f9208(Unk020f8e78 *a);
void func_ov010_020f92ac(Unk020f8e78 *a);
void func_ov010_020f9434(Unk020f8e78 *a, Unk020daf10A *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
void func_ov010_020f9508(Unk020f8e78 *a, s32 b, s32 c);
void func_ov010_020f9588(Unk020f8e78 *a, s32 b, s32 c);
void func_ov010_020f95ac(Unk020f8e78 *a);
void func_ov010_020f96a0(s32 a, u32 b, u32 c, BOOL d);
void func_ov010_020f97dc(s32 a, u32 b, u32 c);
void func_ov010_020f982c(s32 a, u8 b);
void func_ov010_020f9888(s32 a, Unk020f96a0 *b);
void func_ov010_020f98f4(void);
void func_ov010_020f99f4(void);
