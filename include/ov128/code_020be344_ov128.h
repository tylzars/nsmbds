#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "autoload_2/code_02043380.h"

void AdvanceSetLatestValueAndFinish(void);
void AdvanceMoveNextGridToCorner(void);
void AdvanceMoveGridToCorner(void);
void StartAddGridToAmount(s32 amount);
void AdvanceAddAllToAmount(void);
void func_ov128_020bf008(void);
void AdvanceRemoveFromFront(void);
void func_ov128_020bf1d8(void);
void AdvanceRemoveOneMoreFromBack(void);
void AdvanceRemoveFromBack(void);
void StartAddAllToAmount(void);
void StartRemoveOneMoreFromBack(void);
void StartRemoveFromFront(s32 removeCount);
void StartRemoveAllFromBack(void);
void AdvanceMoveSlotsToRowByPacedCount(void);
