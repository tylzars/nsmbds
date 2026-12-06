#pragma once

#include "types.h"
#include "code_02055e74.h"

typedef struct NNSiMemRegion NNSiMemRegion;

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_FndResizeForMBlockExpHeap(NNSFndHeapHandle heap, void *memBlock, u32 size);
void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle a, u32 b, s32 c);
void NNS_FndDestroyExpHeap(NNSFndHeapHandle a);
NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *startAddress, u32 size, u16 optFlag);
BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region);
void *AllocFromTail(NNSFndHeapHandle heap, u32 size, u32 alignment);
void *AllocFromHead(NNSFndHeapHandle heap, u32 size, u32 alignment);
u32 AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                u32 size, u16 direction);
NNSFndHeapHandle InitExpHeap(void *startAddress, void *endAddress, u16 optFlag);

#ifdef __cplusplus
}
#endif
