#pragma once

#include "code_02064dd8.h"
#include "types.h"
#include "main/code_0200a234.h"
struct OSThread;

extern u16 gHeapOptionFlags;
extern const s32 data_02026248[4];
extern u8 data_02039808[8];
extern void *gKindRecordTable[385];
extern s32 (*gSleepInHook)(void);
extern s32 (*gSleepOutHook)(void);
extern s32 (*data_02039824)(void);

extern "C" {
void InitFileIdRangeFromBuildtime(void);
s32 PM_GetLCDPower(void);
s32 PM_SetLCDPower(u32 a);
}

class Vector;
void UpdateSoundRequest(void);
void SetupKindOverlayHooks(void);
void func_0200e508(void);
void UpdateTouchRecords(void);
void ResetOamBuffersWrapper(void);
u32 CreateMainLoopRequestedObject(void);
void AdvanceConnection(void);
void WriteBgScrollThenBuildAndUploadOam(void);
void InitTouchAndClearSourcePointers(void);
void ClearTouchState(void);
void SetupScreenTransitionAndFirstKind(void);

void ResetDisplayRegisters(void);
void DisableEachVramBank(void);
void func_02004c24(void);
BOOL TryFreeThreadStackIfTerminated(void);
BOOL StartThreadOrRunDirectly(void (*a)(u32), u32 b, u32 c, void *d, u32 e);
void func_02004d90(s32 a);
void InitFileIdRangeInsideOverlay(u32 a);
void func_02004e20(void);
void func_02004e5c(void);
void func_02004e78(void);
void MainLoop(void);
void func_02004f3c(void);
BOOL StopAllDma(void);
void NopAfterOsInit(void);
s32 UpdateSoundRequestWrapper(void);
s32 StartSleepOutSoundGetFrameCount(void);
s32 StartSleepInSoundGetFrameCount(void);
s32 func_02005100(u32 a, u32 b);
u8 IsRecentlySlept(void);
void func_0200514c(u32 a);
void func_02005198(void);
void EnableLcdPowerAndRestoreBacklight(void);
