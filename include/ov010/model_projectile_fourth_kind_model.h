#pragma once

#include "types.h"
#include "ov000/reactive_object.h"

struct BoundsRect;

struct ColliderParams;

class ReactiveObject;

struct TileBoundsRecord;

class CountdownTimer;

class BareReactiveObject : public ReactiveObject {
public:
    virtual ~BareReactiveObject() {}
};

extern const TileBoundsRecord gModelProjectileSideBounds;

extern const TileBoundsRecord gModelProjectileUndersideBounds;

extern const TileBoundsRecord gModelProjectileTopBounds;

extern const BoundsRect gFourthKindBoundsRect;

extern const ColliderParams gFourthKindColliderParams;
