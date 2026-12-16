#include "arena_cache_init_3.h"

// Stores the Hi bound of the arena.
void OS_SetArenaHi(OSArenaId id, void *newHi) {
    SYSTEM_WORK_PTR->mArenaInfo.hi[id] = newHi;
}

// Stores the Lo bound of the arena.
void OS_SetArenaLo(OSArenaId id, void *newLo) {
    SYSTEM_WORK_PTR->mArenaInfo.lo[id] = newLo;
}
