#include "code_02065e18.h"

// Stores the Hi bound of the arena.
void OS_SetArenaHi(OSArenaId id, void *newHi) {
    SYSTEM_WORK->mArenaInfo.hi[id] = newHi;
}

// Stores the Lo bound of the arena.
void OS_SetArenaLo(OSArenaId id, void *newLo) {
    SYSTEM_WORK->mArenaInfo.lo[id] = newLo;
}
