#pragma once

#include "registers.h"
#include "types.h"
#include "code_01ff80e0.h"

#ifdef __cplusplus
extern "C" {
#endif

OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr);

#ifdef __cplusplus
}
#endif
