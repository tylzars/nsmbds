#include "heap_expanded_allocator.h"

u16 NNS_FndSetGroupIDForExpHeap(NNSFndHeapHandle heap, u16 groupID) {
    NNSiFndExpHeapHead *expHeap;
    u16 oldId;

    expHeap = EXP_HEAP_BODY(heap);
    oldId = expHeap->mGroupID;
    expHeap->mGroupID = groupID;
    return oldId;
}
