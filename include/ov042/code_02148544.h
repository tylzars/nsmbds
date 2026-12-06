#pragma once

#include "types.h"
#include "ov042/code_02147af0_ov042.h"
#include "ov000/code_020986e0.h"

extern Unk02151d88Fn data_ov042_02152818;
extern Unk02151d88Fn gAdvanceCreateOrBreakApartFunc;
extern const s32 gCreateVerticalOffsetByKind[2];

BOOL func_ov042_0214a8b0(void);

BOOL func_ov042_02148a20(void);
BOOL func_ov042_02148a68(void);
void FlagStrikeUnlessBlockedOrResetTimer(UnkStruct_02151d88 *cannon, UnkStruct_021284e8 *other);
void FlagStrikeOrResetTimerUnlessBlocked(UnkStruct_02151d88 *cannon, UnkStruct_021284e8 *other);
