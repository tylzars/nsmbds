#include "code_02064dd8.h"
#include "code_0206f53c.h"
#include "code_02065528.h"
#include "code_02066e98.h"
#include "code_01ff8160.h"
#include "code_01ffa438.h"

extern u8 data_027e0000[];
#include "autoload_3/data_02094248.h"
#include "autoload_3/data_02094264.h"
extern OSThread data_02094384;
extern u8 data_02094444[200];

struct OSThreadQueue;
extern void OS_WakeupThread(struct OSThreadQueue *a);
extern void OSi_RescheduleThread(void);
extern void func_020045ec(void);
extern void OSi_UnlockAllMutex(OSThread *thread);

void OSi_InsertThreadToList(OSThread *thread) {
    OSThread *b;
    OSThread *c = 0;
    OSThread *d = data_020942b4.mUnk_08;
    OSThread *e;
    b = d;
    while (b != 0 && b->mPriority < thread->mPriority) {
        e = b->mNext;
        c = b;
        b = e;
    }

    if (c == 0) {
        thread->mNext = d;
        data_020942b4.mUnk_08 = thread;
    } else {
        thread->mNext = c->mNext;
        c->mNext = thread;
    }
}

void OSi_RemoveThreadFromList(OSThread *thread) {
    OSThread *b = 0;
    OSThread *c = data_020942b4.mUnk_08;

    while (c != 0 && c != thread) {
        b = c;
        c = c->mNext;
    }
    if (b == 0) {
        data_020942b4.mUnk_08 = thread->mNext;
    } else {
        b->mNext = thread->mNext;
    }
}

extern u8 data_00000000[];
extern u8 data_00000600[];

void OS_InitThread(void) {
    u8 *t;
    u8 *e;
    if (data_020942b0 != 0) {
        return;
    }
    data_020942b0 = 1;
    data_020942ac = &data_020942b4.mUnk_04;
    data_02094384.mPriority = 16;
    data_02094384.mId = 0;
    data_02094384.mState = 1;
    data_02094384.mNext = 0;
    data_02094384.mProfiler = 0;
    data_020942b4.mUnk_08 = &data_02094384;
    data_020942b4.mUnk_04 = &data_02094384;
    e = (s32) data_00000000 <= 0 ? (u8 *) 0x027e0840 - (s32) data_00000000 : (u8 *) ((u32) data_027e0000 + 0x3f80 - (u32) data_00000600) - (s32) data_00000000;
    t = (u8 *) ((u32) data_027e0000 + 0x3f80 - (u32) data_00000600);
    data_02094384.mStackBottom = t;
    data_02094384.mStackTop = e;
    data_02094384.mStackWarningOffset = 0;
    ((u32 *) t)[-1] = 0xfddb597d;
    *(u32 *) data_02094384.mStackTop = 0x7bf9dd5b;
    data_02094384.mJoinQueue.mTail = 0;
    data_02094384.mJoinQueue.mHead = 0;
    data_020942b4.mUnk_00 = 0;
    data_020942b4.mUnk_02 = 0;
    *((Unk020942b4 **) (((OSSystemWork *) 0x027ffc00)->mUnk_398 + 8)) = &data_020942b4;
    OS_SetSwitchThreadCallback(0);
    OS_CreateThread(&data_020942c4, (void (*)(u32)) func_01ffa7d8, 0, data_02094444 + 200, 200, 31);
    data_020942c4.mPriority = 32;
    data_020942c4.mState = 1;
}

void OS_CreateThread(OSThread *a, void (*b)(u32), u32 c, u8 *d, u32 e, u32 f) {
    u32 g;
    u8 *h;
    u32 r;

    g = OS_DisableInterrupts();
    r = OSi_GetUnusedThreadId();
    a->mPriority = f;
    a->mId = r;
    a->mState = 0;
    a->mProfiler = 0;
    OSi_InsertThreadToList(a);
    a->mStackBottom = d;
    h = d - e;
    a->mStackTop = h;
    a->mStackWarningOffset = 0;
    *(u32 *) (a->mStackBottom - 4) = 0xfddb597d;
    *(u32 *) a->mStackTop = 0x7bf9dd5b;
    a->mJoinQueue.mTail = 0;
    a->mJoinQueue.mHead = a->mJoinQueue.mTail;
    ThreadInitContext(a, b, d - 4);
    a->mR0 = c;
    a->mLr = OS_ExitThread;
    MIi_CpuClear32(0, (u32 *)(h + 4), e - 8);
    a->mMutex = 0;
    a->mMutexQueue.mHead = 0;
    a->mMutexQueue.mTail = 0;
    OS_SetThreadDestructor(a, 0);
    a->mQueue = 0;
    a->mLinkNext = 0;
    a->mLinkPrev = a->mLinkNext;
    MIi_CpuClear32(0, (u32 *)a->mSpecific, 12);
    a->mAlarmForSleep = 0;
    OS_RestoreInterrupts(g);
}

