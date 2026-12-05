#include "code_020663e4.h"

#include "autoload_3/data_0209450c.h"
#include "autoload_3/data_020945a0.h"
extern u32 OS_GetConsoleType(void);
extern void OSi_ExceptionHandler(void);

void OSi_SetTimerReserved(u32 timerNum) {
    OSi_TimerReserved |= 1 << timerNum;
}

void OS_InitException(void) {
    u32 v = *(u32 *) 0x027ffd9c;
    u8 *b = (u8 *) 0x027e3000;

    if (v >= 0x2600000 && v < 0x2800000) {
        OSi_DebuggerHandler = v;
    } else {
        OSi_DebuggerHandler = 0;
    }
    if (OSi_DebuggerHandler == 0 || (OS_GetConsoleType() & 0x40000000) == 0) {
        *(u32 *) 0x027ffd9c = (u32) OSi_ExceptionHandler;
        *(u32 *) (b + 0xfdc) = (u32) OSi_ExceptionHandler;
    }
    OSi_UserExceptionHandler = 0;
}

void func_020663e4(u32 a, u32 b) {
    OSi_UserExceptionHandler = a;
    data_02094518 = b;
}
