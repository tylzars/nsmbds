#include "main/code_02005230.h"
#include "registers.h"
#include "main/code_020046d8.h"
#include "main/code_02023370.h"
#include "autoload_3/data_0208596c.h"
#include "autoload_3/data_020859dc.h"
#include "autoload_3/data_02085998.h"
#include "main/code_02010094.h"
#include "itcm/code_01ffd0b0.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_01ff8378.h"
#include "code_01ff80e0.h"
#include "code_0206cf30.h"
#include "code_0206f53c.h"
#include "code_02044cc8.h"
#include "code_02046080.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "code_0206ccf0.h"
#include "code_0206d05c.h"
#include "code_01ff8548.h"
#include "code_01ffa438.h"

u8 data_02039810 = 1;
void (*data_02039818)(void) = (void (*)(void)) NopHook;
s32 (*data_02039824)(void) = NopHook;
void (*data_02039814)(void) = (void (*)(void)) NopHook;
s32 (*data_0203981c)(void) = NopHook;
s32 (*data_02039820)(void) = NopHook;
void (*data_02039828[2])(void) = {func_02004e20, func_02004e20};
void (*gMainFunctions[2])(void) = {func_02004e5c, InitAndRunMainLoop};
u16 data_02039838[48] = {0x0, 0x0, 0x7fff, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
                         0x0, 0x0, 0x3c0,  0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
                         0x0, 0x0, 0x1f,   0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0};

void FillHaltScreenMaps(void) {
    u16 *a;
    u16 *b;

    a = gHaltScreenMainMap;
    b = gHaltScreenSubMap;
    FillWordsFast(0x007f007f, a, 0x800);
    FillWordsFast(0x007f007f, b, 0x800);
}

void InitHaltScreen(void) {
    u8 *a;

    ResetDisplayRegisters();
    reg_GX_POWCNT |= 1;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    GX_SetBankForBG(0x40);
    GX_SetBankForSubBG(0x80);
    reg_GX_DISPCNT = ((reg_GX_DISPCNT) & ~0x1f00) | 0x200;
    reg_GXS_DB_DISPCNT = ((reg_GXS_DB_DISPCNT) & ~0x1f00) | 0x200;
    reg_G2_BG1CNT = ((reg_G2_BG1CNT) & 0x43) | 0x400;
    reg_G2S_DB_BG1CNT = ((reg_G2S_DB_BG1CNT) & 0x43) | 0x400;
    a = BG1_CHAR_U8();
    func_02067258(data_02039218, a + 0x400);
    a = SUB_BG1_CHAR_U8();
    func_02067258(data_02039218, a + 0x400);
    GX_LoadBGPltt(data_02039838, 0x1a0, 0x60);
    GXS_LoadBGPltt(data_02039838, 0x1a0, 0x60);
    BG_PLTT_VU16[0] = 0x7c00;
    BG_PLTT_VU16[12] = 0x7c00;
    SUB_BG_PLTT_VU16[0] = 0x7c00;
    SUB_BG_PLTT_VU16[12] = 0x7c00;
    gHaltScreenMainMap = BG1_SCR_U16();
    gHaltScreenSubMap = SUB_BG1_SCR_U16();
    FillHaltScreenMaps();
    GX_DispOn();
    reg_GXS_DB_DISPCNT |= 0x10000;
}

void BusyLoopUntilVBlankStart(void) {
    while ((s32) reg_GX_VCOUNT >= 192) {
    }
    while ((s32) reg_GX_VCOUNT < 192) {
    }
}

void UpdateHaltScreen(void) {
    u16 t;
    u32 b;
    u32 c;
    u8 d;
    u32 e;
    u32 f;

    t = ((reg_PAD_KEYINPUT | SYSTEM_WORK_PTR->mButtonXY) ^ 0x2fff) & 0x2fff;
    d = data_020859dc;
    e = t & 0x3ff;
    f = data_020859e0;
    data_020859e0 = e;
    b = e & (f ^ e);
    switch (d) {
        case 0:
            if (b & 0x2000) {
                d = 5;
            }
            if (e == 0x321) {
                d++;
            }
            break;
        case 1:
            if (e == 0) {
                d++;
            }
            break;
        case 2:
            if (e & ~0x82) {
                d = 0;
            } else if (e == 0x82) {
                d++;
            }
            break;
        case 3:
            if (e == 0) {
                d++;
            }
            break;
        case 4:
            if (e & ~0xc) {
                d = 0;
            } else if (e == 0xc) {
                d++;
            }
            break;
        case 5:
            InitHaltScreen();
            PrintHaltScreenInfo();
            d++;
        case 6:
            PrintHaltScreenInfo();
            PrintStackDumpToSubMap();
            c = e & 4;
            if (c && (b & 1) && c) {
                if (OS_GetProcMode() == 31) {
                    Heap *g = gMainHeap;
                    Heap *h = gCurrentHeap;
                    Heap *i = data_0208b720;
                    if (e & 0x20) {
                        func_02044f74(g);
                    } else if (e & 0x10) {
                        func_02044f74(i);
                    } else if (e & 0x40) {
                        func_02044f74(h);
                    }
                }
            }
            break;
    }
    BusyLoopUntilVBlankStart();
    data_020859dc = d;
}

