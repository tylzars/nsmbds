#include "code_0205ea1c.h"

extern Unk0205ed80 *data_02093744;

extern s32 FS_SeekFile(void *a, s32 b, s32 c);
extern s32 func_0206a2f0(void *a, void *b, s32 c);
extern void MIi_CpuCopy32(void *a, void *b, s32 c);
extern void InfoDisposeCallback(void *a, s32 b, void *c, s32 d);
extern void FatDisposeCallback(void *a, s32 b, void *c, s32 d);
extern void SymbolDisposeCallback(void *a, s32 b, void *c, s32 d);
extern s32 FS_ConvertPathToFileID(void *a, char *b);
extern void FS_InitFile(void *a);
extern s32 FS_OpenFileFast(void *a, Unk0205f034F b);
extern s32 func_02067db4(void);
extern void SND_FlushCommand(s32 a);
extern void SND_WaitForCommandProc(s32 a);
extern void *func_02056868(void *a, s32 b, s32 c);
extern void NNS_FndInitList(void *a, s32 b);
extern void func_02055c40(void *a, void *b);
extern void func_02055b08(void *a, void *b);
extern void NNS_FndFreeByStateToFrmHeap(void *a, s32 b);
extern s32 func_020567a4(void *a, s32 b);
extern void func_02056830(void *a, s32 b);
extern void func_020568a8(void *a);
extern void *func_020568b4(void *a, s32 b, s32 c);
extern void DC_StoreRange(void *a, s32 b);
extern void SND_InvalidateWaveData(void *a, void *b);
extern void SND_InvalidateBankData(void *a, void *b);
extern void SND_InvalidateSeqData(void *a, void *b);
extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32 a);

void func_0205ea1c(u32 a, void *b) {
    data_02093744->mUnk_84->mUnk_0c[a].mUnk_08 = b;
}

void *func_0205ea38(u32 a) {
    Unk0205ea60F *f = data_02093744->mUnk_84;

    if (a >= f->mUnk_08) {
        return 0;
    }
    return f->mUnk_0c[a].mUnk_08;
}

s32 func_0205ea60(u32 a, void *b, u32 c, s32 d) {
    Unk0205ed80 *s = data_02093744;
    Unk0205ea60F *f = s->mUnk_84;
    Unk0205ea60E *e;
    u32 r;

    if (a >= f->mUnk_08) {
        return -1;
    }
    e = &f->mUnk_0c[a];
    r = e->mUnk_04 - d;
    if (c > r) {
        c = r;
    }
    if (FS_SeekFile(s->mUnk_34, e->mUnk_00 + d, 0) == 0) {
        return -1;
    }
    return func_0206a2f0(s->mUnk_34, b, c);
}

s32 func_0205ead8(u32 a) {
    Unk0205ea60F *f = data_02093744->mUnk_84;

    if (a >= f->mUnk_08) {
        return 0;
    }
    return f->mUnk_0c[a].mUnk_04;
}

