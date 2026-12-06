#pragma once

#include "types.h"

class UnkStruct_0201325c;
typedef s32 (UnkStruct_0201325c::*Unk01ffd524FnA)();
typedef void (UnkStruct_0201325c::*Unk01ffd524FnB)(s32);

class UnkStruct_020b2408;
extern UnkStruct_020b2408 *data_ov000_020cad40;

s32 func_01ffd524(UnkStruct_0201325c *a, Unk01ffd524FnA b, Unk01ffd524FnA c, Unk01ffd524FnB d);
void func_01ffd22c(void *a);
void func_01ffd1c8(void *a);
void IrqWakeThreads(void);
void IrqWakeThreadsAndStopOrResetDma(void);
void func_01ffd0b4(void);
void func_01ffd0b0(void);
