#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020e0a30_ov129.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020018ec.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffc968.h"

u32 RefreshMultiAppearance(s32 chainIndex, s32 randomMask);
void RefreshMultiSharedAppearanceIndices(s32 entryCount);
s32 ComputeMultiMoveKind(void);
