#include "power_management_commands_8.h"
#include "wireless_system_commands.h"
#include "thread_sync_and_console_info_8.h"
#include "power_management_commands_2.h"
#include "code_02068ad8.h"

#include "autoload_3/power_manager_state.h"
#include "thread_scheduler_2.h"
#include "power_management_commands_10.h"
#include "power_management_commands_9.h"
#include "arm_fifo_messaging.h"
#include "arm_fifo_messaging_2.h"

void PMi_CallCallbackAndUnlock(u32 result) {
    PMCallback cb;
    void *arg;
    s32 f;
    f = (&PMi_Work)->mUnk_00;
    cb = (&PMi_Work)->mUnk_04;
    arg = (&PMi_Work)->mUnk_08;
    if (f != 0) {
        (&PMi_Work)->mUnk_00 = 0;
    }
    if (cb == 0) {
        return;
    }
    (&PMi_Work)->mUnk_04 = 0;
    cb(result, arg);
}

void PM_Init(void) {
    s32 a;
    s32 b;
    s32 c;

    if (PMi_IsInit != 0) {
        return;
    }
    PMi_IsInit = 1;
    PMi_Work.mUnk_00 = 0;
    PMi_Work.mUnk_04 = 0;
    PXI_Init();
    a = 8;
    b = 1;
    while (PXI_IsCallbackReady(a, b) == 0) {
    }
    PXI_SetFifoRecvCallback(8, (void (*)(u32 a, u32 b))PMi_CommonCallback);
    for (c = 0; c < 5; c++) {
        PMi_RegisterBuffer[c].mUnk_00 = 0;
    }
    OS_InitMutex((OSMutex *)PMi_Mutex);
    PMi_LCDCount = SYSTEM_WORK_PTR->mVblankCount;
}

void PMi_CommonCallback(u32 tag, u32 data, s32 err) {
    u16 d;
    u16 e;
    u32 f;
    u16 *g;
    s32 h;
    if (err != 0) {
        PMi_CallCallbackAndUnlock(2);
        return;
    }
    d = (data & 0x7f00) >> 8;
    e = data & 0xff;
    if (d >= 0x70 && d <= 0x74) {
        f = d - 0x70;
        h = (u8) e;
        e = h;
        g = PMi_RegisterBuffer[f].mUnk_04;
        if (g != 0) {
            *g = e;
        }
        PMi_RegisterBuffer[f].mUnk_00 = 1;
        e = 0;
    } else if (d == 0x60) {
        PMi_SyncFlag = 1;
    } else if (d == 0x62) {
        PMi_SleepEndFlag = 1;
    } else if (d == 0x67) {
        if (PMi_Work.mUnk_0c != 0) {
            *PMi_Work.mUnk_0c = e;
        }
        e = 0;
    }
    PMi_CallCallbackAndUnlock(e);
}

s32 PMi_SendSleepStart(u32 trigger, u16 keyIntrData) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    PMi_SyncFlag = 0;
    PMi_SendPxiData(0x03006000);
    do {
    } while (PMi_SyncFlag == 0);
    PMi_SyncFlag = 0;
    PMi_SleepEndFlag = 0;
    PMi_SetLCDPower(0, 2, 0, 0);
    PMi_SendPxiData((trigger & 0xff) | 0x02006100);
    PMi_SendPxiData((keyIntrData & 0xffff) | 0x01010000);
    return 0;
}

u32 PM_SendUtilityCommandAsync(u32 number, PMCallback callback, void *arg) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    PMi_Work.mUnk_04 = callback;
    PMi_Work.mUnk_08 = arg;
    PMi_SendPxiData(((number >> 16) & 0xff) | 0x02006300);
    PMi_SendPxiData((number & 0xffff) | 0x01010000);
    return 0;
}

u32 PMi_ReadRegisterAsync(u32 registerAddr, u16 *buffer, PMCallback callback, void *arg) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    PMi_RegisterBuffer[registerAddr].mUnk_00 = 0;
    PMi_Work.mUnk_04 = callback;
    PMi_Work.mUnk_08 = arg;
    PMi_RegisterBuffer[registerAddr].mUnk_04 = buffer;
    PMi_SendPxiData((registerAddr & 0xff) | 0x03006500);
    return 0;
}

// PMi_ReadRegisterAsync, then waits; returns the result.
u32 PMi_ReadRegister(u16 registerAddr, u16 *buffer) {
    u32 replyCode;
    u32 sendStatus;

    sendStatus = PMi_ReadRegisterAsync(registerAddr, buffer, PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}

u32 PMi_WriteRegisterAsync(u32 registerAddr, u32 data, PMCallback callback, void *arg) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    PMi_Work.mUnk_04 = callback;
    PMi_Work.mUnk_08 = arg;
    PMi_SendPxiData((registerAddr & 0xff) | 0x02006400);
    PMi_SendPxiData((data & 0xffff) | 0x01010000);
    return 0;
}

// PMi_WriteRegisterAsync, then waits; returns the result.
u32 PMi_WriteRegister(u16 registerAddr, u16 data) {
    u32 replyCode;
    u32 sendStatus;

    sendStatus = PMi_WriteRegisterAsync(registerAddr, data, PMi_DummyCallback, &replyCode);
    if (sendStatus != 0) {
        return sendStatus;
    }
    PMi_WaitBusy();
    return replyCode;
}
