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
#include "autoload_3/data_02093550.h"
#include "autoload_3/data_02092be0.h"
#include "autoload_3/data_02093044.h"
typedef void (*SNDAlarmHandler)(void *);
extern s32 SND_GetPlayerLocalVariable(s32 playerNo, s32 varNo);
extern void SND_SetPlayerVolume(s32 a, s32 b);
extern void SND_StopSeq(s32 a);
extern void SND_PauseSeq(u32 a, u32 b);
extern void SND_PrepareSeq(s32 a, const void *b, u32 c, const void *d);
extern void SND_SetTrackAllocatableChannel(s32 a, u32 b, u32 c);
extern s32 SND_GetCurrentCommandTag(void);
extern u32 SND_GetPlayerStatus(void);
extern u32 SND_IsFinishedCommandTag(u32 tag);
extern void SND_StartPreparedSeq(s32 a);
extern void SND_SetPlayerGlobalVariable(u32 a, u32 b);
extern void SND_SetPlayerLocalVariable(s32 a, s32 b, s32 c);
extern void SND_SetPlayerTempoRatio(s32 a, s32 b);
extern void SND_SetTrackPan(s32 a, u32 b, s32 c);
extern void SND_SetTrackPitch(s32 a, u32 b, s32 c);
extern void SND_SetTrackVolume(s32 a, u32 b, s32 c);
extern void SND_SetTrackMuteEx(s32 a, u32 b, s32 c);
extern void SND_SetPlayerChannelPriority(s32 a, s32 b);
struct NNSSndHeap;
extern s32 NNS_SndHeapClear(struct NNSSndHeap *heap);

extern s16 data_02084478[];

extern void *NNS_SndHeapAlloc(struct NNSSndHeap *heap, s32 size,
                              void (*callback)(void *heap, s32 size, void *callback, s32 data1), void *data1,
                              s32 data2);
extern struct NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);

void ShutdownPlayer(NNSSndSeqPlayer *seq) {
    NNSSndHandle *h = seq->mHandle;
    NNSSndPlayer *g;

    if (h != 0) {
        h->mPlayer = 0;
        seq->mHandle = 0;
    }
    g = seq->mPlayer;
    NNS_FndRemoveListObject(&g->mPlayerList, seq);
    seq->mPlayer = 0;
    if (seq->mHeap != 0) {
        NNS_FndAppendListObject(&g->mHeapList, seq->mHeap);
        seq->mHeap->mUnk_0c = 0;
        seq->mHeap = 0;
    }
    NNS_FndRemoveListObject(&data_02092bf8, seq);
    NNS_FndAppendListObject(&data_02092bec, seq);
    seq->mStatus = 0;
}

NNSSndSeqPlayer *AllocSeqPlayer(s32 priority) {
    NNSSndSeqPlayer *p = NNS_FndGetNextListObject(&data_02092bec, 0);

    if (p == 0) {
        p = NNS_FndGetNextListObject(&data_02092bf8, 0);
        if (priority < p->mPrio) {
            return 0;
        }
        ForceStopSeq(p);
    }
    NNS_FndRemoveListObject(&data_02092bec, p);
    p->mPrio = priority;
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

void InsertPrioList(NNSSndSeqPlayer *seq) {
    NNSSndSeqPlayer *p;

    for (p = NNS_FndGetNextListObject(&data_02092bf8, 0); p != 0; p = NNS_FndGetNextListObject(&data_02092bf8, p)) {
        if (seq->mPrio < p->mPrio) {
            break;
        }
    }
    NNS_FndInsertListObject(&data_02092bf8, p, seq);
}

void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq) {
    NNSSndSeqPlayer *p;

    for (p = NNS_FndGetNextListObject(&player->mPlayerList, 0); p != 0;
         p = NNS_FndGetNextListObject(&player->mPlayerList, p)) {
        if (seq->mPrio < p->mPrio) {
            break;
        }
    }
    NNS_FndInsertListObject(&player->mPlayerList, p, seq);
    seq->mPlayer = player;
}

void InitPlayer(NNSSndSeqPlayer *seq) {
    seq->mPauseFlag = 0;
    seq->mStartFlag = 0;
    seq->mPrepareFlag = 0;
    seq->mSeqType = 0;
    seq->mVolume = 0;
    seq->mInitVolume = 127;
    seq->mExtVolume = 127;
    NNSi_SndFaderInit(&seq->mFader);
    NNSi_SndFaderSet(&seq->mFader, 32512, 1);
}

