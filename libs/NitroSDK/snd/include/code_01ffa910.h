#pragma once

#include "types.h"
#include "code_01ff8378.h"
#include "code_02067510.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct AlarmCallbackInfo {
    /* 00 */ SNDAlarmHandler mFunc;
    /* 04 */ void *mArg;
    /* 08 */ u8 mId;
} AlarmCallbackInfo;

void PxiFifoCallback(u32 tag, u32 data);
void SNDi_CallAlarmHandler(int alarmNo);

#ifdef __cplusplus
}
#endif
