#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void OSi_FreeCardBus(void);
void OSi_AllocateCardBus(void);

#ifdef __cplusplus
}
#endif
