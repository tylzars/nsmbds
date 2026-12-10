#pragma once

#include "types.h"
#include "main/code_0201fb30.h"

struct SubScreenPanel;

typedef void (SubScreenPanel::*SubScreenPanelIndexFn)(s32);

extern void *data_ov000_020ca00c[];
extern void *data_ov000_020ca104[];
extern u32 gDecimalPlaceValues[];
extern void *data_ov000_020ca1b0[24];
extern const u16 data_ov000_020c2d7c[6];
extern const u32 data_ov000_020c2dbc[6];
extern const s32 data_ov000_020c2dd4[6];
extern const s32 data_ov000_020c2e08[12];
extern const s32 data_ov000_020c2e38[12];
extern const s32 data_ov000_020c2e68[18];
extern const s32 data_ov000_020c2eb0[18];
extern const s32 data_ov000_020c2ef8[18];
extern const s32 data_ov000_020c2f40[18];
extern const u32 data_ov000_020c2f88[20];
extern s32 gLastNonNegativeSlotProgress[2];

u8 GetGoalCount(void);

extern "C" {
void CreatePickedProcessByCoinsAndSound(s32 slotIndex);
}
void SetSlotPowerAndStartBoxState(s32 slot, u32 storedPower);
