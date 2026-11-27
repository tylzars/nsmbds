#pragma once

#include "types.h"
#include "code_01ff8378.h"

void MI_WaitDma(u32 dmaNo);
void MIi_CheckDma0SourceAddress(u32 dmaNo, const void *src, u32 size, u32 dir);
