#include "code_01ffa910.h"

extern AlarmCallbackInfo data_027e032c[8];
OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode state);

// Calls the handler of the alarm in the low byte of alarmNo when the id byte in the next byte is still the entry's id.
void SNDi_CallAlarmHandler(int alarmNo) {
    AlarmCallbackInfo *info;

    info = &data_027e032c[alarmNo & 0xff];
    if (((alarmNo >> 8) & 0xff) != info->mId) {
        return;
    }
    if (info->mFunc == 0) {
        return;
    }
    info->mFunc(info->mArg);
}

// Runs the alarm handler for data with interrupts off.
void PxiFifoCallback(u32 tag, u32 data) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    SNDi_CallAlarmHandler(data);
    OS_RestoreInterrupts(enabled);
}
