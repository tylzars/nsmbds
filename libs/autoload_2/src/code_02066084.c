#include "code_02066084.h"
#include "code_02065e18.h"
#include "code_02065e40.h"

extern s32 data_0209450c;
extern s32 data_02094510;
extern void *func_02065f2c(s32 a);
extern u32 OS_GetConsoleType(void);
extern void OS_SetProtectionRegion1(u32 a);
extern void OS_SetProtectionRegion2(u32 a);

void OS_InitArena(void) {
    if (data_0209450c != 0) {
        return;
    }
    data_0209450c = 1;
    OS_SetArenaHi(0, func_02065f2c(0));
    OS_SetArenaLo(0, OS_GetInitArenaLo(0));
    OS_SetArenaLo(2, 0);
    OS_SetArenaHi(2, 0);
    OS_SetArenaHi(3, func_02065f2c(3));
    OS_SetArenaLo(3, OS_GetInitArenaLo(3));
    OS_SetArenaHi(4, func_02065f2c(4));
    OS_SetArenaLo(4, OS_GetInitArenaLo(4));
    OS_SetArenaHi(5, func_02065f2c(5));
    OS_SetArenaLo(5, OS_GetInitArenaLo(5));
    OS_SetArenaHi(6, func_02065f2c(6));
    OS_SetArenaLo(6, OS_GetInitArenaLo(6));
}

void OS_InitArenaEx(void) {
    OS_SetArenaHi(2, func_02065f2c(2));
    OS_SetArenaLo(2, OS_GetInitArenaLo(2));
    if (data_02094510 != 0 && (OS_GetConsoleType() & 3) != 1) {
        return;
    }
    OS_SetProtectionRegion1(0x0200002b);
    OS_SetProtectionRegion2(0x023e0021);
}
