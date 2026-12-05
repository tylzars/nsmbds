#include "code_0206dfdc.h"
#include "code_02064dd8.h"
#include "code_01ffa438.h"

extern Unk0206dfdc data_020962e0;
extern u32 data_02096260;


void func_0206e038(u32 a) {
    data_02096260 = a;
}

s32 CARDi_WaitAsync(void) {
    CARDiCommon *const p = &data_020962e0;
    u32 a;

    a = OS_DisableInterrupts();

    while (p->mFlag & 4) {
        OS_SleepThread(&p->mBusyQ);
    }
    OS_RestoreInterrupts(a);
    return p->mCmd->mUnk_00 == 0;
}
