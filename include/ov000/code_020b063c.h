#pragma once

#include "types.h"
#include "code_0204baf0.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020c356c.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "main/code_020119e8.h"

struct Unk020b063cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020b063cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[3];
};

struct Unk020b063cR {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ Unk020b063cB mUnk_08;
    /* 18 */ u8 pad_18[4];
    /* 1c */ Unk020b063cS mUnk_1c[8];
    /* bc */ u8 mUnk_bc;
    /* bd */ u8 mUnk_bd;
    /* be */ u8 pad_be[2];
};

struct Unk020b063cK {
    /* 000 */ Unk020b063cR mUnk_000[4];
    /* 300 */ u8 mUnk_300;
    /* 301 */ u8 pad_301[3];
};

struct Unk020b063cH {
    /* 0000 */ u8 pad_0000[0x7824];
    /* 7824 */ Unk020b063cR mUnk_7824;
};

struct Unk020b063cA {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

void func_ov000_020b0a24(void);
void func_ov010_020f4724(void *a);

extern u8 data_ov000_020cacb4[];
extern u8 data_ov000_020cacb8[];
extern u8 data_ov000_020cacc4[];
extern u8 data_ov000_020cacd8[];
extern u8 data_ov000_020cacdc[];
extern s32 data_ov000_020cae60[2][2];
extern s32 data_ov000_020cae70[2][2];
extern u16 *data_ov000_020cafe0[];
extern u32 data_ov000_020ca8d0;
extern u64 data_0208af3c;
extern s32 data_02085a7c;
extern s32 data_02085a84;
extern u16 data_ov000_020c7d7c[];
extern u16 data_ov000_020c7e14[];

#include "ov000/code_020b2408.h"
