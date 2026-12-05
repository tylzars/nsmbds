#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void OSi_CountUpTick(void);
void OS_InitTick(void);
void OS_InitAlarm(void);
void OS_InitVAlarm(void);
void func_020666a8(u32 a);
void func_02066728(u32 a);
void OSi_CommonCallback(u32 tag, u32 data);
void OS_InitReset(void);

#ifdef __cplusplus
}
#endif
