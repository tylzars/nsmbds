#include "power_management_commands_2.h"
#include "power_management_commands.h"
#include "power_management_commands_3.h"
#include "wireless_system_commands.h"
#include "registers.h"
#include "interrupt_control.h"
#include "interrupt_control_3.h"
#include "power_management_commands_6.h"
#include "dma_copy_fill_wait_5.h"
#include "autoload_3/power_manager_state.h"
#include "power_management_commands_8.h"
#include "cartridge_slot_access.h"
#include "power_management_commands_4.h"
#include "power_management_commands_7.h"

static inline u32 func_0206ccf0_inline(void) {
    return SYSTEM_WORK_PTR->mVblankCount;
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
        if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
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
    f = SYSTEM_WORK_PTR->mVblankCount;
    while (f == func_0206ccf0_inline()) {
    }
    f = SYSTEM_WORK_PTR->mVblankCount;
    reg_GX_DISPCNT &= ~0x30000;
    reg_GXS_DB_DISPCNT &= ~0x10000;
    while (f == func_0206ccf0_inline()) {
    }
    f = SYSTEM_WORK_PTR->mVblankCount;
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

u32 PMi_SetLCDPower(u32 sw, u32 led, u32 skip, u32 isSync) {
    switch (sw) {
        case 1:
            if (skip == 0) {
                if (((OSSystemWork *) 0x027ffc00)->mVblankCount - PMi_LCDCount <= 7) {
                    return 0;
                }
            }
            if (led != 0) {
                if (isSync != 0) {
                    PMi_SetLED(led);
                } else {
                    PMi_SetLEDAsync(led, 0, 0);
                }
            }
            reg_GX_POWCNT |= 1;
            break;
        case 0:
            reg_GX_POWCNT &= ~1;
            PMi_LCDCount = ((OSSystemWork *) 0x027ffc00)->mVblankCount;
            if (led != 0) {
                if (isSync != 0) {
                    PMi_SetLED(led);
                } else {
                    PMi_SetLEDAsync(led, 0, 0);
                }
            }
            break;
    }
    return 1;
}
