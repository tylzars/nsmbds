#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MI_DmaCopy32Async(u32 a, const void *b, void *c, u32 d, void (*e)(u32), u32 f);
void MI_DmaFill32Async(u32 a, void *b, u32 c, u32 d, void (*e)(u32), u32 f);
void MI_DmaCopy16(u32 a, const void *b, void *c, u32 d);
void MI_DmaCopy32(u32 a, const void *b, void *c, u32 d);
void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size);
void MIi_DMAFastCallback(u32 arg);
void MI_SendGXCommandAsyncFast(u32 a, void *b, u32 c, void (*d)(u32), u32 e);

#ifdef __cplusplus
}
#endif
