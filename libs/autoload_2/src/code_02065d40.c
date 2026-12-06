#include "code_02065d40.h"
#include "code_02065e18.h"
#include "code_0206e074.h"
#include "code_0206605c.h"
#include "code_02064dd8.h"

extern void OS_InitArena(void);
extern void PXI_Init(void);
extern void OS_InitArenaEx(void);
extern void OS_InitIrqTable(void);
extern void OS_SetIrqStackChecker(void);
extern void OS_InitException(void);
extern void MI_Init(void);
extern void OS_InitVAlarm(void);
extern void OSi_InitVramExclusive(void);
extern void OS_InitThread(void);
extern void OS_InitReset(void);
extern void CTRDG_Init(void);
extern void PM_Init(void);
extern void OS_InitLock(void);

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
