#include "code_02055f30.h"
#include "code_020565e0.h"

extern void func_0205616c(NNSiFndExpHeapHead *a, NNSiMemRegion *b);

void func_02055f30(NNSFndHeapHandle a, void *b) {
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *c;
    NNSiMemRegion e;

    c = (NNSiFndExpHeapMBlockHead *) b - 1;
    d = EXP_HEAP_HEAD(a);
    GetRegionOfMBlock(&e, c);
    RemoveMBlock(&d->mMbUsedList, c);
    func_0205616c(d, &e);
}
