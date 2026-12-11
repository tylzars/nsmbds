#pragma once

#include "ov010/unk_types.h"
#include "types.h"

void SetColliderFlagOnBoomerangBros(Collider *self, Collider *other);

extern const s32 gFirstKindVelocityYPerCall[2];
extern const s32 gFirstKindVelocityYLimits[2];
extern const s32 gFirstKindVelocityXs[2];
extern const s32 gFirstKindVelocityXPerCall[2];
extern const s32 gFirstKindVelocityXStages[2];
extern const BoundsRect gFirstKindBoundsRect;
extern const ColliderParams gFirstKindAngle0To4000Params;
extern const ColliderParams gFirstKindAngleBelowMinus4000Params;
extern const ColliderParams gFirstKindAngleMinus4000To0Params;
extern const ColliderParams gFirstKindAngleAbove4000Params;
extern const s16 gSecondKindDirectionAngles[2];
extern const s32 gSecondKindVelocityXs[2];
extern const BoundsRect gSecondKindBoundsRect;
extern const ColliderParams gSecondKindColliderParams;
extern const s32 gThirdKindVelocityXs[2];
extern const BoundsRect gThirdKindBoundsRect;
extern const ColliderParams gThirdKindAbsAngle2000To6000Params;
extern const ColliderParams gThirdKindAbsAngleOutsideParams;
extern ModelProjectileFn gKindSetupTable[];
