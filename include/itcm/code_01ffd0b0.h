#pragma once

#include "types.h"

class Process;
typedef s32 (Process::*Unk01ffd524FnA)();
typedef void (Process::*Unk01ffd524FnB)(s32);

class TileMapView;
extern TileMapView *gTileMapView;

extern u32 data_01ffd198[2];
extern u32 data_01ffd1a0[2];
extern u32 data_01ffd1a8[2];
extern u32 data_01ffd1b0[2];
extern u32 data_01ffd1b8[2];
extern u32 data_01ffd1c0[2];

s32 func_01ffd524(Process *a, Unk01ffd524FnA b, Unk01ffd524FnA c, Unk01ffd524FnB d);
void RunExecutePass(void *process);
void RunDrawPass(void *process);
void IrqWakeThreads(void);
void IrqWakeThreadsAndStopOrResetDma(void);
void func_01ffd0b4(void);
void func_01ffd0b0(void);
