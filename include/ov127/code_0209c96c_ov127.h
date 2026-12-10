#pragma once

#include "types.h"
#include "main/code_020030d8.h"

void DrawParticlePool(void);
void AdvanceParticlePool(void);
void AddToParticlePool(s32 kind, s16 frames, PlaneVector *position, PlaneVector *velocityOrStartPos,
                       PlaneVector *gravityOrEndPos, void (*arrivalFunc)());
