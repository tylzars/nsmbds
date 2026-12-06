#pragma once

#include "types.h"
#include "main/code_020030d8.h"

void DrawParticlePool(void);
void AdvanceParticlePool(void);
void AddToParticlePool(s32 kind, s16 frames, UnkStruct_020030d8 *position, UnkStruct_020030d8 *velocityOrStartPos,
                       UnkStruct_020030d8 *gravityOrEndPos, void (*arrivalFunc)());
