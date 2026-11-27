#include "code_02055ce4.h"
#include "code_02055b08.h"
#include "code_02055ca0.h"

extern u32 data_0208fe8c;
extern NNSFndList data_0208fe90;

u16 func_02055e6c(NNSFndHeapHandle a) {
    return EXP_HEAP_HEAD(a)->mGroupID;
}

void func_02055e20(NNSFndHeapHandle a, void (*b)(void *, NNSFndHeapHandle, u32), u32 c) {
    NNSiFndExpHeapMBlockHead *d;
    NNSiFndExpHeapMBlockHead *e;

    d = EXP_HEAP_HEAD(a)->mMbUsedList.mHead;
    if (d == 0) {
        return;
    }
    do {
        e = d->mMBHeadNext;
        b(d + 1, a, c);
        d = e;
    } while (e != 0);
}

u32 func_02055e18(NNSFndList *a) {
    return OFFSET_PTR(NNSiFndHeapHead, a, -12)->mSignature;
}

NNSFndHeapHandle func_02055db0(NNSFndList *a, NNSFndHeapHandle b) {
    NNSFndHeapHandle c;
    NNSFndHeapHandle d;

    c = NNS_FndGetNextListObject(a, 0);
    while (c != 0) {
        if (c->mHeapStart <= (u8 *) b && (u8 *) b < c->mHeapEnd) {
            d = func_02055db0(&c->mChildList, b);
            if (d == 0) {
                d = c;
            }
            return d;
        }
        c = NNS_FndGetNextListObject(a, c);
    }
    return 0;
}

NNSFndList *func_02055d88(NNSFndHeapHandle a) {
    NNSFndList *b;
    NNSFndHeapHandle c;

    b = &data_0208fe90;
    c = func_02055db0(b, a);
    if (c != 0) {
        b = &c->mChildList;
    }
    return b;
}

void func_02055cfc(NNSFndHeapHandle a, u32 b, void *c, void *d, u16 e) {
    a->mSignature = b;
    a->mHeapStart = c;
    a->mHeapEnd = d;
    a->mAttribute = 0;
    a->mAttribute &= ~0xff;
    a->mAttribute |= (u8) e;
    NNS_FndInitList(&a->mChildList, 4);
    if (data_0208fe8c == 0) {
        NNS_FndInitList(&data_0208fe90, 4);
        data_0208fe8c = 1;
    }
    func_02055c40(func_02055d88(a), a);
}

void func_02055ce4(NNSFndHeapHandle a) {
    func_02055b08(func_02055d88(a), a);
}
