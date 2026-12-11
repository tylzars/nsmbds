#pragma once

#include "types.h"

struct ProcessKindRecord;

struct TileBoundsRecord;

// Values of mStep in AdvancePotSequence.
#define POT_KOOPA_JR_POT_SEQUENCE_STEP_SOUND_THEN_START_NEXT_ANIMATION 0
#define POT_KOOPA_JR_POT_SEQUENCE_STEP_COUNT_ANIMATION_RESTARTS 1
#define POT_KOOPA_JR_POT_SEQUENCE_STEP_UNTIL_ANIMATION_END_THEN_START_ANIMATION 2
#define POT_KOOPA_JR_POT_SEQUENCE_STEP_UNTIL_ANIMATION_END_THEN_BREAK_POT 3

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

extern ProcessKindRecord gKindRecord116;
