#include "code_0206e074.h"
#include "code_0206f53c.h"
#include "code_01ff80e0.h"
#include "registers.h"
#include "code_02066e98.h"
#include "code_01ff81a8.h"
#include "code_02064dd8.h"
#include "code_02068ad8.h"
#include "code_02067258.h"
#include "code_0206f010.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"

extern Unk0206dfdc data_020962e0;
extern u8 data_02096280[];
extern Unk0206ebdc data_02096920;
extern u32 data_02096900;
extern u32 data_02096260;
extern Unk020942b4 data_020942b4;

extern void func_02000b44(u32 a);
extern void func_020045ec(void);
extern void CARD_CheckEnabled(void);
extern void CARDi_SetRomOp(u32 a, u32 b);
struct OSThreadQueue;
extern void OS_WakeupThread(struct OSThreadQueue *a);
extern void MI_StopDma(u32 a);
extern u32 OS_GetDTCMAddress(void);
extern void DC_WaitWriteBufferEmpty(void);
extern void CARDi_TaskThread(void *arg);
extern void CARDi_OnFifoRecv(u32 tag, u32 data, s32 err);
extern s32 CARDi_ReadFromCache(CARDRomStat *romStat);
extern void CARDi_CheckPulledOutCore(u32 id);
extern void CARD_InitPulledOutCallback(void);

void CARDi_SetCardDma(void) {
    CARDiCommon *const d = &data_020962e0;
    u32 a;
    MIi_CardDmaCopy32(d->mDma, &(*((vu32 *) 0x04100010)), d->mDst, 0x200);
    a = (u32) d->mSrc;
    CARDi_SetRomOp(a >> 8 | 0xb7000000, a << 24);
    *((vu32 *) 0x040001a4) = data_02096920.mCtrl;
}

static inline void func_0206ee38_inline(void) {
    CARDiCommon *const d = &data_020962e0;
    void (*e)(void *a);
    void *f;
    u32 g;
    CARDi_CheckPulledOutCore(func_0206eb78());
    d->mCmd->mUnk_00 = 0;
    e = d->mCallback;
    f = d->mCallbackArg;
    g = OS_DisableInterrupts();
    d->mFlag &= ~0x4c;
    OS_WakeupThread(&d->mBusyQ);
    if (d->mFlag & 0x10) {
        OS_WakeupThreadDirect(&d->mThread);
    }
    OS_RestoreInterrupts(g);
    if (e != 0) {
        e(f);
    }
}
void CARDi_OnReadCard(void) {

    MI_StopDma(data_020962e0.mDma);
    data_020962e0.mSrc += 0x200;
    data_020962e0.mDst += 0x200;
    data_020962e0.mLen -= 0x200;
    if (data_020962e0.mLen == 0) {
        OS_DisableIrqMask(0x80000);
        OS_ResetRequestIrqMask(0x80000);
        func_0206ee38_inline();
    } else {
        CARDi_SetCardDma();
    }
}

