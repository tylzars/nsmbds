#pragma once

#include "types.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "main/code_02009560.h"
#include "main/code_020076ac.h"
#include "main/code_020119e8.h"
#include "main/code_02008a6c.h"
#include "main/code_02013c00.h"

struct Unk020207f4A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ NNSG3dResDict mUnk_04;
};

struct Unk020207f4B {
    s32 func_ov008_020e2a68();
    u32 func_ov008_020e2a8c();
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 pad_18[4];
    /* 1c */ u16 mUnk_1c;
};

extern u16 data_02026c70[];
extern s32 data_0208b35c[];
extern s32 data_0208b364[];
extern s32 data_0208b3d4[2][4];
extern s32 data_0208b3f4[2][4];
extern u8 data_ov052_0215c89c;

s32 _Z19func_ov000_020a0b64tjP18UnkStruct_02039208P18UnkStruct_020391f8PiPa(u16 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void _Z19func_ov011_0212df4cv(void);
void _Z19func_ov011_0212e1a4v(void);
s32 func_0204e87c(s32 a, s32 b);

void func_020204d0(s32 a, s32 b);
s32 func_020204e0(u32 a);
void func_02020544(u32 a);
s32 func_02020570(s32 a);
void func_02020580(s32 a, s32 b);
void func_02020590(u32 a, u32 b, u32 c, s32 d, s32 e);
s32 func_020205ec(void);
void func_02020618(s32 a, s32 b);
void func_02020628(void);
s32 func_02020700(void);
s32 func_020207f4(void);
s32 func_02020c64(void);
void func_020210dc(s32 a);
