#pragma once

#include "types.h"

struct ProcessKindRecord;

struct TileBoundsRecord;

extern const s32 gSlotVelocityY[3];

extern const TileBoundsRecord gWYouganKindMaskClearTopBounds;

extern const TileBoundsRecord gWYouganKindMaskSetTopBounds;

extern const u8 gSlotVelocityIndices[3][10];

extern const u8 gSlotKinds[100] __attribute__((aligned(4)));

extern const u16 gSlotOffsetX[60];

extern const s16 gSlotVelocityX[10];

extern ProcessKindRecord gWYouganRecord;

BOOL LoadWYouganNsbmdAndObjVramFiles(void);

class Process;

struct ColliderParams;

class Collider;

class WYougan;

extern const ColliderParams gWYouganColliderParams;

BOOL ResolveWYouganContact(Collider *slotCollider, Collider *otherCollider);

Process *CreateWYougan(void);
