#pragma once

#include "types.h"
#include "code_02064dd8.h"

struct ParentEntry;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0208c3c0 {
    /* 000 */ u8 mUnk_000[0x400];
    /* 400 */ OSThread mUnk_400;
    /* 4c0 */ u32 mUnk_4c0;
    /* 4c4 */ vu32 mUnk_4c4;
} Unk0208c3c0;

void AddScannedParentDescription(ParentEntry *a);
u32 GetMpParameterFlag(void);
u32 TrySetMpParameterRaisingFlag(void);
void func_020476ec(u16 *a);
u32 TrySetMpParameterClearingFlag(void);
void func_02047750(u16 *a);
void InitParentSessionState(u64 a);
u32 TryMeasureChannelAndShutDown(void);
u32 TryInitWirelessWithTimeout(s32 a);
u32 func_02047bdc(u8 *a);
void func_02047c00(void);
void *func_02047c0c(void *a, s32 b, void *c);
void ProcessIndicationMessage(u16 *a);
void WorkerBlockReadLoop(void *a);
void func_02047ea8(u32 a);
u32 func_02047ed4(void);
u32 func_02047f14(void);

#ifdef __cplusplus
}
#endif
