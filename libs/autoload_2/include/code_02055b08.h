#pragma once

#include "types.h"
#include "code_02055adc.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_FndRemoveListObject(NNSFndList *a, void *b);
void NNS_FndInsertListObject(NNSFndList *a, void *b, void *c);
void NNS_FndPrependListObject(NNSFndList *a, void *b);
void NNS_FndAppendListObject(NNSFndList *a, void *b);

#ifdef __cplusplus
}
#endif
