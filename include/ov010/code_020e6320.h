#pragma once

#include "ov010/code_020e4ef8.h"
#include "ov010/code_020cd7e0.h"

void UpdateTransientPool(void);
void AddTransientToPool(u32 kind, UnkStruct_02039208 *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue);
BOOL AddTransientForSlotToPool(s8 kind, UnkStruct_02039208 *pos, s8 slotIndex);
BOOL func_ov010_020e65b4(void);
void ReleaseKindModelsInPool(void);
void AddModelProjectileWithRotation(s32 kind, UnkStruct_02039208 *startPos, s32 startValue, s32 initValue,
                                    UnkStruct_02039208 *scale, s32 rotationAddress);
BOOL AddModelProjectileWithDirection(s32 kind, UnkStruct_02039208 *startPos, s32 startValue, u8 direction,
                                     s32 scaleAddress);
void UpdateModelProjectilePool(void);
void DrawModelProjectilePool(void);
void InitKindModelsInPool(void);
