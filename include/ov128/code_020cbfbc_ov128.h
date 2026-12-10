#pragma once

#include "types.h"
#include "ov127/data_ov127.h"

class NoTouchDie;

extern void **gValueImageLists[];
extern s32 gValueWeights[];
extern s32 gSlotCountMultiplierByRepeatKind[];

BOOL SortByRepeatsAndSetTargets(NoTouchDie *dice);
void SetAllValueWeights(s32 weight);
