#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020d0940_ov128.h"
#include "main/code_0200bed4.h"
#include "main/code_0200da60.h"

u32 RefreshAppearance(s32 index, s32 mask);
void RefreshSharedAppearanceIndices(s32 sharedCount);
s32 ComputeRandomMoveKind(void);
