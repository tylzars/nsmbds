#pragma once

#include "types.h"

typedef struct FSOverlayInfo FSOverlayInfo;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206ac14 {
    /* 00 */ struct Unk0206ac14 *mUnk_00;
    /* 04 */ void (*mUnk_04)(u32);
    /* 08 */ u32 mUnk_08;
} Unk0206ac14;

typedef struct Unk0206ae18 {
    /* 00 */ u8 mUnk_00[0x14];
} Unk0206ae18;

extern Unk0206ae18 OverlaySignatures[];

void FS_EndOverlay(FSOverlayInfo *info);
void FS_StartOverlay(FSOverlayInfo *info);
u32 FSi_CompareDigest(const Unk0206ae18 *expected, const u8 *data, u32 size);

#ifdef __cplusplus
}
#endif
