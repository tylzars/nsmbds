#include "heap_frame_allocator.h"

// Goes back to the state recorded under tagName, or to the newest one when tagName is 0; returns 0 when there is none.
BOOL NNS_FndFreeByStateToFrmHeap(NNSFndHeapHandle heap, u32 tagName) {
    NNSiFndFrmHeapState *state;
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRM_HEAP_BODY(heap);
    state = frmHeap->mState;
    if (tagName != 0 && state != 0) {
        do {
            if (state->mTagName == tagName) {
                break;
            }
            state = state->mPrevState;
        } while (state != 0);
    }
    if (state == 0) {
        return 0;
    }
    frmHeap->mHeadAllocator = state->mHeadAllocator;
    frmHeap->mTailAllocator = state->mTailAllocator;
    frmHeap->mState = state->mPrevState;
    return 1;
}

// Cuts the end of the heap back to the allocated front and returns the new size of the heap; returns 0 when memory is
// allocated from the back.
u32 NNS_FndAdjustFrmHeap(NNSFndHeapHandle heap) {
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRM_HEAP_BODY(heap);
    if (heap->mHeapEnd - frmHeap->mTailAllocator != 0) {
        return 0;
    }
    heap->mHeapEnd = frmHeap->mHeadAllocator;
    frmHeap->mTailAllocator = heap->mHeapEnd;
    return heap->mHeapEnd - (u8 *) heap;
}
