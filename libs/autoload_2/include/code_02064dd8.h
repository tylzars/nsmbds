#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02064dd8 Unk02064dd8;
typedef struct Unk02065528 Unk02065528;
typedef struct Unk02065a28 Unk02065a28;

typedef struct Unk02064dd8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ u8 *mUnk_38;
    /* 3c */ void (*mUnk_3c)(void);
    /* 40 */ u32 mUnk_40;
    /* 44 */ u8 *mUnk_44;
    /* 48 */ u8 mUnk_48[0x1c];
    /* 64 */ u32 mUnk_64;
    /* 68 */ Unk02064dd8 *mUnk_68;
    /* 6c */ u32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ u32 mUnk_74;
    /* 78 */ Unk02065528 *mUnk_78;
    /* 7c */ Unk02064dd8 *mUnk_7c;
    /* 80 */ Unk02064dd8 *mUnk_80;
    /* 84 */ Unk02065a28 *mUnk_84;
    /* 88 */ Unk02065a28 *mUnk_88;
    /* 8c */ Unk02065a28 *mUnk_8c;
    /* 90 */ u8 *mUnk_90;
    /* 94 */ u8 *mUnk_94;
    /* 98 */ u32 mUnk_98;
    /* 9c */ u32 mUnk_9c;
    /* a0 */ u32 mUnk_a0;
    /* a4 */ u8 mUnk_a4[0xc];
    /* b0 */ u32 mUnk_b0;
    /* b4 */ void (*mUnk_b4)(u32);
    /* b8 */ u32 mUnk_b8;
    /* bc */ u32 mUnk_bc;
} Unk02064dd8;

struct Unk02065528 {
    /* 00 */ Unk02064dd8 *mUnk_00;
    /* 04 */ Unk02064dd8 *mUnk_04;
};

typedef struct Unk020942b4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ Unk02064dd8 *mUnk_04;
    /* 08 */ Unk02064dd8 *mUnk_08;
    /* 0c */ void (*mUnk_0c)(Unk02064dd8 *, Unk02064dd8 *);
} Unk020942b4;

u32 func_02064dd8(Unk02064dd8 *a);
void func_02064de0(Unk02064dd8 *a, u32 b);
void OS_SetThreadDestructor(Unk02064dd8 *a, void (*b)(u32));
u32 OS_EnableScheduler(void);
u32 OS_DisableScheduler(void);
void *OS_SetSwitchThreadCallback(void *a);
u32 OS_GetThreadPriority(Unk02064dd8 *a);
s32 OS_SetThreadPriority(Unk02064dd8 *a, u32 b);
void func_02064f50(Unk02064dd8 *a, u32 b);
s32 func_02064f6c(Unk02064dd8 *a);
void OS_WakeupThreadDirect(Unk02064dd8 *a);
void OS_SleepThread(Unk02065528 *a);
s32 OS_IsThreadTerminated(Unk02064dd8 *a);
void OS_JoinThread(Unk02064dd8 *a);
void func_020650a4(void);
void OSi_ExitThread(u32 a);
void OSi_ExitThread_ArgSpecified(Unk02064dd8 *a, u32 b);
void OS_ExitThread(void);
void func_020651e4(Unk02064dd8 *a, void (*b)(u32), u32 c, u8 *d, u32 e, u32 f);
void func_020652ec(void);
void OSi_RemoveThreadFromList(Unk02064dd8 *a);
void OSi_InsertThreadToList(Unk02064dd8 *a);

#ifdef __cplusplus
}
#endif