void *NNSi_SndPlayerAllocHeap(s32 index, NNSSndSeqPlayer *seq) {
    NNSSndPlayer *g = &data_02093044[index];
    Unk0205d6e4B *p = NNS_FndGetNextListObject(&g->mHeapList, 0);

    if (p == 0) {
        return 0;
    }
    NNS_FndRemoveListObject(&g->mHeapList, p);
    p->mUnk_0c = seq;
    seq->mHeap = p;
    NNS_SndHeapClear(p->mUnk_08);
    return p->mUnk_08;
}

void NNSi_SndPlayerPause(NNSSndSeqPlayer *a, s32 b) {
    if (a == 0) {
        return;
    }
    if (b == a->mPauseFlag) {
        return;
    }
    SND_PauseSeq(a->mPlayerNo, b);
    a->mPauseFlag = b;
}

void NNSi_SndPlayerStopSeq(NNSSndSeqPlayer *a, s32 b) {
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
    NNSSndPlayer *g = seq->mPlayer;
    s32 n;

    SND_PrepareSeq(seq->mPlayerNo, data, offset, bank);
    n = g->mAllocChBitFlag;
    if (n != 0) {
        SND_SetTrackAllocatableChannel(seq->mPlayerNo, 65535, n);
    }
    InitPlayer(seq);
    seq->mCommandTag = SND_GetCurrentCommandTag();
    seq->mPrepareFlag = 1;
    seq->mStatus = 1;
}

void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *seq) {
    ShutdownPlayer(seq);
}

NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndHandle *handle, s32 index, s32 priority) {
    NNSSndPlayer *g = &data_02093044[index];
    NNSSndSeqPlayer *p;

    if (handle->mPlayer != 0) {
        NNS_SndHandleReleaseSeq(handle);
    }
    if (g->mPlayerList.mCount >= g->mPlayableSeqCount) {
        p = NNS_FndGetNextListObject(&g->mPlayerList, 0);
        if (p == 0) {
            return 0;
        }
        if (priority < p->mPrio) {
            return 0;
        }
        ForceStopSeq(p);
    }
    p = AllocSeqPlayer(priority);
    if (p == 0) {
        return 0;
    }
    InsertPlayerList(g, p);
    p->mHandle = handle;
    handle->mPlayer = p;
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
                s32 v3 = func_0205d8d4_inline(p->mPlayer->mVolume);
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
    NNSSndPlayer *g;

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
        NNS_FndInitList(&g->mPlayerList, 12);
        NNS_FndInitList(&g->mHeapList, 0);
        g->mVolume = 127;
        g->mPlayableSeqCount = 1;
        g->mAllocChBitFlag = 0;
    }
}

s32 NNS_SndPlayerWriteGlobalVariable(s32 a, s16 b) {
    SND_SetPlayerGlobalVariable(a, b);
    return 1;
}

s32 NNS_SndPlayerWriteVariable(NNSSndHandle *handle, s32 variable, s32 value) {
    if (handle->mPlayer == 0) {
        return 0;
    }
    SND_SetPlayerLocalVariable(handle->mPlayer->mPlayerNo, variable, value);
    return 1;
}

