#include "code_0205ea1c.h"
#include "code_0206a778.h"
#include "code_0206a284.h"
#include "code_02066e98.h"
#include "code_02056714.h"
#include "code_02055ca0.h"
#include "code_02067510.h"
#include "code_02067df4.h"
#include "code_02055b08.h"
#include "code_020567a4.h"
#include "code_02067ce0.h"
#include "code_0206a2f0.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"
#include "code_02067e84.h"
#include "code_0205e9f8.h"
#include "code_0206a300.h"

extern NNSSndArc *data_02093744;

void NNS_SndArcSetFileAddress(u32 fileId, void *address) {
    data_02093744->mFat->mFiles[fileId].mMem = address;
}

void *NNS_SndArcGetFileAddress(u32 fileId) {
    NNSSndArcFat *f = data_02093744->mFat;

    if (fileId >= f->mCount) {
        return 0;
    }
    return f->mFiles[fileId].mMem;
}

s32 NNS_SndArcReadFile(u32 a, void *b, u32 c, s32 d) {
    NNSSndArc *s = data_02093744;
    NNSSndArcFat *f = s->mFat;
    NNSSndArcFileInfo *e;
    u32 r;

    if (a >= f->mCount) {
        return -1;
    }
    e = &f->mFiles[a];
    r = e->mSize - d;
    if (c > r) {
        c = r;
    }
    if (FS_SeekFile(&s->mFile, e->mOffset + d, 0) == 0) {
        return -1;
    }
    return FS_ReadFile(&s->mFile, b, c);
}

s32 NNS_SndArcGetFileSize(u32 fileId) {
    NNSSndArcFat *f = data_02093744->mFat;

    if (fileId >= f->mCount) {
        return 0;
    }
    return f->mFiles[fileId].mSize;
}

