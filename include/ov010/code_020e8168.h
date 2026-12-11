#pragma once

#include "ov000/reactive_object.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

class CountdownTimer;

class UnkStruct_02126bf4 : public ReactiveObject {
public:
    virtual ~UnkStruct_02126bf4() {}
};

extern const TileBoundsRecord gModelProjectileSideBounds;
extern const TileBoundsRecord gModelProjectileUndersideBounds;
extern const TileBoundsRecord gModelProjectileTopBounds;
extern const BoundsRect gFourthKindBoundsRect;
extern const ColliderParams gFourthKindColliderParams;
extern const BoundsRect gFifthKindBoundsRect;
extern const ColliderParams gFifthKindColliderParams;
extern LineAttachment gModelProjectilePlacement;
extern TileContact gModelProjectileContact;

Process *CreateCountdownTimer(void);

Process *func_ov010_020e933c(void);
