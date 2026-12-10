#pragma once

#include "main/code_02013c00.h"
#include "types.h"

class JumpStartParams;

extern const u32 gJumpHangSoundIds[];
extern const u32 gWallJumpSoundIds[][3];
extern s32 *gJumpStageEndAnimationTables[];
extern s32 gJumpKindFallAnimationTable[];

void StartFallWithJumpParams(SlotPlayer *player, JumpStartParams *params);
