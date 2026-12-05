#include "code_0205d4b0.h"
#include "code_0205d1b0.h"
#include "code_02055adc.h"
#include "code_02055ca0.h"
#include "code_02060d10.h"
#include "code_02060c40.h"
#include "code_020657f0.h"
#include "code_02055b08.h"
#include "code_02060cb0.h"
#include "code_02064dd8.h"
#include "code_02066e98.h"
#include "code_0206c648.h"
#include "code_02065cb0.h"
#include "code_020659f8.h"
typedef void (*SNDAlarmHandler)(void *);
extern s16 data_02084478[];
extern void SND_SetupAlarm(s32 a, u32 b, u32 c, SNDAlarmHandler d, void *e);
extern s32 SND_GetPlayerLocalVariable(s32 playerNo, s32 varNo);

#include "autoload_3/data_02092be0.h"
#include "autoload_3/data_02093044.h"
#include "autoload_3/data_02093550.h"
#include "autoload_3/data_020934c4.h"
extern s32 data_027e038c;
extern s32 data_027e0390;
extern u8 data_027e0434[1024];

extern void SND_SetPlayerVolume(s32 a, s32 b);
extern void SND_StopSeq(s32 a);
extern void func_02067a54(u32 a, u32 b);
extern void SND_PrepareSeq(s32 a, const void *b, u32 c, const void *d);
extern void SND_SetTrackAllocatableChannel(s32 a, u32 b, u32 c);
extern s32 SND_GetCurrentCommandTag(void);
extern u32 SND_GetPlayerStatus(void);
extern u32 SND_IsFinishedCommandTag(u32 a);
extern void SND_StartPreparedSeq(s32 a);
extern void func_020679ac(u32 a, u32 b);
extern void SND_SetPlayerLocalVariable(s32 a, s32 b, s32 c);
extern void SND_SetPlayerTempoRatio(s32 a, s32 b);
extern void SND_SetTrackPan(s32 a, u32 b, s32 c);
extern void SND_SetTrackPitch(s32 a, u32 b, s32 c);
extern void SND_SetTrackVolume(s32 a, u32 b, s32 c);
extern void SND_SetTrackMuteEx(s32 a, u32 b, s32 c);
extern void SND_SetPlayerChannelPriority(s32 a, s32 b);
struct Unk0205f15c;
extern s32 NNS_SndHeapClear(struct Unk0205f15c *a);
extern void *NNS_SndHeapAlloc(struct Unk0205f15c *a, s32 b, void (*c)(void *a, s32 b, void *c, s32 d), void *d, s32 e);
extern struct Unk0205f15c *NNS_SndHeapCreate(void *a, u32 b);
extern void NNS_SndFreeAlarm(s32 alarm);
extern void SND_StopTimer(u32 a, u32 b, u32 c, u32 d);
extern void SND_StartTimer(u32 a, u32 b, u32 c, u32 d);
extern u32 SND_FlushCommand(u32 a);
extern void SND_WaitForCommandProc(u32 a);
extern u16 SND_CalcChannelVolume(s32 dB);
extern void SND_SetChannelVolume(u32 a, s32 b, s32 c);
extern void SND_SetOutputSelector(s32 a, s32 b, s32 c, s32 d);
extern s32 NNS_SndAllocAlarm(void);
extern s32 _s32_div_f(s32 a, s32 b);
extern s32 _u32_div_f(s32 a, s32 b);
extern void SND_SetupChannelPcm(s32 a, s32 b, const void *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern void SND_SetupCapture(s32 a, s32 b, void *c, s32 d, s32 e, s32 f, s32 g);

void ShutdownPlayer(NNSSndSeqPlayer *a) {
    Unk0205d4b0H *h = a->mHandle;
    Unk0205d6e4G *g;

    if (h != 0) {
        h->mUnk_00 = 0;
        a->mHandle = 0;
    }
    g = a->mPlayer;
    NNS_FndRemoveListObject(&g->mUnk_00, a);
    a->mPlayer = 0;
    if (a->mHeap != 0) {
        NNS_FndAppendListObject(&g->mUnk_0c, a->mHeap);
        a->mHeap->mUnk_0c = 0;
        a->mHeap = 0;
    }
    NNS_FndRemoveListObject(&data_02092bf8, a);
    NNS_FndAppendListObject(&data_02092bec, a);
    a->mStatus = 0;
}

NNSSndSeqPlayer *AllocSeqPlayer(s32 a) {
    NNSSndSeqPlayer *p = NNS_FndGetNextListObject(&data_02092bec, 0);

    if (p == 0) {
        p = NNS_FndGetNextListObject(&data_02092bf8, 0);
        if (a < p->mPrio) {
            return 0;
        }
        ForceStopSeq(p);
    }
    NNS_FndRemoveListObject(&data_02092bec, p);
    p->mPrio = a;
    InsertPrioList(p);
    return p;
}

void ForceStopSeq(NNSSndSeqPlayer *seq) {
    if (seq->mStatus == 2) {
        SND_SetPlayerVolume(seq->mPlayerNo, -723);
    }
    SND_StopSeq(seq->mPlayerNo);
    ShutdownPlayer(seq);
}

void InsertPrioList(NNSSndSeqPlayer *a) {
    NNSSndSeqPlayer *p;

    for (p = NNS_FndGetNextListObject(&data_02092bf8, 0); p != 0; p = NNS_FndGetNextListObject(&data_02092bf8, p)) {
        if (a->mPrio < p->mPrio) {
            break;
        }
    }
    NNS_FndInsertListObject(&data_02092bf8, p, a);
}

void InsertPlayerList(Unk0205d6e4G *a, NNSSndSeqPlayer *b) {
    NNSSndSeqPlayer *p;

    for (p = NNS_FndGetNextListObject(&a->mUnk_00, 0); p != 0; p = NNS_FndGetNextListObject(&a->mUnk_00, p)) {
        if (b->mPrio < p->mPrio) {
            break;
        }
    }
    NNS_FndInsertListObject(&a->mUnk_00, p, b);
    b->mPlayer = a;
}

void InitPlayer(NNSSndSeqPlayer *a) {
    a->mPauseFlag = 0;
    a->mStartFlag = 0;
    a->mPrepareFlag = 0;
    a->mSeqType = 0;
    a->mVolume = 0;
    a->mInitVolume = 127;
    a->mExtVolume = 127;
    NNSi_SndFaderInit(&a->mFader);
    NNSi_SndFaderSet(&a->mFader, 32512, 1);
}

void *NNSi_SndPlayerAllocHeap(s32 a, NNSSndSeqPlayer *b) {
    Unk0205d6e4G *g = &data_02093044[a];
    Unk0205d6e4B *p = NNS_FndGetNextListObject(&g->mUnk_0c, 0);

    if (p == 0) {
        return 0;
    }
    NNS_FndRemoveListObject(&g->mUnk_0c, p);
    p->mUnk_0c = b;
    b->mHeap = p;
    NNS_SndHeapClear(p->mUnk_08);
    return p->mUnk_08;
}

void func_0205d738(NNSSndSeqPlayer *a, s32 b) {
    if (a == 0) {
        return;
    }
    if (b == a->mPauseFlag) {
        return;
    }
    func_02067a54(a->mPlayerNo, b);
    a->mPauseFlag = b;
}

void func_0205d774(NNSSndSeqPlayer *a, s32 b) {
    if (a == 0) {
        return;
    }
    if (a->mStatus == 0) {
        return;
    }
    if (b == 0) {
        ForceStopSeq(a);
        return;
    }
    NNSi_SndFaderSet(&a->mFader, 0, b);
    SetPlayerPriority(a, 0);
    a->mStatus = 2;
}

void NNSi_SndPlayerStartSeq(NNSSndSeqPlayer *seq, const void *data, u32 offset, const void *bank) {
    Unk0205d6e4G *g = seq->mPlayer;
    s32 n;

    SND_PrepareSeq(seq->mPlayerNo, data, offset, bank);
    n = g->mUnk_1c;
    if (n != 0) {
        SND_SetTrackAllocatableChannel(seq->mPlayerNo, 65535, n);
    }
    InitPlayer(seq);
    seq->mCommandTag = SND_GetCurrentCommandTag();
    seq->mPrepareFlag = 1;
    seq->mStatus = 1;
}

void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *a) {
    ShutdownPlayer(a);
}

NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(Unk0205d4b0H *a, s32 b, s32 c) {
    Unk0205d6e4G *g = &data_02093044[b];
    NNSSndSeqPlayer *p;

    if (a->mUnk_00 != 0) {
        NNS_SndHandleReleaseSeq(a);
    }
    if (g->mUnk_00.mCount >= g->mUnk_18) {
        p = NNS_FndGetNextListObject(&g->mUnk_00, 0);
        if (p == 0) {
            return 0;
        }
        if (c < p->mPrio) {
            return 0;
        }
        ForceStopSeq(p);
    }
    p = AllocSeqPlayer(c);
    if (p == 0) {
        return 0;
    }
    InsertPlayerList(g, p);
    p->mHandle = a;
    a->mUnk_00 = p;
    return p;
}

static inline s32 func_0205d8d4_inline(s32 v) {
    return data_02084478[v];
}
void NNSi_SndPlayerMain(void) {
    u32 mask = SND_GetPlayerStatus();
    NNSSndSeqPlayer *p = NNS_FndGetNextListObject(&data_02092bf8, 0);
    NNSSndSeqPlayer *n;
    s32 v;

    if (p == 0) {
        return;
    }
    do {
        n = NNS_FndGetNextListObject(&data_02092bf8, p);
        if (p->mStartFlag == 0) {
            if (SND_IsFinishedCommandTag(p->mCommandTag) != 0) {
                p->mStartFlag = 1;
            }
        }
        if (p->mStartFlag != 0 && (mask & (1 << p->mPlayerNo)) == 0) {
            ShutdownPlayer(p);
        } else {
            NNSi_SndFaderUpdate(&p->mFader);
            {
                s32 v1 = func_0205d8d4_inline(p->mExtVolume);
                s32 v2 = func_0205d8d4_inline(p->mInitVolume);
                s32 v3 = func_0205d8d4_inline(p->mPlayer->mUnk_20);
                s32 v4 = func_0205d8d4_inline(NNSi_SndFaderGet(&p->mFader) >> 8);
                v = v4 + (v3 + (v2 + v1));
            }
            if (v < -723) {
                v = -723;
            } else if (v > 0) {
                v = 0;
            }
            if (v != p->mVolume) {
                SND_SetPlayerVolume(p->mPlayerNo, v);
                p->mVolume = v;
            }
            if (p->mStatus == 2 && NNSi_SndFaderIsFinished(&p->mFader) != 0) {
                ForceStopSeq(p);
            }
            if (p->mPrepareFlag != 0) {
                SND_StartPreparedSeq(p->mPlayerNo);
                p->mPrepareFlag = 0;
            }
        }
        p = n;
    } while (n != 0);
}