void *NNS_SndArcGetGroupInfo(s32 groupNo) {
    NNSSndArc *s = data_02093744;
    NNSSndArcInfo *i = s->mInfo;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mGroupInfoOffset;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (groupNo < 0) {
        return 0;
    }
    if (groupNo >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[groupNo];
    r = (u8 *) s->mInfo;
    return o == 0 ? 0 : r + o;
}

void *NNS_SndArcGetPlayerInfo(s32 playerNo) {
    NNSSndArc *s = data_02093744;
    NNSSndArcInfo *i = s->mInfo;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mPlayerInfoOffset;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (playerNo < 0) {
        return 0;
    }
    if (playerNo >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[playerNo];
    r = (u8 *) s->mInfo;
    return o == 0 ? 0 : r + o;
}

void *NNS_SndArcGetWaveArcInfo(s32 waveArcNo) {
    NNSSndArc *s = data_02093744;
    NNSSndArcInfo *i = s->mInfo;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mWaveArcOffset;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (waveArcNo < 0) {
        return 0;
    }
    if (waveArcNo >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[waveArcNo];
    r = (u8 *) s->mInfo;
    return o == 0 ? 0 : r + o;
}

void *NNS_SndArcGetBankInfo(s32 bankNo) {
    NNSSndArc *s = data_02093744;
    NNSSndArcInfo *i = s->mInfo;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mBankOffset;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (bankNo < 0) {
        return 0;
    }
    if (bankNo >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[bankNo];
    r = (u8 *) s->mInfo;
    return o == 0 ? 0 : r + o;
}

void *NNS_SndArcGetSeqArcInfo(s32 seqArcNo) {
    NNSSndArc *s = data_02093744;
    NNSSndArcInfo *i = s->mInfo;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mSeqArcOffset;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (seqArcNo < 0) {
        return 0;
    }
    if (seqArcNo >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[seqArcNo];
    r = (u8 *) s->mInfo;
    return o == 0 ? 0 : r + o;
}

void *NNS_SndArcGetSeqInfo(s32 seqNo) {
    NNSSndArc *s = data_02093744;
    NNSSndArcInfo *i = s->mInfo;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mSeqOffset;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (seqNo < 0) {
        return 0;
    }
    if (seqNo >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[seqNo];
    r = (u8 *) s->mInfo;
    return o == 0 ? 0 : r + o;
}

void *NNS_SndArcGetCurrent(void) {
    return data_02093744;
}

NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc) {
    NNSSndArc *p = data_02093744;

    data_02093744 = arc;
    return p;
}

void NNS_SndArcInitOnMemory(NNSSndArc *arc, u8 *data) {
    u32 i;
    NNSSndArcFileInfo *e;

    MIi_CpuCopy32((const u32 *)data, (u32 *)arc, 48);
    arc->mInfo = arc->mHeader.mInfoOffset == 0 ? 0 : (NNSSndArcInfo *) (data + arc->mHeader.mInfoOffset);
    arc->mFat = arc->mHeader.mFatOffset == 0 ? 0 : (NNSSndArcFat *) (data + arc->mHeader.mFatOffset);
    arc->mSymbol =
        arc->mHeader.mSymbolDataOffset == 0 ? 0 : (NNSSndArcSymbol *) (data + arc->mHeader.mSymbolDataOffset);
    for (i = 0; i < arc->mFat->mCount; i++) {
        e = &arc->mFat->mFiles[i];
        e->mMem = e->mOffset == 0 ? 0 : data + e->mOffset;
    }
    arc->mFileOpen = 0;
    data_02093744 = arc;
}

s32 NNS_SndArcSetup(NNSSndArc *a, void *b, s32 c) {
    s32 n;

    if (FS_SeekFile(&a->mFile, 0, 0) == 0) {
        return 0;
    }
    if (FS_ReadFile(&a->mFile, a, 48) != 48) {
        return 0;
    }
    if (b != 0) {
        a->mInfo = NNS_SndHeapAlloc(b, a->mHeader.mInfoSize, (Unk0205f320Cb) InfoDisposeCallback, a, 0);
        if (a->mInfo == 0) {
            return 0;
        }
        if (FS_SeekFile(&a->mFile, a->mHeader.mInfoOffset, 0) == 0) {
            return 0;
        }
        n = FS_ReadFile(&a->mFile, a->mInfo, a->mHeader.mInfoSize);
        if (n != a->mHeader.mInfoSize) {
            return 0;
        }
        a->mFat = NNS_SndHeapAlloc(b, a->mHeader.mFatSize, (Unk0205f320Cb) FatDisposeCallback, a, 0);
        if (a->mFat == 0) {
            return 0;
        }
        if (FS_SeekFile(&a->mFile, a->mHeader.mFatOffset, 0) == 0) {
            return 0;
        }
        n = FS_ReadFile(&a->mFile, a->mFat, a->mHeader.mFatSize);
        if (n != a->mHeader.mFatSize) {
            return 0;
        }
        if (c != 0 && a->mHeader.mSymbolDataSize != 0) {
            a->mSymbol = NNS_SndHeapAlloc(b, a->mHeader.mSymbolDataSize, (Unk0205f320Cb) SymbolDisposeCallback, a, 0);
            if (a->mSymbol == 0) {
                return 0;
            }
            if (FS_SeekFile(&a->mFile, a->mHeader.mSymbolDataOffset, 0) == 0) {
                return 0;
            }
            n = FS_ReadFile(&a->mFile, a->mSymbol, a->mHeader.mSymbolDataSize);
            if (n != a->mHeader.mSymbolDataSize) {
                return 0;
            }
        }
    }
    return 1;
}

s32 NNS_SndArcInit(NNSSndArc *a, const char *b, void *c, s32 d) {
    a->mInfo = 0;
    a->mFat = 0;
    a->mSymbol = 0;
    if (FS_ConvertPathToFileID(&a->mFileId, (const u8 *) b) == 0) {
        return 0;
    }
    FS_InitFile(&a->mFile);
    if (FS_OpenFileFast(&a->mFile, *&a->mFileId) == 0) {
        return 0;
    }
    a->mFileOpen = 1;
    if (NNS_SndArcSetup(a, c, d) == 0) {
        return 0;
    }
    data_02093744 = a;
    return 1;
}

void func_0205f0c0(NNSSndArc *a, char *b, void *c, s32 d) {
    a->mInfo = 0;
    a->mFat = 0;
    a->mSymbol = 0;
    if (FS_ConvertPathToFileID(&a->mFileId, (const u8 *) b) == 0) {
        return;
    }
    FS_InitFile(&a->mFile);
    if (FS_OpenFileFast(&a->mFile, *&a->mFileId) == 0) {
        return;
    }
    a->mFileOpen = 1;
    if (NNS_SndArcSetup(a, c, d) != 0) {
        data_02093744 = a;
    }
}

void EraseSync(void) {
    s32 r = SND_GetCurrentCommandTag();

    SND_FlushCommand(1);
    SND_WaitForCommandProc(r);
}

s32 NewSection(Unk0205f15c *a) {
    void *p = NNS_FndAllocFromFrmHeapEx(a->mUnk_00, 20, 4);

    if (p == 0) {
        return 0;
    }
    InitHeapSection(p);
    NNS_FndAppendListObject(&a->mUnk_04, p);
    return 1;
}

s32 InitHeap(Unk0205f15c *a, void *b) {
    NNS_FndInitList(&a->mUnk_04, 12);
    a->mUnk_00 = b;
    return NewSection(a) != 0;
}

void InitHeapSection(void *section) {
    NNS_FndInitList(section, 0);
}

s32 NNS_SndHeapLoadState(Unk0205f15c *a, s32 b) {
    NNSFndList *l;
    Unk0205f320B *p = 0;
    s32 f = 0;

    if (b == 0) {
        return NNS_SndHeapClear(a);
    }
    if (b < a->mUnk_04.mCount) {
        do {
            l = NNS_FndGetPrevListObject(&a->mUnk_04, 0);
            for (p = NNS_FndGetPrevListObject(l, p); p != 0; p = NNS_FndGetPrevListObject(l, p)) {
                if (p->mUnk_0c != 0) {
                    p->mUnk_0c(p->mUnk_20, p->mUnk_08, (void *) p->mUnk_10, p->mUnk_14);
                    f = 1;
                }
            }
            NNS_FndRemoveListObject(&a->mUnk_04, l);
        } while (b < a->mUnk_04.mCount);
    }
    NNS_FndFreeByStateToFrmHeap(a->mUnk_00, b);
    if (f != 0) {
        EraseSync();
    }
    func_020567a4(a->mUnk_00, a->mUnk_04.mCount);
    return NewSection(a);
}

s32 func_0205f2d4(Unk0205f15c *a) {
    if (func_020567a4(a->mUnk_00, a->mUnk_04.mCount) == 0) {
        return -1;
    }
    if (NewSection(a) != 0) {
        return a->mUnk_04.mCount - 1;
    }
    NNS_FndFreeByStateToFrmHeap(a->mUnk_00, 0);
    return -1;
}

void *NNS_SndHeapAlloc(Unk0205f15c *a, s32 b, void (*c)(void *a, s32 b, void *c, s32 d), void *d, s32 e) {
    Unk0205f320B *p = NNS_FndAllocFromFrmHeapEx(a->mUnk_00, ((b + 31) & ~31) + 32, 32);
    NNSFndList *l;

    if (p == 0) {
        return 0;
    }
    l = NNS_FndGetPrevListObject(&a->mUnk_04, 0);
    p->mUnk_08 = b;
    p->mUnk_0c = c;
    p->mUnk_10 = (s32) d;
    p->mUnk_14 = e;
    NNS_FndAppendListObject(l, p);
    return p->mUnk_20;
}

s32 NNS_SndHeapClear(Unk0205f15c *a) {
    NNSFndList *l;
    Unk0205f320B *p;
    s32 f = 0;

    for (l = NNS_FndGetPrevListObject(&a->mUnk_04, 0); l != 0; l = NNS_FndGetPrevListObject(&a->mUnk_04, 0)) {
        for (p = NNS_FndGetPrevListObject(l, 0); p != 0; p = NNS_FndGetPrevListObject(l, p)) {
            if (p->mUnk_0c != 0) {
                p->mUnk_0c(p->mUnk_20, p->mUnk_08, (void *) p->mUnk_10, p->mUnk_14);
                f = 1;
            }
        }
        NNS_FndRemoveListObject(&a->mUnk_04, l);
    }
    NNS_FndFreeToFrmHeap(a->mUnk_00, 3);
    if (f != 0) {
        EraseSync();
    }
    return NewSection(a);
}

void func_0205f444(Unk0205f15c *a) {
    NNS_SndHeapClear(a);
    NNS_FndDestroyFrmHeap(a->mUnk_00);
}

Unk0205f15c *NNS_SndHeapCreate(void *a, u32 b) {
    u32 e = (u32) a + b;
    u32 s = ((u32) a + 3) & ~3;
    void *h;

    if (s > e) {
        return 0;
    }
    if (e - s < 16) {
        return 0;
    }
    h = NNS_FndCreateFrmHeapEx((void *) (s + 16), e - s - 16, 0);
    if (h == 0) {
        return 0;
    }
    if (InitHeap((Unk0205f15c *) s, h) != 0) {
        return (Unk0205f15c *) s;
    }
    NNS_FndDestroyFrmHeap(h);
    return 0;
}

s32 LoadSingleWaves(SNDWaveArc *a, SNDBankData *b, u32 c, u32 d, void *e) {
    SNDInstPos pos;
    SNDInstPos tmp;
    SNDInstData inst;

    SND_GetFirstInstDataPos(&tmp);
    pos = tmp;
    if (b == 0) {
        return 0;
    }
    while (SND_GetNextInstData(b, &inst, &pos) != 0) {
        if (inst.mType == 1 && c == inst.mWave.mSecond) {
            if (LoadSingleWave(a, inst.mWave.mFirst, (u32) d, e) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

static inline u32 func_0205f5a8_inline(u32 * q) {
    return *((volatile u32 *) (&q[16]));
}

s32 LoadSingleWave(SNDWaveArc *a, u32 b, u32 c, void *d) {
    u32 z;
    u32 s;
    u32 *q;
    void *p;
    u32 e;
    if (SND_GetWaveDataAddress(a, b) != 0) {
        return 1;
    }
    q = (u32 *) a;
    e = SND_GetWaveDataCount(a);
    q += a->mWaveCount + b;
    z = (b < e - 1) ? (func_0205f5a8_inline(q)) : (a->mFileSize);
    s = q[15];
    z = z - s;
    if (d == 0) {
        return 0;
    }
    p = NNS_SndHeapAlloc(d, z + 32, SingleWaveDisposeCallback, a, b);
    if (p == 0) {
        return 0;
    }
    if (z != NNS_SndArcReadFile(c, p, z, s)) {
        return 0;
    }
    DC_StoreRange(p, z);
    SND_SetWaveDataAddress(a, b, p);
    return 1;
}

void SingleWaveDisposeCallback(void *mem, s32 size, void *data1, s32 data2) {
    if (mem == SND_GetWaveDataAddress(data1, data2)) {
        SND_SetWaveDataAddress(data1, data2, 0);
    }
    SND_InvalidateWaveData(mem, mem + size);
}

void WaveArcTableDisposeCallback(void *a, s32 b, void *c, u32 d) {
    DisposeCallback(a, c, d);
    SND_DestroyWaveArc(a);
}

void WaveArcDisposeCallback(void *a, s32 b, void *c, u32 d) {
    DisposeCallback(a, c, d);
    SND_InvalidateWaveData(a, a + b);
    SND_DestroyWaveArc(a);
}

void BankDisposeCallback(void *a, s32 b, void *c, u32 d) {
    DisposeCallback(a, c, d);
    SND_InvalidateBankData(a, a + b);
    SND_DestroyBank(a);
}

void SeqDisposeCallback(void *a, s32 b, void *c, u32 d) {
    DisposeCallback(a, c, d);
    SND_InvalidateSeqData(a, a + b);
}

void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId) {
    NNSSndArc *old;
    u32 ie;

    if (arc == 0) {
        return;
    }
    ie = OS_DisableInterrupts();
    old = NNS_SndArcSetCurrent(arc);
    if (mem == NNS_SndArcGetFileAddress(fileId)) {
        NNS_SndArcSetFileAddress(fileId, 0);
    }
    NNS_SndArcSetCurrent(old);
    OS_RestoreInterrupts(ie);
}
