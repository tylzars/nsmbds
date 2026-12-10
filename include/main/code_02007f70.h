#pragma once

#include "types.h"
#include "main/file_ids.h"
#include "code_02060510.h"

struct FSOverlayInfo;

extern char gOpenFileFunctionName[];
extern char gReadFileFunctionName[];
extern char gOpenFileFastFunctionName[];
extern char gConvertPathToFileIdFunctionName[];
extern void *(*gOpenFileLoadFuncs[])(FSFile *, s32);

void HaltWithRegisters(void);

u32 UnloadOverlayWrapper(u32 a, u32 b);
u32 LoadOverlayWrapper(u32 a, u32 b);
u32 LoadOverlayInfoWrapper(FSOverlayInfo *a, u32 b, u32 c);
s32 ReadFileOrHalt(FSFile *a, void *b, s32 c);
u32 OpenFileFastOrHalt(FSFile *a, FSFileID b);
void ExitThreadWithFunctionName(const char *a);
void *LoadCompressedFileToHeap(u32 a);
u32 LoadCompressedFileInto(u32 a, void *b);
void FreeBlockIfNotNull(void *a);
void *LoadFileIdToHeapAndStoreCache(u32 a);
void *LoadFileToHeapAndStoreCache(u32 a);
void *LoadFileToHeapNoCacheStore(u32 a);
void *LoadFileToHeap(u32 a, s32 b);
void *LoadFileIdToHeap(u32 a, s32 b);
s32 ReadFileToBufferWithLimit(u32 a, void *b, s32 c);
s32 ReadFileToBuffer(u32 a, void *b);
void *LoadOpenFileByLevel(FSFile *a, s32 b);
void SetFileLoadLevelToStreamed(void);
void SetFileLoadLevelToTemporaryBuffer(void);
void SetFileLoadLevel(u8 a);
void *LoadOpenFileViaTemporaryBuffer(FSFile *a, s32 b);
