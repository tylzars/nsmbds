#include "card_enable_and_lock_3.h"
#include "thread_scheduler_2.h"
#include "dma_copy_fill_wait_5.h"

#include "autoload_3/cartridge_common_state.h"

void CARD_Enable(u32 enable) {
    CARDi_EnableFlag = enable;
}

s32 CARDi_WaitAsync(void) {
    CARDiCommon *const p = &gAccessState;
    u32 a;

    a = OS_DisableInterrupts();

    while (p->mFlag & 4) {
        OS_SleepThread(&p->mBusyQ);
    }
    OS_RestoreInterrupts(a);
    return p->mCmd->mUnk_00 == 0;
}
