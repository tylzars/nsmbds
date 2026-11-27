#include "code_02056940.h"
#include "code_02056c38.h"
#include "code_02069ca0.h"
#include "code_020696d0.h"
#include "code_0206a300.h"

extern void func_02055cfc(NNSFndHeapHandle a, u32 b, void *c, void *d, u16 e);
extern void func_02066e98(s32 a, void *b, u32 c);
extern void func_02069af8(FSArchive *a);
extern BOOL func_02069b90(FSArchive *a, const u8 *b, u32 c);
extern u32 func_0207d4f0(const u8 *a);

// non-matching: block kinds are compared with conditional moves and the loop counter / block pointer registers differ
u32 func_02056aec(Unk02056940 *a, const u8 *b, void *c) {
    Unk02056aecA *d;
    Unk02056aecA *e;
    u8 *f;
    s32 h;
    Unk02056aecA *g;

    d = 0;
    e = 0;
    f = 0;
    if (!ArchiveHeaderMatches(c)) {
        return 0;
    }
    g = (Unk02056aecA *) ((u8 *) c + ((NNSiFndArchiveHeader *) c)->mHeaderSize);
    for (h = 0; h < ((NNSiFndArchiveHeader *) c)->mDataBlocks; h++) {
        switch (g->mUnk_00) {
        case 0x46415442:
            d = g;
            break;
        case 0x46494d47:
            f = (u8 *) g;
            break;
        case 0x464e5442:
            e = g;
            break;
        }
        g = (Unk02056aecA *) ((u8 *) g + g->mUnk_04);
    }
    FS_InitArchive(&a->mUnk_00);
    a->mUnk_5c = c;
    a->mUnk_60 = d;
    f += 8;
    a->mUnk_64 = f;
    if (!func_02069b90(&a->mUnk_00, b, func_0207d4f0(b))) {
        return 0;
    }
    if (FS_LoadArchive(&a->mUnk_00, f, (u8 *) d + 12 - f, d->mUnk_04 - 12, (u8 *) e + 8 - f, e->mUnk_04 - 8, 0, 0)) {
        return 1;
    }
    func_02069af8(&a->mUnk_00);
    return 0;
}

u32 func_02056ac4(Unk02056940 *a) {
    if (!FS_UnloadArchive(&a->mUnk_00)) {
        return 0;
    }
    func_02069af8(&a->mUnk_00);
    return 1;
}

u8 *func_02056a9c(Unk02056940 *a, u32 b) {
    Unk02056aecA *c;
    u8 *d;

    c = a->mUnk_60;
    d = 0;
    if (b < c->mUnk_08) {
        d = a->mUnk_64 + *(u32 *) ((u8 *) c + b * 8 + 12);
    }
    return d;
}

u32 func_02056a5c(FSFile *a, Unk02056940 *b, u32 c) {
    FSFileID d;
    u32 e;

    e = 0;
    if (c < b->mUnk_60->mUnk_08) {
        d.mArc = &b->mUnk_00;
        d.mFileId = c;
        e = FS_OpenFileFast(a, d);
    }
    return e;
}

NNSFndHeapHandle func_02056a10(NNSFndHeapHandle a, void *b, u16 c) {
    NNSiFndFrmHeapHead *d;

    d = FRAME_HEAP_HEAD(a);
    func_02055cfc(a, 0x46524d48, d + 1, b, c);
    d->mHeadAllocator = a->mHeapStart;
    d->mTailAllocator = a->mHeapEnd;
    d->mState = 0;
    return a;
}

// non-matching: flag test and the size subtraction are scheduled in another order
void *func_020569ac(NNSiFndFrmHeapHead *a, u32 b, u32 c) {
    u8 *d;
    u8 *e;
    u8 *f;

    f = a->mHeadAllocator;
    d = (u8 *) (~(c - 1) & ((c - 1) + (u32) f));
    e = (u8 *) (b + (u32) d);
    if (e > a->mTailAllocator) {
        return 0;
    }
    if ((u16) (((NNSiFndHeapHead *) a - 1)->mAttribute & 0xff) & 1) {
        func_02066e98(0, f, e - f);
    }
    a->mHeadAllocator = e;
    return d;
}

// non-matching: operation order of the aligned tail (mvn, sub, ldr head) differs
void *func_02056940(NNSiFndFrmHeapHead *a, u32 b, u32 c) {
    u8 *d;
    u8 *e;

    e = a->mTailAllocator;
    d = (u8 *) (((u32) e - b) & ~(c - 1));
    if (d < a->mHeadAllocator) {
        return 0;
    }
    if ((u16) (((NNSiFndHeapHead *) a - 1)->mAttribute & 0xff) & 1) {
        func_02066e98(0, d, e - d);
    }
    a->mTailAllocator = d;
    return d;
}
