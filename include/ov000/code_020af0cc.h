#pragma once

#include "types.h"

class UnkStruct_020b2408;
#include "itcm/code_01ffd0b0.h"
#include "code_0204baf0.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "main/code_0200a234.h"
#include "main/code_0200da60.h"
#include "main/code_02007f70.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "ov000/code_020b16a0.h"
#include "ov000/unk_types.h"

struct Unk020af0ccA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

struct Unk020af0ccB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[8];
};

extern u8 data_ov000_020caca8[];
extern s32 data_02085aa8;
extern s32 data_02085a7c;
extern s32 data_02085a84;
extern u32 data_02085aa4;
extern s32 data_02085a94;
extern u8 data_ov000_020cac8c;
extern u8 data_ov000_020cac84;
extern u8 data_ov000_020cac88;
extern u8 data_ov000_020cac90;
extern u16 data_ov000_020cacbc;
extern u64 data_0208af3c;
extern s32 data_ov000_020cad54;
extern s32 data_ov000_020cad2c;
extern u16 *data_ov000_020cafe0[];
extern u8 data_ov000_020c7c80[];
extern u8 data_ov000_020c7cec[];
extern u16 data_ov000_020c77d8[];
extern u32 data_ov000_020c8224[];
extern u32 data_ov000_020c8484[];
extern u16 data_ov000_020c7958[];
extern u32 data_ov000_020c770c[];
extern u8 data_ov000_020c75b8[];
extern u8 data_ov000_020c754c[];
extern u8 data_ov000_020c7234[];
extern u8 data_ov000_020c757c[];
extern u8 data_ov000_020c7558[];
extern u16 data_ov000_020c74d4[];
extern u8 data_ov000_020c723c[];

void func_ov010_020f4588(void *a);
s32 func_ov010_020f451c(void *a, s32 b);
s32 func_ov010_020f4658(void *a);
void func_ov010_020f4660(void *a);
void func_ov010_020f6488(void);

void func_ov000_020b02ac(u16 a);
s32 func_ov000_020b05ac(s32 a);