void NNSi_SndPlayerInit(void) {
    s32 i;
    NNSSndSeqPlayer *p;
    Unk0205d6e4G *g;

    NNS_FndInitList(&data_02092bf8, 20);
    NNS_FndInitList(&data_02092bec, 20);
    p = data_02092c04;
    for (i = 0; i < 16; i++, p++) {
        p->mStatus = 0;
        p->mPlayerNo = i;
        NNS_FndAppendListObject(&data_02092bec, p);
    }
    g = data_02093044;
    for (i = 0; i < 32; i++, g++) {
        NNS_FndInitList(&g->mUnk_00, 12);
        NNS_FndInitList(&g->mUnk_0c, 0);
        g->mUnk_20 = 127;
        g->mUnk_18 = 1;
        g->mUnk_1c = 0;
    }
}

s32 func_0205daf4(s32 a, s16 b) {
    func_020679ac(a, b);
    return 1;
}

s32 NNS_SndPlayerWriteVariable(Unk0205d4b0H *handle, s32 variable, s32 value) {
    if (handle->mUnk_00 == 0) {
        return 0;
    }
    SND_SetPlayerLocalVariable(handle->mUnk_00->mPlayerNo, variable, value);
    return 1;
}

s32 NNS_SndPlayerReadVariable(Unk0205d4b0H *handle, s32 variable, s16 *value) {
    NNSSndSeqPlayer *p = handle->mUnk_00;

    if (p == 0) {
        return 0;
    }
    if (p->mStartFlag == 0) {
        *value = -1;
        return 1;
    }
    *value = SND_GetPlayerLocalVariable(p->mPlayerNo, variable);
    return 1;
}

