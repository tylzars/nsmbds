#pragma once

#include "types.h"

struct Unk020247c8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

extern const u8 data_02026cc8[12];
extern const u8 data_02026cd4[12];
extern s32 data_0208b5fc;
extern u8 data_0208b5f8;
extern s32 data_0208b600;
extern Unk020247c8 *data_0208b604;
extern Unk020247c8 *data_0208b608;
extern s32 data_0208b60c;
extern s32 data_0208b610;

void func_0202499c(void);
void func_02024904(void);
void func_020248dc(void);
void func_0202486c(void);
void func_020247c8(u32 a, u32 b, u32 c, u32 d, u32 e, s32 f, u32 g);
u8 func_020247b8(u32 a, u32 b);
u8 func_020247a8(u32 a, u32 b);
