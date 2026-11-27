#include "code_02068ad8.h"
#include "registers.h"
#include "registers.h"

extern u16 data_020960e4;
extern void (*data_027e0394[])(u32 a, u32 b);
extern s32 (*data_0208484c[])(FSFile *a);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern u32 OS_ResetRequestIrqMask(u32 a);
extern u32 OS_EnableIrqMask(u32 a);
extern void func_01ffa6f0(u32 a, void (*b)(void));
extern void func_01ffa7ec(void);
extern void OS_SleepThread(OSThreadQueue *a);

static inline s32 FSi_TranslateCommand_inline(FSFile *a) {
    if (a->mStat & FILE_STAT_SYNC) {
        return 1;
    }
    return 0;
}

s32 FSi_TranslateCommand(FSFile *a, u32 b) {
    s32 e;
    FSArchive *c = a->mArc;
    u32 d = 1 << b;
    u32 f;

    if (FSi_TranslateCommand_inline(a)) {
        c->mFlag |= 0x200;
    } else {
        c->mFlag |= 0x100;
    }
    if (c->mProcFlag & d) {
        e = c->mProc(a, b);
        switch (e) {
        case 0:
        case 1:
        case 4:
            a->mError = e;
            break;
        case 8:
            c->mProcFlag &= ~d;
            e = 7;
            break;
        }
    } else {
        e = 7;
    }
    if (e == 7) {
        e = data_0208484c[b](a);
    }
    if (e == 6) {
        if (FSi_TranslateCommand_inline(a)) {
            f = OS_DisableInterrupts();
            if (c->mFlag & 0x200) {
                do {
                    OS_SleepThread(&c->mSyncQ);
                } while (c->mFlag & 0x200);
            }
            e = a->mError;
            OS_RestoreInterrupts(f);
        }
    } else if (FSi_TranslateCommand_inline(a)) {
        c->mFlag &= ~0x200;
        a->mError = e;
    } else {
        c->mFlag &= ~0x100;
        FSi_ReleaseCommand(a, e);
    }
    return e;
}

void func_02068b44(void) {
    u32 s;
    s32 i;
    s32 n;
    u32 k;
    s32 j;
    OSSystemWork *w = (OSSystemWork *) 0x027ffc00;

    s = OS_DisableInterrupts();
    if (data_020960e4 == 0) {
        data_020960e4 = 1;
        w->mPxiHandleChecker[0] = 0;
        for (i = 0; i < 32; i++) {
            data_027e0394[i] = 0;
        }
        reg_PXI_SUBP_FIFO_CNT = 0xc408;
        OS_ResetRequestIrqMask(0x40000);
        func_01ffa6f0(0x40000, func_01ffa7ec);
        OS_EnableIrqMask(0x40000);
        j = 0;
        for (;;) {
            k = reg_PXI_SUBPINTF & 15;
            reg_PXI_SUBPINTF = k << 8;
            if (k == 0 && j > 4) {
                break;
            }
            n = 1000;
            while ((reg_PXI_SUBPINTF & 15) == k) {
                if (n <= 0) {
                    j = 0;
                    break;
                }
                n--;
            }
            j++;
        }
    }
    OS_RestoreInterrupts(s);
}

void PXI_SetFifoRecvCallback(s32 a, void (*b)(u32 a, u32 b)) {
    u32 s = OS_DisableInterrupts();
    OSSystemWork *w = (OSSystemWork *) 0x027ffc00;

    data_027e0394[a] = b;
    if (b != 0) {
        w->mPxiHandleChecker[0] |= 1 << a;
    } else {
        w->mPxiHandleChecker[0] &= ~(1 << a);
    }
    OS_RestoreInterrupts(s);
}