void NNS_SndPlayerSetSeqArcNo(Unk0205d4b0H *handle, s32 archive, s32 index) {
    if (handle->mUnk_00 == 0) {
        return;
    }
    handle->mUnk_00->mSeqType = 2;
    handle->mUnk_00->mSeqNo = archive;
    handle->mUnk_00->mSeqArcIndex = index;
}

void NNS_SndPlayerSetSeqNo(Unk0205d4b0H *handle, s32 number) {
    if (handle->mUnk_00 != 0) {
        handle->mUnk_00->mSeqType = 1;
        handle->mUnk_00->mSeqNo = number;
    }
}

void NNS_SndPlayerSetTempoRatio(Unk0205d4b0H *handle, s32 ratio) {
    if (handle->mUnk_00 != 0) {
        SND_SetPlayerTempoRatio(handle->mUnk_00->mPlayerNo, ratio);
    }
}

void NNS_SndPlayerSetTrackPan(Unk0205d4b0H *handle, s32 tracks, s32 pan) {
    if (handle->mUnk_00 != 0) {
        SND_SetTrackPan(handle->mUnk_00->mPlayerNo, tracks, pan);
    }
}

void NNS_SndPlayerSetTrackPitch(Unk0205d4b0H *handle, s32 tracks, s32 pitch) {
    if (handle->mUnk_00 != 0) {
        SND_SetTrackPitch(handle->mUnk_00->mPlayerNo, tracks, pitch);
    }
}

void NNS_SndPlayerSetTrackVolume(Unk0205d4b0H *handle, s32 tracks, s32 volume) {
    if (handle->mUnk_00 != 0) {
        SND_SetTrackVolume(handle->mUnk_00->mPlayerNo, tracks, data_02084478[volume]);
    }
}

void NNS_SndPlayerSetTrackMuteEx(Unk0205d4b0H *handle, s32 tracks, s32 mute) {
    if (handle->mUnk_00 != 0) {
        SND_SetTrackMuteEx(handle->mUnk_00->mPlayerNo, tracks, mute);
    }
}

void NNS_SndPlayerSetChannelPriority(Unk0205d4b0H *handle, s32 priority) {
    if (handle->mUnk_00 != 0) {
        SND_SetPlayerChannelPriority(handle->mUnk_00->mPlayerNo, priority);
    }
}

void func_0205dcc4(Unk0205d4b0H *a, s32 b, s32 c) {
    NNSSndSeqPlayer *p = a->mUnk_00;

    if (p == 0) {
        return;
    }
    if (p->mStatus == 2) {
        return;
    }
    NNSi_SndFaderSet(&p->mFader, b << 8, c);
}

void NNS_SndPlayerSetInitialVolume(Unk0205d4b0H *handle, s32 volume) {
    if (handle->mUnk_00 != 0) {
        handle->mUnk_00->mInitVolume = volume;
    }
}

void NNS_SndPlayerSetVolume(Unk0205d4b0H *handle, s32 volume) {
    if (handle->mUnk_00 != 0) {
        handle->mUnk_00->mExtVolume = volume;
    }
}

u16 func_0205dd20(s32 a) {
    return data_02093044[a].mUnk_00.mCount;
}

void NNS_SndHandleReleaseSeq(Unk0205d4b0H *handle) {
    NNSSndSeqPlayer *p = handle->mUnk_00;

    if (p != 0) {
        p->mHandle = 0;
        handle->mUnk_00 = 0;
    }
}

void func_0205dd50(Unk0205d4b0H *a) {
    a->mUnk_00 = 0;
}

void func_0205dd5c(s32 a) {
    NNSSndSeqPlayer *p = NNS_FndGetNextListObject(&data_02092bf8, 0);
    NNSSndSeqPlayer *n;

    if (p == 0) {
        return;
    }
    do {
        n = NNS_FndGetNextListObject(&data_02092bf8, p);
        func_0205d738(p, a);
        p = n;
    } while (n != 0);
}

void func_0205ddb8(Unk0205d4b0H *a, s32 b) {
    func_0205d738(a->mUnk_00, b);
}

void func_0205ddc8(s32 a, s32 b, s32 c) {
    s32 i;
    NNSSndSeqPlayer *p = data_02092c04;

    for (i = 0; i < 16; i++, p++) {
        if (p->mStatus != 0 && p->mSeqType == 2 && p->mSeqNo == a && p->mSeqArcIndex == b) {
            func_0205d774(p, c);
        }
    }
}

