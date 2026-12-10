#pragma once

#include "types.h"
#include "ov013/code_02130e58.h"

class KoopaNew;

struct ParamByDirectionTable {
    /* 00 */ s32 mParamByDirection[2];
};

struct PushXBySideTable {
    /* 00 */ s32 mPushXBySide[2];
};

struct ChoiceMaskTable {
    /* 00 */ s32 mChoiceMasks[2];
};

class SlotPlayer;

void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue);
BOOL IsAttackRaised();
s32 GetAttackRaised();

extern const s16 *gAttackTimersByKind[];
extern const s16 *gJumpTimersByKind[];
