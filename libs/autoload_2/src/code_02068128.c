#include "code_02068128.h"
#include "code_02067e84.h"
#include "code_02068374.h"
#include "code_01ffa438.h"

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
extern void OS_SpinWait(u32 a);
extern u32 SNDi_GetFinishedCommandTag(void);
extern void InitPXI(void);
extern SNDCommand *SND_AllocCommand(u32 a);
extern void SND_PushCommand(SNDCommand *command);

void SND_CommandInit(void) {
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
    SNDi_InitSharedWork((SNDSharedWork *)data_02094660);
    c = SND_AllocCommand(1);
    if (c == 0) {
        return;
    }
    c->mId = 29;
    c->mArg[0] = (u32) data_020960e0;
    SND_PushCommand(c);
    SND_FlushCommand(1);
}

SNDCommand *SND_RecvCommandReply(u32 flags) {
    u32 s = OS_DisableInterrupts();
    SNDCommand *n;
    SNDCommand *l;
    s32 i;
    if (flags & 1) {
        if (data_02094614 == SNDi_GetFinishedCommandTag()) {
            do {
                OS_RestoreInterrupts(s);
                OS_SpinWait(100);
                s = OS_DisableInterrupts();
            } while (data_02094614 == SNDi_GetFinishedCommandTag());
        }
    } else {
        if (data_02094614 == SNDi_GetFinishedCommandTag()) {
            OS_RestoreInterrupts(s);
            return 0;
        }
    }
    i = data_02094624;
    n = data_02094634[i];
    data_02094624 = i + 1;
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
    data_0209462c = data_0209462c - 1;
    data_02094614 = data_02094614 + 1;
    OS_RestoreInterrupts(s);
    return n;
}
