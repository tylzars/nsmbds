#include "code_020668a4.h"
#include "code_01ffa438.h"

extern u32 data_020945dc;
extern u16 data_020945e0[9];
extern s32 func_0206689c(u32 a);

void OSi_InitVramExclusive(void) {
    s32 i;

    data_020945dc = 0;
    for (i = 0; i < 9; i++) {
        data_020945e0[i] = 0;
    }
}

static inline u32 func_020668a4_inline(void) {
    return OS_DisableInterrupts();
}

void OSi_UnlockVram(u16 bank, u16 lockId) {
    u32 s = func_020668a4_inline();
    u32 m = bank & data_020945dc & 0x1ff;
    s32 i;
    for (;;) {
        u32 t;
        i = 31 - func_0206689c(m);
        if (i < 0) {
            break;
        }
        t = ~(1 << i);
        m &= t;
        if (lockId == data_020945e0[i]) {
            data_020945e0[i] = 0;
            data_020945dc &= t;
        }
    }

    OS_RestoreInterrupts(s);
}
