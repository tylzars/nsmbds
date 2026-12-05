#include "code_020664bc.h"
#include "code_0206f53c.h"
#include "registers.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_01ff8228.h"
#include "code_02068ad8.h"
#include "code_02063ff8.h"
#include "code_01ffa438.h"

extern u16 data_020945a4;
extern u32 data_020945a8;
extern volatile u64 data_020945ac;
extern u16 data_020945b4;
extern u32 data_020945b8[2];
extern u16 data_020945c0;
extern u32 data_020945c4;
extern u32 data_020945c8;
extern u32 data_020945cc[2];
extern u16 data_020945d4;
extern u16 data_020945d8;

extern void func_020045ec(void);
extern void OSi_EnterTimerCallback(s32 timerNo, u32 callback, s32 arg);
extern void func_01ffda6c(void);
extern void CARD_LockRom(u16 a);
extern void MI_StopDma(u32 a);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void PXI_Init(void);
extern void OSi_SetTimerReserved(u32 timerNum);

void OS_InitReset(void) {
    if (data_020945d4 != 0) {
        return;
    }
    data_020945d4 = 1;
    PXI_Init();
    while (PXI_IsCallbackReady(12, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(12, OSi_CommonCallback);
}

void OSi_CommonCallback(u32 tag, u32 data) {
    if (((data & 0x7f00) << 8 >> 16) == 16) {
        data_020945d8 = 1;
        return;
    }
    func_020045ec();
}

void func_02066728(u32 a) {
    while (PXI_SendWordByFifo(12, a << 8, 0) != 0) {
    }
}

void func_020666a8(u32 a) {
    if (SYSTEM_WORK->mWmBootBuf.mBootType == 2) {
        func_020045ec();
    }
    CARD_LockRom(OS_GetLockID());
    MI_StopDma(0);
    MI_StopDma(1);
    MI_StopDma(2);
    MI_StopDma(3);
    OS_SetIrqMask(0x40000);
    OS_ResetRequestIrqMask(-1);
    SYSTEM_WORK->mUnk_020 = a;
    func_02066728(16);
    func_01ffda6c();
}

void OS_InitVAlarm(void) {
    if (data_020945c0 != 0) {
        return;
    }
    data_020945c0 = 1;
    data_020945cc[0] = 0;
    data_020945cc[1] = 0;
    OS_DisableIrqMask(4);
    data_020945c8 = 0;
    data_020945c4 = 0;
}

void OS_InitAlarm(void) {
    if (data_020945b4 != 0) {
        return;
    }
    data_020945b4 = 1;
    OSi_SetTimerReserved(1);
    data_020945b8[0] = 0;
    data_020945b8[1] = 0;
    OS_DisableIrqMask(16);
}

void OS_InitTick(void) {
    if (data_020945a4 != 0) {
        return;
    }
    data_020945a4 = 1;
    OSi_SetTimerReserved(0);
    data_020945ac = 0;
    reg_OS_TM0CNT_H = 0;
    reg_OS_TM0CNT_L = 0;
    reg_OS_TM0CNT_H = 0xc1;
    OS_SetIrqFunction(8, (void (*)(u32))OSi_CountUpTick);
    OS_EnableIrqMask(8);
    data_020945a8 = 0;
}

void OSi_CountUpTick(void) {
    data_020945ac += 1;
    if (data_020945a8 != 0) {
        reg_OS_TM0CNT_H = 0;
        reg_OS_TM0CNT_L = 0;
        reg_OS_TM0CNT_H = 0xc1;
        data_020945a8 = 0;
    }
    OSi_EnterTimerCallback(0, (u32) (OSi_CountUpTick), 0);
}
