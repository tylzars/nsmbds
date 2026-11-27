#pragma once

#include "types.h"
#include "code_0205a050.h"
#include "code_0205a340.h"

struct Unk020207f4A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ NNSG3dResDict mUnk_04;
};

struct Unk020207f4B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 pad_18[4];
    /* 1c */ u16 mUnk_1c;
};

extern s32 data_02085a7c;
extern s32 data_02085a84;
extern u16 data_02026c70[];
extern u8 data_0208b32c[];
extern s32 data_0208b35c[];
extern s32 data_0208b364[];
extern s32 data_0208b37c[];
extern s32 data_0208b384[];
extern s32 data_0208b394[];
extern s32 data_0208b3d4[2][4];
extern s32 data_0208b3f4[2][4];
extern u8 data_0215c89c;

void *func_02009c64(u32 a, u8 b);
void func_020201c8(s32 a, s32 b);
void func_020201e8(s32 a, u32 b);
void func_0202020c(s32 a, u32 b);
s32 func_02020260(s32 a);
s32 func_020202a0(void);
s32 func_020a0b64(u16 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_0212df4c(void);
void func_0212e1a4(void);
s32 func_0204e87c(s32 a, s32 b);
s32 func_0204e52c(s32 a);
s32 func_02011e7c(s32 a, s32 b);

void func_020204d0(s32 a, s32 b);
s32 func_020204e0(u32 a);
void func_02020544(u32 a);
s32 func_02020570(s32 a);
void func_02020580(s32 a, s32 b);
void func_02020590(u32 a, u32 b, u32 c, s32 d, s32 e);
s32 func_020205ec(void);
s32 func_02020608(s32 a);
void func_02020618(s32 a, s32 b);
void func_02020628(void);
s32 func_02020700(void);
s32 func_020207f4(void);
s32 func_02020c64(void);
void func_020210dc(s32 a);
