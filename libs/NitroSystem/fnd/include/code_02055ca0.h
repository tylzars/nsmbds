#pragma once

#include "types.h"
#include "code_02055adc.h"

#ifdef __cplusplus
extern "C" {
#endif

void SetFirstObject(NNSFndList *list, void *object);
void NNS_FndInitList(NNSFndList *list, u16 offset);

#ifdef __cplusplus
}
#endif
