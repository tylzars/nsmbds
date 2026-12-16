#pragma once

#include "types.h"

typedef struct WirelessMessage WirelessMessage;

#ifdef __cplusplus
extern "C" {
#endif

void WmReceiveFifo(u32 tag, WirelessMessage *callback, s32 err);
s32 WMi_CheckStateEx(s32 paramNum, ...);

#ifdef __cplusplus
}
#endif