void OS_ExitThread(void) {
    OS_DisableInterrupts();
    OSi_ExitThread_ArgSpecified(data_020942b4.mUnk_04, 0);
}

void OSi_ExitThread_ArgSpecified(OSThread *thread, u32 arg) {
    if (data_0209429c != 0) {
        ThreadInitContext(thread, OSi_ExitThread, data_0209429c);
        thread->mR0 = arg;
        thread->mCpsr |= 0x80;
        thread->mState = 1;
        OS_LoadContext((u8 *)thread);
    } else {
        OSi_ExitThread(arg);
    }
}

void OSi_ExitThread(u32 arg) {
    OSThread *b = *data_020942ac;
    void (*c)(u32) = b->mDestructor;

    if (c != 0) {
        b->mDestructor = 0;
        c(arg);
        OS_DisableInterrupts();
    }
    OSi_ExitThread_Destroy();
}

void OSi_ExitThread_Destroy(void) {
    OSThread *a = *data_020942ac;

    OS_DisableScheduler();
    OSi_UnlockAllMutex(a);
    if (a->mQueue != 0) {
        func_02065528(a->mQueue, a);
    }
    OSi_RemoveThreadFromList(a);
    a->mState = 2;
    OS_WakeupThread(&a->mJoinQueue);
    OS_EnableScheduler();
    OSi_RescheduleThread();
    func_020045ec();
}

void OS_JoinThread(OSThread *thread) {
    u32 b = OS_DisableInterrupts();

    if (thread->mState != 2) {
        OS_SleepThread(&thread->mJoinQueue);
    }
    OS_RestoreInterrupts(b);
}

s32 OS_IsThreadTerminated(OSThread *thread) {
    return thread->mState == 2;
}

void OS_SleepThread(OSThreadQueue *a) {
    u32 b = OS_DisableInterrupts();
    OSThread *c = *data_020942ac;

    if (a != 0) {
        c->mQueue = a;
        OSi_InsertLinkToQueue(a, c);
    }
    c->mState = 0;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(b);
}

void OS_WakeupThreadDirect(OSThread *thread) {
    u32 b = OS_DisableInterrupts();

    thread->mState = 1;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(b);
}

s32 func_02064f6c(OSThread *a) {
    u8 *b = a->mStackTop;

    if (*(u32 *) b != 0x7bf9dd5b) {
        return 1;
    }
    if (a->mStackWarningOffset != 0 && *(u32 *) (b + a->mStackWarningOffset) != 0x597dfbd9) {
        return 2;
    }
    if (*(u32 *) (a->mStackBottom - 4) != 0xfddb597d) {
        return 3;
    }
    return 0;
}

void func_02064f50(OSThread *a, u32 b) {
    a->mStackWarningOffset = b;
    if (b != 0) {
        *(u32 *) (a->mStackTop + b) = 0x597dfbd9;
    }
}

s32 OS_SetThreadPriority(OSThread *thread, u32 prio) {
    OSThread *c = data_020942b4.mUnk_08;
    OSThread *d = 0;
    u32 e = OS_DisableInterrupts();

    while (c != 0 && c != thread) {
        d = c;
        c = c->mNext;
    }
    if (c == 0 || c == &data_020942c4) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    if (c->mPriority != prio) {
        if (d == 0) {
            data_020942b4.mUnk_08 = thread->mNext;
        } else {
            d->mNext = thread->mNext;
        }
        thread->mPriority = prio;
        OSi_InsertThreadToList(thread);
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(e);
    return 1;
}

u32 OS_GetThreadPriority(OSThread *thread) {
    return thread->mPriority;
}

void *OS_SetSwitchThreadCallback(void *callback) {
    u32 b = OS_DisableInterrupts();
    void *c = (void *) data_020942b4.mUnk_0c;

    data_020942b4.mUnk_0c = (void (*)(OSThread *, OSThread *)) callback;
    OS_RestoreInterrupts(b);
    return c;
}

u32 OS_DisableScheduler(void) {
    u32 a;
    u32 b;
    u32 c = OS_DisableInterrupts();

    a = data_020942a0;
    if (a < 0xffffffff) {
        b = a;
        data_020942a0 = a + 1;
    }
    OS_RestoreInterrupts(c);
    return b;
}

u32 OS_EnableScheduler(void) {
    u32 a;
    u32 b;
    u32 c = OS_DisableInterrupts();

    b = 0;
    a = data_020942a0;
    if (a != 0) {
        b = a;
        data_020942a0 = a - 1;
    }
    OS_RestoreInterrupts(c);
    return b;
}

void OS_SetThreadDestructor(OSThread *a, void (*b)(u32)) {
    a->mDestructor = b;
}

void func_02064de0(OSThread *a, u32 b) {
    a->mUnk_b8 = b;
}

u32 func_02064dd8(OSThread *a) {
    return a->mUnk_b8;
}
