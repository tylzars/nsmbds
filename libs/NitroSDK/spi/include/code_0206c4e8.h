#pragma once

#include "types.h"

BOOL MicStopAutoSampling(void);
BOOL MicStartAutoSampling(void *buf, u32 size, u32 span, u8 flags);
