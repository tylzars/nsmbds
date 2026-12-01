#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020ffe90.h"
#include "ov010/code_02101cbc.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020ac7bc.h"
#include "ov011/code_0212b160.h"
#include "ov011/code_0212c6b0.h"
#include "main/code_0201fb30.h"
#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "autoload_2/code_02043380.h"

struct Unk02105558A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
};

extern Unk02020608Fn1 data_ov010_02127c10;
extern Unk02020608Fn1 data_ov010_02127c28;
extern Unk02020608Fn1 data_ov010_02127c08;
extern Unk02020608Fn1 data_ov010_02128048;
extern Unk02020608Fn1 data_ov010_02127c30;
extern Unk02020608Fn1 data_ov010_02127c40;
extern Unk02020608Fn1 data_ov010_02127c50;
extern Unk02020608Fn1 data_ov010_02127c48;
extern Unk02020608Fn1 data_ov010_02127c58;
extern Unk02020608Fn1 data_ov010_02127c80;
extern Unk02020608Fn1 data_ov010_021280d8;
extern Unk02020608Fn1 data_ov010_021280c8;
extern Unk02020608Fn1 data_ov010_021280b8;
extern Unk02020608Fn1 data_ov010_021280a0;
extern Unk02020608Fn1 data_ov010_02127c68;
extern Unk02020608Fn1 data_ov010_02127a50;
extern Unk02020608Fn1 data_ov010_02127c90;
extern Unk02020608Fn1 data_ov010_02127c88;
extern Unk02020608Fn1 data_ov010_02127a80;
extern Unk02020608Fn1 data_ov010_02127ca8;
extern Unk02020608Fn1 data_ov010_02128120;
extern Unk02020608Fn1 data_ov010_02127c98;
extern Unk02020608Fn1 data_ov010_02127cc0;
extern Unk02020608Fn1 data_ov010_02128148;
extern s32 data_ov010_021226b0[];

void func_ov010_0211f184(UnkStruct_021284e8 *a, Unk02105558A *b);

BOOL func_ov010_02105738(UnkStruct_021284e8 *a, UnkStruct_020986e0 *b, UnkStruct_02039208 *c, s32 d, s16 e);
BOOL func_ov010_02105890(UnkStruct_021284e8 *a, UnkStruct_020986e0 *b);
BOOL func_ov010_02105994(UnkStruct_021284e8 *a, UnkStruct_020986e0 *b);
