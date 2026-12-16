#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 PMi_SetLCDPower(u32 sw, u32 led, u32 skip, u32 isSync);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void PM_GoSleepMode(u32 trigger, u32 logic, u32 keyPattern);

#ifdef __cplusplus
}
#endif
