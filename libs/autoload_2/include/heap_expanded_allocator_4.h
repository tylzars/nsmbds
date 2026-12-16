#pragma once

#include "types.h"
#include "heap_expanded_allocator.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock);

#ifdef __cplusplus
}
#endif

typedef struct NNSiMemRegion NNSiMemRegion;

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_FndResizeForMBlockExpHeap(NNSFndHeapHandle heap, void *memBlock, u32 size);
void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle heap, u32 size, s32 alignment);
void NNS_FndDestroyExpHeap(NNSFndHeapHandle heap);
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
