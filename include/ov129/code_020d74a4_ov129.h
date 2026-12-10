#pragma once

#include "types.h"
#include "ov129/code_020d4a68_ov129.h"

typedef struct Unk021155a4 {
    /* 00 */ s32 mIsTopByPlayer[4];
} Unk021155a4;

extern const Unk021155a4 gInitialRankMessageFlags;
extern const Unk021155a4 gInitialTopAmountFlags;
extern const Unk021155a4 gInitialWinnerFlags;
extern const s16 gMultiAmountByRepeatKind[];
extern const u32 gChangeIconFileIds[];
extern const u32 gKonomamaIconFileIds[];
extern s32 gFinalCounterPosXByPlayer[];

void LoadKonomamaIconsToSubObjVram(void);
void LoadChangeIconsToSubObjVram(void);
