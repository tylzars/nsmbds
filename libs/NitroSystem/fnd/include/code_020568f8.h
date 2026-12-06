#pragma once

#include "types.h"

typedef struct NNSiFndHeapHead NNSiFndHeapHead;

#ifdef __cplusplus
extern "C" {
#endif

void FreeTail(NNSiFndHeapHead *heap);
void FreeHead(NNSiFndHeapHead *heap);

#ifdef __cplusplus
}
#endif
