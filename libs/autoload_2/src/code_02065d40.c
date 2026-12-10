#include "code_02065d40.h"
#include "code_02065e18.h"
#include "code_0206e074.h"
#include "code_0206605c.h"
#include "code_02064dd8.h"
#include "code_02066084.h"
#include "code_020689f0.h"
#include "code_02063fd4.h"
#include "code_02063b4c.h"
#include "code_020663e4.h"
#include "code_020674bc.h"
#include "code_020664bc.h"
#include "code_020668a4.h"
#include "code_0207c918.h"
#include "code_0206d1cc.h"
#include "code_02064120.h"

void *OS_AllocFromArenaLo(OSArenaId id, u32 size, u32 align) {
    u32 d = (u32) OS_GetArenaLo(id);
    u32 e;
    u32 f;

    if (d == 0) {
        return 0;
    }
    e = ~(align - 1) & (d + align - 1);
    f = e + size;
    f = ~(align - 1) & (f + align - 1);
    if (f > (u32) OS_GetArenaHi(id)) {
        return 0;
    }
    OS_SetArenaLo(id, (void *) f);
    return (void *) e;
}

void OS_Init(void) {
    OS_InitArena();
    PXI_Init();
    OS_InitLock();
    OS_InitArenaEx();
    OS_InitIrqTable();
    OS_SetIrqStackChecker();
    OS_InitException();
    MI_Init();
    OS_InitVAlarm();
    OSi_InitVramExclusive();
    OS_InitThread();
    OS_InitReset();
    CTRDG_Init();
    CARD_Init();
    PM_Init();
}
