#include "code_02065a28.h"

extern Unk020942b4 data_020942b4;

extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32 a);
extern void OS_SleepThread(void *a);
extern void OS_WakeupThread(void *a);
extern Unk02065a28 *OSi_RemoveMutexLinkFromQueue(Unk02065a28 **a);

void func_02065b9c(Unk02065a28 *a) {
    u32 b = OS_DisableInterrupts();
    Unk02064dd8 *c = data_020942b4.mUnk_04;

    while (1) {
        if (a->mUnk_08 == 0) {
            a->mUnk_08 = c;
            a->mUnk_0c = a->mUnk_0c + 1;
            func_02065a4c(c, a);
            break;
        }
        if (a->mUnk_08 == c) {
            a->mUnk_0c = a->mUnk_0c + 1;
            break;
        }
        c->mUnk_84 = a;
        OS_SleepThread(a);
        c->mUnk_84 = 0;
    }
    OS_RestoreInterrupts(b);
}

void func_02065b2c(Unk02065a28 *a) {
    u32 b = OS_DisableInterrupts();
    Unk02064dd8 *c = data_020942b4.mUnk_04;

    if (a->mUnk_08 == c) {
        a->mUnk_0c = a->mUnk_0c - 1;
        if (a->mUnk_0c == 0) {
            func_02065a28(c, a);
            a->mUnk_08 = 0;
            OS_WakeupThread(a);
        }
    }
    OS_RestoreInterrupts(b);
}

void func_02065ae4(Unk02064dd8 *a) {
    Unk02065a28 *b;

    while (a->mUnk_88 != 0) {
        b = OSi_RemoveMutexLinkFromQueue(&a->mUnk_88);
        b->mUnk_0c = 0;
        b->mUnk_08 = 0;
        OS_WakeupThread(b);
    }
}

s32 func_02065a70(Unk02065a28 *a) {
    u32 b = OS_DisableInterrupts();
    Unk02064dd8 *c = data_020942b4.mUnk_04;
    s32 d;

    if (a->mUnk_08 == 0) {
        a->mUnk_08 = c;
        a->mUnk_0c = a->mUnk_0c + 1;
        func_02065a4c(c, a);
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

void func_02065a4c(Unk02064dd8 *a, Unk02065a28 *b) {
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

void func_02065a28(Unk02064dd8 *a, Unk02065a28 *b) {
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
