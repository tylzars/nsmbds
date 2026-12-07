#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "autoload_3/data_0208b690.h"
#include "autoload_3/data_02085cfc.h"
#include "main/code_02010094.h"
#include "main/code_02007f70.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_0206b1a8.h"
#include "code_02063894.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02046644.h"
#include "code_02059220.h"
#include "code_0206320c.h"
#include "code_02066e98.h"
#include "code_0206b180.h"

const s32 data_020262d0[3] = {0x8, 0xa, 0x2f};
const s32 data_020262dc[4] = {0x1b, 0x18, 0xb, 0x2f};

void *LoadFileIntoSlot(FileSlot *a, u32 b, u8 c) {
    u32 t;

    a->mData = gSlotBufferNext;
    if (c == 1) {
        a->mSize = LoadCompressedFileInto(b, a->mData);
    } else {
        a->mSize = ReadFileToBuffer(b, a->mData);
    }
    t = (a->mSize + 15) & ~15;
    gSlotBufferNext = (u8 *) a->mData + t;
    gSlotBufferRemaining = gSlotBufferRemaining - t;
    a->mId = b;
    a->mUnk_0a = c;
    a->mHeap = 0;
    DC_StoreRange(a->mData, a->mSize);
    return a->mData;
}

void *func_0200a138(FileSlot *a, u32 b) {
    a->mData = func_02044a6c(b);
    if (a->mData != 0) {
        a->mId = 0x7a5;
        a->mUnk_0a = 0;
        a->mHeap = data_0208b72c;
        a->mSize = GetHeapBlockSize(data_0208b72c, (s32) a->mData);
    }
    return a->mData;
}

void func_0200a10c(FileSlot *a) {
    if (a->mHeap == 0) {
        return;
    }
    func_02044b20(a->mHeap, a->mData);
}

void func_0200a0b4(void) {
    s16 i;
    FileSlot *p;

    p = data_02086a30;
    for (i = 0; i < 128; i++, p++) {
        p->mUnk_04 = i;
    }
    p = gAlternateFileSlots;
    for (i = 0; i < 128; i++, p++) {
        p->mUnk_04 = i + 128;
    }
}

FileSlot *func_0200a020(u32 a, FileSlot *b, s32 c, s32 d, u8 e) {
    FileSlot *t;
    s32 i;

    t = 0;
    for (i = 0; i < c; i++, b++) {
        if (b->mReferenceCount != 0) {
            if ((u16) a == b->mId) {
                return b;
            }
        } else if (d != 0) {
            t = b;
        }
    }
    if (t != 0) {
        if (t->func_0200a234(a, e) == 0) {
            return 0;
        }
    }
    return t;
}

FileSlot *FindOrLoadFileSlot(u32 fileId, FileSlot *slots, s32 slotCount, s32 allowLoad, u8 compression) {
    FileSlot *freeSlot;
    s32 i;

    freeSlot = 0;
    for (i = 0; i < slotCount; i++, slots++) {
        if (slots->mReferenceCount != 0) {
            if ((u16) fileId == slots->mId) {
                return slots;
            }
        } else if (allowLoad != 0) {
            freeSlot = slots;
        }
    }
    if (freeSlot != 0) {
        if (LoadFileIntoSlot(freeSlot, fileId, compression) == 0) {
            return 0;
        }
    }
    return freeSlot;
}

FileSlot *func_02009f2c(u32 a, FileSlot *b, s32 c) {
    FileSlot *t;
    s32 i;

    t = 0;
    for (i = 0; i < c; i++, b++) {
        if (b->mReferenceCount == 0) {
            t = b;
            break;
        }
    }
    if (t != 0) {
        if (func_0200a138(t, a) == 0) {
            return 0;
        }
    }
    return t;
}

void *AcquireHeapFileSlot(u32 fileId, FileSlot *slots, s32 slotCount, u8 compression) {
    FileSlot *slot;
    void *data;

    slot = func_0200a020(fileId, slots, slotCount, 1, compression);
    if (slot == 0) {
        return 0;
    }
    data = slot->mData;
    if (slot->mReferenceCount == 0) {
        SetupResourceFile((NNSG3dResFileHeader *) data, 1);
    }
    slot->mReferenceCount++;
    return data;
}

void *AcquireBufferFileSlot(u32 fileId, FileSlot *slots, s32 slotCount, u8 compression) {
    FileSlot *slot;
    void *data;

    slot = FindOrLoadFileSlot(fileId, slots, slotCount, 1, compression);
    if (slot == 0) {
        return 0;
    }
    data = slot->mData;
    if (slot->mReferenceCount == 0) {
        SetupResourceFile((NNSG3dResFileHeader *) data, 0);
    }
    slot->mReferenceCount++;
    return data;
}

BOOL SetupResourceFile(NNSG3dResFileHeader *a, s32 b) {
    NNSG3dResTex *t;

    if (a->mSigVal == 0x30444d42 || a->mSigVal == 0x30585442) {
        if (NNS_G3dResDefaultSetup((u32 *) a) == 0) {
            return 0;
        }
        t = NNS_G3dGetTex(a);
        if (t != 0) {
            u32 z = (u8 *) t + t->mTexInfo.mOfsTex - (u8 *) a;
            if (b != 0) {
                ResizeHeapBlockOrNull(data_0208b72c, a, z);
            }
        }
    }
    return 1;
}

