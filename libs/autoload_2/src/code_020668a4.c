#include "code_020668a4.h"

extern u32 data_020945dc;
extern u16 data_020945e0[9];
extern s32 func_0206689c(u32 a);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);

void func_0206692c(void) {
    s32 i;

    data_020945dc = 0;
    for (i = 0; i < 9; i++) {
        data_020945e0[i] = 0;
    }
}

// non-matching: a in r4, b in r8, s in r7, m in r6 and the 1 in r5, not a in r5, b in sl, s in r8, m in r9 and the 1 in r7; pop {r4, r5, r6, r7, r8, r9, sl, pc}, not pop {r4, r5, r6, r7, r8, r9, sl, lr} then bx lr; size 0x84 vs 0x88
void func_020668a4(u32 a, u32 b) {
    u32 s = OS_DisableInterrupts();
    u32 m = a & data_020945dc & 0x1ff;
    s32 i;

    for (;;) {
        u32 t;

        i = 31 - func_0206689c(m);
        if (i < 0) {
            break;
        }
        t = ~(1 << i);
        m &= t;
        if (b == data_020945e0[i]) {
            data_020945dc &= t;
            data_020945e0[i] = 0;
        }
    }
    OS_RestoreInterrupts(s);
}
