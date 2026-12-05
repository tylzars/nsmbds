#include "code_0206c648.h"
#include "code_01ff8378.h"
#include "code_020689fc.h"
#include "code_0206c4e8.h"
#include "code_0206caec.h"
#include "code_02068ad8.h"
#include "code_01ffa438.h"

extern void PXI_Init(void);
#include "autoload_3/data_020961b0.h"
#include "autoload_3/data_020961d0.h"

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info) {
    PMi_PrependList(&data_020961dc, info);
}

void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info) {
    PMi_AppendList(&data_020961e4, info);
}

void PM_DeletePreSleepCallback(PMSleepCallbackInfo *a) {
    PMi_DeleteList(&data_020961dc, a);
}

void PM_DeletePostSleepCallback(PMSleepCallbackInfo *a) {
    PMi_DeleteList(&data_020961e4, a);
}

void MIC_Init(void) {
    if (data_020961b0 != 0) {
        return;
    }
    data_020961b0 = 1;
    data_020961b4.mUnk_00 = 0;
    data_020961b4.mUnk_04 = 0;
    PXI_Init();
    while (PXI_IsCallbackReady(9, 1) == 0) {
    }
    ((OSSystemWork *) 0x027ffc00)->mMicLastAddress = 0;
    PXI_SetFifoRecvCallback(9, (void (*)(u32 a, u32 b))MicCommonCallback);
}

u32 MIC_StartAutoSamplingAsync(MICAutoParam *param, void (*callback)(u32, u32), u32 arg) {
    OSIntrMode d;
    u32 e;
    u8 f;
    u32 g;

    if ((u32) param->mBuffer & 0x1f) {
        return 2;
    }
    if (param->mSize & 0x1f) {
        return 2;
    }
    if (param->mSize == 0) {
        return 2;
    }
    if (param->mRate < 0x400) {
        return 2;
    }
    switch (param->mType) {
        case 0:
            e = 0;
            break;
        case 1:
            e = 1;
            break;
        case 2:
            e = 2;
            break;
        case 3:
            e = 3;
            break;
        case 4:
            e = 5;
            break;
        case 5:
            e = 7;
            break;
        default:
            return 2;
    }
    g = (param->mLoopEnable != 0) ? (u8) (e | 0x10) : (u8) e;
    f = g;
    d = OS_DisableInterrupts();
    if (data_020961b4.mUnk_00 != 0) {
        OS_RestoreInterrupts(d);
        return 1;
    }
    data_020961b4.mUnk_00 = 1;
    OS_RestoreInterrupts(d);
    data_020961b4.mUnk_04 = callback;
    data_020961b4.mUnk_08 = arg;
    data_020961b4.mUnk_10 = param->mFullCallback;
    data_020961b4.mUnk_14 = param->mFullArg;
    if (MicStartAutoSampling(param->mBuffer, param->mSize, param->mRate, f) != 0) {
        return 0;
    }
    return 3;
}

u32 MIC_StartAutoSampling(MICAutoParam *param) {
    u32 b;

    b = MIC_StartAutoSamplingAsync(param, MicGetResultCallback, 0);
    data_020961b4.mUnk_0c = b;
    if (b == 0) {
        MicWaitBusy();
    }
    return data_020961b4.mUnk_0c;
}

u32 MIC_StopAutoSamplingAsync(void (*callback)(u32, u32), u32 arg) {
    OSIntrMode c;

    c = OS_DisableInterrupts();
    if (data_020961b4.mUnk_00 != 0) {
        OS_RestoreInterrupts(c);
        return 1;
    }
    data_020961b4.mUnk_00 = 1;
    OS_RestoreInterrupts(c);
    data_020961b4.mUnk_04 = callback;
    data_020961b4.mUnk_08 = arg;
    if (MicStopAutoSampling() != 0) {
        return 0;
    }
    return 3;
}

u32 MIC_StopAutoSampling(void) {
    u32 a;

    a = MIC_StopAutoSamplingAsync(MicGetResultCallback, 0);
    data_020961b4.mUnk_0c = a;
    if (a == 0) {
        MicWaitBusy();
    }
    return data_020961b4.mUnk_0c;
}

u32 MIC_GetLastSamplingAddress(void) {
    return ((OSSystemWork *) 0x027ffc00)->mMicLastAddress;
}

void MicCommonCallback(u32 tag, u32 data, u32 err) {
    u32 e;
    u32 d;
    u32 g;
    void (*f)(u32, u32);
    if (err != 0) {
        if (data_020961b4.mUnk_00 != 0) {
            data_020961b4.mUnk_00 = 0;
        }
        f = data_020961b4.mUnk_04;
        if (f != 0) {
            data_020961b4.mUnk_04 = 0;
            f(6, data_020961b4.mUnk_08);
        }
    }
    d = (u16) (data & 0xff);
    e = (u16) ((data & 0x7f00) >> 8);
    switch (d) {
        case 0:
            g = 0;
            break;

        case 1:
            g = 4;
            break;

        case 2:
            g = 2;
            break;

        case 3:
            g = 5;
            break;

        case 4:
            g = 1;
            break;

        default:
            g = 6;
            break;
    }

    if (e == 0x51) {
        if (data_020961b4.mUnk_10 != 0) {
            data_020961b4.mUnk_10(g, data_020961b4.mUnk_14);
        }
        return;
    }
    if (e == 0x40) {
        if (data_020961b4.mUnk_18 != 0) {
            *data_020961b4.mUnk_18 = ((OSSystemWork *) 0x027ffc00)->mMicSamplingData;
        }
    }
    if (data_020961b4.mUnk_00 != 0) {
        data_020961b4.mUnk_00 = 0;
    }
    f = data_020961b4.mUnk_04;
    if (f != 0) {
        data_020961b4.mUnk_04 = 0;
        f(g, data_020961b4.mUnk_08);
    }
}
