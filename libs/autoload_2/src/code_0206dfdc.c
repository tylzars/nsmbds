#include "code_0206dfdc.h"
#include "code_02064dd8.h"
#include "code_01ffa438.h"

#include "autoload_3/cartridge_common_state.h"

void CARD_Enable(u32 enable) {
    CARDi_EnableFlag = enable;
}

s32 CARDi_WaitAsync(void) {
    CARDiCommon *const p = &cardi_common;
    u32 a;

    a = OS_DisableInterrupts();

    while (p->mFlag & 4) {
        OS_SleepThread(&p->mBusyQ);
    }
    OS_RestoreInterrupts(a);
    return p->mCmd->mUnk_00 == 0;
}
