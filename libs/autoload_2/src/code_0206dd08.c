#include "code_0206dd08.h"
#include "code_0206d674.h"
#include "code_02068ad8.h"
#include "code_01ffa438.h"

extern Unk0206d6dc data_0209623c;
#include "autoload_3/data_02096238.h"

extern BOOL RTCi_ReadRawTimeAsync(void);
extern void PXI_Init(void);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void RtcCommonCallback(s32 data, u32 err, s32 c);

void RTC_Init(void) {
    s32 a;
    s32 b;

    if (data_02096238 != 0) {
        return;
    }
    data_02096238 = 1;
    data_0209623c.mUnk_00 = 0;
    data_0209623c.mUnk_04 = 0;
    data_0209623c.mUnk_1c = 0;
    data_0209623c.mUnk_08 = 0;
    data_0209623c.mUnk_0c = 0;
    PXI_Init();
    a = 5;
    b = 1;
    while (PXI_IsCallbackReady(a, b) == 0) {
    }
    PXI_SetFifoRecvCallback(5, (void (*)(u32 a, u32 b))RtcCommonCallback);
}

s32 RTC_GetTimeAsync(void *time, void (*callback)(s32 time), s32 arg) {
    u32 d = OS_DisableInterrupts();

    if (data_0209623c.mUnk_00 != 0) {
        OS_RestoreInterrupts(d);
        return 1;
    }
    data_0209623c.mUnk_00 = 1;
    OS_RestoreInterrupts(d);
    data_0209623c.mUnk_14 = 1;
    data_0209623c.mUnk_18 = 0;
    data_0209623c.mUnk_08 = time;
    data_0209623c.mUnk_04 = callback;
    data_0209623c.mUnk_10 = arg;
    if (RTCi_ReadRawTimeAsync() != 0) {
        return 0;
    }
    return 3;
}

s32 RTC_GetTime(void *time) {
    s32 r = RTC_GetTimeAsync(time, RtcGetResultCallback, 0);

    data_0209623c.mUnk_20 = r;
    if (r == 0) {
        RtcWaitBusy();
    }
    return data_0209623c.mUnk_20;
}
