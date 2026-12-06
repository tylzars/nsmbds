#include "code_01ff8548.h"
#include "code_01ff8160.h"
#include "code_01ffa438.h"
#include "autoload_3/data_02094264.h"
#include "code_02064dd8.h"

u32 OS_GetProcMode(void);

void func_01ff8714(OSThreadQueue *a) {
    a->mHead = 0;
}

OSThread *OS_SelectThread(void) {
    OSThread *a;

    a = data_020942b4.mUnk_08;
    while (a != 0 && a->mState != 1) {
        a = a->mNext;
    }
    return a;
}

void OSi_RescheduleThread(void) {
    OSThread *a;
    OSThread *b;
    Unk020942b4 *c;

    c = &data_020942b4;
    if (OSi_RescheduleCount != 0) {
        return;
    }
    if (c->mUnk_02 != 0 || OS_GetProcMode() == 18) {
        c->mUnk_00 = 1;
        return;
    }
    a = *data_020942ac;
    b = OS_SelectThread();
    if (a == b) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (a->mState != 2) {
        if (OS_SaveContext((u8 *) a) != 0) {
            return;
        }
    }
    if (data_020942a8 != 0) {
        data_020942a8(a, b);
    }
    if (c->mUnk_0c != 0) {
        c->mUnk_0c(a, b);
    }
    data_020942b4.mUnk_04 = b;
    OS_LoadContext((u8 *) b);
}

OSThread *OSi_RemoveLinkFromQueue(OSThreadQueue *queue) {
    OSThread *b;
    OSThread *c;

    b = queue->mHead;
    if (b != 0) {
        c = b->mLinkNext;
        queue->mHead = c;
        if (c != 0) {
            c->mLinkPrev = 0;
        } else {
            queue->mTail = 0;
            b->mQueue = 0;
        }
    }
    return b;
}

void OS_WakeupThread(OSThreadQueue *queue) {
    u32 b;
    OSThread *c;

    b = OS_DisableInterrupts();
    if (queue->mHead != 0) {
        while (queue->mHead != 0) {
            c = OSi_RemoveLinkFromQueue(queue);
            c->mState = 1;
            c->mQueue = 0;
            c->mLinkPrev = c->mLinkNext = 0;
        }
        queue->mTail = 0;
        queue->mHead = queue->mTail;
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(b);
}
