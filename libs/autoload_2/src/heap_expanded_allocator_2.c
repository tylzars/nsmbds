#include "heap_expanded_allocator_2.h"
#include "exit_abort_and_flush.h"

u32 NNS_FndGetAllocatableSizeForExpHeapEx(NNSFndHeapHandle heap, s32 alignment) {
    u32 d;
    u32 e;
    NNSiFndExpHeapMBlockHead *c;
    s32 f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;

    f = Abs(alignment);
    c = EXP_HEAP_BODY(heap)->mMbFreeList.mHead;
    d = 0;
    e = -1;
    if (c != 0) {
        do {
            g = (u32) (c + 1);
            h = (f - 1 + g) & ~(f - 1);
            i = c->mBlockSize + g;
            if (h < i) {
                j = i - h;
                i = h - g;
                if (d < j || (d == j && e > i)) {
                    d = j;
                    e = i;
                }
            }
            c = c->mMBHeadNext;
        } while (c != 0);
    }
    return d;
}
