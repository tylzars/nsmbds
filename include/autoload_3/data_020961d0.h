#pragma once

#include "types.h"

typedef struct PMSleepCallbackInfo PMSleepCallbackInfo;
typedef struct Unk0206d1cc Unk0206d1cc;

extern Unk0206d1cc PMi_Work;
extern PMSleepCallbackInfo *PMi_PostSleepCallbackList;
extern u32 PMi_LCDCount;
extern PMSleepCallbackInfo *PMi_PreSleepCallbackList;
extern volatile s32 PMi_SleepEndFlag;
extern volatile s32 PMi_SyncFlag;
extern u8 PMi_Mutex[24];
extern u16 PMi_IsInit;
