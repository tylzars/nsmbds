#pragma once

#include "types.h"
#include "code_02055e74.h"
#include "code_02056714.h"
#include "code_02056940.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag);
void NNS_FndDestroyFrmHeap(NNSFndHeapHandle heap);
void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, s32 alignment);
void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, u32 mode);
u32 func_020567f4(NNSFndHeapHandle a, s32 b);
BOOL func_020567a4(NNSFndHeapHandle a, u32 b);

#ifdef __cplusplus
}
#endif
