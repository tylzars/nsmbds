#pragma once

#include "types.h"
#include "main/line_attachment.h"
#include "main/plane_vector.h"
#include "ov010/unk_types.h"

class TileContact;

struct BoundsRect;

struct ColliderParams;

class Vector;

class Rotation;

void ReleaseKindModelsInPool(void);

void AddModelProjectileWithRotation(s32 kind, Vector *startPos, s32 startValue, s32 initValue, Vector *scale,
                                    Rotation *rotation);

BOOL AddModelProjectileWithDirection(s32 kind, Vector *startPos, s32 startValue, u8 direction, Vector *scale);

void UpdateModelProjectilePool(void);

void DrawModelProjectilePool(void);

void InitKindModelsInPool(void);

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

extern ModelProjectileFn gKindSetupTable[];

extern LineAttachment gModelProjectilePlacement;

extern TileContact gModelProjectileContact;