u32 CARDi_TryReadCardDma(CARDRomStat *romStat) {
    CARDiCommon *d = &data_020962e0;
    u32 f = (u32) d->mDst;
    u32 g = d->mLen;
    u32 b = 0;
    u32 c = 0;
    u32 e = 0;
    u32 h;
    u32 j;
    u32 k;
    if ((f & 3) == 0 && d->mDma <= 3) {
        h = OS_GetDTCMAddress();
        j = 1;
        k = 0;
        if (f + g > 0x01ff8000) {
            if (f < 0x02000000) {
                k = 1;
            }
        }
        if (k == 0) {
            if (h >= f + g || h + 0x4000 <= f) {
                j = 0;
            }
        }
        if (j == 0) {
            e = 1;
        }
    }
    if (e != 0) {
        if ((((u32) d->mSrc | g) & 0x1ff) == 0) {
            c = 1;
        }
    }
    if (c != 0) {
        if (g != 0) {
            b = 1;
        }
    }
    romStat->mCtrl = ((OSSystemWork *) 0x027ffc00)->mRomHeader.mRomCtrl & ~0x7000000 | 0xa1000000;
    if (b != 0) {
        u32 l = OS_DisableInterrupts();
        IC_InvalidateRange((void *) f, g);
        if (f & 0x1f) {
            f -= f & 0x1f;
            DC_StoreRange((void *) f, 0x20);
            DC_StoreRange((void *) (f + g), 0x20);
            g += 0x20;
        }
        DC_InvalidateRange((void *) f, g);
        DC_WaitWriteBufferEmpty();
        OS_SetIrqFunction(0x80000, (void (*)(u32)) CARDi_OnReadCard);
        OS_ResetRequestIrqMask(0x80000);
        OS_EnableIrqMask(0x80000);
        OS_RestoreInterrupts(l);
        CARDi_SetCardDma();
    }
    return b;
}

void CARDi_ReadCard(CARDRomStat *romStat) {
    u32 p3;
    u32 f;
    u32 g;
    u32 c;
    u32 b;
    CARDiCommon *d = &data_020962e0;
    u32 *e;
    u32 *v1 = romStat->mCacheBuf;

    while (1) {
        b = (u32) d->mSrc;
        c = b & ~0x1ff;
        if (c != b || ((u32) (e = (u32 *) d->mDst) & 3) != 0 || d->mLen < 0x200) {
            e = v1;
            romStat->mCachePage = c;
        }
        CARDi_SetRomOp((c >> 8) | 0xb7000000, c << 24);
        f = 0;
        reg_MI_MCCNT1 = romStat->mCtrl;
        for (;;) {
            g = reg_MI_MCCNT1;

            if (g & 0x800000) {
                c = reg_MI_MCD1;

                if (0x200 > f) {
                    e[f] = c;
                    f++;
                }
            }
            if ((g & 0x80000000) == 0) {
                break;
            }
        }
        if (e == (u32 *) d->mDst) {
            u8 *v2 = *(u8 *volatile *) &data_020962e0.mSrc + 0x200;
            u8 *v3 = *(u8 *volatile *) &data_020962e0.mDst + 0x200;
            p3 = data_020962e0.mLen - 0x200;
            data_020962e0.mSrc = v2;
            data_020962e0.mDst = v3;
            data_020962e0.mLen = p3;
            if (p3 == 0) {
                return;
            }
        } else if (CARDi_ReadFromCache(romStat) == 0) {
            return;
        }
    }
}

u32 func_0206eb78(void) {
    CARDi_SetRomOp(0xb8000000, 0);
    reg_MI_MCCNT1 = (SYSTEM_WORK->mRomHeader.mRomCtrl & ~0x7000000 | 0xa7000000) & ~0x1fff;
    while ((reg_MI_MCCNT1 & 0x800000) == 0) {
    }
    return reg_MI_MCD1;
}

void CARDi_ReadRomSyncCore(void *taskCommon) {
    CARDRomStat *p = &data_02096920;

    if (CARDi_ReadFromCache(p) != 0) {
        p->mReadFunc(p);
    }
    func_0206ee38_inline();
}

void CARDi_ReadRom(u32 dma, u32 src, u32 dst, u32 len, void (*callback)(void *dma), void *callbackArg, s32 isAsync) {
    CARDRomStat *q = &data_02096920;
    CARDiCommon *const p = &data_020962e0;
    u32 h;
    CARD_CheckEnabled();
    h = OS_DisableInterrupts();
    while (p->mFlag & 4) {
        OS_SleepThread(&p->mBusyQ);
    }

    p->mFlag |= 4;
    p->mCallback = callback;
    p->mCallbackArg = callbackArg;
    OS_RestoreInterrupts(h);
    p->mDma = dma;
    p->mSrc = (u8 *) (src + data_02096900);
    p->mDst = (u8 *) dst;
    p->mLen = len;
    if (dma <= 3) {
        MI_StopDma(dma);
    }
    if (CARDi_TryReadCardDma(q) != 0) {
        if (isAsync != 0) {
            return;
        }
        CARD_WaitRomAsync();
        return;
    }
    if (isAsync != 0) {
        CARDi_SetTask(CARDi_ReadRomSyncCore);
        return;
    }
    p->mCurTh = data_020942b4.mUnk_04;
    CARDi_ReadRomSyncCore(p);
}