void func_0205de34(s32 a, s32 b) {
    s32 i;
    NNSSndSeqPlayer *p;
    Unk0205d6e4G *g;

    g = &data_02093044[a];
    p = data_02092c04;
    for (i = 0; i < 16; i++, p++) {
        if (p->mStatus != 0 && p->mPlayer == g) {
            func_0205d774(p, b);
        }
    }
}

void func_0205de98(Unk0205d4b0H *a, s32 b) {
    func_0205d774(a->mUnk_00, b);
}

s32 NNS_SndPlayerCreateHeap(s32 a, void *b, s32 c) {
    Unk0205d6e4B *p =
        NNS_SndHeapAlloc((struct Unk0205f15c *) b, c + 20, (void (*)(void *, s32, void *, s32)) func_0205d460, 0, 0);
    void *h;

    if (p == 0) {
        return 0;
    }
    p->mUnk_0c = 0;
    p->mUnk_10 = a;
    p->mUnk_08 = 0;
    h = NNS_SndHeapCreate(p->mUnk_14, c);
    if (h == 0) {
        return 0;
    }
    p->mUnk_08 = h;
    NNS_FndAppendListObject(&data_02093044[a].mUnk_0c, p);
    return 1;
}

void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels) {
    data_02093044[index].mUnk_1c = channels;
}

void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount) {
    data_02093044[index].mUnk_18 = (u16) seqCount;
}

void func_0205df74(NNSSndStrm *a) {
    NNS_SndFreeAlarm(a->mAlarmNo);
    NNS_FndRemoveListObject(&data_020934c4, a);
    a->mActiveFlag = 0;
}

void ForceStopStrm(NNSSndStrm *a) {
    s32 r;

    if (a->mStartFlag != 0) {
        SND_StopTimer(a->mChBitMask, 0, 1 << a->mAlarmNo, 0);
        func_0206caa4(&a->mPreSleepInfo);
        func_0206ca8c(&a->mPostSleepInfo);
        a->mStartFlag = 0;
        r = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(r);
    }
    func_0205df74(a);
}

void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume) {
    s32 c;
    s32 i;
    s32 v;

    stream->mVolume = volume;
    for (i = 0; i < stream->mNumChannels; i++) {
        c = stream->mChannelNo[i];
        v = SND_CalcChannelVolume(stream->mVolume + data_020934d0[c].mUnk_04);
        SND_SetChannelVolume(1 << c, v & 255, v >> 8);
    }
}

void func_0205e08c(NNSSndStrm *a) {
    if (a->mActiveFlag != 0) {
        ForceStopStrm(a);
    }
}

void NNS_SndStrmStart(NNSSndStrm *a) {
    SND_StartTimer(a->mChBitMask, 0, 1 << a->mAlarmNo, 0);
    if (a->mStartFlag == 0) {
        PM_PrependPreSleepCallback(&a->mPreSleepInfo);
        PM_AppendPostSleepCallback(&a->mPostSleepInfo);
        a->mStartFlag = 1;
    }
}

void func_0205e108(NNSSndStrm *a) {
    if (a->mChBitMask != 0) {
        NNS_SndUnlockChannel(a->mChBitMask);
        a->mChBitMask = 0;
        a->mNumChannels = 0;
    }
}

void func_0205e130(void) {
    Unk0205e19c *m;
    Unk0205e19c *q;
    Unk0205e464 *g;

    while (1) {
        OS_ReceiveMessage(&data_02093550, (OSMessage *) &m, 1);
        q = m;
        DC_InvalidateRange(q->mUnk_0c, q->mUnk_04);
        DC_InvalidateRange(q->mUnk_10, q->mUnk_04);
        g = q->mUnk_00;
        g->mUnk_34(q->mUnk_0c, q->mUnk_10, q->mUnk_04, g->mUnk_08, g->mUnk_38);
    }
}

