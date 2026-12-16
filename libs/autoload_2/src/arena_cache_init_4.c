#include "arena_cache_init_4.h"
#include "thread_sync_and_console_info_5.h"
#include "autoload_3/system_init_and_exception_handler_state.h"

extern u8 gWordBase[];
extern void SDK_SYS_STACKSIZE(void);
extern void SDK_IRQ_STACKSIZE(void);

void *OS_GetInitArenaHi(s32 id) {
    switch (id) {
        case 0:
            return (void *) 0x023e0000;

        case 2:
            if (OSi_MainExArenaEnabled == 0 || (OS_GetConsoleType() & 3) == 1) {
                return NULL;
            }
            return (void *) 0x2700000;

        case 3:
            return (void *) 0x2000000;

        case 4: {
            u32 lo = (u32) gWordBase;
            u32 hi = lo + 0x3f80 - (u32) SDK_IRQ_STACKSIZE;
            s32 k = (s32) SDK_SYS_STACKSIZE;
            if (k == 0) {
                if (lo < 0x027e0840) {
                    lo = 0x027e0840;
                }
                return (void *) lo;
            }
            if (k < 0) {
                return (void *) (0x027e0840 - k);
            }
            return (void *) (hi - k);
        }

        case 5:
            return (void *) 0x027ff680;

        case 6:
            return (void *) 0x037f8000;

        default:
            return NULL;
    }
}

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
