#include "code_02065d40.h"
#include "code_02065e18.h"
#include "code_0206e074.h"

extern void OS_InitArena(void);
extern void func_020689f0(void);
extern void OS_InitArenaEx(void);
extern void OS_InitIrqTable(void);
extern void func_02063f54(void);
extern void OS_InitException(void);
extern void MI_Init(void);
extern void OS_InitVAlarm(void);
extern void OSi_InitVramExclusive(void);
extern void func_020652ec(void);
extern void OS_InitReset(void);
extern void func_0207ccfc(void);
extern void func_0206d554(void);
extern void func_020642e4(void);

void *func_02065d90(OSArenaId a, u32 b, u32 c) {
    u32 d = (u32) OS_GetArenaLo(a);
    u32 e;
    u32 f;

    if (d == 0) {
        return 0;
    }
    e = ~(c - 1) & (d + c - 1);
    f = e + b;
    f = ~(c - 1) & (f + c - 1);
    if (f > (u32) OS_GetArenaHi(a)) {
        return 0;
    }
    OS_SetArenaLo(a, (void *) f);
    return (void *) e;
}

void func_02065d40(void) {
    OS_InitArena();
    func_020689f0();
    func_020642e4();
    OS_InitArenaEx();
    OS_InitIrqTable();
    func_02063f54();
    OS_InitException();
    MI_Init();
    OS_InitVAlarm();
    OSi_InitVramExclusive();
    func_020652ec();
    OS_InitReset();
    func_0207ccfc();
    CARD_Init();
    func_0206d554();
}
