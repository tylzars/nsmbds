#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/code_020bf87c_ov128.h"
#include "ov128/code_020cbb68_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"

extern void **gValueImageLists[];
extern s32 gValueWeights[];
extern s32 gSlotCountMultiplierByRepeatKind[];
extern void *data_ov127_020b32c4[];

BOOL SortByRepeatsAndSetTargets(NoTouchDie *a);
void SetAllValueWeights(s32 weight);
