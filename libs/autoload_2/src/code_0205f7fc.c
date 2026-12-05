#include "code_0205f7fc.h"
#include "code_02060510.h"
#include "code_02066e98.h"
#include "code_02055adc.h"
#include "code_02060c40.h"
#include "code_020685a8.h"
#include "code_02055b08.h"
#include "code_02065a28.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"

extern Unk0205f7fcD data_02093748;
extern u8 data_02093788[];
extern u8 data_02093c74[];
extern u8 data_02093c5c[];
extern u8 *data_02093784;

extern void NNS_SndArcSetFileAddress(u32 fileId, void *address);
extern void *NNS_SndArcGetFileAddress(u32 fileId);
extern s32 NNS_SndArcReadFile(u32 a, void *b, u32 c, s32 d);
extern s32 NNS_SndArcGetFileSize(u32 fileId);
extern void *NNS_SndArcGetGroupInfo(s32 groupNo);
extern void *NNS_SndArcGetPlayerInfo(s32 playerNo);
extern void *NNS_SndArcGetWaveArcInfo(s32 waveArcNo);
extern void *NNS_SndArcGetBankInfo(s32 bankNo);
extern void *NNS_SndArcGetSeqArcInfo(s32 seqArcNo);
extern void *NNS_SndArcGetSeqInfo(s32 seqNo);
extern void *NNS_SndArcGetCurrent(void);
struct Unk0205f15c;
extern void *NNS_SndHeapAlloc(struct Unk0205f15c *a, s32 b, void (*c)(void *a, s32 b, void *c, s32 d), void *d, s32 e);
extern s32 LoadSingleWaves(SNDWaveArc *a, SNDBankData *b, u32 c, u32 d, void *e);
extern void WaveArcTableDisposeCallback(void *a, s32 b, void *c, u32 d);
extern void WaveArcDisposeCallback(void *a, s32 b, void *c, u32 d);
extern void BankDisposeCallback(void *a, s32 b, void *c, u32 d);
extern void SeqDisposeCallback(void *a, s32 b, void *c, u32 d);
extern void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount);
extern void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels);
extern s32 NNS_SndPlayerCreateHeap(s32 a, void *b, s32 c);
extern void func_0205e108(NNSSndStrm *a);
extern void func_0205e08c(NNSSndStrm *a);
typedef struct NNSSndSeqPlayer NNSSndSeqPlayer;
typedef struct Unk0205d4b0H Unk0205d4b0H;
extern NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(Unk0205d4b0H *a, s32 b, s32 c);
extern void *NNSi_SndPlayerAllocHeap(s32 a, NNSSndSeqPlayer *b);
extern void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *a);
extern void NNSi_SndPlayerStartSeq(NNSSndSeqPlayer *seq, const void *data, u32 offset, const void *bank);
extern void NNS_SndPlayerSetInitialVolume(Unk0205d4b0H *handle, s32 volume);
extern void NNS_SndPlayerSetChannelPriority(Unk0205d4b0H *handle, s32 priority);
extern void NNS_SndPlayerSetSeqArcNo(Unk0205d4b0H *handle, s32 archive, s32 index);
extern void NNS_SndPlayerSetSeqNo(Unk0205d4b0H *handle, s32 number);

void ForceStopStrm_(Unk0205f7fcP *a) {
    OS_LockMutex((OSMutex *)data_02093c5c);
    if (data_02093784 != 0) {
        OS_LockMutex((OSMutex *)(data_02093784 + 0x4c8));
    }
    if (a->mUnk_000.mPlayFlag) {
        func_0205e08c(&a->mUnk_000.mStream);
    }
    if (a->mUnk_000.mActiveFlag) {
        a->mUnk_16c(a);
    }
    func_02060410(a);
    OS_UnlockMutex((OSMutex *)data_02093c5c);
    if (data_02093784 != 0) {
        OS_UnlockMutex((OSMutex *)(data_02093784 + 0x4c8));
    }
}

void func_02060410(Unk0205f7fcP *a) {
    if (!a->mUnk_000.mActiveFlag) {
        return;
    }
    func_020603d4(a);
    a->mUnk_164(a);
    RemoveCommandByPlayer(data_02093c74, (s32) a);
    if (data_02093784 != 0) {
        RemoveCommandByPlayer(data_02093784 + 0x4e0, (s32) a);
    }
    FreePlayer(&a->mUnk_000);
}

void func_020603d4(Unk0205f7fcP *a) {
    if (a->mUnk_000.mAllocChannelCount == 0) {
        return;
    }
    a->mUnk_000.mAllocChannelCount--;
    if (a->mUnk_000.mAllocChannelCount == 0) {
        func_0205e108(&a->mUnk_000.mStream);
    }
}

