#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e6230_ov129.h"
#include "main/code_02006b64.h"
#include "main/code_0200da60.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_2/code_02045760.h"
#include "code_02060e68.h"
#include "code_02066e98.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"

typedef struct Unk0213ad34B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
} Unk0213ad34B;
extern Unk0213ad34B data_ov130_0213ad34[2][192];

struct Unk02099f14A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk02099f14B {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

s32 func_ov130_02123178(s32 a, s32 b, s32 c, s16 d);
Unk0208b604 *func_ov127_02099f14(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g);
extern void *data_ov127_020b4974[];

extern s32 data_ov129_021157cc[];
extern s32 data_ov129_02115814[];
extern s32 data_ov129_02115824[];
extern s32 data_ov129_02115834[];
extern s32 data_ov129_02115844[];
extern s32 data_ov129_02115854[];

typedef void (UnkStruct_020e7260::*Unk020e7260Fn)(s32);
extern Unk020e7260Fn data_ov129_02121f4c[];
extern Unk020e7260Fn data_ov129_02121f5c[];
extern Unk020e7260Fn data_ov129_02121f74[];

void func_ov129_020e7800(void);
void func_ov129_020e78a0(void);
