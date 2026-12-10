#pragma once

#include "types.h"

struct ProcessKindRecord;

struct TileBoundsRecord;

struct Unk02146c60A {
    /* 000 */ u8 pad_000[0x568];
    /* 568 */ u8 mUnk_568;
};

extern const u8 gBoneModelIndex[8];
extern const TileBoundsRecord gTopBounds;
extern const s32 gBonePeakHeight[7];
extern const s32 gBoneFrameCounts[8];
extern const s16 gBoneStartRotation[7][3];
extern const s32 gBoneStartOffset[7][3];

void ResetFollowXAndHoldTimer(void);
void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue);
void ClearShakesWrapper(void);

extern ProcessKindRecord data_ov043_02148b08;
