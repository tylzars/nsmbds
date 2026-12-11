#pragma once

#include "types.h"
#include "ov129/code_020d8980_ov129.h"

typedef struct IsTopByPlayerFlags {
    /* 00 */ s32 mIsTopByPlayer[4];
} IsTopByPlayerFlags;

extern const IsTopByPlayerFlags gWinnerFlagsInitial;
extern const IsTopByPlayerFlags gRankTimerTopFlagsInitial;
extern const IsTopByPlayerFlags gRankMessageTopFlagsInitial;
extern s32 gCounterPosXByPlayer[];

void ResetDeckMasks(s32 a);
