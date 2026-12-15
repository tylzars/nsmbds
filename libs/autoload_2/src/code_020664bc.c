#include "code_020664bc.h"
#include "code_01ffd798.h"
#include "code_0206f53c.h"
#include "registers.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_01ff8228.h"
#include "code_02068ad8.h"
#include "code_02063ff8.h"
#include "code_01ffa438.h"

#include "autoload_3/tick_counter_state.h"
#include "code_01ff8378.h"
#include "autoload_3/alarm_queue_state.h"
#include "autoload_3/vertical_alarm_state.h"
#include "autoload_3/reset_and_vram_lock_state.h"
#include "code_02063b4c.h"
#include "code_0206dfbc.h"
#include "code_020689fc.h"
#include "code_020689f0.h"
#include "code_020663e4.h"

#include "main/halt_with_registers.h"

void OS_InitReset(void) {
    if (OSi_IsInitReset != 0) {
        return;
    }
    OSi_IsInitReset = 1;
    PXI_Init();
    while (PXI_IsCallbackReady(12, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(12, OSi_CommonCallback);
}

void OSi_CommonCallback(u32 tag, u32 data) {
    if (((data & 0x7f00) << 8 >> 16) == 16) {
        OSi_IsResetOccurred = 1;
        return;
    }
    HaltWithRegisters();
}

void SendPxiWordUntilResultZero(u32 a) {
    while (PXI_SendWordByFifo(12, a << 8, 0) != 0) {
    }
}

void StopDmaSendPxiThenWaitForReset(u32 a) {
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
        HaltWithRegisters();
    }
    CARD_LockRom(OS_GetLockID());
    MI_StopDma(0);
    MI_StopDma(1);
    MI_StopDma(2);
    MI_StopDma(3);
    OS_SetIrqMask(0x40000);
    OS_ResetRequestIrqMask(-1);
    SYSTEM_WORK_PTR->mUnk_020 = a;
    SendPxiWordUntilResultZero(16);
    WaitForResetThenReadCardAndBoot();
}

void OS_InitVAlarm(void) {
    if (OSi_UseVAlarm != 0) {
        return;
    }
    OSi_UseVAlarm = 1;
    OSi_VAlarmQueue[0] = 0;
    OSi_VAlarmQueue[1] = 0;
    OS_DisableIrqMask(4);
    OSi_VFrameCount = 0;
    OSi_PreviousVCount = 0;
}

void OS_InitAlarm(void) {
    if (OSi_UseAlarm != 0) {
        return;
    }
    OSi_UseAlarm = 1;
    OSi_SetTimerReserved(1);
    OSi_AlarmQueue[0] = 0;
    OSi_AlarmQueue[1] = 0;
    OS_DisableIrqMask(16);
}

void OS_InitTick(void) {
    if (OSi_UseTick != 0) {
        return;
    }
    OSi_UseTick = 1;
    OSi_SetTimerReserved(0);
    OSi_TickCounter = 0;
    reg_OS_TM0CNT_H = 0;
    reg_OS_TM0CNT_L = 0;
    reg_OS_TM0CNT_H = 0xc1;
    OS_SetIrqFunction(8, (void (*)(u32))OSi_CountUpTick);
    OS_EnableIrqMask(8);
    OSi_NeedResetTimer = 0;
}

void OSi_CountUpTick(void) {
    OSi_TickCounter += 1;
    if (OSi_NeedResetTimer != 0) {
        reg_OS_TM0CNT_H = 0;
        reg_OS_TM0CNT_L = 0;
        reg_OS_TM0CNT_H = 0xc1;
        OSi_NeedResetTimer = 0;
    }
    OSi_EnterTimerCallback(0, (void (*)(u32)) OSi_CountUpTick, 0);
}
