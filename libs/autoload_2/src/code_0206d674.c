#include "code_0206d674.h"
#include "code_0206d1cc.h"

extern Unk0206d1cc data_020961e8;
extern Unk0206d6dc data_0209623c;

extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);

void func_0206d6f4(s32 a) {
    data_0209623c.mUnk_20 = a;
}

// non-matching: ldr r1, [pc, #12] and ldr r0, [r1], not ldr ip, [pc, #12] and ldr r0, [ip]; 2 words differ
void func_0206d6dc(void) {
    volatile s32 *p = &data_0209623c.mUnk_00;

    while (*p == 1) {
    }
}

s32 func_0206d68c(void) {
    u32 a = OS_DisableInterrupts();

    if (data_020961e8.mUnk_00 != 0) {
        OS_RestoreInterrupts(a);
        return 0;
    }
    data_020961e8.mUnk_00 = 1;
    OS_RestoreInterrupts(a);
    return 1;
}

void PMi_WaitBusy(void) {
    volatile s32 *p = &data_020961e8.mUnk_00;

    while (*p != 0) {
    }
}
