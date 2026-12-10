#pragma once

#include "main/code_02013c00.h"
#include "types.h"

class JumpStartParams;

extern const u32 data_ov010_021226d0[];
extern const u32 data_ov010_02122874[][3];
extern s32 *gJumpStageEndAnimationTables[];
extern s32 gJumpKindFallAnimationTable[];

void StartFallWithJumpParams(SlotPlayer *player, JumpStartParams *params);
