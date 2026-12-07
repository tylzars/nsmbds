#pragma once

#include "types.h"

class Process;
typedef s32 (Process::*Unk01ffd524FnA)();
typedef void (Process::*Unk01ffd524FnB)(s32);

class TileMapView;
extern TileMapView *data_ov000_020cad40;

s32 func_01ffd524(Process *a, Unk01ffd524FnA b, Unk01ffd524FnA c, Unk01ffd524FnB d);
void RunExecutePass(void *process);
void RunDrawPass(void *process);
void IrqWakeThreads(void);
void IrqWakeThreadsAndStopOrResetDma(void);
void func_01ffd0b4(void);
void func_01ffd0b0(void);
