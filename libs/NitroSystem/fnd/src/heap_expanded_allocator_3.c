#include "heap_expanded_allocator_3.h"

// Returns the sum of the sizes of all free blocks.
u32 NNS_FndGetTotalFreeSizeForExpHeap(NNSFndHeapHandle heap) {
    NNSiFndExpHeapMBlockHead *block;
    u32 total;

    block = EXP_HEAP_BODY(heap)->mMbFreeList.mHead;
    total = 0;
    if (block == 0) {
        return total;
    }
    do {
        total += block->mBlockSize;
        block = block->mMBHeadNext;
    } while (block != 0);
    return total;
}
