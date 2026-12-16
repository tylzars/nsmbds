#pragma once

#include "types.h"

typedef struct PMSleepCallbackInfo PMSleepCallbackInfo;

#ifdef __cplusplus
extern "C" {
#endif

void PMi_ExecuteList(PMSleepCallbackInfo *list);
void PMi_DeleteList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
void PMi_PrependList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
int PM_GetLCDPower(void);
BOOL PM_SetLCDPower(u32 sw);

#ifdef __cplusplus
}
#endif