s32 NNS_SndPlayerReadVariable(NNSSndHandle *handle, s32 variable, s16 *value) {
    NNSSndSeqPlayer *p = handle->mPlayer;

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

void NNS_SndPlayerSetSeqArcNo(NNSSndHandle *handle, s32 archive, s32 index) {
    if (handle->mPlayer == 0) {
        return;
    }
    handle->mPlayer->mSeqType = 2;
    handle->mPlayer->mSeqNo = archive;
    handle->mPlayer->mSeqArcIndex = index;
}

void NNS_SndPlayerSetSeqNo(NNSSndHandle *handle, s32 number) {
    if (handle->mPlayer != 0) {
        handle->mPlayer->mSeqType = 1;
        handle->mPlayer->mSeqNo = number;
    }
}

void NNS_SndPlayerSetTempoRatio(NNSSndHandle *handle, s32 ratio) {
    if (handle->mPlayer != 0) {
        SND_SetPlayerTempoRatio(handle->mPlayer->mPlayerNo, ratio);
    }
}

void NNS_SndPlayerSetTrackPan(NNSSndHandle *handle, s32 tracks, s32 pan) {
    if (handle->mPlayer != 0) {
        SND_SetTrackPan(handle->mPlayer->mPlayerNo, tracks, pan);
    }
}

void NNS_SndPlayerSetTrackPitch(NNSSndHandle *handle, s32 tracks, s32 pitch) {
    if (handle->mPlayer != 0) {
        SND_SetTrackPitch(handle->mPlayer->mPlayerNo, tracks, pitch);
    }
}

void NNS_SndPlayerSetTrackVolume(NNSSndHandle *handle, s32 tracks, s32 volume) {
    if (handle->mPlayer != 0) {
        SND_SetTrackVolume(handle->mPlayer->mPlayerNo, tracks, data_02084478[volume]);
    }
}

void NNS_SndPlayerSetTrackMuteEx(NNSSndHandle *handle, s32 tracks, s32 mute) {
    if (handle->mPlayer != 0) {
        SND_SetTrackMuteEx(handle->mPlayer->mPlayerNo, tracks, mute);
    }
}

void NNS_SndPlayerSetChannelPriority(NNSSndHandle *handle, s32 priority) {
    if (handle->mPlayer != 0) {
        SND_SetPlayerChannelPriority(handle->mPlayer->mPlayerNo, priority);
    }
}

void NNS_SndPlayerMoveVolume(NNSSndHandle *a, s32 b, s32 c) {
    NNSSndSeqPlayer *p = a->mPlayer;

    if (p == 0) {
        return;
    }
    if (p->mStatus == 2) {
        return;
    }
    NNSi_SndFaderSet(&p->mFader, b << 8, c);
}

void NNS_SndPlayerSetInitialVolume(NNSSndHandle *handle, s32 volume) {
    if (handle->mPlayer != 0) {
        handle->mPlayer->mInitVolume = volume;
    }
}

void NNS_SndPlayerSetVolume(NNSSndHandle *handle, s32 volume) {
    if (handle->mPlayer != 0) {
        handle->mPlayer->mExtVolume = volume;
    }
}

u16 NNS_SndPlayerCountPlayingSeqByPlayerNo(s32 a) {
    return data_02093044[a].mPlayerList.mCount;
}

void NNS_SndHandleReleaseSeq(NNSSndHandle *handle) {
    NNSSndSeqPlayer *p = handle->mPlayer;

    if (p != 0) {
        p->mHandle = 0;
        handle->mPlayer = 0;
    }
}

void NNS_SndHandleInit(NNSSndHandle *a) {
    a->mPlayer = 0;
}

void NNS_SndPlayerPauseByPlayerNo(s32 a) {
    NNSSndSeqPlayer *p = NNS_FndGetNextListObject(&data_02092bf8, 0);
    NNSSndSeqPlayer *n;

    if (p == 0) {
        return;
    }
    do {
        n = NNS_FndGetNextListObject(&data_02092bf8, p);
        NNSi_SndPlayerPause(p, a);
        p = n;
    } while (n != 0);
}

void NNS_SndPlayerPause(NNSSndHandle *a, s32 b) {
    NNSi_SndPlayerPause(a->mPlayer, b);
}

void func_0205ddc8(s32 a, s32 b, s32 c) {
    s32 i;
    NNSSndSeqPlayer *p = data_02092c04;

    for (i = 0; i < 16; i++, p++) {
        if (p->mStatus != 0 && p->mSeqType == 2 && p->mSeqNo == a && p->mSeqArcIndex == b) {
            NNSi_SndPlayerStopSeq(p, c);
        }
    }
}

void func_0205de34(s32 a, s32 b) {
    s32 i;
    NNSSndSeqPlayer *p;
    NNSSndPlayer *g;

    g = &data_02093044[a];
    p = data_02092c04;
    for (i = 0; i < 16; i++, p++) {
        if (p->mStatus != 0 && p->mPlayer == g) {
            NNSi_SndPlayerStopSeq(p, b);
        }
    }
}

void func_0205de98(NNSSndHandle *a, s32 b) {
    NNSi_SndPlayerStopSeq(a->mPlayer, b);
}

s32 NNS_SndPlayerCreateHeap(s32 index, void *heap, s32 size) {
    Unk0205d6e4B *p = NNS_SndHeapAlloc(heap, size + 20,
                                       (void (*)(void *, s32, void *, s32)) PlayerHeapDisposeCallback, 0, 0);
    void *h;

    if (p == 0) {
        return 0;
    }
    p->mUnk_0c = 0;
    p->mUnk_10 = index;
    p->mUnk_08 = 0;
    h = NNS_SndHeapCreate(p->mUnk_14, size);
    if (h == 0) {
        return 0;
    }
    p->mUnk_08 = h;
    NNS_FndAppendListObject(&data_02093044[index].mHeapList, p);
    return 1;
}

void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels) {
    data_02093044[index].mAllocChBitFlag = channels;
}

void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount) {
    data_02093044[index].mPlayableSeqCount = (u16) seqCount;
}

u32 data_02092be0;
u32 data_02092be4;
NNSFndList data_02092bec;
u32 data_02092be8;
NNSFndList data_02092bf8;
NNSSndSeqPlayer data_02092c04[16];
NNSSndPlayer data_02093044[32];
