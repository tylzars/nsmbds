#include "code_0206d674.h"
#include "code_0206d1cc.h"
#include "code_01ffa438.h"

#include "autoload_3/power_manager_state.h"

s32 PMi_Lock(void) {
    u32 a = OS_DisableInterrupts();

    if (PMi_Work.mUnk_00 != 0) {
        OS_RestoreInterrupts(a);
        return 0;
    }
    PMi_Work.mUnk_00 = 1;
    OS_RestoreInterrupts(a);
    return 1;
}

void PMi_WaitBusy(void) {
    volatile s32 *p = &PMi_Work.mUnk_00;

    while (*p != 0) {
    }
}
