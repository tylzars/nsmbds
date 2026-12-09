#pragma once

#include "ov000/code_020a6c28.h"
#include "main/code_0201cd7c.h"
#include "ov010/code_020df9f8.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"

class Paragoomba : public Goomba {
public:
    virtual ~Paragoomba() {}
};

class SmallGoomba : public Goomba {
public:
    virtual ~SmallGoomba() {}
};

SmallGoomba *CreateSmallGoomba(void);
Paragoomba *CreateParagoomba(void);
Goomba *CreateGoomba(void);
BOOL UpdateFrameCycles(void);

struct Unk021263fc {
    /* 00 */ Goomba *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126408 {
    /* 00 */ Paragoomba *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126414 {
    /* 00 */ SmallGoomba *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

void SlotColliderCallback(Collider *self, Collider *other);

extern const u8 gHoldFrameCounts[4];
extern const u8 gQuarterFrameCounts[4];
extern const s16 gProjectileDirectionAngles[2];
extern const s32 gDiagonalVelocityYs[2];
extern const s32 gKindThreeVelocityXs[2];
extern const s32 gDiagonalVelocityXs[2];
extern const s32 gSlotKindVelocityXs[2];
extern const TileBoundsRecord data_ov010_0212189c;
extern const TileBoundsRecord data_ov010_021218a8;
extern const TileBoundsRecord data_ov010_021218b4;
extern const BoundsRect gProjectileBoundsRect;
extern const ColliderParams gOverlapColliderParams;
extern const ColliderParams gSlotColliderParams;
extern const s32 gSlopeVelocityXs[5][2];
extern const s32 gSlopeVelocityYs[5][2];
extern const s32 gKindThreeSlopeVelocityXs[5][2];
extern const s32 gKindThreeSlopeVelocityYs[5][2];
extern TileContact gProjectileContacts[16];
extern LineAttachment gProjectilePlacements[16];
