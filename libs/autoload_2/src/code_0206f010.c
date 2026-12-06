#include "code_0206f010.h"
#include "code_0206f53c.h"
#include "code_02066e98.h"
#include "code_02064dd8.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"

#include "autoload_3/data_02096260.h"
#include "code_0206dfdc.h"
#include "code_0206e074.h"

extern void OS_SpinWait(u32 a);
extern void DC_WaitWriteBufferEmpty(void);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern void WaitByLoop(s32 a);
extern void CARDi_PulledOutCallback(u32 a, u32 b, s32 c);

void CARDi_CheckPulledOutCore(u32 id) {
    volatile u32 b;
    u32 c;
    u32 *d;

    if (*(u16 *) &SYSTEM_WORK->mUnk_000[0x10] == 0) {
        d = (u32 *) 0x027ff800;
    } else {
        d = (u32 *) SYSTEM_WORK;
    }
    b = *d;
    if (id == b) {
        return;
    }
    c = OS_DisableInterrupts();
    CARDi_PulledOutCallback(14, 17, 0);
    OS_RestoreInterrupts(c);
}

void CARDi_SendtoPxi(u32 data, u32 wait) {
    if (PXI_SendWordByFifo(14, data, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(wait);
    } while (PXI_SendWordByFifo(14, data, 0) != 0);
}

void CARDi_OnFifoRecv(u32 tag, u32 data, s32 err) {
    CARDiCommon *d;
    OSThread *e;
    CARDiCommon *f;
    if (tag != 11) {
        return;
    }
    if (err == 0) {
        return;
    }
    f = (CARDiCommon *) (&cardi_common);
    d = &cardi_common;
    f->mFlag &= ~0x20;
    e = f->mCurTh;
    OS_WakeupThreadDirect(e);
}

void CARDi_TaskThread(void *arg) {
    u32 f = 0;
    CARDiCommon *d = &cardi_common;
    u32 g;
    while (1) {
        g = OS_DisableInterrupts();
        if ((d->mFlag & 8) == 0) {
            do {
                OSThread *e = &d->mThread;
                d->mCurTh = e;
                OS_SleepThread((void *) f);
            } while ((d->mFlag & 8) == 0);
        }
        OS_RestoreInterrupts(g);
        d->mTaskFunc(d);
    }
}

s32 CARDi_Request(CARDiCommon *common, u32 reqType, s32 retryCount) {
    u32 d;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;

    if ((common->mFlag & 2) == 0) {
        common->mFlag |= 2;
        if (PXI_IsCallbackReady(11, 1) == 0) {
            d = 100;
            e = 11;
            f = 1;
            do {
                OS_SpinWait(d);
            } while (PXI_IsCallbackReady(e, f) == 0);
        }
        CARDi_Request(common, 0, 1);
    }
    DC_FlushRange(common->mCmd, 0x60);
    DC_WaitWriteBufferEmpty();
    g = 11;
    h = 1;
    i = 0;
    j = 0x60;
    do {
        common->mCommand = reqType;
        common->mFlag |= 0x20;
        while (PXI_SendWordByFifo(g, reqType, h) < 0) {
        }
        if (reqType == 0) {
            u32 k = (u32) common->mCmd;

            while (PXI_SendWordByFifo(g, k, h) < 0) {
            }
        }
        d = OS_DisableInterrupts();
        while (common->mFlag & 0x20) {
            OS_SleepThread((void *) i);
        }
        OS_RestoreInterrupts(d);
        DC_InvalidateRange(common->mCmd, j);
        if (common->mCmd->mUnk_00 != 4) {
            break;
        }
    } while (--retryCount > 0);
    return common->mCmd->mUnk_00 == 0;
}

s32 CARDi_ReadFromCache(CARDRomStat *romStat) {
    CARDiCommon *d = &cardi_common;
    u32 b = (u32) d->mSrc & -512;
    u32 c;
    u32 e;

    if (b == romStat->mCachePage) {
        c = (u32) d->mSrc - b;
        e = 0x200 - c;

        if (e > d->mLen) {
            e = d->mLen;
        }
        MI_CpuCopy8((u8 *) romStat->mCacheBuf + c, d->mDst, e);
        d->mSrc += e;
        d->mDst += e;
        d->mLen -= e;
    }
    return d->mLen != 0;
}
