#pragma once

#include "types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/data_ov127.h"

struct OamRecord;
class MultiFindScene;

s32 StartOrRenewEntryId(s32 entryId, s32 archiveIndex, s32 index, s16 frameCount);

extern const s32 gMultiCurtainStartXs[];
extern const s32 gMultiRandomAngleSpeeds[];
extern const s32 gMultiSideVelocityLimits[];
extern const s32 gMultiSideStartVelocitiesY[];
extern const s32 gMultiSideVelocityChanges[];
extern const s32 gMultiReflectSpeeds[];

typedef void (MultiFindScene::*MultiFindSceneIndexFn)(s32);
extern MultiFindSceneIndexFn gMultiCurtainMoveStepAdvanceFuncs[];
extern MultiFindSceneIndexFn gMultiFindCurtainStateAdvanceFuncs[];
extern MultiFindSceneIndexFn gMultiFindWindowStateAdvanceFuncs[];

void WriteMultiCircleWindowNextLine(void);
void WriteMultiCircleWindowFirstLine(void);
