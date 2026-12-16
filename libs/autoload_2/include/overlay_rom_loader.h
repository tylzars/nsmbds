#pragma once

#include "types.h"

typedef struct FSArchive FSArchive;
typedef struct FSFile FSFile;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206a7a8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk0206a7a8;

void FS_Init(u32 dmaNo);
u32 FS_CreateFileFromRom(FSFile *p_file, u32 offset, u32 size);
void FSi_InitRom(u32 dmaNo);
s32 FSi_EmptyArchiveProc(FSFile *file, u32 command);
s32 FSi_ReadDummyCallback(FSArchive *archive, void *dst, u32 src, u32 len);
s32 FSi_RomArchiveProc(FSFile *file, u32 command);
s32 FSi_WriteDummyCallback(FSArchive *archive, const void *src, u32 dst, u32 len);
s32 FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);
void FSi_OnRomReadDone(FSArchive *a);
void FS_AttachOverlayTable(u32 selector, u32 data, u32 size);

#ifdef __cplusplus
}
#endif
