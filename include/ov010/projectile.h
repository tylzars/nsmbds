#pragma once

#include "types.h"
#include "main/line_attachment.h"
#include "main/plane_vector.h"

class TileContact;

class Vector;

class Collider;

void SlotColliderCallback(Collider *self, Collider *other);

extern TileContact gProjectileContacts[16];

extern LineAttachment gProjectilePlacements[16];

BOOL AddSlotProjectile(s8 kind, Vector *pos, u8 direction);

BOOL AddProjectileToPool(s8 kind, Vector *pos, u8 direction, Vector *unusedPos);

void UpdateSlotKindsOrRemoveInPool(void);

void UpdateProjectilePool(void);

void DrawProjectilePool(void);

BOOL ForwardToProjectilePoolNop(void);

BOOL NopAlwaysTrueBeforeLoadShape(void);
