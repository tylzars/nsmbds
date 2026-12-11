#pragma once

#include "types.h"
#include "ov127/data_ov127.h"

class Die;

extern void **gValueImageLists[];
extern s32 gValueWeights[];
extern s32 gSlotCountMultiplierByRepeatKind[];

BOOL SortByRepeatsAndSetTargets(Die *dice);
void SetAllValueWeights(s32 weight);