void AlarmCallback(Unk0205e464 *a) {
    u8 *p;
    u8 *q;
    s32 n;
    s32 off;
    Unk0205e19c *e;

    n = a->mUnk_18;
    off = n * a->mUnk_1c;
    p = (u8 *) a->mUnk_0c + off;
    q = (u8 *) a->mUnk_10 + off;

    if (data_027e038c != 0) {
        data_020935e4[data_027e0390].mUnk_00 = a;
        e = &data_020935e4[data_027e0390];
        e->mUnk_04 = n;
        e->mUnk_08 = off;
        e->mUnk_0c = p;
        e->mUnk_10 = q;
        OS_SendMessage(&data_02093550, e, 0);
        data_027e0390++;
        if (data_027e0390 >= 8) {
            data_027e0390 = 0;
        }
    } else {
        DC_InvalidateRange(p, n);
        DC_InvalidateRange(q, n);
        a->mUnk_34(p, q, n, a->mUnk_08, a->mUnk_38);
    }
    a->mUnk_1c++;
    if (a->mUnk_1c >= a->mUnk_30) {
        a->mUnk_1c = 0;
    }
}

void NNSi_SndCaptureEndSleep(void) {
    Unk0205e464 *g = &data_02093590;

    if (g->mUnk_00 == 0) {
        return;
    }
    g->mUnk_1c = 0;
    MIi_CpuClear32(0, g->mUnk_0c, g->mUnk_14);
    MIi_CpuClear32(0, g->mUnk_10, g->mUnk_14);
    DC_FlushRange(g->mUnk_0c, g->mUnk_14);
    DC_FlushRange(g->mUnk_10, g->mUnk_14);
    SND_StartTimer(g->mUnk_24, g->mUnk_28, g->mUnk_2c >= 0 ? 1 << g->mUnk_2c : 0, 0);
}

void NNSi_SndCaptureBeginSleep(void) {
    Unk0205e464 *g = &data_02093590;
    s32 r;

    if (g->mUnk_00 == 0) {
        return;
    }
    SND_StopTimer(g->mUnk_24, g->mUnk_28, g->mUnk_2c >= 0 ? 1 << g->mUnk_2c : 0, 0);
    r = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(r);
}

