#pragma once

#include "registers.h"
#include "types.h"
#include "code_0206d098.h"
#include "code_02060510.h"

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
