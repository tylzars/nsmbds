#include "code_02067ce0.h"

extern SNDCommand *data_02094618;
extern SNDCommand *data_02094610;
extern u32 data_02094614;
extern u32 data_02094630;
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);

u32 func_02067db4(void) {
    u32 r;
    u32 s = OS_DisableInterrupts();

    if (data_02094618 == 0) {
        r = data_02094614;
    } else {
        r = data_02094630;
    }
    OS_RestoreInterrupts(s);
    return r;
}

u32 SND_IsFinishedCommandTag(u32 a) {
    u32 r;
    u32 s = OS_DisableInterrupts();
    u32 t = data_02094614;

    if (a > t) {
        if ((a - t) < 0x80000000) {
            r = 0;
        } else {
            r = 1;
        }
    } else {
        r = (t - a) < 0x80000000;
    }
    OS_RestoreInterrupts(s);
    return r;
}

s32 func_02067d20(void) {
    s32 n;
    SNDCommand *p;
    u32 s = OS_DisableInterrupts();

    n = 0;
    p = data_02094610;
    while (p != 0) {
        n++;
        p = p->mNext;
    }
    OS_RestoreInterrupts(s);
    return n;
}

s32 func_02067ce0(void) {
    s32 n;
    SNDCommand *p;
    u32 s = OS_DisableInterrupts();

    n = 0;
    p = data_02094618;
    while (p != 0) {
        n++;
        p = p->mNext;
    }
    OS_RestoreInterrupts(s);
    return n;
}
