#pragma once

#include "ov010/code_020f51f0.h"

struct Unk02127324A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[2];
};

extern UnkStruct_020391e8 data_ov010_0212ad0c;
extern u8 data_ov010_021225b8[];
extern u8 data_ov010_021225bc[];
extern u8 data_ov010_021225c0[];
extern u8 data_ov010_021225c4[][2];
extern u8 data_ov010_021225cc[][2];
extern u8 data_ov010_021225d4[][2][2];
extern u8 data_ov010_021225e0[][2][2];
extern u8 data_ov010_021225ec[][2][2];

void func_ov010_020f671c(void);
void func_ov010_020f7324(Unk0212a86c *a, UnkStruct_02039208 *b, Unk02127324A *c, Unk02127324A *d, s32 e);
void func_ov010_020f73d8(Unk0212a86c *a, Unk02127324A *b, Unk02127324A *c, s32 d);