void CARD_Init(void) {
    CARDiCommon *d = &data_020962e0;

    if (d->mFlag != 0) {
        return;
    }
    d->mFlag = 1;
    d->mSrc = d->mDst = (u8 *) (d->mLen = 0);
    d->mDma = -1;
    d->mCallback = 0;
    d->mCallbackArg = 0;
    data_02096900 = 0;
    CARDi_InitCommon();
    data_02096920.mReadFunc = CARDi_GetRomAccessor();
    CARD_InitPulledOutCallback();
}

s32 CARD_WaitRomAsync(void) {
    return CARDi_WaitAsync();
}

void (*CARDi_GetRomAccessor(void))(CARDRomStat *a) {
    return CARDi_ReadCard;
}

void CARDi_RequestStreamCommandCore(CARDiCommon *common) {
    u32 b = common->mReqType;
    u32 c = common->mReqMode;
    u32 d = common->mReqRetry;
    u32 i;
    u8 *e;
    u32 f;
    u32 g;
    u32 h;
    void (*j)(void *common);
    void *k;
    u32 l;
    func_02000b44(0x02000b6c);
    e = common->mBackupCachePageBuf;
    f = 0x100;
    g = 9;
    h = 1;
    do {
        i = common->mLen;
        if (i > 0x100) {
            i = f;
        }
        common->mCmd->mUnk_14 = i;
        if (common->mFlag & 0x40) {
            common->mFlag &= ~0x40;
            common->mCmd->mUnk_00 = 7;
            break;
        }
        if (c == 0) {
            DC_InvalidateRange(common->mBackupCachePageBuf, i);
            common->mCmd->mUnk_0c = common->mSrc;
            common->mCmd->mUnk_10 = e;
        } else {
            e = common->mBackupCachePageBuf;
            MI_CpuCopy8(common->mSrc, e, i);
            DC_FlushRange(common->mBackupCachePageBuf, i);
            DC_WaitWriteBufferEmpty();
            common->mCmd->mUnk_0c = e;
            common->mCmd->mUnk_10 = common->mDst;
        }
        if (CARDi_Request(common, b, d) == 0) {
            break;
        }
        if (c == 2) {
            if (CARDi_Request(common, g, h) == 0) {
                break;
            }
        } else if ((s32) c == 0) {
            MI_CpuCopy8(common->mBackupCachePageBuf, common->mDst, i);
        }
        common->mSrc += i;
        common->mDst += i;
        common->mLen -= i;
    } while (common->mLen != 0);
    j = common->mCallback;
    k = common->mCallbackArg;
    l = OS_DisableInterrupts();
    common->mFlag &= ~0x4c;
    OS_WakeupThread(&common->mBusyQ);
    if (common->mFlag & 0x10) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(l);
    if (j != 0) {
        j(k);
    }
}

