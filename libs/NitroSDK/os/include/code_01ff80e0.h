#pragma once

#include "registers.h"
#include "types.h"

typedef u32 OSIrqMask;

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
