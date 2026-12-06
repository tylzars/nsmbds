#pragma once

#include "main/code_02013c00.h"
#include "types.h"

struct Unk02110b60A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s16 mUnk_0c;
};

extern Unk02020608Fn1 data_ov010_02127f10;
extern Unk02020608Fn1 data_ov010_02127a20;
extern Unk02020608Fn1 data_ov010_02128240;
extern Unk02020608Fn1 data_ov010_02127aa8;
extern Unk02020608Fn1 data_ov010_02127f28;
extern Unk02020608Fn1 data_ov010_02127a58;
extern Unk02020608Fn1 data_ov010_021279f0;
extern Unk02020608Fn1 data_ov010_02127950;
extern s32 data_ov010_0212278c[];

BOOL func_ov010_02110b60(UnkStruct_021284e8 *a, Unk02110b60A *b);