void RemoveCommandByPlayer(void *a, s32 b) {
    u32 s;
    s32 *p;
    s32 *n;

    s = OS_DisableInterrupts();
    for (p = NNS_FndGetNextListObject(a, 0); p != 0; p = n) {
        n = NNS_FndGetNextListObject(a, p);
        if (p[2] == b) {
            NNS_FndRemoveListObject((NNSFndList *) a, p);
            func_02060330(p);
        }
    }
    OS_RestoreInterrupts(s);
}

void func_02060330(void *a) {
    u32 s;

    s = OS_DisableInterrupts();
    NNS_FndAppendListObject((NNSFndList *) data_02093788, a);
    OS_RestoreInterrupts(s);
}

s32 NNS_SndArcPlayerSetup(void *heap) {
    s32 i;
    Unk0205f7fcQ *p;
    s32 j;
    NNS_SndArcGetCurrent();
    for (i = 0; i < 32; i++) {
        p = NNS_SndArcGetPlayerInfo(i);
        if (p == 0) {
            continue;
        }
        NNS_SndPlayerSetPlayableSeqCount(i, p->mUnk_00);
        NNS_SndPlayerSetAllocatableChannel(i, p->mUnk_02);
        if (p->mUnk_04 == 0 || heap == 0) {
            continue;
        }
        for (j = 0; j < p->mUnk_00; j++) {
            if (NNS_SndPlayerCreateHeap(i, heap, p->mUnk_04) == 0) {
                return 0;
            }
        }
    }

    return 1;
}

s32 NNS_SndArcPlayerStartSeq(void *a, s32 b) {
    Unk0205f7fcL *l;

    l = NNS_SndArcGetSeqInfo(b);
    if (l == 0) {
        return 0;
    }
    return StartSeq(a, l->mUnk_09, l->mUnk_04, l->mUnk_08, l, b);
}

s32 func_020601bc(void *a, u32 b, s32 c) {
    Unk0205f7fcK *k;
    void *r;
    Unk0205f7fcL *l;

    k = NNS_SndArcGetSeqArcInfo(b);
    if (k == 0) {
        return 0;
    }
    r = NNS_SndArcGetFileAddress(k->mUnk_00);
    if (r == 0) {
        return 0;
    }
    l = (void *)NNSi_SndSeqArcGetSeqInfo((NNSSndSeqArc *)r, c);
    if (l == 0) {
        return 0;
    }
    return StartSeqArc(a, l->mUnk_09, l->mUnk_04, l->mUnk_08, l, r, b, c);
}

s32 StartSeq(void *a, s32 b, u32 c, s32 d, Unk0205f7fcL *e, s32 f) {
    void *p;
    void *q;
    void *s;
    void *r;

    p = NNSi_SndPlayerAllocSeqPlayer(a, b, d);
    if (p == 0) {
        return 0;
    }
    q = NNSi_SndPlayerAllocHeap(b, p);
    if (NNSi_SndArcLoadBank(c, 6, q, 0, &r) != 0) {
        NNSi_SndPlayerFreeSeqPlayer(p);
        return 0;
    }
    if (NNSi_SndArcLoadSeq(f, 1, q, 0, &s) != 0) {
        NNSi_SndPlayerFreeSeqPlayer(p);
        return 0;
    }
    NNSi_SndPlayerStartSeq(p, (u8 *) s + ((Unk0205f7fcF *) s)->mUnk_18, 0, r);
    NNS_SndPlayerSetInitialVolume(a, e->mUnk_06);
    NNS_SndPlayerSetChannelPriority(a, e->mUnk_07);
    NNS_SndPlayerSetSeqNo(a, f);
    return 1;
}

s32 StartSeqArc(void *a, s32 b, u32 c, s32 d, Unk0205f7fcL *e, void *f, s32 g, s32 h) {
    void *p;
    void *r;

    p = NNSi_SndPlayerAllocSeqPlayer(a, b, d);
    if (p == 0) {
        return 0;
    }
    if (NNSi_SndArcLoadBank(c, 6, NNSi_SndPlayerAllocHeap(b, p), 0, &r) != 0) {
        NNSi_SndPlayerFreeSeqPlayer(p);
        return 0;
    }
    NNSi_SndPlayerStartSeq(p, (u8 *) f + ((Unk0205f7fcF *) f)->mUnk_18, e->mUnk_00, r);
    NNS_SndPlayerSetInitialVolume(a, e->mUnk_06);
    NNS_SndPlayerSetChannelPriority(a, e->mUnk_07);
    NNS_SndPlayerSetSeqArcNo(a, g, h);
    return 1;
}

