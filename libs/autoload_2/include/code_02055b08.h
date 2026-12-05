#pragma once

#include "types.h"
#include "code_02055adc.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_FndRemoveListObject(NNSFndList *list, void *object);
void NNS_FndInsertListObject(NNSFndList *list, void *target, void *object);
void NNS_FndPrependListObject(NNSFndList *list, void *object);
void NNS_FndAppendListObject(NNSFndList *list, void *object);

#ifdef __cplusplus
}
#endif
