#include "code_0206dfdc.h"
#include "code_02064dd8.h"

extern Unk0206dfdc data_020962e0;
extern u32 data_02096260;

extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);

void func_0206e038(u32 a) {
    data_02096260 = a;
}

// non-matching: ldr r4, [pc, #76], mov r1, r4, ldr r0, [r1, #276] and add r6, r4, #268,
// not ldr r6, [pc, #76], ldr r1, [r6, #276] and add r4, r6, #268; pop {r4, r5, r6, pc}, not pop {r4, r5, r6, lr} then bx lr; 17 words differ
s32 func_0206dfdc(void) {
    u32 a;
    Unk0206dfdc *p = &data_020962e0;

    a = OS_DisableInterrupts();

    while (p->mUnk_114 & 4) {
        OS_SleepThread((Unk02065528 *)&p->mUnk_10c);
    }
    OS_RestoreInterrupts(a);
    return p->mUnk_00->mUnk_00 == 0;
}