s32 NNS_SndArcLoadGroup(s32 a, void *b) {
    return NNSi_SndArcLoadGroup(a, b) == 0;
}

s32 func_0205ffa8(u32 a, void *b) {
    return NNSi_SndArcLoadSeq(a, 255, b, 1, 0) == 0;
}

s32 NNSi_SndArcLoadGroup(u32 a, void *b) {
    Unk0205f7fcT *t;
    u32 i;
    Unk0205f7fcE *e;
    s32 rc;
    t = NNS_SndArcGetGroupInfo(a);
    if (t == 0) {
        return 1;
    }
    i = 0;
    e = t->mUnk_04;
    if (i < t->mUnk_00) {
        e = t->mUnk_04;
        do {
            switch (e->mUnk_00) {
                case 0:
                    rc = NNSi_SndArcLoadSeq(e->mUnk_04, e->mUnk_01, b, 1, 0);
                    if (rc != 0) {
                        return rc;
                    }
                    break;

                case 3:
                    rc = NNSi_SndArcLoadSeqArc(e->mUnk_04, e->mUnk_01, b, 1, 0);
                    if (rc != 0) {
                        return rc;
                    }
                    break;

                case 1:
                    rc = NNSi_SndArcLoadBank(e->mUnk_04, e->mUnk_01, b, 1, 0);
                    if (rc != 0) {
                        return rc;
                    }
                    break;

                case 2:
                    rc = NNSi_SndArcLoadWaveArc(e->mUnk_04, e->mUnk_01, b, 1, 0);
                    if (rc != 0) {
                        return rc;
                    }
                    break;
            }

            i++, e++;
        } while (i < t->mUnk_00);
    }
    return 0;
}

s32 NNSi_SndArcLoadSeq(u32 a, u32 b, void *c, s32 d, void **e) {
    Unk0205f7fcK *k;
    void *r;
    s32 rc;

    k = NNS_SndArcGetSeqInfo(a);
    if (k == 0) {
        return 2;
    }
    rc = NNSi_SndArcLoadBank(k->mUnk_04, b, c, d, 0);
    if (rc != 0) {
        return rc;
    }
    if (b & 1) {
        r = LoadSeq(k->mUnk_00, c, d);
        if (r == 0) {
            return 6;
        }
    } else {
        r = NNS_SndArcGetFileAddress(k->mUnk_00);
    }
    if (e != 0) {
        *e = r;
    }
    return 0;
}

s32 NNSi_SndArcLoadSeqArc(u32 a, u32 b, void *c, s32 d, void **e) {
    Unk0205f7fcK *k;
    void *r;

    k = NNS_SndArcGetSeqArcInfo(a);
    if (k == 0) {
        return 3;
    }
    if (b & 8) {
        r = LoadSeqArc(k->mUnk_00, c, d);
        if (r == 0) {
            return 7;
        }
    } else {
        r = NNS_SndArcGetFileAddress(k->mUnk_00);
    }
    if (e != 0) {
        *e = r;
    }
    return 0;
}

s32 NNSi_SndArcLoadBank(u32 bankNo, u32 loadFlag, void *heap, s32 bSetAddr, void **pData) {
    Unk0205f7fcJ *j;
    Unk0205f7fcI *m;
    void *r;
    void *w;
    s32 i;
    s32 rc;
    u32 f;

    j = NNS_SndArcGetBankInfo(bankNo);
    if (j == 0) {
        return 4;
    }
    if (loadFlag & 2) {
        r = LoadBank(j->mUnk_00, heap, bSetAddr);
        if (r == 0) {
            return 8;
        }
    } else {
        r = NNS_SndArcGetFileAddress(j->mUnk_00);
    }
    f = loadFlag & 4;
    for (i = 0; i < 4; i++) {
        if (j->mUnk_04[i] == 0xffff) {
            continue;
        }
        m = NNS_SndArcGetWaveArcInfo(j->mUnk_04[i]);
        if (m == 0) {
            return 5;
        }
        rc = NNSi_SndArcLoadWaveArc(j->mUnk_04[i], loadFlag, heap, bSetAddr, &w);
        if (rc != 0) {
            return rc;
        }
        if ((m->mUnk_03 & 1) && f != 0) {
            if (LoadSingleWaves(w, r, i, (u32) (m->mUnk_00), heap) == 0) {
                return 9;
            }
        }
        if (r != 0 && w != 0) {
            SND_AssignWaveArc(r, i, w);
        }
    }
    if (pData != 0) {
        *pData = r;
    }
    return 0;
}

