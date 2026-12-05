#pragma once

#include "types.h"
#include "code_0206cf30.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206d1cc {
    /* 00 */ volatile s32 mUnk_00;
    /* 04 */ PMCallback mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u32 *mUnk_0c;
} Unk0206d1cc;

typedef struct Unk0206d2c4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ u16 *mUnk_04;
} Unk0206d2c4;

u32 func_0206d1cc(u16 a, u16 b);
u32 PMi_WriteRegisterAsync(u32 a, u32 b, PMCallback c, void *d);
u32 func_0206d288(u16 a, u16 *b);
u32 PMi_ReadRegisterAsync(u32 a, u16 *b, PMCallback c, void *d);
u32 PM_SendUtilityCommandAsync(u32 a, PMCallback b, void *c);
s32 PMi_SendSleepStart(u32 a, u16 b);
void func_0206d468(u32 a, u32 b, s32 c);
void func_0206d554(void);
void PMi_CallCallbackAndUnlock(u32 a);

#ifdef __cplusplus
}
#endif
