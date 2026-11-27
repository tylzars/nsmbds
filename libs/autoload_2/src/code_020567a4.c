#include "code_020567a4.h"
#include "code_020568f8.h"

extern void func_02055ce4(NNSFndHeapHandle a);
extern s32 func_0207d0e4(s32 a);

NNSFndHeapHandle func_020568b4(void *a, u32 b, u16 c) {
    u32 d;
    u32 e;

    d = b + (u32) a;
    e = (u32) a + 3;
    d &= ~3;
    e &= ~3;
    if (e > d || d - e < 0x30) {
        return 0;
    }
    return func_02056a10((void *) e, (void *) d, c);
}

void func_020568a8(NNSFndHeapHandle a) {
    func_02055ce4(a);
}

// non-matching: the add of 0x24 to the heap sits after the compare of the alignment instead of before it
void *func_02056868(NNSFndHeapHandle a, u32 b, s32 c) {
    NNSiFndFrmHeapHead *d;

    if (b == 0) {
        b = 1;
    }
    d = FRAME_HEAP_HEAD(a);
    b = (b + 3) & ~3;
    if (c >= 0) {
        return func_020569ac(d, b, c);
    }
    return func_02056940(d, b, -c);
}

void func_02056830(NNSFndHeapHandle a, u32 b) {
    if (b & 1) {
        FreeHead(a);
    }
    if (b & 2) {
        FreeTail(a);
    }
}

// non-matching: the head and tail are loaded through r4 and r3 = heap + 0x24 separately, and the order of the and/cmp differently
u32 func_020567f4(NNSFndHeapHandle a, s32 b) {
    u32 c;
    u32 d;
    NNSiFndFrmHeapHead *e;
    u32 f;

    c = func_0207d0e4(b) - 1;
    d = (~c) & (c + (u32) FRAME_HEAP_HEAD(a)->mHeadAllocator);
    e = FRAME_HEAP_HEAD(a);
    f = (u32) e->mTailAllocator;
    if (d > f) {
        return 0;
    }
    return f - d;
}

BOOL func_020567a4(NNSFndHeapHandle a, u32 b) {
    u8 *d;
    NNSiFndFrmHeapHead *c;
    NNSiFndFrmHeapState *e;

    c = FRAME_HEAP_HEAD(a);
    d = c->mHeadAllocator;
    e = func_020569ac(c, 16, 4);
    if (e == 0) {
        return 0;
    }
    e->mTagName = b;
    e->mHeadAllocator = d;
    e->mTailAllocator = c->mTailAllocator;
    e->mPrevState = c->mState;
    c->mState = e;
    return 1;
}