s32 NNSi_SndArcLoadWaveArc(u32 a, u32 b, void *c, s32 d, void **e) {
    Unk0205f7fcI *m;
    void *r;

    m = NNS_SndArcGetWaveArcInfo(a);
    if (m == 0) {
        return 5;
    }
    if (b & 4) {
        if ((m->mUnk_03 & 1)) {
            r = LoadWaveArcTable(m->mUnk_00, c, d);
        } else {
            r = LoadWaveArc(m->mUnk_00, c, d);
        }
        if (r == 0) {
            return 9;
        }
    } else {
        r = NNS_SndArcGetFileAddress(m->mUnk_00);
    }
    if (e != 0) {
        *e = r;
    }
    return 0;
}

void *NNSi_SndArcLoadFile(u32 a, void (*b)(void *a, s32 b, void *c, u32 d), void *c, void *d, void *e) {
    s32 s;
    void *r;

    s = NNS_SndArcGetFileSize(a);
    if (s == 0) {
        return 0;
    }
    if (e == 0) {
        return 0;
    }
    r = NNS_SndHeapAlloc((struct Unk0205f15c *) e, s + 32, (void (*)(void *, s32, void *, s32)) b, c, (s32) d);
    if (r == 0) {
        return 0;
    }
    if (s != NNS_SndArcReadFile(a, r, s, 0)) {
        return 0;
    }
    DC_StoreRange(r, s);
    return r;
}

void *LoadSeq(u32 a, void *b, s32 c) {
    void *r;
    void *d;

    r = NNS_SndArcGetFileAddress(a);
    if (r == 0) {
        d = c ? NNS_SndArcGetCurrent() : 0;
        r = NNSi_SndArcLoadFile(a, SeqDisposeCallback, d, (void *) a, b);
        if (c != 0 && r != 0) {
            NNS_SndArcSetFileAddress(a, r);
        }
    }
    return r;
}

void *LoadSeqArc(u32 a, void *b, s32 c) {
    void *r;
    void *d;

    r = NNS_SndArcGetFileAddress(a);
    if (r == 0) {
        d = c ? NNS_SndArcGetCurrent() : 0;
        r = NNSi_SndArcLoadFile(a, SeqDisposeCallback, d, (void *) a, b);
        if (c != 0 && r != 0) {
            NNS_SndArcSetFileAddress(a, r);
        }
    }
    return r;
}

void *LoadBank(u32 a, void *b, s32 c) {
    void *r;
    void *d;

    r = NNS_SndArcGetFileAddress(a);
    if (r == 0) {
        d = c ? NNS_SndArcGetCurrent() : 0;
        r = NNSi_SndArcLoadFile(a, BankDisposeCallback, d, (void *) a, b);
        if (c != 0 && r != 0) {
            NNS_SndArcSetFileAddress(a, r);
        }
    }
    return r;
}

void *LoadWaveArc(u32 a, void *b, s32 c) {
    void *r;
    void *d;

    r = NNS_SndArcGetFileAddress(a);
    if (r == 0) {
        d = c ? NNS_SndArcGetCurrent() : 0;
        r = NNSi_SndArcLoadFile(a, WaveArcDisposeCallback, d, (void *) a, b);
        if (c != 0 && r != 0) {
            NNS_SndArcSetFileAddress(a, r);
        }
    }
    return r;
}

static inline s32 func_0205f7fc_inline(s32 n) {
    return n + 60;
}

void *LoadWaveArcTable(u32 a, void *b, s32 c) {
    void *r;
    void *d;
    s32 q;
    s32 n;
    r = NNS_SndArcGetFileAddress(a);
    if (r == 0) {
        if (NNS_SndArcReadFile(a, &data_02093748, 60, 0) != 60) {
            return 0;
        }
        n = data_02093748.mUnk_38 * 4;
        q = n * 2 + 60;
        if (b == 0) {
            return 0;
        }
        d = (c) ? (NNS_SndArcGetCurrent()) : (0);
        r = NNS_SndHeapAlloc((struct Unk0205f15c *) b, q + 32,
                             (void (*)(void *, s32, void *, s32)) WaveArcTableDisposeCallback, d, (s32) a);
        if (r == 0) {
            return 0;
        }
        if (NNS_SndArcReadFile(a, r, n + 60, 0) != func_0205f7fc_inline(n)) {
            return 0;
        }
        MI_CpuCopy8((u8 *) r + 60, (u8 *) r + 60 + ((s32 *) r)[14] * 4, n);
        MI_CpuFill8((u8 *) r + 60, 0, n);
        DC_StoreRange(r, q);
        if (c != 0) {
            NNS_SndArcSetFileAddress(a, r);
        }
    }
    return r;
}
