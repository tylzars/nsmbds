#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020fd6b8.h"
#include "ov010/code_020ffe90.h"
#include "ov010/code_0210407c.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_021143ec.h"
#include "ov010/code_0211ebe4.h"
#include "ov010/code_02120eb8.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020bec0c.h"
#include "ov011/code_0212b160.h"
#include "ov011/code_0212d6a0.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "main/code_020119e8.h"
#include "main/code_02013c00.h"
#include "main/code_0201fb30.h"
#include "main/code_02021d78.h"
#include "autoload_2/code_0204c568.h"
#include "code_02043380.h"
#include "code_0205a70c.h"

struct Unk02128604 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02122844 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk0212f714B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
};

extern Unk02020608Fn1 data_ov010_02128250;
extern Unk02020608Fn1 data_ov010_02127a48;
extern Unk02020608Fn1 data_ov010_021278d0;
extern u32 data_ov010_02122688[];
extern s32 data_ov010_02122e8c[][7];
extern s32 data_ov010_02122f50[][7];
extern Unk02128604 data_ov010_02128604[];
extern Unk02122844 data_ov010_02122844[];
extern u32 data_ov010_0212274c[][2];
extern u32 data_ov010_02122750[][2];
extern u32 data_ov010_0212275c[][2];
extern u32 data_ov010_02122760[][2];
extern u32 data_ov010_0212276c[][2];
extern u32 data_ov010_02122770[][2];
extern u32 data_ov010_0212277c[][2];
extern u32 data_ov010_02122780[][2];
extern Unk0212f714B *data_ov011_0212f714[];

void func_ov010_0211fb38(Unk02020608 *a, u32 b);
void func_ov010_0211fdc8(Unk02020608 *a);
s32 func_ov010_02120004(Unk02020608 *a);
void func_ov010_02120344(Unk02020608 *a);
void func_ov010_021205d4(Unk02020608 *a);
void func_ov010_02120618(Unk02020608 *a);
void func_ov010_02120844(Unk02020608 *a, s32 b, s32 c);
void func_ov010_02120868(Unk02020608 *a);
void func_ov010_02120938(Unk02020608 *a, s32 b);
s32 func_ov010_021209d0(Unk02020608 *a);
void func_ov010_02120a98(Unk02020608 *a);
UnkStruct_021284e8 *func_ov010_02120e14(void);
