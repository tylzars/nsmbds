#pragma once

#include "types.h"
#include "main/file_ids.h"
#include "code_02060510.h"
#include "code_02056940.h"

struct MIUncompContextLZ;
class Heap;

struct NNSFndArchive;

struct ArchiveSlot {
    /* 00 */ void *mArchive;
    /* 04 */ Heap *mHeap;
    /* 08 */ u16 mFirstFileId;
    /* 0a */ u16 mEndFileId;
    /* 0c */ const char *mArchiveName;
    /* 10 */ const char *mFilePath;
    /* 14 */ void *mMemorySource;
};

struct LoadedOverlay {
    /* 00 */ s32 mOverlayId;
    /* 04 */ s32 mAddress;
    /* 08 */ s32 mSize;
    /* 0c */ s32 mReferenceCount;
};

extern ArchiveSlot gArchiveSlots[];
extern u8 data_02026ce0[];
extern u8 data_0203267c[];
extern s8 gLookupLoadedArchiveSlot;


extern "C" {
void DC_StoreAll(void);
void DC_FlushAll(void);
void MI_UncompressLZ8(void *a, void *b);
s32 MI_ReadUncompLZ8(MIUncompContextLZ *a, void *b, u32 c);
}

void HaltWithRegisters(void);
u32 OpenFileOrHalt(FSFile *a, const u8 *b);
u32 ConvertPathToFileIdOrHalt(FSFileID *a, const u8 *b);
void FlushCacheRangeOrAll(const void *startAddress, u32 byteSize);
void StoreCacheRangeOrAll(const void *startAddress, u32 byteSize);
BOOL TryLoadOverlayAndCountReference(u32 a);

void *LoadOpenFileStreamed(FSFile *a, s32 b);
s32 ReadFileByPathToBuffer(const u8 *a, void *b, u32 c);
s32 ReadFileIdToBuffer(FSFileID a, void *b, u32 c);
s32 ReadOpenFileToBuffer(FSFile *a, void *b, u32 c);
BOOL DoesStartWithLz77Signature(void *a);
FSFileID ComputeRomFileId(u32 a);
BOOL OpenFileByIdOrHalt(FSFile *a, u32 b);
void *FindOrLoadArchiveFile(u32 a);
void UnloadLookupLoadedArchive(void);
BOOL TryReloadArchiveSlotList(s32 *a, s32 *b, s32 alignmentSelector, Heap *heap);
void UnloadArchiveSlotsLoadedFromFile(void);
void UnloadArchiveSlotList(const s32 *slotList);
void UnloadArchiveSlot(u32 a);
BOOL TryLoadArchiveSlotList(const s32 *a, s32 b, Heap *c);
BOOL TryLoadArchiveSlotPositiveAlignment(u32 a, Heap *b);
BOOL TryLoadArchiveSlotNegativeAlignment(u32 a, Heap *b);
BOOL TryLoadArchiveSlot(u32 a, s32 b, Heap *c);
void UnloadArchiveAndFree(void *a, Heap *b);
void *LoadArchiveFromFile(const char *a, const char *b, Heap *c, s32 d);
u16 GetFileIdByPath(u32 a);
u32 ComputeFileTableId(u32 a);
void RefreshFileIdOffset(s32 a, s32 b);
BOOL SetFileIdCount(u16 a);
void InitFileSystem(void);
u32 GetUncompressedSize(u32 *a);
void InitLoadedOverlays(void);
void DecrementOverlayCountOrHalt(s32 a);
void LoadOverlayOrHalt(u32 p);
