#include "code_02055f30.h"
#include "code_020565e0.h"
#include "code_02055f6c.h"

void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock) {
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *c;
    NNSiMemRegion e;

    c = (NNSiFndExpHeapMBlockHead *) memBlock - 1;
    d = EXP_HEAP_HEAD(heap);
    GetRegionOfMBlock(&e, c);
    RemoveMBlock(&d->mMbUsedList, c);
    RecycleRegion((NNSiFndExpMBlockList *)d, &e);
}
