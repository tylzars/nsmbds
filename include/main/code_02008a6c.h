#pragma once

#include "types.h"
#include "code_02060510.h"
#include "code_02056940.h"

struct MIUncompContextLZ;
class Unk02044cc8;

struct NNSFndArchive;

struct ArchiveSlot {
    /* 00 */ void *mArchive;
    /* 04 */ Unk02044cc8 *mHeap;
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
extern s8 data_0203a2cc;

extern s32 data_02085a84;

extern "C" {
void DC_StoreAll(void);
void DC_FlushAll(void);
void MI_UncompressLZ8(void *a, void *b);
s32 MI_ReadUncompLZ8(MIUncompContextLZ *a, void *b, u32 c);
}

void HaltWithRegisters(void);
u32 OpenFileOrHalt(FSFile *a, const u8 *b);
u32 ConvertPathToFileIdOrHalt(FSFileID *a, const u8 *b);
void FlushCacheRangeOrAll(const void *a, u32 b);
void StoreCacheRangeOrAll(const void *a, u32 b);
BOOL TryLoadOverlayAndCountReference(u32 a);

void *LoadOpenFileStreamed(FSFile *a, s32 b);
s32 func_02008cd8(const u8 *a, void *b, u32 c);
s32 ReadFileIdToBuffer(FSFileID a, void *b, u32 c);
s32 ReadOpenFileToBuffer(FSFile *a, void *b, u32 c);
BOOL func_02008e00(void *a);
FSFileID func_02008e2c(u32 a);
BOOL OpenFileByIdOrHalt(FSFile *a, u32 b);
void *FindOrLoadArchiveFile(u32 a);
void func_02008ff4(void);
BOOL func_0200902c(s32 *a, s32 *b, s32 c, Unk02044cc8 *d);
void func_02009084(void);
void func_020090d0(const s32 *a);
void func_020090f8(u32 a);
BOOL func_02009134(const s32 *a, s32 b, Unk02044cc8 *c);
BOOL func_0200917c(u32 a, Unk02044cc8 *b);
BOOL func_02009190(u32 a, Unk02044cc8 *b);
BOOL TryLoadArchiveSlot(u32 a, s32 b, Unk02044cc8 *c);
void UnloadArchiveAndFree(void *a, Unk02044cc8 *b);
void *LoadArchiveFromFile(const char *a, const char *b, Unk02044cc8 *c, s32 d);
u16 func_0200936c(u32 a);
u32 func_02009394(u32 a);
void func_020093f8(s32 a, s32 b);
BOOL func_02009410(u16 a);
void InitFileSystem(void);
u32 func_02009478(u32 *a);
void func_02009484(void);
void DecrementOverlayCountOrHalt(s32 a);
void LoadOverlayOrHalt(u32 p);
