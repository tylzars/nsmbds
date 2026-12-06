#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020eb6b4_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020c0db8_ov128.h"
#include "ov128/code_020c4298_ov128.h"
#include "ov128/code_020c44c8_ov128.h"

void DrawStackedPopups(void);
void AdvanceStackedPopups(void);
void ClearStackedPopups(void);
void AddStackedPopup(s32 row, s32 number);
