#pragma once

#include "types.h"

class Vector;
class Rotation;

void UpdateTransientPool(void);
void AddTransientToPool(u32 kind, Vector *pos, u32 unreadValue, s16 direction, s8 slotIndex, u32 initValue);
BOOL AddTransientForSlotToPool(s8 kind, Vector *pos, s8 slotIndex);
BOOL ForwardToTransientPoolNop(void);
void ReleaseKindModelsInPool(void);
void AddModelProjectileWithRotation(s32 kind, Vector *startPos, s32 startValue, s32 initValue, Vector *scale,
                                    Rotation *rotation);
BOOL AddModelProjectileWithDirection(s32 kind, Vector *startPos, s32 startValue, u8 direction, Vector *scale);
void UpdateModelProjectilePool(void);
void DrawModelProjectilePool(void);
void InitKindModelsInPool(void);
