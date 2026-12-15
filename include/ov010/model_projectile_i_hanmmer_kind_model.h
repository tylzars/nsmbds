#pragma once

#include "types.h"

struct BoundsRect;

struct ColliderParams;

class Collider;

void SetColliderFlagOnBoomerangBros(Collider *self, Collider *other);

extern const s16 gSecondKindDirectionAngles[2];

extern const s32 gSecondKindVelocityXs[2];

extern const BoundsRect gSecondKindBoundsRect;

extern const ColliderParams gSecondKindColliderParams;
