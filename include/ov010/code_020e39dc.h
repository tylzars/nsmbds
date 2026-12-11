#pragma once

#include "types.h"
#include "ov011/data_ov011.h"

struct OamSourceEntry;
class Vector;

BOOL AddSlotProjectile(s8 kind, Vector *pos, u8 direction);
BOOL AddProjectileToPool(s8 kind, Vector *pos, u8 direction, Vector *unusedPos);
void UpdateSlotKindsOrRemoveInPool(void);
void UpdateProjectilePool(void);
void DrawProjectilePool(void);
BOOL ForwardToProjectilePoolNop(void);
BOOL NopAlwaysTrueBeforeLoadShape(void);
void RemoveLiveThrottledParts(void);
void AddLiveThrottledParts(void);
void RemoveTransientFromPool(s32 poolIndex);

extern const s32 gFirstPartVelocityXs[4];
extern const s32 gScatterPartVelocityXs[4];
extern const s32 gScatterPartOffsets[8];
extern const s32 gFirstPartVelocityYRows[4][4];
extern const s32 *gThrottledPartTables[4];
extern OamSourceEntry *(*gScatteredPartEntryTables[][2])[3];
