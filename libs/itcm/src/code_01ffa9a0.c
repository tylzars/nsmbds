#include "code_01ffa9a0.h"
#include "code_01ffa438.h"

// non-matching: ldr r2, [pc, #140] and ldr r1, [pc, #140] then ldr ip, [r2], ldrh lr, [r1] and ldr r3, [r2, #4] before ldr r2, [pc, #124],
// not ldr r1, [pc, #140] and ldr r3, [pc, #140] then ldrh ip, [r1], ldr r2, [pc, #136], strh ip, [sp], ldr ip, [r3]
// and ldr r3, [r3, #4]; 9 words differ
u64 func_01ffa9a0(void) {
    volatile Unk01ffa9a0 a;
    u32 c;

    c = OS_DisableInterrupts();
    a.mUnk_0 = reg_OS_TM0CNT_L;
    a.mUnk_4 = data_020945ac & 0xffffffffffffULL;
    if ((reg_OS_IF & 8) != 0 && (a.mUnk_0 & 0x8000) == 0) {
        a.mUnk_4 += 1;
    }
    OS_RestoreInterrupts(c);
    return (a.mUnk_4 << 16) | a.mUnk_0;
}
