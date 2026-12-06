#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020c17dc_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "main/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "registers.h"
#include "code_01ffc918.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"

void ResetEachObjectAndCounters(s32 a);
void AdvanceEachObject();
void WriteLightsAndDrawEachObject();
void StartSpreadLaunchTimers();
void AddObjectAndStartTimer();
void StartEachObjectLaunchUp();
BOOL DoesEveryObjectHaveClearPosYHandler();
