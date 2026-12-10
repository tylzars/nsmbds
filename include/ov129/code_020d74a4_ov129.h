#pragma once

#include "types.h"
#include "ov129/code_020d4a68_ov129.h"

typedef struct IsTopByPlayer {
    /* 00 */ s32 mIsTopByPlayer[4];
} IsTopByPlayer;

extern const IsTopByPlayer gInitialRankMessageFlags;
extern const IsTopByPlayer gInitialTopAmountFlags;
extern const IsTopByPlayer gInitialWinnerFlags;
extern const s16 gMultiAmountByRepeatKind[];
extern const u32 gChangeIconFileIds[];
extern const u32 gKonomamaIconFileIds[];
extern s32 gFinalCounterPosXByPlayer[];

void LoadKonomamaIconsToSubObjVram(void);
void LoadChangeIconsToSubObjVram(void);
