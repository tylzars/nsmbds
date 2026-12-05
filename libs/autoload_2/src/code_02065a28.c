#include "code_02065a28.h"
#include "code_01ff8548.h"
#include "code_020654f8.h"
#include "code_01ffa438.h"

extern Unk020942b4 data_020942b4;


void OS_LockMutex(Unk02065a28 *a) {
    u32 b = OS_DisableInterrupts();
    Unk02064dd8 *c = data_020942b4.mUnk_04;

    while (1) {
        if (a->mUnk_08 == 0) {
            a->mUnk_08 = c;
            a->mUnk_0c = a->mUnk_0c + 1;
            OSi_EnqueueTail(c, a);
            break;
        }
        if (a->mUnk_08 == c) {
            a->mUnk_0c = a->mUnk_0c + 1;
            break;
        }
        c->mUnk_84 = a;
        OS_SleepThread((Unk02065528 *) a);
        c->mUnk_84 = 0;
    }
    OS_RestoreInterrupts(b);
}

void OS_UnlockMutex(Unk02065a28 *a) {
    u32 b = OS_DisableInterrupts();
    Unk02064dd8 *c = data_020942b4.mUnk_04;

    if (a->mUnk_08 == c) {
        a->mUnk_0c = a->mUnk_0c - 1;
        if (a->mUnk_0c == 0) {
            OSi_DequeueItem(c, a);
            a->mUnk_08 = 0;
            OS_WakeupThread((Unk01ff85c8 *)a);
        }
    }
    OS_RestoreInterrupts(b);
}

void OSi_UnlockAllMutex(Unk02064dd8 *a) {
    Unk02065a28 *b;

    while (a->mUnk_88 != 0) {
        b = (Unk02065a28 *)OSi_RemoveMutexLinkFromQueue((OSMutexQueue *)&a->mUnk_88);
        b->mUnk_0c = 0;
        b->mUnk_08 = 0;
        OS_WakeupThread((Unk01ff85c8 *)b);
    }
}

s32 OS_TryLockMutex(Unk02065a28 *a) {
    u32 b = OS_DisableInterrupts();
    Unk02064dd8 *c = data_020942b4.mUnk_04;
    s32 d;

    if (a->mUnk_08 == 0) {
        a->mUnk_08 = c;
        a->mUnk_0c = a->mUnk_0c + 1;
        OSi_EnqueueTail(c, a);
        d = 1;
    } else if (a->mUnk_08 == c) {
        a->mUnk_0c = a->mUnk_0c + 1;
        d = 1;
    } else {
        d = 0;
    }
    OS_RestoreInterrupts(b);
    return d;
}

void OSi_EnqueueTail(Unk02064dd8 *a, Unk02065a28 *b) {
    Unk02065a28 *c = a->mUnk_8c;

    if (c == 0) {
        a->mUnk_88 = b;
    } else {
        c->mUnk_10 = b;
    }
    b->mUnk_14 = c;
    b->mUnk_10 = 0;
    a->mUnk_8c = b;
}

void OSi_DequeueItem(Unk02064dd8 *a, Unk02065a28 *b) {
    Unk02065a28 *c = b->mUnk_10;
    Unk02065a28 *d = b->mUnk_14;

    if (c == 0) {
        a->mUnk_8c = d;
    } else {
        c->mUnk_14 = d;
    }
    if (d == 0) {
        a->mUnk_88 = c;
    } else {
        d->mUnk_10 = c;
    }
}
