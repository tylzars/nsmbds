#pragma once

#include "types.h"
#include "code_01ff8378.h"

extern u8 data_02094384[];

extern "C" {
void WaitByLoop(s32 a);
extern "C" OSIntrMode OS_DisableInterrupts(void);
void OS_Halt(void);
void HaltWithStackSnapshot(void);
}

void RunHaltScreenLoop(u32 a);

void func_020046c0(u32 a, void *b);
void SendPxiWordWithRetry(s32 a, s32 b);
void HaltWithSnapshot(void *a);
void HaltWithRegisters(void);
void func_020045cc(void);
