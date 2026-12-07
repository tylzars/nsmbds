#pragma once

#include "types.h"

struct TileBoundsRecord;

struct Unk02146c60A {
    /* 000 */ u8 pad_000[0x568];
    /* 568 */ u8 mUnk_568;
};

extern const u8 data_ov043_021489c8[8];
extern const TileBoundsRecord data_ov043_021489d0;
extern const s32 data_ov043_021489f0[7];
extern const s32 data_ov043_02148a0c[8];
extern const s16 data_ov043_02148a2c[7][3];
extern const s32 data_ov043_02148a58[7][3];

void ResetFollowXAndHoldTimer(void);
void StartShakeOnMatchingSlots(s32 a, u8 b);
void ClearShakesWrapper(void);
