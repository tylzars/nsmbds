#pragma once

#include "main/code_02013c00.h"
#include "types.h"
#include "ov011/data_ov011.h"

extern const u32 gBuriedSoundIds[];
extern const u32 gEShockSoundIds[];
extern const u8 gKnockBackAnimationIds[];
extern const u8 gKnockBackAnimationFrameLimits[];

void StartReversalByKeyOrGroundMove(SlotPlayer *slotPlayer, s32 funcArgument, s32 unusedC, s32 unusedD);
