#pragma once

#include "types.h"
#include "code_02055e74.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_FndFinalizeHeap(NNSFndHeapHandle a);
void NNSi_FndInitHeapHead(NNSFndHeapHandle heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag);
NNSFndList *FindListContainHeap(NNSFndHeapHandle heap);
NNSFndHeapHandle FindContainHeap(NNSFndList *list, NNSFndHeapHandle memBlock);
u32 func_02055e18(NNSFndList *a);
void func_02055e20(NNSFndHeapHandle a, void (*b)(void *, NNSFndHeapHandle, u32), u32 c);
u16 func_02055e6c(NNSFndHeapHandle a);

#ifdef __cplusplus
}
#endif
