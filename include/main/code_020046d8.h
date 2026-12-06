#pragma once

#include "code_01ff80e0.h"
#include "code_01ffa438.h"
#include "code_0204430c.h"
#include "code_02064dd8.h"
#include "code_020663e4.h"
#include "code_0206f3bc.h"
#include "code_01ff8378.h"
#include "code_02060d30.h"
#include "code_02063fd4.h"
#include "code_02060e38.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "registers.h"
#include "types.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "itcm/code_01ffd0b0.h"
#include "code_02060f04.h"
#include "code_01ff9010.h"
#include "code_02065d40.h"
#include "code_02060d78.h"
#include "code_020664bc.h"
#include "autoload_2/code_02043380.h"
#include "code_0206d1cc.h"
#include "autoload_2/code_0204d23c.h"
#include "code_02044cc8.h"
#include "autoload_2/code_0204c568.h"
#include "code_02060e68.h"
#include "code_02046644.h"
struct OSThread;

#include "autoload_3/data_0208589c.h"
extern u16 data_020850e8;
#include "main/code_0201f2e0.h"
extern u8 data_02094384[];
extern const u32 data_02026248[4];
extern u8 data_02039808[8];
extern void *data_0203997c[385];
extern s32 (*data_0203981c)(void);
extern s32 (*data_02039820)(void);
extern s32 (*data_02039824)(void);

extern "C" {
void func_ov001_020cceb4(void);
s32 PM_GetLCDPower(void);
s32 PM_SetLCDPower(u32 a);
}

class UnkStruct_02039208;
void func_020123d8(void);
void func_0200e040(void);
void func_0200e508(void);
void func_02021654(void);
void func_02006fac(void);
u32 func_020132a0(void);
void func_02010094(void);
void func_02006f6c(void);
void func_0202176c(void);
void func_0202187c(void);
void func_020133a4(void);

void func_020046d8(void);
void func_02004be0(void);
void func_02004c24(void);
BOOL func_02004c30(void);
BOOL func_02004cb8(void (*a)(u32), u32 b, u32 c, void *d, u32 e);
void func_02004d90(s32 a);
void func_02004dfc(u32 a);
void func_02004e20(void);
void func_02004e5c(void);
void func_02004e78(void);
void func_02004ea8(void);
void func_02004f3c(void);
BOOL func_02005098(void);
void func_020050bc(void);
s32 func_020050c0(void);
s32 func_020050d8(void);
s32 func_020050ec(void);
s32 func_02005100(u32 a, u32 b);
u8 func_0200513c(void);
void func_0200514c(u32 a);
void func_02005198(void);
void func_020051ec(void);
