#include "code_020567a4.h"
#include "code_020568f8.h"

extern void func_02055ce4(NNSFndHeapHandle a);
extern s32 func_0207d0e4(s32 a);

NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *a, u32 b, u16 c) {
    u32 d;
    u32 e;

    d = b + (u32) a;
    e = (u32) a + 3;
    d &= ~3;
    e &= ~3;
    if (e > d || d - e < 0x30) {
        return 0;
    }
    return InitFrameHeap((void *) e, (void *) d, c);
}

void NNS_FndDestroyFrmHeap(NNSFndHeapHandle a) {
    func_02055ce4(a);
}

void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle a, u32 b, s32 c) {
    NNSiFndFrmHeapHead *d;
    d = (NNSiFndFrmHeapHead *) (a + 1);
    if (b == 0) {
        b = 1;
    }
    b = b + 3 & ~3;
    if (c >= 0) {
        return func_020569ac(d, b, c);
    }
    return AllocFromTail_(d, b, -c);
}

void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, u32 mode) {
    if (mode & 1) {
        FreeHead(heap);
    }
    if (mode & 2) {
        FreeTail(heap);
    }
}

static inline s32 func_020567f4_inline(s32 a) {
    return func_0207d0e4(a);
}

u32 func_020567f4(NNSFndHeapHandle a, s32 b) {
    u32 c;
    NNSiFndFrmHeapHead *e;
    u32 f;
    u8 *g;
    c = 0;
    c = (u32) (c + func_020567f4_inline(b));
    c -= 1;
    e = (NNSiFndFrmHeapHead *) (a + 1);
    g = e->mHeadAllocator;
    f = (u32) e->mTailAllocator;
    if ((~c & c + (u32) g) > f) {
        return 0;
    }
    return f - (~c & c + (u32) g);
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