void RunHaltScreenLoop(u32 p) {
    u16 a;

    a = reg_OS_IME;
    reg_OS_IME = 0;
    while (1) {
        UpdateHaltScreen();
    }
}

void ResetIrqQueuesAndSetWakeHandler(void) {
    gIrqCountCallback = NULL;
    data_020859b0.mTail = NULL;
    data_020859b0.mHead = NULL;
    data_020859a8.mTail = NULL;
    data_020859a8.mHead = NULL;
    OS_SetIrqFunction(1, (void (*)(u32)) IrqWakeThreads);
    data_02085998 = 1;
}

void func_02005a88(void) {
    OS_DisableInterrupts_IrqAndFiq();
    OS_SetIrqFunction(1, (void (*)(u32)) IrqWakeThreads);
    func_01ffa600();
}

void func_02005a60(void) {
    OS_DisableInterrupts_IrqAndFiq();
    OS_SetIrqFunction(1, (void (*)(u32)) IrqWakeThreadsAndStopOrResetDma);
    func_01ffa600();
}

void func_02005a38(void) {
    OS_DisableInterrupts_IrqAndFiq();
    OS_SetIrqFunction(1, (void (*)(u32)) func_01ffd0b4);
    func_01ffa600();
}

void CountIrqWakeThreadsUpdateSceneHooks(void) {
    u32 *p;

    gIrqCount++;
    if (gIrqCount >= data_0203996c && gSuspendedUntilIrqCount != 0) {
        OS_WakeupThread(&data_020859a8);
        gIrqCount = 0;
        WriteVBlankRegisters();
    }
    OS_WakeupThread(&data_020859b0);
    p = (u32 *) data_027e0000;
    p[0xffe] |= 1;
    UpdateSceneHooksOnVBlank();
}

void ResetIrqQueuesAndSetCountHandler(void) {
    gIrqCountCallback = NULL;
    data_020859b0.mTail = NULL;
    data_020859b0.mHead = NULL;
    data_020859a8.mTail = NULL;
    data_020859a8.mHead = NULL;
    OS_SetIrqFunction(1, (void (*)(u32)) CountIrqWakeThreadsUpdateSceneHooks);
    data_02085998 = 1;
}

void SetIrqCount(s32 irqCount) {
    gIrqCount = irqCount;
}

void SuspendUntilNextIrq(void) {
    OS_SleepThread(&data_020859b0);
}

void SuspendUntilIrqCountReached(void) {
    OS_SleepThread(&data_020859a8);
}

void SuspendUntilIrqCountThenCallback(void) {
    void (*a)(void);

    gSuspendedUntilIrqCount = 1;
    OS_EnableIrqMask(1);
    SuspendUntilIrqCountReached();
    gSuspendedUntilIrqCount = 0;
    a = gIrqCountCallback;
    if (a != NULL) {
        a();
    }
}

void SetIrqCountCallback(void (*a)(void)) {
    gIrqCountCallback = a;
}

void ClearIrqCountCallbackPointer(void) {
    gIrqCountCallback = NULL;
}

// For each BG with its request flag set: stores the scroll pair in the sub-screen BG offset register, clears the flag.
void WriteRequestedSubBgScrolls(SubBgScrollRequests *a) {
    if (a->mRequested[0] != 0) {
        reg_G2S_DB_BG0OFS = (a->mScrollX[0] & 0x1ff) | ((a->mScrollY[0] << 16) & 0x01ff0000);
        a->mRequested[0] = 0;
    }
    if (a->mRequested[1] != 0) {
        reg_G2S_DB_BG1OFS = (a->mScrollX[1] & 0x1ff) | ((a->mScrollY[1] << 16) & 0x01ff0000);
        a->mRequested[1] = 0;
    }
    if (a->mRequested[2] != 0) {
        reg_G2S_DB_BG2OFS = (a->mScrollX[2] & 0x1ff) | ((a->mScrollY[2] << 16) & 0x01ff0000);
        a->mRequested[2] = 0;
    }
    if (a->mRequested[3] != 0) {
        reg_G2S_DB_BG3OFS = (a->mScrollX[3] & 0x1ff) | ((a->mScrollY[3] << 16) & 0x01ff0000);
        a->mRequested[3] = 0;
    }
}

void WriteGlobalRequestedSubBgScrolls(void) {
    WriteRequestedSubBgScrolls(&gSubBgScrollRequests);
}

void StartSubBgScrollWrites(void) {
    MI_CpuFill8(gSubBgScrollRequests.mScrollX, 0, 16);
    MI_CpuFill8(gSubBgScrollRequests.mScrollY, 0, 16);
    MI_CpuFill8(gSubBgScrollRequests.mRequested, 0, 4);
    SetIrqCountCallback(WriteGlobalRequestedSubBgScrolls);
}

