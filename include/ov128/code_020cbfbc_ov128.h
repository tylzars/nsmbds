#pragma once

#include "types.h"

class NoTouchDie;

extern void **gValueImageLists[];
extern s32 gValueWeights[];
extern s32 gSlotCountMultiplierByRepeatKind[];
extern void *data_ov127_020b32c4[];

BOOL SortByRepeatsAndSetTargets(NoTouchDie *a);
void SetAllValueWeights(s32 weight);
