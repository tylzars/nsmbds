#pragma once

#include "registers.h"
#include "types.h"
#include "code_01ffa438.h"

#ifdef __cplusplus
extern "C" {
#endif

void DC_StoreAll(void);
void func_02065c44(void);
void IC_InvalidateAll(void);
void DC_WaitWriteBufferEmpty(void);

void StartDmaTransferAndChannel0Dummy(u32 channelIndex, u32 source, u32 destination, u32 control);
void StartDmaTransferWithoutIrqDisable(u32 channelIndex, u32 source, u32 destination, u32 control);
void StartDmaTransferAndChannel0DummyWithoutIrqDisable(u32 channelIndex, u32 source, u32 destination, u32 control);
void func_01ffda6c(void);
void func_01ffd98c(void);
void func_01ffd85c(u32 a, u8 *b, s32 c);
void OSi_CpuClear32(u32 a, void *b, u32 c);
void OSi_DoBoot(void);

#ifdef __cplusplus
}
#endif
