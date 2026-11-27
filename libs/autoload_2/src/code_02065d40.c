#include "code_02065d40.h"
#include "code_02065e18.h"

extern void func_02066104(void);
extern void func_020689f0(void);
extern void func_02066084(void);
extern void OS_InitIrqTable(void);
extern void func_02063f54(void);
extern void func_02066400(void);
extern void MI_Init(void);
extern void func_02066638(void);
extern void func_0206692c(void);
extern void func_020652ec(void);
extern void func_0206679c(void);
extern void func_0207ccfc(void);
extern void func_0206e920(void);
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
    func_02066104();
    func_020689f0();
    func_020642e4();
    func_02066084();
    OS_InitIrqTable();
    func_02063f54();
    func_02066400();
    MI_Init();
    func_02066638();
    func_0206692c();
    func_020652ec();
    func_0206679c();
    func_0207ccfc();
    func_0206e920();
    func_0206d554();
}
