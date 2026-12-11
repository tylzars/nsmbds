#pragma once

#include "types.h"
#include "code_01ff8378.h"
#include "main/halt_with_registers.h"

extern "C" {
void WaitByLoop(s32 a);
extern "C" OSIntrMode OS_DisableInterrupts(void);
void OS_Halt(void);
void HaltWithStackSnapshot(void);
}

void RunHaltScreenLoop(u32 imeBefore);

void StoreSnapshotAndRunHaltScreen(u32 registerSnapshot, void *b);
void SendPxiWordWithRetry(s32 data, s32 waitArgument);
void HaltWithSnapshot(void *registerSnapshot);
void HaltSkippingHaltScreen(void);
