#pragma once

#include "types.h"
#include "code_02055e74.h"
#include "code_020565e0.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_FndResizeForMBlockExpHeap(NNSFndHeapHandle a, void *b, u32 c);
void *func_020560e0(NNSFndHeapHandle a, u32 b, s32 c);
void func_0205611c(NNSFndHeapHandle a);
NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *a, u32 b, u16 c);
BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region);
void *AllocFromTail(NNSFndHeapHandle a, u32 b, u32 c);
void *AllocFromHead(NNSFndHeapHandle a, u32 b, u32 c);
u32 AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                u32 size, u16 direction);
NNSFndHeapHandle InitExpHeap(void *a, void *b, u16 c);

#ifdef __cplusplus
}
#endif
