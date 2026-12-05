#include "code_020668a4.h"
#include "code_01ffa438.h"

#include "autoload_3/data_020945d4.h"
extern s32 OsCountZeroBits(u32 a);

void OSi_InitVramExclusive(void) {
    s32 i;

    OSi_vramExclusive = 0;
    for (i = 0; i < 9; i++) {
        OSi_vramLockId[i] = 0;
    }
}

static inline u32 func_020668a4_inline(void) {
    return OS_DisableInterrupts();
}

void OSi_UnlockVram(u16 bank, u16 lockId) {
    u32 s = func_020668a4_inline();
    u32 m = bank & OSi_vramExclusive & 0x1ff;
    s32 i;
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
