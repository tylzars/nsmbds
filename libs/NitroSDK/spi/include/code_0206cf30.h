#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*PMCallback)(u32 result, void *arg);

void PMi_SendPxiData(u32 data);
u32 PM_GetBackLight(u32 *top, u32 *bottom);
u32 PM_SetAmpGain(u32 gain);
u32 PM_SetAmp(u32 status);
u32 PM_ForceToPowerOff(void);
u32 PM_ForceToPowerOffAsync(PMCallback callback, void *arg);

#ifdef __cplusplus
}
#endif
