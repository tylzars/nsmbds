#pragma once

#include "types.h"
#include "main/frame_counter.h"

struct OamSourceEntry;
struct SubScreenPanel;

typedef void (SubScreenPanel::*SubScreenPanelIndexFn)(s32);

extern OamSourceEntry *gLivesDigitEntriesByCharacter[];
extern void *gProgressMarkerEntriesByCharacter[];
extern u32 gDecimalPlaceValues[];
extern void *gWorldAndNodeKindEntries[24];
extern const u16 gPickedCreateKinds[6];
extern const u32 gPickedCreateParams[6];
extern const s32 gPickLimitsEqualCoins[6];
extern const s32 gPickLimitsMoreCoinsGoalCount3[12];
extern const s32 gPickLimitsFewerCoinsGoalCount3[12];
extern const s32 gPickLimitsMoreCoinsGoalCount5[18];
extern const s32 gPickLimitsMoreCoinsGoalCount10[18];
extern const s32 gPickLimitsFewerCoinsGoalCount5[18];
extern const s32 gPickLimitsFewerCoinsGoalCount10[18];
extern const u32 gCollectiblePulseScales[20];
extern s32 gLastNonNegativeSlotProgress[2];

u8 GetGoalCount(void);

extern "C" {
void CreatePickedProcessByCoinsAndSound(s32 slotIndex);
}
void SetSlotPowerAndStartBoxState(s32 slot, u32 storedPower);
