#pragma once

#include "types.h"

class ClimbScene;

typedef void (ClimbScene::*ClimbSceneVoidS32S32ArgFn)(s32, s32);
extern ClimbSceneVoidS32S32ArgFn gFollowerStateAdvanceFuncs[];
extern const s32 *gFollowerTargetYByCount[];
extern const s32 *gFollowerTargetXByCount[];
extern u8 *gPlayerSequenceFrameCounts[];
extern u8 gPlayerSequenceImageCounts[];
