#include "code_02068128.h"
#include "code_02067e84.h"
#include "code_02068374.h"
#include "code_01ffa438.h"

#include "autoload_3/data_02094610.h"
#include "autoload_3/data_020960e0.h"
#include "code_02068474.h"
extern void OS_SpinWait(u32 a);
extern u32 SNDi_GetFinishedCommandTag(void);
extern void InitPXI(void);
extern SNDCommand *SND_AllocCommand(u32 a);
extern void SND_PushCommand(SNDCommand *command);

void SND_CommandInit(void) {
    SNDCommand *c;
    s32 i;

    InitPXI();
    sFreeList = data_020948e0;
    for (i = 0; i < 255; i++) {
        data_020948e0[i].mNext = &data_020948e0[i + 1];
    }
    data_020948e0[255].mNext = 0;
    sFreeListEnd = &data_020948e0[255];
    sReserveList = 0;
    sReserveListEnd = 0;
    sWaitingCommandListCount = 0;
    sWaitingCommandListQueue = 0;
    data_02094628 = 0;
    sCurrentTag = 1;
    data_02094614 = 0;
    SNDi_SharedWork = (Unk02068474 *) data_02094660;
    SNDi_InitSharedWork((SNDSharedWork *)data_02094660);
    c = SND_AllocCommand(1);
    if (c == 0) {
        return;
    }
    c->mId = 29;
    c->mArg[0] = (u32) SNDi_SharedWork;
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
    i = sWaitingCommandListQueue;
    n = sWaitingCommandListQueueRead[i];
    sWaitingCommandListQueue = i + 1;
    if (i + 1 > 8) {
        sWaitingCommandListQueue = 0;
    }
    l = n;
    if (n->mNext != 0) {
        do {
            l = l->mNext;
        } while (l->mNext != 0);
    }
    if (sFreeListEnd != 0) {
        sFreeListEnd->mNext = n;
    } else {
        sFreeList = n;
    }
    sFreeListEnd = l;
    sWaitingCommandListCount = sWaitingCommandListCount - 1;
    data_02094614 = data_02094614 + 1;
    OS_RestoreInterrupts(s);
    return n;
}
