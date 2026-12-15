#include "code_01ff8548.h"
#include "code_01ff8160.h"
#include "code_01ffa438.h"
#include "autoload_3/thread_and_vram_state.h"
#include "code_02064dd8.h"

void ClearFirstWord(OSThreadQueue *a) {
    a->mHead = 0;
}

OSThread *OS_SelectThread(void) {
    OSThread *a;

    a = gThreadInfo.mUnk_08;
    while (a != 0 && a->mState != 1) {
        a = a->mNext;
    }
    return a;
}

void OSi_RescheduleThread(void) {
    OSThread *a;
    OSThread *b;
    OSThreadInfo *c;

    c = &gThreadInfo;
    if (OSi_RescheduleCount != 0) {
        return;
    }
    if (c->mUnk_02 != 0 || OS_GetProcMode() == 18) {
        c->mUnk_00 = 1;
        return;
    }
    a = *OSi_CurrentThreadPtr;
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
    if (OSi_SystemCallbackInSwitchThread != 0) {
        OSi_SystemCallbackInSwitchThread(a, b);
    }
    if (c->mUnk_0c != 0) {
        c->mUnk_0c(a, b);
    }
    gThreadInfo.mUnk_04 = b;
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
