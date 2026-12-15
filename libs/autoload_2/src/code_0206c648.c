#include "code_0206c648.h"
#include "code_01ff8378.h"
#include "code_020689fc.h"
#include "code_0206c4e8.h"
#include "code_0206caec.h"
#include "code_02068ad8.h"
#include "code_01ffa438.h"
#include "code_0206f53c.h"
#include "code_02060510.h"
#include "code_0206c170.h"

#include "autoload_3/microphone_state.h"
#include "autoload_3/power_manager_state.h"
#include "code_020689f0.h"

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info) {
    PMi_PrependList(&PMi_PreSleepCallbackList, info);
}

void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info) {
    PMi_AppendList(&PMi_PostSleepCallbackList, info);
}

void PM_DeletePreSleepCallback(PMSleepCallbackInfo *info) {
    PMi_DeleteList(&PMi_PreSleepCallbackList, info);
}

void PM_DeletePostSleepCallback(PMSleepCallbackInfo *info) {
    PMi_DeleteList(&PMi_PostSleepCallbackList, info);
}

void MIC_Init(void) {
    if (micInitialized != 0) {
        return;
    }
    micInitialized = 1;
    micWork.mUnk_00 = 0;
    micWork.mUnk_04 = 0;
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
    if (micWork.mUnk_00 != 0) {
        OS_RestoreInterrupts(d);
        return 1;
    }
    micWork.mUnk_00 = 1;
    OS_RestoreInterrupts(d);
    micWork.mUnk_04 = callback;
    micWork.mUnk_08 = arg;
    micWork.mUnk_10 = param->mFullCallback;
    micWork.mUnk_14 = param->mFullArg;
    if (MicStartAutoSampling(param->mBuffer, param->mSize, param->mRate, f) != 0) {
        return 0;
    }
    return 3;
}

u32 MIC_StartAutoSampling(MICAutoParam *param) {
    u32 b;

    b = MIC_StartAutoSamplingAsync(param, MicGetResultCallback, 0);
    micWork.mUnk_0c = b;
    if (b == 0) {
        MicWaitBusy();
    }
    return micWork.mUnk_0c;
}

u32 MIC_StopAutoSamplingAsync(void (*callback)(u32, u32), u32 arg) {
    OSIntrMode c;

    c = OS_DisableInterrupts();
    if (micWork.mUnk_00 != 0) {
        OS_RestoreInterrupts(c);
        return 1;
    }
    micWork.mUnk_00 = 1;
    OS_RestoreInterrupts(c);
    micWork.mUnk_04 = callback;
    micWork.mUnk_08 = arg;
    if (MicStopAutoSampling() != 0) {
        return 0;
    }
    return 3;
}

u32 MIC_StopAutoSampling(void) {
    u32 a;

    a = MIC_StopAutoSamplingAsync(MicGetResultCallback, 0);
    micWork.mUnk_0c = a;
    if (a == 0) {
        MicWaitBusy();
    }
    return micWork.mUnk_0c;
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
        if (micWork.mUnk_00 != 0) {
            micWork.mUnk_00 = 0;
        }
        f = micWork.mUnk_04;
        if (f != 0) {
            micWork.mUnk_04 = 0;
            f(6, micWork.mUnk_08);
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
        if (micWork.mUnk_10 != 0) {
            micWork.mUnk_10(g, micWork.mUnk_14);
        }
        return;
    }
    if (e == 0x40) {
        if (micWork.mUnk_18 != 0) {
            *micWork.mUnk_18 = ((OSSystemWork *) 0x027ffc00)->mMicSamplingData;
        }
    }
    if (micWork.mUnk_00 != 0) {
        micWork.mUnk_00 = 0;
    }
    f = micWork.mUnk_04;
    if (f != 0) {
        micWork.mUnk_04 = 0;
        f(g, micWork.mUnk_08);
    }
}
