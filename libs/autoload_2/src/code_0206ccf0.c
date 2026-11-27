#include "code_0206ccf0.h"
#include "code_0206caec.h"
#include "code_0206cf30.h"
#include "code_0206f53c.h"
#include "registers.h"

extern PMSleepCallbackInfo *data_020961dc;
extern PMSleepCallbackInfo *data_020961e4;

extern u32 OS_DisableInterrupts(void);
extern u32 OS_DisableIrqMask(u32 a);
extern u32 OS_SetIrqMask(u32 a);
extern u32 OS_RestoreInterrupts(u32 a);
extern void OS_SpinWait(u32 a);
extern s32 func_0207c918(void);
extern void func_01ffa6ac(void);
extern BOOL PMi_SetLCDPower(u32 sw, u32 led, u32 skip, u32 isSync);
extern u32 func_0206d05c(u32 a, u32 b);
extern u32 func_0206d128(u32 a);
extern s32 func_0206d3b0(u32 a, u32 b);

// non-matching: sub sp, sp, #20 and pop {r4-fp, pc}, not sub sp, sp, #28 and pop {r4-fp, lr}; a, b, c in r5, r4, r7 with the mov r6, #0 flag and ldrh sl, [r1],
// not a, b, c in sl, r9, fp with mov r8, #0 and ldrh r4, [r1]; the stack slots at sp+4 to sp+16 are four lower than sp+8 to sp+20;
// cmp r1, r0 after ldr r0, [sp, #16], not cmp r0, r1; size 0x23c vs 0x240
void func_0206ccf0(u32 a, u32 b, u32 c) {
    u32 irq;
    u32 mask;
    u32 lcd;
    u32 top;
    u32 bottom;
    u16 ime;
    u32 d;
    u32 e;
    volatile u32 f;
    u32 g;
    u32 h = 0;

    PMi_ExecuteList(data_020961dc);
    ime = reg_OS_IME;
    reg_OS_IME = h;
    irq = OS_DisableInterrupts();
    mask = OS_DisableIrqMask(0x3fffff);
    OS_SetIrqMask(0x40000);
    OS_RestoreInterrupts(irq);
    reg_OS_IME;
    reg_OS_IME = 1;
    if (a & 8) {
        if (SYSTEM_WORK->mWmBootBuf.mBootType == 2) {
            a &= ~8;
        }
    }
    if (a & 0x10) {
        if (func_0207c918() == 0) {
            a &= ~0x10;
        }
    }
    d = reg_GX_DISPCNT;
    e = reg_GXS_DB_DISPCNT;
    lcd = PM_GetLCDPower();
    PM_GetBackLight(&top, &bottom);
    func_0206d05c(2, 0);
    f = SYSTEM_WORK->mVblankCount;
    while (SYSTEM_WORK->mVblankCount == f) {
    }
    f = SYSTEM_WORK->mVblankCount;
    reg_GX_DISPCNT &= ~0x30000;
    reg_GXS_DB_DISPCNT &= ~0x10000;
    while (SYSTEM_WORK->mVblankCount == f) {
    }
    f = SYSTEM_WORK->mVblankCount;
    while (SYSTEM_WORK->mVblankCount == f) {
    }
    g = (u16) (a | (top << 5) | (bottom << 6));
    b = (u16) (b | c);
    do {
    } while (func_0206d3b0(g, b) != 0);
    func_01ffa6ac();
    OS_SpinWait(0x332340);
    if (a & 8) {
        if (reg_OS_IF & 0x100000) {
            h = 1;
        }
    }
    if (h == 0) {
        if (lcd == 1) {
            PMi_SetLCDPower(1, 1, 1, 0);
        } else {
            func_0206d128(1);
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
    PMi_ExecuteList(data_020961e4);
}
