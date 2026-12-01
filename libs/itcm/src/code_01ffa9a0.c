#include "code_01ffa9a0.h"
#include "code_01ffa438.h"

u64 func_01ffa9a0(void) {
    volatile Unk01ffa9a0 a;
    u32 c;

    c = OS_DisableInterrupts();
    a.mUnk_00 = reg_OS_TM0CNT_L;
    a.mUnk_04 = data_020945ac & 0xffffffffffffULL;
    if ((reg_OS_IF & 8) != 0 && (a.mUnk_00 & 0x8000) == 0) {
        a.mUnk_04 += 1;
    }
    OS_RestoreInterrupts(c);
    return (a.mUnk_04 << 16) | a.mUnk_00;
}
