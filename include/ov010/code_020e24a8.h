#pragma once

#include "ov000/code_020a6c28.h"
#include "main/code_0201cd7c.h"
#include "ov010/code_020df9f8.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

class Paragoomba : public Goomba {
public:
    virtual ~Paragoomba() {}
};

class SmallGoomba : public Goomba {
public:
    virtual ~SmallGoomba() {}
};

Process *CreateSmallGoomba(void);
Process *CreateParagoomba(void);
Process *CreateGoomba(void);
BOOL UpdateFrameCycles(void);

void SlotColliderCallback(Collider *self, Collider *other);

extern const u8 gHoldFrameCounts[4];
extern const u8 gQuarterFrameCounts[4];
extern const s16 gProjectileDirectionAngles[2];
extern const s32 gDiagonalVelocityYs[2];
extern const s32 gKindThreeVelocityXs[2];
extern const s32 gDiagonalVelocityXs[2];
extern const s32 gSlotKindVelocityXs[2];
extern const TileBoundsRecord gProjectileTopBounds;
extern const TileBoundsRecord gProjectileUndersideBounds;
extern const TileBoundsRecord gProjectileSideBounds;
extern const BoundsRect gProjectileBoundsRect;
extern const ColliderParams gOverlapColliderParams;
extern const ColliderParams gSlotColliderParams;
extern const s32 gSlopeVelocityXs[5][2];
extern const s32 gSlopeVelocityYs[5][2];
extern const s32 gKindThreeSlopeVelocityXs[5][2];
extern const s32 gKindThreeSlopeVelocityYs[5][2];
extern TileContact gProjectileContacts[16];
extern LineAttachment gProjectilePlacements[16];
