#include "code_02055e84.h"

extern s32 func_0207d0e4(s32 a);

u32 NNS_FndGetAllocatableSizeForExpHeapEx(NNSFndHeapHandle heap, s32 alignment) {
    u32 d;
    u32 e;
    NNSiFndExpHeapMBlockHead *c;
    s32 f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;

    f = func_0207d0e4(alignment);
    c = EXP_HEAP_HEAD(heap)->mMbFreeList.mHead;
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
