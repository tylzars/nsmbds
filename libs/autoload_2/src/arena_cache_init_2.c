#include "arena_cache_init_2.h"
#include "arena_cache_init_3.h"
#include "code_0206e074.h"
#include "arena_cache_init_5.h"
#include "thread_scheduler_2.h"
#include "arena_cache_init_6.h"
#include "arm_fifo_messaging.h"
#include "interrupt_table_init.h"
#include "vram_load_3d_graphics.h"
#include "code_020663e4.h"
#include "code_020674bc.h"
#include "code_020664bc.h"
#include "model_texture_bind_2.h"
#include "cartridge_slot_access.h"
#include "power_management_commands_8.h"
#include "lock_word_and_bus_ownership_8.h"

void *OS_AllocFromArenaLo(OSArenaId id, u32 size, u32 align) {
    u32 d = (u32) OS_GetArenaLo(id);
    u32 e;
    u32 f;

    if (d == 0) {
        return 0;
    }
    e = ~(align - 1) & (d + align - 1);
    f = e + size;
    f = ~(align - 1) & (f + align - 1);
    if (f > (u32) OS_GetArenaHi(id)) {
        return 0;
    }
    OS_SetArenaLo(id, (void *) f);
    return (void *) e;
}

void OS_Init(void) {
    OS_InitArena();
    PXI_Init();
    OS_InitLock();
    OS_InitArenaEx();
    OS_InitIrqTable();
    OS_SetIrqStackChecker();
    OS_InitException();
    MI_Init();
    OS_InitVAlarm();
    OSi_InitVramExclusive();
    OS_InitThread();
    OS_InitReset();
    CTRDG_Init();
    CARD_Init();
    PM_Init();
}
