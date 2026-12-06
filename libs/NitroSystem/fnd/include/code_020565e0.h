#pragma once

#include "types.h"

typedef struct NNSiFndExpHeapMBlockHead NNSiFndExpHeapMBlockHead;
typedef struct NNSiFndExpMBlockList NNSiFndExpMBlockList;

#ifdef __cplusplus
extern "C" {
#endif

// Start and end of a block of memory: GetRegionOfMBlock writes the start of a block (minus its offset) and the end of
// its data.
typedef struct NNSiMemRegion {
    /* 00 */ void *mStart;
    /* 04 */ void *mEnd;
} NNSiMemRegion;

NNSiFndExpHeapMBlockHead *InitMBlock(const NNSiMemRegion *region, u16 signature);
NNSiFndExpHeapMBlockHead *InsertMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *target,
                                       NNSiFndExpHeapMBlockHead *prev);
NNSiFndExpHeapMBlockHead *RemoveMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *block);
void GetRegionOfMBlock(NNSiMemRegion *region, NNSiFndExpHeapMBlockHead *block);

#ifdef __cplusplus
}
#endif
