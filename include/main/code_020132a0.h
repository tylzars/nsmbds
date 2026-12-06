#pragma once

#include "types.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02012638.h"
#include "main/code_020076ac.h"
#include "main/code_020018ec.h"
#include "code_02046644.h"
#include "itcm/code_01ffd0b0.h"

extern u8 data_0203bd28;
extern u16 data_0203bd2c;
extern u32 data_02088f38;
extern u8 data_02088f2c;
extern u8 data_02088f34;
extern u8 data_ov000_020ca850;
extern u8 data_0203bd88[];

extern "C" {
void func_ov052_02152bf0(void);
}

void func_02018ac0(void);
void func_0200f3d8(void);
void func_0200514c(u32 a);

u32 func_020132a0(void);
void func_020133a4(void);
u8 func_02013b98(s32 a);
s32 func_02013ba8(UnkStruct_020076ac *a, u8 b, s32 *c, s32 d, s32 e, s32 f);
s32 func_02013bd0(UnkStruct_020076ac *a);
s32 func_02013bdc(void);
