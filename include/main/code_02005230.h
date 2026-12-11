#pragma once

#include "types.h"
#include "main/data_02039210.h"

struct SubBgScrollRequests;

extern u8 gSleepIrqsPerFrame;
extern void (*gSleepStartHook)(void);
extern s32 (*gSleepInHook)(void);
extern s32 (*gSleepOutHook)(void);
extern void (*gSleepEndHook)(void);
extern void (*gMainFunctions[2])(void);
extern void (*gMainInitFunctions[2])(void);
extern u8 data_027e0000[];
extern u16 gHaltScreenBgPalette[48];

#ifdef __cplusplus
extern "C" {
#endif

u32 OS_DisableInterrupts_IrqAndFiq(void);
u32 func_01ffa600(void);
u32 OS_GetProcMode(void);
#ifdef __cplusplus
}
#endif

void HaltWithRegisters(void);
void UpdateSceneHooksOnVBlank(void);
void WriteVBlankRegisters(void);
void FillWordsFast(u32 value, void *destination, u32 size);

void UpdateSleep(void);
void StopDmaByStartTiming(void);
void RestoreBacklightOrHalt(void);
void SaveBacklight(void);
void NopAfterSystemInit(void);
s32 NopHook(void);
void func_0200562c(u32 a);
BOOL func_0200563c(void);
void func_0200564c(u32 a);
BOOL GetMainFunctionIndex(void);
void SetMainFunctionIndex(u32 functionIndex);
void RunMainFunction(void);
void func_020056a8(void);
void RequestSubBgScroll(s32 bgIndex, u32 horizontal, u32 vertical);
void StopSubBgScrollWrites(void);
void StartSubBgScrollWrites(void);
void WriteGlobalRequestedSubBgScrolls(void);
void WriteRequestedSubBgScrolls(SubBgScrollRequests *requests);
void ClearIrqCountCallbackPointer(void);
void SetIrqCountCallback(void (*countCallback)(void));
void SuspendUntilIrqCountThenCallback(void);
void SuspendUntilIrqCountReached(void);
void SuspendUntilNextIrq(void);
void SetIrqCount(s32 irqCount);
void ResetIrqQueuesAndSetCountHandler(void);
void CountIrqWakeThreadsUpdateSceneHooks(void);
void func_02005a38(void);
void func_02005a60(void);
void func_02005a88(void);
void ResetIrqQueuesAndSetWakeHandler(void);
void RunHaltScreenLoop(u32 p);
void UpdateHaltScreen(void);
void BusyLoopUntilVBlankStart(void);
void InitHaltScreen(void);
void FillHaltScreenMaps(void);