void StopSubBgScrollWrites(void) {
    if (gIrqCountCallback != WriteGlobalRequestedSubBgScrolls) {
        return;
    }
    ClearIrqCountCallbackPointer();
}

void RequestSubBgScroll(s32 bgIndex, u32 horizontal, u32 vertical) {
    gSubBgScrollRequests.mScrollX[bgIndex] = horizontal;
    gSubBgScrollRequests.mScrollY[bgIndex] = vertical;
    gSubBgScrollRequests.mRequested[bgIndex] = 1;
}

void func_020056a8(void) {
    data_02039828[gMainFunctionIndex]();
}

void RunMainFunction(void) {
    gMainFunctions[gMainFunctionIndex]();
}

void SetMainFunctionIndex(u32 a) {
    gMainFunctionIndex = a;
}

BOOL GetMainFunctionIndex(void) {
    return gMainFunctionIndex;
}

void func_0200564c(u32 a) {
    data_02085994 = a;
}

BOOL func_0200563c(void) {
    return data_02085994;
}

void func_0200562c(u32 a) {
    data_0208598c = a;
}

s32 NopHook(void) {
    return 0;
}

void NopAfterSystemInit(void) {}

void SaveBacklight(void) {
    if (gBacklightSaved != 0) {
        return;
    }
    PM_GetBackLight(&gSavedTopBacklight, &gSavedBottomBacklight);
    PM_SetBackLight(2, 0);
    gBacklightSaved = 1;
}

void RestoreBacklightOrHalt(void) {
    s32 i;

    if (gBacklightSaved == 0) {
        return;
    }
    if (PM_SetBackLight(0, gSavedTopBacklight) == 0) {
        if (PM_SetBackLight(1, gSavedBottomBacklight) == 0) {
            gBacklightSaved = 0;
            return;
        }
    }
    for (i = 0; i < 10; i++) {
        SuspendUntilNextIrq();
        if (PM_SetBackLight(0, gSavedTopBacklight) == 0) {
            if (PM_SetBackLight(1, gSavedBottomBacklight) == 0) {
                gBacklightSaved = 0;
                return;
            }
        }
    }
    HaltWithRegisters();
}

void StopDmaByStartTiming(void) {
    u32 i;
    vu32 *p;
    u32 a;
    u32 b;

    p = &reg_MI_DMA0CNT;
    for (i = 0; i < 3; i++, p += 3) {
        a = *p;
        if (a & 0x80000000) {
            b = a & 0x38000000;
            if (b == 0x08000000 || b == 0x10000000) {
                MI_StopDma(i);
            }
        }
    }
}

void UpdateSleep(void) {
    u8 a;
    u8 b;
    s32 c;
    BOOL d;
    u8 e;
    BOOL f;
    BOOL g;
    u16 h;
    u8 i;
    BOOL j;
    a = data_020887fc;
    b = data_0208596c;
    c = data_0208597c;
    d = 1;
    j = 0;
    if (a != 0) {
        j = a != 9;
    }
    if (!j) {
        if (IsWirelessEnabled() == 0) {
            d = 0;
        }
    }
    if (d) {
        data_02085974 |= 2;
    } else {
        data_02085974 &= ~2;
    }
    e = data_02085974;
    f = (e & ~0x1f) != 0;
    g = (e & 0x1f) != 0;
    h = ((OSSystemWork *) 0x027ffc00)->mButtonXY;
    i = data_02039810;
    d = (h & 0x8000) >> 15;
    if (b == 0 && d != 0 && !f) {
        data_02039814();
        SaveBacklight();
        b = 1;
    }
    if (b == 1) {
        c = data_0203981c();
        b = 2;
    }
    if (b == 2) {
        if (!d) {
            RestoreBacklightOrHalt();
            b = 5;
            c = 1;
        } else if (c <= 0) {
            if (g) {
                PM_SetLCDPower(0);
            }
            b = 3;
        } else {
            c -= i;
        }
    }
    if (b == 3) {
        data_02085978 = 1;
        data_02085980 = 0;
        if (!g) {
            StopDmaByStartTiming();
            PM_GoSleepMode(12, 0, 0);
            b = 4;
        } else if (!d) {
            b = 4;
        }
    }
    if (b == 4) {
        if (PM_GetLCDPower() == 1 || PM_SetLCDPower(1) == 1) {
            RestoreBacklightOrHalt();
            b = 5;
            c = 1;
        }
    }
    if (b == 5) {
        if (c <= 0) {
            if (!f) {
                c = data_02039820();
                b = 6;
            }
        } else {
            c -= i;
        }
    }
    if (b == 6) {
        if (c > 0) {
            c -= i;
        } else {
            data_02039818();
            b = 0;
        }
    }
    if (data_02085978 != 0 && !d) {
        data_02085980 += i;
        if (data_02085980 >= 30) {
            data_02085978 = 0;
            data_02085980 = 0;
        }
    }
    data_0208596c = b;
    data_0208597c = c;
}
