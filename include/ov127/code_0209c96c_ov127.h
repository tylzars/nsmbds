#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209af60_ov127.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "code_01ffc968.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"

void DrawParticlePool(void);
void AdvanceParticlePool(void);
void AddToParticlePool(s32 kind, s16 frames, UnkStruct_020030d8 *position, UnkStruct_020030d8 *velocityOrStartPos,
                       UnkStruct_020030d8 *gravityOrEndPos, void (*arrivalFunc)());
