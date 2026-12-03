#include "code_0206d674.h"
#include "code_0206d1cc.h"
#include "code_01ffa438.h"

extern Unk0206d1cc data_020961e8;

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
