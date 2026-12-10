#pragma once

#include "ov010/unk_types.h"
#include "types.h"

void func_ov010_020e7ac4(Collider *self, Collider *other);

extern const s32 gFirstKindVelocityYPerCall[2];
extern const s32 gFirstKindVelocityYLimits[2];
extern const s32 gFirstKindVelocityXs[2];
extern const s32 gFirstKindVelocityXPerCall[2];
extern const s32 gFirstKindVelocityXStages[2];
extern const BoundsRect gFirstKindBoundsRect;
extern const ColliderParams data_ov010_02121d4c;
extern const ColliderParams data_ov010_02121d68;
extern const ColliderParams data_ov010_02121d84;
extern const ColliderParams data_ov010_02121da0;
extern const s16 gSecondKindDirectionAngles[2];
extern const s32 gSecondKindVelocityXs[2];
extern const BoundsRect gSecondKindBoundsRect;
extern const ColliderParams gSecondKindColliderParams;
extern const s32 gThirdKindVelocityXs[2];
extern const BoundsRect gThirdKindBoundsRect;
extern const ColliderParams data_ov010_02121e0c;
extern const ColliderParams data_ov010_02121e28;
extern ModelProjectileFn gKindSetupTable[];