s32 CARDi_RequestStreamCommand(u32 src, u32 dst, u32 len, u32 callback, void *callbackArg, s32 isAsync, u32 reqType,
                               u32 reqRetry, u32 reqMode) {
    CARDiCommon *const p = &data_020962e0;
    u32 j;
    u32 k = 0x02000b6c;
    func_02000b44(k);
    j = OS_DisableInterrupts();
    while (p->mFlag & 4) {
        OS_SleepThread(&p->mBusyQ);
    }

    p->mFlag |= 4;
    p->mCallback = (void (*)(void *src)) callback;
    p->mCallbackArg = callbackArg;
    OS_RestoreInterrupts(j);
    p->mSrc = (u8 *) src;
    p->mDst = (u8 *) dst;
    p->mLen = len;
    p->mReqType = reqType;
    p->mReqRetry = reqRetry;
    p->mReqMode = reqMode;
    if (isAsync != 0) {
        CARDi_SetTask((void (*)(void *src)) CARDi_RequestStreamCommandCore);
        return 1;
    }
    data_020962e0.mCurTh = data_020942b4.mUnk_04;
    CARDi_RequestStreamCommandCore(p);
    return p->mCmd->mUnk_00 == 0;
}

u32 func_0206e644(void) {
    return data_020962e0.mCmd->mUnk_18;
}

s32 CARD_IdentifyBackup(s32 type) {
    CARDiCommon *p = &data_020962e0;
    u32 b;
    void (*d)(void *type);
    void *e;

    func_02000b44(0x02000b6c);
    if (type == 0) {
        func_020045ec();
    }
    CARD_CheckEnabled();
    b = OS_DisableInterrupts();
    while (p->mFlag & 4) {
        OS_SleepThread(&p->mBusyQ);
    }
    p->mFlag |= 4;
    p->mCallback = 0;
    p->mCallbackArg = 0;
    OS_RestoreInterrupts(b);
    func_0206e30c(type);
    data_020962e0.mCurTh = data_020942b4.mUnk_04;
    CARDi_Request(p, 2, 1);
    p->mCmd->mUnk_0c = 0;
    p->mCmd->mUnk_10 = p->mBackupCachePageBuf;
    p->mCmd->mUnk_14 = 1;
    CARDi_Request(p, 6, 1);
    d = p->mCallback;
    e = p->mCallbackArg;
    b = OS_DisableInterrupts();
    p->mFlag &= ~0x4c;
    OS_WakeupThread(&p->mBusyQ);
    if (p->mFlag & 0x10) {
        OS_WakeupThreadDirect(&p->mThread);
    }
    OS_RestoreInterrupts(b);
    if (d != 0) {
        d(e);
    }
    return p->mCmd->mUnk_00 == 0;
}

void func_0206e30c(s32 a) {
    Unk0206e084B *p = data_020962e0.mCmd;
    u32 b;
    u32 c;

    MI_CpuFill8(&p->mUnk_18, 0, 0x48);
    p->mUnk_04 = a;
    if (a != 0) {
        b = 1 << ((a >> 8) & 0xff);
        c = a & 0xff;
        p->mUnk_18 = b;
        p->mUnk_40 = 0xff;
        if (c == 1) {
            switch (b) {
                case 0x200:
                    p->mUnk_20 = 0x10;
                    p->mUnk_24 = 1;
                    p->mUnk_28 = 5;
                    p->mUnk_40 = 0xf0;
                    break;
                case 0x2000:
                    p->mUnk_20 = 0x20;
                    p->mUnk_24 = 2;
                    p->mUnk_28 = 5;
                    p->mUnk_40 = 0;
                    break;
                case 0x10000:
                    p->mUnk_20 = 0x80;
                    p->mUnk_24 = 2;
                    p->mUnk_28 = 10;
                    p->mUnk_40 = 0;
                    break;
                default:
                    goto fail;
            }
            p->mUnk_1c = p->mUnk_20;
            return;
        } else if (c == 2) {
            switch (b) {
                case 0x40000:
                    p->mUnk_2c = 0x19;
                    p->mUnk_30 = 300;
                    p->mUnk_3c = 300;
                    p->mUnk_38 = 5000;
                    p->mUnk_34 = 5000;
                    break;
                case 0x80000:
                case 0x100000:
                    p->mUnk_2c = 0x19;
                    p->mUnk_30 = 300;
                    p->mUnk_3c = 300;
                    p->mUnk_38 = 5000;
                    break;
                default:
                    goto fail;
            }
            p->mUnk_1c = 0x10000;
            p->mUnk_20 = 0x100;
            p->mUnk_24 = 3;
            p->mUnk_28 = 5;
            return;
        } else if (c == 3) {
            if (b == 0x2000 || b == 0x8000) {
                p->mUnk_20 = b;
                p->mUnk_1c = b;
                p->mUnk_24 = 2;
                p->mUnk_40 = 0;
                return;
            }
        }
    fail:
        c = 0;
        p->mUnk_04 = c;
        p->mUnk_18 = c;
        data_020962e0.mCmd->mUnk_00 = 3;
        return;
    }
}

