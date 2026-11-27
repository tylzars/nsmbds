#include "code_02068128.h"

extern SNDCommand data_020948e0[256];
extern SNDCommand *data_02094610;
extern u32 data_02094614;
extern SNDCommand *data_02094618;
extern SNDCommand *data_0209461c;
extern SNDCommand *data_02094620;
extern s32 data_02094624;
extern s32 data_02094628;
extern s32 data_0209462c;
extern u32 data_02094630;
extern SNDCommand *data_02094634[];
extern u8 data_02094660[];
extern void *data_020960e0;
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern void OS_SpinWait(u32 a);
extern u32 func_02068474(void);
extern void InitPXI(void);
extern void SNDi_InitSharedWork(void *a);
extern SNDCommand *SND_AllocCommand(u32 a);
extern void SND_PushCommand(SNDCommand *a);
extern u32 SND_FlushCommand(u32 a);

void func_0206825c(void) {
    SNDCommand *c;
    s32 i;

    InitPXI();
    data_02094610 = data_020948e0;
    for (i = 0; i < 255; i++) {
        data_020948e0[i].mNext = &data_020948e0[i + 1];
    }
    data_020948e0[255].mNext = 0;
    data_02094620 = &data_020948e0[255];
    data_02094618 = 0;
    data_0209461c = 0;
    data_0209462c = 0;
    data_02094624 = 0;
    data_02094628 = 0;
    data_02094630 = 1;
    data_02094614 = 0;
    data_020960e0 = data_02094660;
    SNDi_InitSharedWork(data_02094660);
    c = SND_AllocCommand(1);
    if (c == 0) {
        return;
    }
    c->mId = 29;
    c->mArg[0] = (u32) data_020960e0;
    SND_PushCommand(c);
    SND_FlushCommand(1);
}

// non-matching: ring index update: original keeps the array address in r2 and the incremented index in r1 and stores the index before the compare, ours swaps r1/r2 and compares first; the later pool loads (r2/r3) are in swapped order and 0x0209462c is decremented into a different register (9 words, same size)
SNDCommand *SND_RecvCommandReply(u32 a) {
    u32 s = OS_DisableInterrupts();
    SNDCommand *n;
    SNDCommand *l;
    s32 i;

    if (a & 1) {
        if (data_02094614 == func_02068474()) {
            do {
                OS_RestoreInterrupts(s);
                OS_SpinWait(100);
                s = OS_DisableInterrupts();
            } while (data_02094614 == func_02068474());
        }
    } else {
        if (data_02094614 == func_02068474()) {
            OS_RestoreInterrupts(s);
            return 0;
        }
    }
    i = data_02094624;
    data_02094624 = i + 1;
    n = data_02094634[i];
    if (i + 1 > 8) {
        data_02094624 = 0;
    }
    l = n;
    if (n->mNext != 0) {
        do {
            l = l->mNext;
        } while (l->mNext != 0);
    }
    if (data_02094620 != 0) {
        data_02094620->mNext = n;
    } else {
        data_02094610 = n;
    }
    data_02094620 = l;
    data_02094614 = data_02094614 + 1;
    data_0209462c = data_0209462c - 1;
    OS_RestoreInterrupts(s);
    return n;
}
