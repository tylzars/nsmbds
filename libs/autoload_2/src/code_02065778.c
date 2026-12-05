#include "code_02065778.h"
#include "code_0206f53c.h"


extern u32 OSi_GetDeviceType(void);
extern u32 OSi_IsRunOnDebugger(void);
extern u32 OS_IsRunOnEmulator(void);

u32 OSi_ConsoleTypeCache = -1;

u32 OS_GetConsoleType(void) {
    u32 a;
    u32 b;

    if (OSi_ConsoleTypeCache == -1) {
        a = OSi_GetDeviceType();
        if (OS_IsRunOnEmulator() != 0) {
            b = a | 0x10000000;
        } else if (OSi_IsRunOnDebugger() != 0) {
            b = a | 0x40000000;
        } else if ((a & 0x1000000) != 0) {
            b = a | 0x20000000;
        } else {
            b = a | 0x80000000;
        }
        OSi_ConsoleTypeCache = b | ((OSSystemWork *) 0x027ffc00)->mMmemCheckerSub;
    }
    return OSi_ConsoleTypeCache;
}