void CARDi_SetTask(void (*task)(void *task)) {
    CARDiCommon *const p = &data_020962e0;
    void (*b)(void *task) = task;
    OS_SetThreadPriority(&p->mThread, p->mPriority);
    p->mCurTh = &p->mThread;
    p->mTaskFunc = b;
    p->mFlag |= 8;
    OS_WakeupThreadDirect(&p->mThread);
}

static inline s32 CARDi_LockResource_inline(CARDiCommon *p) {
    return *((volatile s32 *) (&p->mLockOwner));
}

void CARDi_LockResource(u32 owner, u32 target) {
    CARDiCommon *const p = &data_020962e0;
    u32 c = OS_DisableInterrupts();
    s32 d;
    d = CARDi_LockResource_inline(p);
    if (d == owner) {
        if (p->mLockTarget != target) {
            func_020045ec();
        }
    } else {
        while (p->mLockOwner != -3) {
            OS_SleepThread(&p->mLockQueue);
        }

        p->mLockOwner = owner;
        p->mLockTarget = target;
    }
    p->mLockRef++;
    p->mCmd->mUnk_00 = 0;
    OS_RestoreInterrupts(c);
}

void CARDi_UnlockResource(u32 owner, u32 target) {
    CARDiCommon *p = &data_020962e0;
    u32 c = OS_DisableInterrupts();

    if (p->mLockOwner != owner || p->mLockRef == 0) {
        func_020045ec();
    } else {
        if (p->mLockTarget != target) {
            func_020045ec();
        }
        p->mLockRef--;
        if (p->mLockRef == 0) {
            p->mLockOwner = -3;
            p->mLockTarget = 0;
            OS_WakeupThread(&p->mLockQueue);
        }
    }
    p->mCmd->mUnk_00 = 0;
    OS_RestoreInterrupts(c);
}

void CARDi_InitCommon(void) {
    CARDiCommon *p = &data_020962e0;
    *(volatile s32 *) &p->mLockOwner = -3;
    *(volatile s32 *) &p->mLockRef = 0;
    p->mLockTarget = 0;
    p->mCmd = (Unk0206e084B *) data_02096280;
    MIi_CpuClearFast(0, (u32 *)data_02096280, 0x60);
    DC_FlushRange(data_02096280, 0x60);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType != 2) {
        MI_CpuCopy8(&((OSSystemWork *) 0x027ffc00)->mRomHeader, (void *) 0x027ffa80, 0x160);
    }
    p->mLockQueue.mHead = (p->mLockQueue.mTail = 0);
    p->mBusyQ.mHead = (p->mBusyQ.mTail = 0);
    p->mPriority = 4;
    OS_CreateThread(&p->mThread, (void (*)(u32)) CARDi_TaskThread, 0, data_02096500 + 0x400, 0x400, p->mPriority);
    OS_WakeupThreadDirect(&p->mThread);
    PXI_SetFifoRecvCallback(11, (void (*)(u32 a, u32 b))CARDi_OnFifoRecv);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2) {
        return;
    }
    CARD_Enable(1);
}

u32 CARD_IsEnabled(void) {
    return data_02096260;
}
