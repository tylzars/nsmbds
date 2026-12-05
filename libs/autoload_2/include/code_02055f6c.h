#pragma once

#include "types.h"
#include "code_02055e74.h"
#include "code_020565e0.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 func_02055f6c(NNSFndHeapHandle a, void *b, u32 c);
void *func_020560e0(NNSFndHeapHandle a, u32 b, s32 c);
void func_0205611c(NNSFndHeapHandle a);
NNSFndHeapHandle func_02056128(void *a, u32 b, u16 c);
BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region);
void *func_0205625c(NNSFndHeapHandle a, u32 b, u32 c);
void *func_02056318(NNSFndHeapHandle a, u32 b, u32 c);
u32 AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                u32 size, u16 direction);
NNSFndHeapHandle func_02056560(void *a, void *b, u16 c);

#ifdef __cplusplus
}
#endif
