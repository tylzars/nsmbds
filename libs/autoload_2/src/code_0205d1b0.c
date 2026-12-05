#include "code_0205d1b0.h"
#include "code_02067510.h"
#include "code_02067df4.h"
#include "code_02067e84.h"
#include "code_02068128.h"
#include "code_02055b08.h"
#include "code_0205d4b0.h"
#include "code_0205d1a4.h"
#include "code_0205ea1c.h"
#include "code_02067ce0.h"
#include "code_0206c648.h"

extern s32 data_02092bc4;
extern s8 data_02092bbc;
extern s32 data_02092bc0;
extern PMSleepCallbackInfo data_02092bc8;
extern PMSleepCallbackInfo data_02092bd4;
extern u32 data_02092be0;
extern u32 data_02092be4;
extern u32 data_02092be8;
extern NNSFndList data_02092bf8;
extern Unk0205d6e4G data_02093044[];

extern void NNSi_SndCaptureBeginSleep(void);
extern void NNSi_SndPlayerMain(void);
extern void NNSi_SndCaptureMain(void);
extern void NNSi_SndArcStrmMain(void);
extern void SND_Init(void);
extern void NNSi_SndCaptureInit(void);
extern void NNSi_SndPlayerInit(void);

void func_0205d460(Unk0205d6e4B *a) {
    NNSSndSeqPlayer *n;

    if (a->mUnk_08 == 0) {
        return;
    }
    func_0205f444(a->mUnk_08);
    n = a->mUnk_0c;
    if (n != NULL) {
        n->mHeap = 0;
        return;
    }
    NNS_FndRemoveListObject(&data_02093044[a->mUnk_10].mHeapList, a);
}

void SetPlayerPriority(NNSSndSeqPlayer *seq, u32 priority) {
    NNSSndPlayer *p;

    p = seq->mPlayer;
    if (p != NULL) {
        NNS_FndRemoveListObject(&p->mPlayerList, seq);
        seq->mPlayer = NULL;
    }
    NNS_FndRemoveListObject(&data_02092bf8, seq);
    seq->mPrio = priority;
    if (p != NULL) {
        InsertPlayerList(p, seq);
    }
    InsertPrioList(seq);
}

BOOL NNS_SndLockChannel(u32 channels) {
    if (channels == 0) {
        return TRUE;
    }
    if (channels & data_02092be8) {
        return FALSE;
    }
    SND_LockChannel(channels, 0);
    data_02092be8 |= channels;
    return TRUE;
}

void NNS_SndUnlockChannel(u32 channels) {
    if (channels == 0) {
        return;
    }
    SND_UnlockChannel(channels, 0);
    data_02092be8 &= ~channels;
}

BOOL NNS_SndLockCapture(u32 captures) {
    if (captures & data_02092be0) {
        return FALSE;
    }
    data_02092be0 |= captures;
    return TRUE;
}

void NNS_SndUnlockCapture(u32 captures) {
    data_02092be0 &= ~captures;
}

s32 NNS_SndAllocAlarm(void) {
    s32 i;
    u32 m;

    m = 1;
    for (i = 0; i < 8; i++) {
        if (!(data_02092be4 & m)) {
            data_02092be4 |= m;
            return i;
        }
        m <<= 1;
    }
    return -1;
}

void NNS_SndFreeAlarm(s32 alarm) {
    data_02092be4 &= ~(1 << alarm);
}

void NNSi_SndInitResourceMgr(void) {
    data_02092be8 = 0;
    data_02092be0 = 0;
    data_02092be4 = 0;
}

void NNS_SndInit(void) {
    if (data_02092bc4 != 0) {
        return;
    }
    data_02092bc4 = 1;
    SND_Init();
    data_02092bc8.mCallback = BeginSleep;
    data_02092bc8.mArg = 0;
    data_02092bd4.mCallback = func_0205d1a4;
    data_02092bd4.mArg = 0;
    PM_PrependPreSleepCallback(&data_02092bc8);
    PM_AppendPostSleepCallback(&data_02092bd4);
    NNSi_SndInitResourceMgr();
    NNSi_SndCaptureInit();
    NNSi_SndPlayerInit();
    data_02092bbc = -1;
    data_02092bc0 = 1;
}

void NNS_SndMain(void) {
    while (SND_RecvCommandReply(0) != NULL) {
    }
    NNSi_SndPlayerMain();
    NNSi_SndCaptureMain();
    NNSi_SndArcStrmMain();
    SND_FlushCommand(0);
}

void BeginSleep(void *arg) {
    u32 t;

    NNSi_SndCaptureBeginSleep();
    SND_StopTimer(0, 0, 0, 0);
    t = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(t);
}
