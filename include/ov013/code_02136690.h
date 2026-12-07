#pragma once

#include "types.h"
#include "ov013/code_02130e58.h"

class KoopaNew;

struct Unk0213b3f4 {
    /* 00 */ s32 mUnk_00[2];
};

struct Unk0213b41c {
    /* 00 */ s32 mUnk_00[2];
};

struct Unk0213b484 {
    /* 00 */ s32 mUnk_00[2];
};

typedef BOOL (KoopaNew::*Unk021388a8FnB)(s32);

class SlotPlayer;

void StartShakeOnMatchingSlots(s32 a, u8 b);
BOOL IsAttackRaised();
s32 GetAttackRaised();

extern const s16 *gAttackTimersByKind[];
extern const s16 *gJumpTimersByKind[];
extern u32 data_ov000_020ca8c0;
