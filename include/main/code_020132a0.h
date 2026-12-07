#pragma once

#include "types.h"
#include "ov052/code_02152840_ov052.h"

class UnkStruct_020076ac;

extern u8 data_0203bd28;
extern u16 data_0203bd2c;
extern u32 data_02088f38;
extern u8 data_02088f2c;
extern u8 data_02088f34;
extern u8 data_ov000_020ca850;
extern u8 data_0203bd88[];

void InitTextRendering(void);
void func_0200f3d8(void);
void func_0200514c(u32 a);

u32 CreateMainLoopRequestedObject(void);
void func_020133a4(void);
u8 func_02013b98(s32 a);
s32 func_02013ba8(UnkStruct_020076ac *a, u8 b, s32 *c, s32 d, s32 e, s32 f);
s32 func_02013bd0(UnkStruct_020076ac *a);
s32 func_02013bdc(void);
