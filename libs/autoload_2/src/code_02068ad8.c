#include "code_02068ad8.h"
#include "registers.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_02064dd8.h"
#include "code_01ffa438.h"

#include "autoload_3/sound_shared_work.h"
#include "autoload_3/file_archive_list_and_fifo_flag.h"
#include "code_02068dcc.h"
#include "code_0206f53c.h"
#include "code_02060510.h"
#include "autoload_2/file_system_command_handlers_and_digest_key.h"

static inline s32 IsFileSync_inline(FSFile *a) {
    if (a->mStat & FILE_STATUS_BIT_SYNC) {
        return 1;
    }
    return 0;
}

s32 FSi_TranslateCommand(FSFile *file, u32 command) {
    s32 e;
    FSArchive *c = file->mArc;
    u32 d = 1 << command;
    u32 f;

    if (IsFileSync_inline(file)) {
        c->mFlag |= 0x200;
    } else {
        c->mFlag |= 0x100;
    }
    if (c->mProcFlag & d) {
        e = c->mProc(file, command);
        switch (e) {
        case 0:
        case 1:
        case 4:
            file->mError = e;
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
        e = fsi_default_command[command](file);
    }
    if (e == 6) {
        if (IsFileSync_inline(file)) {
            f = OS_DisableInterrupts();
            if (c->mFlag & 0x200) {
                do {
                    OS_SleepThread(&c->mSyncQ);
                } while (c->mFlag & 0x200);
            }
            e = file->mError;
            OS_RestoreInterrupts(f);
        }
    } else if (IsFileSync_inline(file)) {
        c->mFlag &= ~0x200;
        file->mError = e;
    } else {
        c->mFlag &= ~0x100;
        FSi_ReleaseCommand(file, e);
    }
    return e;
}

void PXI_InitFifo(void) {
    u32 s;
    s32 i;
    s32 n;
    u32 k;
    s32 j;
    OSSystemWork *w = (OSSystemWork *) 0x027ffc00;

    s = OS_DisableInterrupts();
    if (FifoCtrlInit == 0) {
        FifoCtrlInit = 1;
        w->mPxiHandleChecker[0] = 0;
        for (i = 0; i < 32; i++) {
            FifoRecvCallbackTable[i] = 0;
        }
        reg_PXI_SUBP_FIFO_CNT = 0xc408;
        OS_ResetRequestIrqMask(0x40000);
        OS_SetIrqFunction(0x40000, (void (*)(u32))PXIi_HandlerRecvFifoNotEmpty);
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

void PXI_SetFifoRecvCallback(s32 fifotag, void (*callback)(u32 fifotag, u32 callback)) {
    u32 s = OS_DisableInterrupts();
    OSSystemWork *w = (OSSystemWork *) 0x027ffc00;

    FifoRecvCallbackTable[fifotag] = (void (*)(u32, u32, u32)) callback;
    if (callback != 0) {
        w->mPxiHandleChecker[0] |= 1 << fifotag;
    } else {
        w->mPxiHandleChecker[0] &= ~(1 << fifotag);
    }
    OS_RestoreInterrupts(s);
}
