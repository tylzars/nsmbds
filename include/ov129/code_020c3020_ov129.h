#pragma once

#include "types.h"

void ResetEachObjectAndCounters(s32 a);
void AdvanceEachObject();
void WriteLightsAndDrawEachObject();
void StartSpreadLaunchTimers();
void AddObjectAndStartTimer();
void StartEachObjectLaunchUp();
BOOL DoesEveryObjectHaveClearPosYHandler();
