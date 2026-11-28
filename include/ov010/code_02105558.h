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
#include "code_02043380.h"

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

void func_ov010_0211f184(Unk02020608 *a, Unk02105558A *b);
void func_ov010_0210ee44(Unk02020608 *a, Unk02020608 *b, s32 c);
void func_ov010_02106a90(Unk02020608 *a);

BOOL func_ov010_02105558(Unk02020608 *a, s32 b, s32 c, s32 d, s16 e, s32 f, s32 g, s16 h);
void func_ov010_02105640(Unk02020608 *a, UnkStruct_02039208 *b, s32 c, s16 d);
BOOL func_ov010_02105738(Unk02020608 *a, UnkStruct_020986e0 *b, UnkStruct_02039208 *c, s32 d, s16 e);
BOOL func_ov010_021057ec(Unk02020608 *a);
BOOL func_ov010_02105890(Unk02020608 *a, UnkStruct_020986e0 *b);
BOOL func_ov010_021058f0(Unk02020608 *a);
BOOL func_ov010_02105994(Unk02020608 *a, UnkStruct_020986e0 *b);
BOOL func_ov010_02105a14(Unk02020608 *a, Unk02020608 *b);
void func_ov010_02105e7c(Unk02020608 *a, s32 b, s32 c);
void func_ov010_02105f08(Unk02020608 *a);
void func_ov010_02105f48(Unk02020608 *a);
void func_ov010_021060dc(Unk02020608 *a);
void func_ov010_02106118(Unk02020608 *a);
void func_ov010_0210618c(Unk02020608 *a);
void func_ov010_02106220(Unk02020608 *a);
void func_ov010_02106250(Unk02020608 *a);
void func_ov010_02106744(Unk02020608 *a);
void func_ov010_02106998(Unk02020608 *a, s32 b);
void func_ov010_021069fc(Unk02020608 *a);
void func_ov010_02106a84(Unk02020608 *a);
