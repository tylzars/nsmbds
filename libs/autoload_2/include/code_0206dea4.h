#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206dea4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk0206dea4;

s32 RTC_GetDayOfWeek(Unk0206dea4 *date);
void func_0206df7c(u16 a);
void CARD_LockBackup(u16 lockId);
void CARD_UnlockRom(u16 lockId);

#ifdef __cplusplus
}
#endif
