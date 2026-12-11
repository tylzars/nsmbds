#pragma once

#include "types.h"

void AdvanceSetLatestValueAndFinish(void);
void AdvanceMoveNextGridToCorner(void);
void AdvanceMoveGridToCorner(void);
void StartAddGridToAmount(s32 amount);
void AdvanceAddAllToAmount(void);
void AdvanceAmountTimerThenFinish2(void);
void AdvanceRemoveFromFront(void);
void AdvanceAmountTimerThenFinish(void);
void AdvanceRemoveOneMoreFromBack(void);
void AdvanceRemoveFromBack(void);
void StartAddAllToAmount(void);
void StartRemoveOneMoreFromBack(void);
void StartRemoveFromFront(s32 removeCount);
void StartRemoveAllFromBack(void);
void AdvanceMoveSlotsToRowByPacedCount(void);