void *func_02009dc0(u32 a, FileSlot *b, s32 c) {
    FileSlot *t;

    t = func_02009f2c(a, b, c);
    if (t == 0) {
        return 0;
    }
    t->mReferenceCount++;
    return t->mData;
}

BOOL ReleaseSlotFile(u32 fileId, FileSlot *slots, s32 slotCount) {
    FileSlot *slot;

    slot = func_0200a020(fileId, slots, slotCount, 0, 0);
    if (slot == 0) {
        return 0;
    }
    slot->mReferenceCount--;
    if (slot->mReferenceCount == 0) {
        slot->~FileSlot();
    }
    return 1;
}

void ReleaseAllSlotFiles(FileSlot *slots, s32 slotCount) {
    s32 i;

    for (i = 0; i < slotCount; i++, slots++) {
        slots->~FileSlot();
    }
}

FileSlot *func_02009cd4(u32 a) {
    FileSlot *t;

    t = func_0200a020(a, data_02086a30, 128, 0, 0);
    if (t != 0) {
        return t;
    }
    t = func_0200a020(a, gAlternateFileSlots, 128, 0, 0);
    if (t == 0) {
        return 0;
    }
    return t;
}

NNSG3dResFileHeader *FindSlotFileData(u32 fileId) {
    FileSlot *slot;

    slot = func_02009cd4(fileId);
    if (slot != 0) {
        return (NNSG3dResFileHeader *) slot->mData;
    }
    return 0;
}

Unk02022cb4 *func_02009c64(u32 fileId, u8 compression) {
    if (data_02085e0c == 0) {
        return (Unk02022cb4 *) AcquireHeapFileSlot(fileId, data_02086a30, 128, compression);
    }
    return (Unk02022cb4 *) AcquireHeapFileSlot(fileId, gAlternateFileSlots, 128, compression);
}

void *AcquireBufferFileInActiveSlots(u32 fileId, u8 compression) {
    if (data_02085e0c == 0) {
        return AcquireBufferFileSlot(fileId, data_02086a30, 128, compression);
    }
    return AcquireBufferFileSlot(fileId, gAlternateFileSlots, 128, compression);
}

void *func_02009bc8(u32 a) {
    if (data_02085e0c == 0) {
        return func_02009dc0(a, data_02086a30, 128);
    }
    return func_02009dc0(a, gAlternateFileSlots, 128);
}

BOOL func_02009b94(u32 a) {
    ReleaseSlotFile(a, gAlternateFileSlots, 128);
    ReleaseSlotFile(a, data_02086a30, 128);
    return 1;
}

void func_02009b64(void) {
    ReleaseAllSlotFiles(gAlternateFileSlots, 128);
    ReleaseAllSlotFiles(data_02086a30, 128);
}

u32 GetFileSizeById(u32 a) {
    FSFile f;
    u32 r;

    r = 0;
    FS_InitFile(&f);
    FSFileID id = ComputeRomFileId(ComputeFileTableId(a));
    if (OpenFileFastOrHalt(&f, id) != 0) {
        r = f.mProp.p.mUnk_08 - f.mProp.p.mUnk_04;
        FS_CloseFile(&f);
    }
    return r;
}

u32 GetFileUncompressedSize(u32 fileId) {
    u32 headerWord;

    ReadFileToBufferWithLimit(fileId, &headerWord, 4);
    return headerWord >> 8;
}

void func_02009a98(u32 a, u32 b) {
    void *t;

    t = FindSlotFileData(a);
    if (t == 0) {
        return;
    }
    MI_CpuCopy8(t, (void *) (b + 0x6400000), func_02009cd4(a)->mSize);
}

void LoadMainObjPalette(u32 a, u32 b, s32 c) {
    void *p;

    if (c != 0) {
        p = LoadCompressedFileToHeap(a);
    } else {
        p = LoadFileToHeapAndStoreCache(a);
    }
    if (p == 0) {
        return;
    }
    GX_LoadOBJPltt(p, b, GetHeapBlockSize(data_0208b72c, (s32) p));
    FreeBlockIfNotNull(p);
}

void LoadMainObjExtendedPalette(u32 a, u32 b, s32 c) {
    void *p;
    u32 s;

    if (c != 0) {
        p = LoadCompressedFileToHeap(a);
    } else {
        p = LoadFileToHeapAndStoreCache(a);
    }
    if (p == 0) {
        return;
    }
    s = GetHeapBlockSize(data_0208b72c, (s32) p);
    GX_BeginLoadOBJExtPltt();
    GX_LoadOBJExtPltt(p, b, s);
    GX_EndLoadOBJExtPltt();
    FreeBlockIfNotNull(p);
}

