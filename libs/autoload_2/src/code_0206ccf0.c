#include "code_0206ccf0.h"
#include "code_0206caec.h"
#include "code_0206cf30.h"
#include "code_0206f53c.h"
#include "registers.h"
#include "code_01ff80e0.h"
#include "code_01ff8228.h"
#include "code_0206cc00.h"
#include "code_0206d128.h"
#include "code_01ffa438.h"

#include "autoload_3/data_020961d0.h"
#include "code_0206d1cc.h"

extern void OS_SpinWait(u32 a);
extern s32 CTRDG_IsExisting(void);
extern void OS_Halt(void);
extern u32 PM_SetBackLight(u32 target, u32 sw);
extern s32 PMi_SendSleepStart(u32 trigger, u16 keyIntrData);

static inline u32 func_0206ccf0_inline(void) {
    return SYSTEM_WORK->mVblankCount;
}

void PM_GoSleepMode(u32 trigger, u32 logic, u32 keyPattern) {
    u32 irq;
    u32 mask;
    u32 lcd;
    u32 top;
    u32 bottom;
    u32 h = 0;
    u32 d;
    u32 e;
    volatile u32 f;
    u32 g;
    u16 ime;

    PMi_ExecuteList(PMi_PreSleepCallbackList);
    ime = reg_OS_IME;
    reg_OS_IME = h;
    irq = OS_DisableInterrupts();
    mask = OS_DisableIrqMask(0x3fffff);
    OS_SetIrqMask(0x40000);
    OS_RestoreInterrupts(irq);
    reg_OS_IME;
    reg_OS_IME = 1;
    if (trigger & 8) {
        if (SYSTEM_WORK->mWmBootBuf.mBootType == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & 0x10) {
        if (CTRDG_IsExisting() == 0) {
            trigger &= ~0x10;
        }
    }
    d = reg_GX_DISPCNT;
    e = reg_GXS_DB_DISPCNT;
    lcd = PM_GetLCDPower();
    PM_GetBackLight(&top, &bottom);
    PM_SetBackLight(2, 0);
    f = SYSTEM_WORK->mVblankCount;
    while (f == func_0206ccf0_inline()) {
    }
    f = SYSTEM_WORK->mVblankCount;
    reg_GX_DISPCNT &= ~0x30000;
    reg_GXS_DB_DISPCNT &= ~0x10000;
    while (f == func_0206ccf0_inline()) {
    }
    f = SYSTEM_WORK->mVblankCount;
    while (f == func_0206ccf0_inline()) {
    }
    g = (u16) (trigger | (top << 5) | (bottom << 6));
    logic = logic | keyPattern;
    while (PMi_SendSleepStart(g, logic) != 0) {
    }
    OS_Halt();
    OS_SpinWait(0x332340);
    if (trigger & 8) {
        if (reg_OS_IF & 0x100000) {
            h = 1;
        }
    }
    if (h == 0) {
        if (lcd == 1) {
            PMi_SetLCDPower(1, 1, 1, 0);
        } else {
            PMi_SetLED(1);
        }
        reg_GX_DISPCNT = d;
        reg_GXS_DB_DISPCNT = e;
    }
    OS_DisableInterrupts();
    OS_SetIrqMask(mask);
    OS_RestoreInterrupts(irq);
    reg_OS_IME;
    reg_OS_IME = ime;
    if (h != 0) {
        PM_ForceToPowerOff();
    }
    PMi_ExecuteList(PMi_PostSleepCallbackList);
}
