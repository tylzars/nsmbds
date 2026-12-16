#include "model_texture_bind_2.h"
#include "dma_copy_fill_wait_5.h"

#include "autoload_3/reset_and_vram_lock_state.h"
#include "code_0206689c.h"

// Sets the locked-bank mask and the nine bank lock ids to 0.
void OSi_InitVramExclusive(void) {
    s32 bankIndex;

    OSi_vramExclusive = 0;
    for (bankIndex = 0; bankIndex < 9; bankIndex++) {
        OSi_vramLockId[bankIndex] = 0;
    }
}

void OSi_UnlockVram(u16 bank, u16 lockId) {
    u32 m;
    u32 s;
    s32 i;
    s = OS_DisableInterrupts();
    m = bank & OSi_vramExclusive & 0x1ff;
    for (;;) {
        u32 t;
        i = 31 - OsCountZeroBits(m);
        if (i < 0) {
            break;
        }
        t = ~(1 << i);
        m &= t;
        if (lockId == OSi_vramLockId[i]) {
            OSi_vramLockId[i] = 0;
            OSi_vramExclusive &= t;
        }
    }

    OS_RestoreInterrupts(s);
}
