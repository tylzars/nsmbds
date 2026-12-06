#include "code_02065528.h"

#include "autoload_3/data_02094248.h"
#include "autoload_3/data_02094264.h"
#include "code_02064dd8.h"

u32 OSi_GetUnusedThreadId(void) {
    OSi_ThreadIdCount = OSi_ThreadIdCount + 1;
    return OSi_ThreadIdCount;
}

void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread) {
    OSThread *c = queue->mHead;
    OSThread *d;

    while (c != 0 && c->mPriority <= thread->mPriority) {
        if (c == thread) {
            return;
        }
        c = c->mLinkNext;
    }
    if (c == 0) {
        d = queue->mTail;
        if (d == 0) {
            queue->mHead = thread;
        } else {
            d->mLinkNext = thread;
        }
        thread->mLinkPrev = d;
        thread->mLinkNext = 0;
        queue->mTail = thread;
    } else {
        d = c->mLinkPrev;
        if (d == 0) {
            queue->mHead = thread;
        } else {
            d->mLinkNext = thread;
        }
        thread->mLinkPrev = d;
        thread->mLinkNext = c;
        c->mLinkPrev = thread;
    }
}

OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *a, OSThread *b) {
    OSThread *c = a->mHead;
    OSThread *d = c;
    OSThread *e;

    while (d != 0) {
        e = d->mLinkNext;
        if (d == b) {
            OSThread *f = d->mLinkPrev;

            if (c == d) {
                a->mHead = e;
            } else {
                f->mLinkNext = e;
            }
            if (a->mTail == d) {
                a->mTail = f;
            } else {
                e->mLinkPrev = f;
            }
            break;
        }
        d = e;
    }
    return d;
}
