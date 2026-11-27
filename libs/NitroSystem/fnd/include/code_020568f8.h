#pragma once

#include "types.h"
#include "code_02055adc.h"
#include "code_02055e74.h"
#include "code_02056714.h"

#ifdef __cplusplus
extern "C" {
#endif

void FreeTail(NNSiFndHeapHead *heap);
void FreeHead(NNSiFndHeapHead *heap);

#ifdef __cplusplus
}
#endif
