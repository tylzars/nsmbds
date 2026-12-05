#include "code_02056940.h"
#include "code_02056c38.h"
#include "code_02069ca0.h"
#include "code_020696d0.h"
#include "code_0206a300.h"
#include "code_02066e98.h"
#include "code_02069af8.h"
#include "code_0207d1b8.h"

extern void NNSi_FndInitHeapHead(NNSFndHeapHandle heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag);
extern void FS_ReleaseArchiveName(FSArchive *archive);

u32 ArchiveLoadFromMemory(Unk02056940 *archive, const u8 *name, void *header) {
    Unk02056aecA *d;
    Unk02056aecA *e;
    u8 *f;
    s32 h;
    Unk02056aecA *g;
    u8 *i;
    d = 0;
    e = 0;
    f = 0;
    if (!ArchiveHeaderMatches(header)) {
        return 0;
    }
    g = (Unk02056aecA *) ((u8 *) header + ((NNSiFndArchiveHeader *) header)->mHeaderSize);
    for (h = 0; h < ((NNSiFndArchiveHeader *) header)->mDataBlocks; h++) {
        switch (g->mUnk_00) {
            case 0x46415442:
                d = g;
                break;

            case 0x464e5442:
                e = g;
                break;

            case 0x46494d47:
                f = (u8 *) g;
                break;
        }

        g = (Unk02056aecA *) ((u8 *) g + g->mUnk_04);
    }

    FS_InitArchive(&archive->mUnk_00);
    archive->mUnk_5c = header;
    archive->mUnk_60 = d;
    i = f + 8;
    f = i;
    archive->mUnk_64 = f;
    if (!FS_RegisterArchiveName(&archive->mUnk_00, name, strlen(name))) {
        return 0;
    }
    if (FS_LoadArchive(&archive->mUnk_00, f, (u8 *) d + 12 - f, d->mUnk_04 - 12, (u8 *) e + 8 - f, e->mUnk_04 - 8, 0,
                       0)) {
        return 1;
    }
    FS_ReleaseArchiveName(&archive->mUnk_00);
    return 0;
}

u32 ArchiveUnload(Unk02056940 *archive) {
    if (!FS_UnloadArchive(&archive->mUnk_00)) {
        return 0;
    }
    FS_ReleaseArchiveName(&archive->mUnk_00);
    return 1;
}

u8 *NNS_FndGetArchiveFileByIndex(Unk02056940 *a, u32 b) {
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

NNSFndHeapHandle InitFrameHeap(NNSFndHeapHandle startAddress, void *endAddress, u16 optFlag) {
    NNSiFndFrmHeapHead *d;

    d = FRAME_HEAP_HEAD(startAddress);
    NNSi_FndInitHeapHead(startAddress, 0x46524d48, d + 1, endAddress, optFlag);
    d->mHeadAllocator = startAddress->mHeapStart;
    d->mTailAllocator = startAddress->mHeapEnd;
    d->mState = 0;
    return startAddress;
}

void *func_020569ac(NNSiFndFrmHeapHead *a, u32 b, u32 c) {
    u8 *d;
    u8 *e;
    u8 *f;
    u32 g;
    f = a->mHeadAllocator;
    d = (u8 *) (~(c - 1) & c - 1 + (u32) f);
    e = (u8 *) (b + (u32) d);
    if (e > a->mTailAllocator) {
        return 0;
    }
    g = e - f;
    if ((u16) (((NNSiFndHeapHead *) a - 1)->mAttribute & 0xff) & 1) {
        MIi_CpuClear32(0, (u32 *)f, g);
    }
    a->mHeadAllocator = e;
    return d;
}

static inline void func_02056940_inline(s32 a, void *b, u32 c) {
    MIi_CpuClear32(a, (u32 *)b, c);
}

void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, u32 alignment) {
    u8 *d;
    u8 *e;
    s32 f;
    e = frmHeap->mTailAllocator;
    d = (u8 *) ((u32) e - size & ~(alignment - 1));
    if (d < frmHeap->mHeadAllocator) {
        return 0;
    }
    f = e - d;
    if ((u16) (((NNSiFndHeapHead *) frmHeap - 1)->mAttribute & 0xff) & 1) {
        func_02056940_inline(0, d, f);
    }
    frmHeap->mTailAllocator = d;
    return d;
}