void *func_0205eb00(s32 a) {
    Unk0205ed80 *s = data_02093744;
    Unk0205eb00I *i = s->mUnk_8c;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mUnk_1c;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (a < 0) {
        return 0;
    }
    if (a >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[a];
    r = (u8 *) s->mUnk_8c;
    return o == 0 ? 0 : r + o;
}

void *func_0205eb64(s32 a) {
    Unk0205ed80 *s = data_02093744;
    Unk0205eb00I *i = s->mUnk_8c;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mUnk_18;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (a < 0) {
        return 0;
    }
    if (a >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[a];
    r = (u8 *) s->mUnk_8c;
    return o == 0 ? 0 : r + o;
}

void *func_0205ebc8(s32 a) {
    Unk0205ed80 *s = data_02093744;
    Unk0205eb00I *i = s->mUnk_8c;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mUnk_14;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (a < 0) {
        return 0;
    }
    if (a >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[a];
    r = (u8 *) s->mUnk_8c;
    return o == 0 ? 0 : r + o;
}

void *func_0205ec2c(s32 a) {
    Unk0205ed80 *s = data_02093744;
    Unk0205eb00I *i = s->mUnk_8c;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mUnk_10;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (a < 0) {
        return 0;
    }
    if (a >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[a];
    r = (u8 *) s->mUnk_8c;
    return o == 0 ? 0 : r + o;
}

void *func_0205ec90(s32 a) {
    Unk0205ed80 *s = data_02093744;
    Unk0205eb00I *i = s->mUnk_8c;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mUnk_0c;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (a < 0) {
        return 0;
    }
    if (a >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[a];
    r = (u8 *) s->mUnk_8c;
    return o == 0 ? 0 : r + o;
}

void *func_0205ecf4(s32 a) {
    Unk0205ed80 *s = data_02093744;
    Unk0205eb00I *i = s->mUnk_8c;
    Unk0205eb00T *t;
    u8 *r;
    u32 o;

    o = i->mUnk_08;
    t = o == 0 ? 0 : (Unk0205eb00T *) ((u8 *) i + o);
    if (t == 0) {
        return 0;
    }
    if (a < 0) {
        return 0;
    }
    if (a >= t->mUnk_00) {
        return 0;
    }
    o = t->mUnk_04[a];
    r = (u8 *) s->mUnk_8c;
    return o == 0 ? 0 : r + o;
}

Unk0205ed80 *func_0205ed58(void) {
    return data_02093744;
}

Unk0205ed80 *func_0205ed68(Unk0205ed80 *a) {
    Unk0205ed80 *p = data_02093744;

    data_02093744 = a;
    return p;
}

void func_0205ed80(Unk0205ed80 *a, u8 *b) {
    u32 i;
    Unk0205ea60E *e;

    MIi_CpuCopy32(b, a, 48);
    a->mUnk_8c = a->mUnk_18 == 0 ? 0 : (Unk0205eb00I *) (b + a->mUnk_18);
    a->mUnk_84 = a->mUnk_20 == 0 ? 0 : (Unk0205ea60F *) (b + a->mUnk_20);
    a->mUnk_88 = a->mUnk_10 == 0 ? 0 : b + a->mUnk_10;
    for (i = 0; i < a->mUnk_84->mUnk_08; i++) {
        e = &a->mUnk_84->mUnk_0c[i];
        e->mUnk_08 = e->mUnk_00 == 0 ? 0 : b + e->mUnk_00;
    }
    a->mUnk_30 = 0;
    data_02093744 = a;
}

s32 func_0205ee48(Unk0205ed80 *a, void *b, s32 c) {
    s32 n;

    if (FS_SeekFile(a->mUnk_34, 0, 0) == 0) {
        return 0;
    }
    if (func_0206a2f0(a->mUnk_34, a, 48) != 48) {
        return 0;
    }
    if (b != 0) {
        a->mUnk_8c = func_0205f320(b, a->mUnk_1c, InfoDisposeCallback, a, 0);
        if (a->mUnk_8c == 0) {
            return 0;
        }
        if (FS_SeekFile(a->mUnk_34, a->mUnk_18, 0) == 0) {
            return 0;
        }
        n = func_0206a2f0(a->mUnk_34, a->mUnk_8c, a->mUnk_1c);
        if (n != a->mUnk_1c) {
            return 0;
        }
        a->mUnk_84 = func_0205f320(b, a->mUnk_24, FatDisposeCallback, a, 0);
        if (a->mUnk_84 == 0) {
            return 0;
        }
        if (FS_SeekFile(a->mUnk_34, a->mUnk_20, 0) == 0) {
            return 0;
        }
        n = func_0206a2f0(a->mUnk_34, a->mUnk_84, a->mUnk_24);
        if (n != a->mUnk_24) {
            return 0;
        }
        if (c != 0 && a->mUnk_14 != 0) {
            a->mUnk_88 = func_0205f320(b, a->mUnk_14, SymbolDisposeCallback, a, 0);
            if (a->mUnk_88 == 0) {
                return 0;
            }
            if (FS_SeekFile(a->mUnk_34, a->mUnk_10, 0) == 0) {
                return 0;
            }
            n = func_0206a2f0(a->mUnk_34, a->mUnk_88, a->mUnk_14);
            if (n != a->mUnk_14) {
                return 0;
            }
        }
    }
    return 1;
}

s32 func_0205f034(Unk0205ed80 *a, char *b, void *c, s32 d) {
    a->mUnk_8c = 0;
    a->mUnk_84 = 0;
    a->mUnk_88 = 0;
    if (FS_ConvertPathToFileID(&a->mUnk_7c, b) == 0) {
        return 0;
    }
    FS_InitFile(a->mUnk_34);
    if (FS_OpenFileFast(a->mUnk_34, a->mUnk_7c) == 0) {
        return 0;
    }
    a->mUnk_30 = 1;
    if (func_0205ee48(a, c, d) == 0) {
        return 0;
    }
    data_02093744 = a;
    return 1;
}

void func_0205f0c0(Unk0205ed80 *a, char *b, void *c, s32 d) {
    a->mUnk_8c = 0;
    a->mUnk_84 = 0;
    a->mUnk_88 = 0;
    if (FS_ConvertPathToFileID(&a->mUnk_7c, b) == 0) {
        return;
    }
    FS_InitFile(a->mUnk_34);
    if (FS_OpenFileFast(a->mUnk_34, a->mUnk_7c) == 0) {
        return;
    }
    a->mUnk_30 = 1;
    if (func_0205ee48(a, c, d) != 0) {
        data_02093744 = a;
    }
}

void func_0205f13c(void) {
    s32 r = func_02067db4();

    SND_FlushCommand(1);
    SND_WaitForCommandProc(r);
}

s32 func_0205f15c(Unk0205f15c *a) {
    void *p = func_02056868(a->mUnk_00, 20, 4);

    if (p == 0) {
        return 0;
    }
    func_0205f1e0(p);
    func_02055c40(&a->mUnk_04, p);
    return 1;
}

s32 func_0205f1a4(Unk0205f15c *a, void *b) {
    NNS_FndInitList(&a->mUnk_04, 12);
    a->mUnk_00 = b;
    return func_0205f15c(a) != 0;
}

void func_0205f1e0(void *a) {
    NNS_FndInitList(a, 0);
}

s32 func_0205f1f0(Unk0205f15c *a, s32 b) {
    NNSFndList *l;
    Unk0205f320B *p = 0;
    s32 f = 0;

    if (b == 0) {
        return func_0205f388(a);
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
            func_02055b08(&a->mUnk_04, l);
        } while (b < a->mUnk_04.mCount);
    }
    NNS_FndFreeByStateToFrmHeap(a->mUnk_00, b);
    if (f != 0) {
        func_0205f13c();
    }
    func_020567a4(a->mUnk_00, a->mUnk_04.mCount);
    return func_0205f15c(a);
}

s32 func_0205f2d4(Unk0205f15c *a) {
    if (func_020567a4(a->mUnk_00, a->mUnk_04.mCount) == 0) {
        return -1;
    }
    if (func_0205f15c(a) != 0) {
        return a->mUnk_04.mCount - 1;
    }
    NNS_FndFreeByStateToFrmHeap(a->mUnk_00, 0);
    return -1;
}

void *func_0205f320(Unk0205f15c *a, s32 b, Unk0205f320Cb c, void *d, s32 e) {
    Unk0205f320B *p = func_02056868(a->mUnk_00, ((b + 31) & ~31) + 32, 32);
    NNSFndList *l;

    if (p == 0) {
        return 0;
    }
    l = NNS_FndGetPrevListObject(&a->mUnk_04, 0);
    p->mUnk_08 = b;
    p->mUnk_0c = c;
    p->mUnk_10 = (s32) d;
    p->mUnk_14 = e;
    func_02055c40(l, p);
    return p->mUnk_20;
}

s32 func_0205f388(Unk0205f15c *a) {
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
        func_02055b08(&a->mUnk_04, l);
    }
    func_02056830(a->mUnk_00, 3);
    if (f != 0) {
        func_0205f13c();
    }
    return func_0205f15c(a);
}

void func_0205f444(Unk0205f15c *a) {
    func_0205f388(a);
    func_020568a8(a->mUnk_00);
}

Unk0205f15c *func_0205f45c(void *a, u32 b) {
    u32 e = (u32) a + b;
    u32 s = ((u32) a + 3) & ~3;
    void *h;

    if (s > e) {
        return 0;
    }
    if (e - s < 16) {
        return 0;
    }
    h = func_020568b4((void *) (s + 16), e - s - 16, 0);
    if (h == 0) {
        return 0;
    }
    if (func_0205f1a4((Unk0205f15c *) s, h) != 0) {
        return (Unk0205f15c *) s;
    }
    func_020568a8(h);
    return 0;
}

s32 func_0205f4e4(SNDWaveArc *a, SNDBankData *b, u32 c, void *d, void *e) {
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
            if (func_0205f5a8(a, inst.mWave.mFirst, (u32) d, e) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

// non-matching: the wave offset pointer is computed before the SND_GetWaveDataCount call (and its operands are scheduled differently) where the original computes it after; same instructions otherwise
s32 func_0205f5a8(SNDWaveArc *a, u32 b, u32 c, void *d) {
    u32 z;
    u32 s;
    u32 *q;
    void *p;

    if (SND_GetWaveDataAddress(a, b) != 0) {
        return 1;
    }
    q = (u32 *) a + (a->mWaveCount + b);
    z = b < SND_GetWaveDataCount(a) - 1 ? q[16] : a->mFileSize;
    s = q[15];
    z = z - s;
    if (d == 0) {
        return 0;
    }
    p = func_0205f320(d, z + 32, func_0205f688, a, b);
    if (p == 0) {
        return 0;
    }
    if (z != func_0205ea60(c, p, z, s)) {
        return 0;
    }
    DC_StoreRange(p, z);
    SND_SetWaveDataAddress(a, b, p);
    return 1;
}

void func_0205f688(void *a, s32 b, void *c, s32 d) {
    if (a == SND_GetWaveDataAddress(c, d)) {
        SND_SetWaveDataAddress(c, d, 0);
    }
    SND_InvalidateWaveData(a, a + b);
}

void func_0205f6d8(SNDWaveArc *a, s32 b, void *c, u32 d) {
    func_0205f798(a, c, d);
    SND_DestroyWaveArc(a);
}

void func_0205f6f8(void *a, s32 b, void *c, u32 d) {
    func_0205f798(a, c, d);
    SND_InvalidateWaveData(a, a + b);
    SND_DestroyWaveArc(a);
}

void func_0205f730(void *a, s32 b, void *c, u32 d) {
    func_0205f798(a, c, d);
    SND_InvalidateBankData(a, a + b);
    SND_DestroyBank(a);
}

void func_0205f768(void *a, s32 b, void *c, u32 d) {
    func_0205f798(a, c, d);
    SND_InvalidateSeqData(a, a + b);
}

void func_0205f798(void *a, Unk0205ed80 *b, u32 c) {
    Unk0205ed80 *old;
    u32 ie;

    if (b == 0) {
        return;
    }
    ie = OS_DisableInterrupts();
    old = func_0205ed68(b);
    if (a == func_0205ea38(c)) {
        func_0205ea1c(c, 0);
    }
    func_0205ed68(old);
    OS_RestoreInterrupts(ie);
}
