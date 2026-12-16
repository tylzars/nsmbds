#include "heap_frame_allocator_2.h"
#include "heap_frame_allocator_3.h"
#include "heap_frame_allocator.h"
#include "frame_heap_alloc_and_archive_files.h"
#include "heap_list_common_head.h"
#include "exit_abort_and_flush.h"

NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag) {
    u32 d;
    u32 e;

    d = size + (u32) startAddress;
    e = (u32) startAddress + 3;
    d &= ~3;
    e &= ~3;
    if (e > d || d - e < 0x30) {
        return 0;
    }
    return InitFrameHeap((void *) e, (void *) d, optFlag);
}

void NNS_FndDestroyFrmHeap(NNSFndHeapHandle heap) {
    NNSi_FndFinalizeHeap(heap);
}

void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, s32 alignment) {
    NNSiFndFrmHeapHead *d;
    d = (NNSiFndFrmHeapHead *) (heap + 1);
    if (size == 0) {
        size = 1;
    }
    size = size + 3 & ~3;
    if (alignment >= 0) {
        return AllocFromHead_(d, size, alignment);
    }
    return AllocFromTail_(d, size, -alignment);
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
    return Abs(a);
}

u32 NNS_FndGetAllocatableSizeForFrmHeapEx(NNSFndHeapHandle heap, s32 alignment) {
    u32 c;
    NNSiFndFrmHeapHead *e;
    u32 f;
    u8 *g;
    c = 0;
    c = (u32) (c + func_020567f4_inline(alignment));
    c -= 1;
    e = (NNSiFndFrmHeapHead *) (heap + 1);
    g = e->mHeadAllocator;
    f = (u32) e->mTailAllocator;
    if ((~c & c + (u32) g) > f) {
        return 0;
    }
    return f - (~c & c + (u32) g);
}

BOOL NNS_FndRecordStateForFrmHeap(NNSFndHeapHandle heap, u32 tagName) {
    u8 *d;
    NNSiFndFrmHeapHead *c;
    NNSiFndFrmHeapState *e;

    c = FRM_HEAP_BODY(heap);
    d = c->mHeadAllocator;
    e = AllocFromHead_(c, 16, 4);
    if (e == 0) {
        return 0;
    }
    e->mTagName = tagName;
    e->mHeadAllocator = d;
    e->mTailAllocator = c->mTailAllocator;
    e->mPrevState = c->mState;
    c->mState = e;
    return 1;
}
