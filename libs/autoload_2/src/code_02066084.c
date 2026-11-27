#include "code_02066084.h"

extern s32 data_0209450c;
extern s32 data_02094510;
extern void *func_02065f2c(s32 a);
extern void *func_02065e40(s32 a);
extern u32 func_02065778(void);
extern void OS_SetArenaHi(s32 a, void *b);
extern void OS_SetArenaLo(s32 a, void *b);
extern void func_02066250(u32 a);
extern void func_02066258(u32 a);

void func_02066104(void) {
    if (data_0209450c != 0) {
        return;
    }
    data_0209450c = 1;
    OS_SetArenaHi(0, func_02065f2c(0));
    OS_SetArenaLo(0, func_02065e40(0));
    OS_SetArenaLo(2, 0);
    OS_SetArenaHi(2, 0);
    OS_SetArenaHi(3, func_02065f2c(3));
    OS_SetArenaLo(3, func_02065e40(3));
    OS_SetArenaHi(4, func_02065f2c(4));
    OS_SetArenaLo(4, func_02065e40(4));
    OS_SetArenaHi(5, func_02065f2c(5));
    OS_SetArenaLo(5, func_02065e40(5));
    OS_SetArenaHi(6, func_02065f2c(6));
    OS_SetArenaLo(6, func_02065e40(6));
}

void func_02066084(void) {
    OS_SetArenaHi(2, func_02065f2c(2));
    OS_SetArenaLo(2, func_02065e40(2));
    if (data_02094510 != 0 && (func_02065778() & 3) != 1) {
        return;
    }
    func_02066250(0x0200002b);
    func_02066258(0x023e0021);
}
