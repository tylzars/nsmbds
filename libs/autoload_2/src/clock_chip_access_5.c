#include "clock_chip_access_5.h"
#include "power_management_commands_10.h"
#include "code_02068ad8.h"
#include "dma_copy_fill_wait_5.h"

extern Unk0206d6dc rtcWork;
#include "autoload_3/real_time_clock_state.h"
#include "clock_chip_access_6.h"
#include "arm_fifo_messaging.h"
#include "arm_fifo_messaging_2.h"

extern void RtcCommonCallback(s32 data, u32 err, s32 c);

void RTC_Init(void) {
    s32 a;
    s32 b;

    if (rtcInitialized != 0) {
        return;
    }
    rtcInitialized = 1;
    rtcWork.mUnk_00 = 0;
    rtcWork.mUnk_04 = 0;
    rtcWork.mUnk_1c = 0;
    rtcWork.mUnk_08 = 0;
    rtcWork.mUnk_0c = 0;
    PXI_Init();
    a = 5;
    b = 1;
    while (PXI_IsCallbackReady(a, b) == 0) {
    }
    PXI_SetFifoRecvCallback(5, (void (*)(u32 a, u32 b))RtcCommonCallback);
}

s32 RTC_GetTimeAsync(void *time, void (*callback)(s32 time), s32 arg) {
    u32 d = OS_DisableInterrupts();

    if (rtcWork.mUnk_00 != 0) {
        OS_RestoreInterrupts(d);
        return 1;
    }
    rtcWork.mUnk_00 = 1;
    OS_RestoreInterrupts(d);
    rtcWork.mUnk_14 = 1;
    rtcWork.mUnk_18 = 0;
    rtcWork.mUnk_08 = time;
    rtcWork.mUnk_04 = callback;
    rtcWork.mUnk_10 = arg;
    if (RTCi_ReadRawTimeAsync() != 0) {
        return 0;
    }
    return 3;
}

s32 RTC_GetTime(void *time) {
    s32 r = RTC_GetTimeAsync(time, RtcGetResultCallback, 0);

    rtcWork.mUnk_20 = r;
    if (r == 0) {
        RtcWaitBusy();
    }
    return rtcWork.mUnk_20;
}
