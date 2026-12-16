#pragma once

#include "types.h"
#include "sound_archive_stream.h"

typedef struct FSFile FSFile;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02068edc {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u8 mUnk_14[128];
} Unk02068edc;

s32 FSi_GetPathCommand(FSFile *file);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

struct FSDirEntry {
    /* 00 */ FileCommandData mUnk_00;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x80];
};

s32 FSi_FindPathCommand(FSFile *dir);
s32 FSi_ReadDirCommand(FSFile *dir);

#ifdef __cplusplus
}
#endif
