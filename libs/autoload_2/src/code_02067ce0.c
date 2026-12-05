#include "code_02067ce0.h"
#include "code_01ffa438.h"

extern SNDCommand *data_02094618;
extern SNDCommand *data_02094610;
extern u32 data_02094614;
extern u32 data_02094630;

s32 SND_GetCurrentCommandTag(void) {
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

u32 SND_IsFinishedCommandTag(u32 tag) {
    u32 r;
    u32 s = OS_DisableInterrupts();
    u32 t = data_02094614;

    if (tag > t) {
        if ((tag - t) < 0x80000000) {
            r = 0;
        } else {
            r = 1;
        }
    } else {
        r = (t - tag) < 0x80000000;
    }
    OS_RestoreInterrupts(s);
    return r;
}

s32 SND_CountFreeCommand(void) {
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

s32 SND_CountReservedCommand(void) {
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
