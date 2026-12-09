#pragma once

#include "types.h"
#include "ov127/code_02099c38_ov127.h"

struct Unk020247c8;
class UnkStruct_020e7260;

s32 StartOrRenewEntryId(s32 entryId, s32 b, s32 c, s16 frameCount);
extern void *data_ov127_020b4974[];

extern const s32 gMultiCurtainStartXs[];
extern const s32 gMultiRandomAngleSpeeds[];
extern const s32 gMultiSideVelocityLimits[];
extern const s32 gMultiSideStartVelocitiesY[];
extern const s32 gMultiSideVelocityChanges[];
extern const s32 gMultiReflectSpeeds[];

typedef void (UnkStruct_020e7260::*Unk020e7260Fn)(s32);
extern Unk020e7260Fn gMultiCurtainMoveStepAdvanceFuncs[];
extern Unk020e7260Fn gMultiFindCurtainStateAdvanceFuncs[];
extern Unk020e7260Fn gMultiFindWindowStateAdvanceFuncs[];

void WriteMultiCircleWindowNextLine(void);
void WriteMultiCircleWindowFirstLine(void);