void NNSi_SndCaptureStop(void) {
    Unk0205e464 *g = &data_02093590;
    s32 f;
    s32 r;

    if (g->mUnk_00 == 0) {
        return;
    }
    f = g->mUnk_2c >= 0;
    SND_StopTimer(g->mUnk_24, g->mUnk_28, f != 0 ? 1 << g->mUnk_2c : 0, 0);
    if (f != 0) {
        r = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(r);
        while (OS_ReceiveMessage(&data_02093550, (OSMessage *) 0, 0) != 0) {
        }
    }
    if (g->mUnk_28 != 0) {
        NNS_SndUnlockCapture(g->mUnk_28);
    }
    if (g->mUnk_20 != 0) {
        NNS_SndUnlockChannel(g->mUnk_20);
    }
    if (f != 0) {
        NNS_SndFreeAlarm(g->mUnk_2c);
    }
    if (g->mUnk_04 == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    g->mUnk_00 = 0;
}

s32 NNSi_SndCaptureStart(s32 a, void *b, void *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m,
                         void (*n)(void *a, void *b, s32 c, s32 d, void *e), void *o) {
    s32 fp;
    Unk0205e464B l36;
    Unk0205e464A l40;
    s32 l44 = 0;
    s32 l48;
    s32 s;
    s32 r7;
    s32 r6 = -1;
    u32 r5;
    Unk0205e464 *t = &data_02093590;

    DC_FlushRange(b, d);
    DC_FlushRange(c, d);
    r7 = e == 1 ? 1 : 0;
    fp = _s32_div_f(0x00ffb0ff, i);
    if (n != 0) {
        u32 v = d;

        if (r7 == 0) {
            v >>= 1;
        }
        fp = (fp + 16) & ~31;
        s = fp >> 5;
        l48 = s * _u32_div_f(v, m);
        r5 = 32;
        if (r7 == 0) {
            r5 >>= 1;
        }
        r5 = r5 * s;
    }
    l40 = r7 != 0 ? UNK_0205E464_A_0 : UNK_0205E464_A_1;
    l36 = r7 != 0 ? UNK_0205E464_B_1 : UNK_0205E464_B_0;
    if (a != 2) {
        l44 = 10;
    }
    if (n != 0) {
        r6 = NNS_SndAllocAlarm();
        if (r6 < 0) {
            return 0;
        }
    }
    if (NNS_SndLockCapture(3) == 0) {
        if (r6 >= 0) {
            NNS_SndFreeAlarm(r6);
        }
        return 0;
    }
    if (NNS_SndLockChannel(10) == 0) {
        if (r6 >= 0) {
            NNS_SndFreeAlarm(r6);
        }
        NNS_SndUnlockCapture(3);
        return 0;
    }
    SND_SetupChannelPcm(1, l40, b, h != 0 ? 1 : 2, 0, (u32) d >> 2, j, 0, fp, k);
    SND_SetupCapture(0, l36, b, (u32) d >> 2, h, f, g);
    SND_SetupChannelPcm(3, l40, c, h != 0 ? 1 : 2, 0, (u32) d >> 2, j, 0, fp, l);
    SND_SetupCapture(1, l36, c, (u32) d >> 2, h, f, g);
    if (r6 >= 0) {
        SND_SetupAlarm(r6, l48 + r5, l48, (SNDAlarmHandler) AlarmCallback, t);
    }
    if (a == 1) {
        SND_SetOutputSelector(1, 2, 1, 1);
    }
    SND_StartTimer(l44, 3, r6 >= 0 ? 1 << r6 : 0, 0);
    t->mUnk_00 = 1;
    t->mUnk_04 = a;
    t->mUnk_20 = 10;
    t->mUnk_24 = l44;
    t->mUnk_28 = 3;
    t->mUnk_2c = r6;
    t->mUnk_08 = e;
    t->mUnk_0c = b;
    t->mUnk_10 = c;
    t->mUnk_14 = d;
    t->mUnk_18 = _u32_div_f(d, m);
    t->mUnk_1c = 0;
    t->mUnk_30 = m;
    t->mUnk_34 = n;
    t->mUnk_38 = o;
    t->mUnk_50 = j;
    NNSi_SndFaderInit(&t->mUnk_3c);
    NNSi_SndFaderSet(&t->mUnk_3c, j << 8, 1);
    t->mUnk_4c = 0;
    return 1;
}

void NNSi_SndCaptureMain(void) {
    Unk0205e464 *g = &data_02093590;
    NNSSndFader *f;
    s32 t;

    if (g->mUnk_00 == 0) {
        return;
    }
    if (g->mUnk_04 != 0) {
        return;
    }
    f = &g->mUnk_3c;
    NNSi_SndFaderUpdate(f);
    if (g->mUnk_4c != 0 && NNSi_SndFaderIsFinished(f) != 0) {
        NNSi_SndCaptureStop();
        return;
    }
    t = NNSi_SndFaderGet(f) >> 8;
    if (t == g->mUnk_50) {
        return;
    }
    SND_SetChannelVolume(g->mUnk_24, t, 0);
    g->mUnk_50 = t;
}

void NNSi_SndCaptureInit(void) {
    data_027e038c = 0;
    data_02093590.mUnk_00 = 0;
}

void func_0205e878(s32 a) {
    if (data_027e038c != 0) {
        return;
    }
    data_027e0390 = 0;
    OS_InitMessageQueue(&data_02093550, data_02093570, 8);
    OS_CreateThread(&data_02093684, (void (*)(u32)) func_0205e130, 0, data_027e0434 + 1024, 1024, a);
    data_027e038c = 1;
    OS_WakeupThreadDirect(&data_02093684);
}

void NNS_SndCaptureStopEffect(void) {
    if (data_02093590.mUnk_00 == 0) {
        return;
    }
    if (data_02093590.mUnk_04 != 1) {
        return;
    }
    NNSi_SndCaptureStop();
}

s32 NNS_SndCaptureStartEffect(void *a, s32 b, s32 c, s32 d, s32 e, void (*f)(void *a, void *b, s32 c, s32 d, void *e),
                              void *g) {
    NNS_SndCaptureStopEffect();
    if (data_02093590.mUnk_00 != 0) {
        return 0;
    }
    MIi_CpuClear32(0, a, b);
    DC_FlushRange(a, b);
    return NNSi_SndCaptureStart(1, a, (u8 *) a + ((u32) b >> 1), (u32) b >> 1, c, 0, 0, 1, d, 127, 0, 127, e, f, g);
}
