#include "code_02056940.h"
#include "code_02056c38.h"
#include "code_02069ca0.h"
#include "code_020696d0.h"
#include "code_0206a300.h"
#include "code_02066e98.h"
#include "code_02069af8.h"
#include "code_0207d1b8.h"
#include "code_02056714.h"

extern void NNSi_FndInitHeapHead(NNSFndHeapHandle heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag);
extern void FS_ReleaseArchiveName(FSArchive *archive);

u32 ArchiveLoadFromMemory(NNSFndArchive *archive, const u8 *name, void *header) {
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

    FS_InitArchive(&archive->mFsArchive);
    archive->mArcBinary = header;
    archive->mFatData = d;
    i = f + 8;
    f = i;
    archive->mFileImage = f;
    if (!FS_RegisterArchiveName(&archive->mFsArchive, name, strlen(name))) {
        return 0;
    }
    if (FS_LoadArchive(&archive->mFsArchive, f, (u8 *) d + 12 - f, d->mUnk_04 - 12, (u8 *) e + 8 - f, e->mUnk_04 - 8, 0,
                       0)) {
        return 1;
    }
    FS_ReleaseArchiveName(&archive->mFsArchive);
    return 0;
}

u32 ArchiveUnload(NNSFndArchive *archive) {
    if (!FS_UnloadArchive(&archive->mFsArchive)) {
        return 0;
    }
    FS_ReleaseArchiveName(&archive->mFsArchive);
    return 1;
}

u8 *NNS_FndGetArchiveFileByIndex(NNSFndArchive *a, u32 b) {
    Unk02056aecA *c;
    u8 *d;

    c = a->mFatData;
    d = 0;
    if (b < c->mUnk_08) {
        d = a->mFileImage + *(u32 *) ((u8 *) c + b * 8 + 12);
    }
    return d;
}

u32 func_02056a5c(FSFile *a, NNSFndArchive *b, u32 c) {
    FSFileID d;
    u32 e;

    e = 0;
    if (c < b->mFatData->mUnk_08) {
        d.mArc = &b->mFsArchive;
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

void *AllocFromHead_(NNSiFndFrmHeapHead *a, u32 b, u32 c) {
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
        MIi_CpuClear32(0, (u32 *) f, g);
    }
    a->mHeadAllocator = e;
    return d;
}

static inline void func_02056940_inline(s32 a, void *b, u32 c) {
    MIi_CpuClear32(a, (u32 *) b, c);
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
