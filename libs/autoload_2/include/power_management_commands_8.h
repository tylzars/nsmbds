#pragma once

#include "types.h"
#include "power_management_commands_3.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct PMiWork {
    /* 00 */ volatile s32 mUnk_00;
    /* 04 */ PMCallback mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u32 *mUnk_0c;
} PMiWork;

typedef struct Unk0206d2c4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ u16 *mUnk_04;
} Unk0206d2c4;

u32 PMi_WriteRegister(u16 registerAddr, u16 data);
u32 PMi_WriteRegisterAsync(u32 registerAddr, u32 data, PMCallback callback, void *arg);
u32 PMi_ReadRegister(u16 registerAddr, u16 *buffer);
u32 PMi_ReadRegisterAsync(u32 registerAddr, u16 *buffer, PMCallback callback, void *arg);
u32 PM_SendUtilityCommandAsync(u32 number, PMCallback callback, void *arg);
s32 PMi_SendSleepStart(u32 trigger, u16 keyIntrData);
void PMi_CommonCallback(u32 tag, u32 data, s32 err);
void PM_Init(void);
void PMi_CallCallbackAndUnlock(u32 result);

#ifdef __cplusplus
}
#endif
