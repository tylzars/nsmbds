#pragma once

#include "ov000/reactive_object.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

class CountdownTimer;

class UnkStruct_02126bf4 : public ReactiveObject {
public:
    virtual ~UnkStruct_02126bf4() {}
};

extern const TileBoundsRecord data_ov010_02121e44;
extern const TileBoundsRecord data_ov010_02121e50;
extern const TileBoundsRecord data_ov010_02121e5c;
extern const BoundsRect gFourthKindBoundsRect;
extern const ColliderParams gFourthKindColliderParams;
extern const BoundsRect gFifthKindBoundsRect;
extern const ColliderParams gFifthKindColliderParams;
extern LineAttachment gModelProjectilePlacement;
extern TileContact gModelProjectileContact;

Process *CreateCountdownTimer(void);

Process *func_ov010_020e933c(void);
