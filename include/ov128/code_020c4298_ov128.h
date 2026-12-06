#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020c22e4_ov128.h"
#include "main/code_02006b64.h"

void DrawRibbons(void);
void AdvanceRibbons(void);
void ClearRibbonStatusesExceptLast(s32 param_1);
void UploadRibbonTex(void);
void SetupFixedRibbon(void);
