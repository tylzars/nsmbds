#pragma once

#include "types.h"

struct OamSourceEntry;
class UnkStruct_02039208;

BOOL AddSlotProjectile(s8 kind, UnkStruct_02039208 *pos, u8 direction);
BOOL AddProjectileToPool(s8 kind, UnkStruct_02039208 *pos, u8 direction, UnkStruct_02039208 *unusedPos);
void UpdateSlotKindsOrRemoveInPool(void);
void UpdateProjectilePool(void);
void DrawProjectilePool(void);
BOOL func_ov010_020e3e6c(void);
BOOL func_ov010_020e3e84(void);
void RemoveLiveThrottledParts(void);
void AddLiveThrottledParts(void);
void RemoveTransientFromPool(s32 poolIndex);

extern const s32 gFirstPartVelocityXs[4];
extern const s32 gScatterPartVelocityXs[4];
extern const s32 gScatterPartOffsets[8];
extern const s32 gFirstPartVelocityYRows[4][4];
extern const s32 *gThrottledPartTables[4];
extern u8 data_ov011_0212ed10[];
extern OamSourceEntry *data_ov011_0212ed70[];
extern OamSourceEntry *data_ov011_0212ee5c[];
extern OamSourceEntry *data_ov011_0212ea58[];
extern OamSourceEntry *data_ov011_0212f23c[];
extern OamSourceEntry *(*data_ov054_0216fa18[][2])[3];
