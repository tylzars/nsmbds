#include "code_02065e40.h"

extern u32 OSi_MainExArenaEnabled;

extern u32 OS_GetConsoleType(void);

void *OS_GetInitArenaLo(u32 id) {
    switch (id) {
    case 0:
        return (void *) 0x021901e0;
    case 2:
        if (OSi_MainExArenaEnabled == 0 || (OS_GetConsoleType() & 3) == 1) {
            return 0;
        }
        return (void *) 0x023e0000;
    case 3:
        return (void *) 0x01ffffa0;
    case 4:
        return (void *) 0x027e0840;
    case 5:
        return (void *) 0x027ff000;
    case 6:
        return (void *) 0x037f8000;
    default:
        return 0;
    }
}
