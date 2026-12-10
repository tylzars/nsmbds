#pragma once

#include "types.h"
#include "ov042/code_02147af0_ov042.h"
#include "ov000/reactive_object.h"

extern KillerCannonFn gDefeatedFlightFuncEntry;
extern KillerCannonFn gAdvanceCreateOrBreakApartFunc;
extern const s32 gCreateVerticalOffsetByKind[2];

BOOL LoadMagKillerNsbmd(void);

BOOL LoadMagnumBatteryFiles(void);
BOOL LoadKillerCannonFiles(void);
void FlagStrikeUnlessBlockedOrResetTimer(KillerCannon *cannon, SlotPlayer *other);
void FlagStrikeOrResetTimerUnlessBlocked(KillerCannon *cannon, SlotPlayer *other);
