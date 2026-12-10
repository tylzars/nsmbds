#pragma once

#include "types.h"

class Process;
typedef s32 (Process::*Unk01ffd524FnA)();
typedef void (Process::*Unk01ffd524FnB)(s32);

class TileMapView;
extern TileMapView *gTileMapView;

extern u32 gProcessExecuteResultMethod[2];
extern u32 gDrawObjectMethod[2];
extern u32 gTryPassDrawGateMethod[2];
extern u32 gAdvanceOnExecuteMethod[2];
extern u32 gTryPassExecuteGateMethod[2];
extern u32 gProcessDrawResultMethod[2];

s32 RunGatedPass(Process *process, Unk01ffd524FnA b, Unk01ffd524FnA c, Unk01ffd524FnB d);
void IrqWakeThreads(void);
void IrqWakeThreadsAndStopOrResetDma(void);
void IrqWakeThreadsAndWriteScroll(void);
void NopBeforeResetDisplayRegisters(void);
