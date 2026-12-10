#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct RTCDate {
    /* 00 */ s32 mYear;
    /* 04 */ s32 mMonth;
    /* 08 */ s32 mDay;
} RTCDate;

s32 RTC_GetDayOfWeek(RTCDate *date);
void CARD_UnlockBackup(u16 lockId);
void CARD_LockBackup(u16 lockId);
void CARD_UnlockRom(u16 lockId);

#ifdef __cplusplus
}
#endif