void UploadMainObjExtendedPalette(u32 a, u32 b) {
    void *p;
    u32 s;

    p = FindSlotFileData(a);
    if (p == 0) {
        return;
    }
    s = GetHeapBlockSize(data_0208b72c, (s32) p);
    GX_BeginLoadOBJExtPltt();
    GX_LoadOBJExtPltt(p, b, s);
    GX_EndLoadOBJExtPltt();
}

void LoadMainBgPalette(u32 a, u32 b, s32 c) {
    void *p;

    if (c != 0) {
        p = LoadCompressedFileToHeap(a);
    } else {
        p = LoadFileToHeapAndStoreCache(a);
    }
    if (p == 0) {
        return;
    }
    GX_LoadBGPltt(p, b, GetHeapBlockSize(data_0208b72c, (s32) p));
    FreeBlockIfNotNull(p);
}

void UploadMainBgExtendedPalette(u32 a, u32 b) {
    void *p;
    u32 s;

    p = FindSlotFileData(a);
    s = GetHeapBlockSize(data_0208b72c, (s32) p);
    if (p == 0) {
        return;
    }
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(p, b, s);
    GX_EndLoadBGExtPltt();
}

void LoadSubBgPalette(u32 a, u32 b) {
    void *p;
    u32 s;

    p = LoadFileToHeapAndStoreCache(a);
    s = GetHeapBlockSize(data_0208b72c, (s32) p);
    if (p == 0) {
        return;
    }
    GXS_LoadBGPltt(p, b, s);
    FreeBlockIfNotNull(p);
}

void *func_02009864(void *a, u32 b) {
    func_02009828(a, b);
    return a;
}

void SetFileLoadCallback(void) {
    data_0208b690 = LoadFileIdToHeapCallback;
}

void func_02009828(void *a, u32 b) {
    func_02044418((struct Unk0204430c *) a, ComputeFileTableId(b));
}

void *LoadFileIdToHeapCallback(u32 fileId) {
    return LoadFileIdToHeapAndStoreCache(fileId);
}

BOOL func_02009800(void) {
    return TryLoadArchiveSlotList(data_020262dc, 0, 0);
}

void func_020097ec(void) {
    func_020090d0(data_020262dc);
}

void func_020097d0(void) {
    TryLoadArchiveSlotList(data_020262d0, 0, 0);
}

void InvalidateOverlayCaches(FSOverlayInfo *overlayInfo) {
    u8 *address;
    s32 size;

    address = overlayInfo->mRamAddress;
    size = overlayInfo->mRamSize + overlayInfo->mBssSize;
    IC_InvalidateRange(address, size);
    DC_InvalidateRange(address, size);
}

static inline BOOL func_02009560_inline(u32 d) {
    if ((data_020887f8 != 0 && func_02046bb4() != 0) || (data_0208883c & 0x2000) != 0) {
        return 1;
    }
    return d;
}

BOOL TryLoadOverlayAndCountReference(u32 overlayId) {
    LoadedOverlay *freeEntry;
    u32 i;
    u32 startAddress;
    u32 j;
    LoadedOverlay *otherEntry;
    u32 loadResult;
    u32 size;
    u32 endAddress;
    LoadedOverlay *entry;
    FSOverlayInfo info;
    FSFileID id;

    entry = gLoadedOverlays;
    freeEntry = 0;
    for (i = 0; i < 16; i++, entry++) {
        if (entry->mOverlayId == overlayId) {
            entry->mReferenceCount++;
            return 1;
        }
        if (entry->mOverlayId == -1 && freeEntry == 0) {
            freeEntry = entry;
        }
    }
    LoadOverlayInfoWrapper(&info, 0, overlayId);
    if (func_02009560_inline(0) != 0) {
        return 0;
    }
    FS_GetOverlayFileID(&id, &info);
    startAddress = (u32) info.mRamAddress;
    size = info.mRamSize + info.mBssSize;
    endAddress = startAddress + size;
    otherEntry = gLoadedOverlays;
    for (j = 0; j < 16; otherEntry++, j++) {
        if (otherEntry->mOverlayId == overlayId || otherEntry->mOverlayId == -1) {
            continue;
        }
        if (otherEntry->mAddress + otherEntry->mSize <= startAddress || endAddress <= otherEntry->mAddress) {
            continue;
        }
        if (otherEntry->mReferenceCount == 0) {
            UnloadOverlayWrapper(0, otherEntry->mOverlayId);
            LoadOverlayInfoWrapper(&info, 0, otherEntry->mOverlayId);
            if (func_02009560_inline(0) != 0) {
                return 0;
            }
            InvalidateOverlayCaches(&info);
            otherEntry->mOverlayId = -1;
            otherEntry->mAddress = 0;
            otherEntry->mSize = 0;
            if (freeEntry == 0) {
                freeEntry = otherEntry;
            }
        } else {
            HaltWithRegisters();
        }
    }
    if (freeEntry != 0) {
        freeEntry->mOverlayId = overlayId;
        freeEntry->mAddress = startAddress;
        freeEntry->mSize = size;
        freeEntry->mReferenceCount++;
    }
    loadResult = LoadOverlayWrapper(0, overlayId);
    if (data_020887f8 != 0) {
        func_02046bb4();
    }
    return loadResult != 0;
}
