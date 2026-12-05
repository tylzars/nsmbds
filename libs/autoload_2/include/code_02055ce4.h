#pragma once

#include "types.h"
#include "code_02055e74.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_02055ce4(NNSFndHeapHandle a);
void NNSi_FndInitHeapHead(NNSFndHeapHandle a, u32 b, void *c, void *d, u16 e);
NNSFndList *FindListContainHeap(NNSFndHeapHandle a);
NNSFndHeapHandle FindContainHeap(NNSFndList *a, NNSFndHeapHandle b);
u32 func_02055e18(NNSFndList *a);
void func_02055e20(NNSFndHeapHandle a, void (*b)(void *, NNSFndHeapHandle, u32), u32 c);
u16 func_02055e6c(NNSFndHeapHandle a);

#ifdef __cplusplus
}
#endif
