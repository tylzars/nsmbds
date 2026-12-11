#pragma once

#include "ov000/reactive_object.h"
#include "main/code_020030d8.h"
#include "main/code_02013c00.h"
#include "types.h"

class SpinJumpStartParams;
class JumpStartParams;

extern const u32 gSpinJumpSoundIds[];

struct KnockBackStartParams {
    KnockBackStartParams(s32 a, s32 b) : mStartSpeed(a, b) {}

    /* 00 */ PlaneVector mStartSpeed;
    /* 0c */ s16 mVariant;
};

void StartSpinJumpWithParams(SlotPlayer *player, SpinJumpStartParams *params);
void StartJumpWithParams(SlotPlayer *player, JumpStartParams *params);

s32 StartKnockBackLightGrounded(SlotPlayer *object, s32 argument);
BOOL TryEnterSpinJumpWithParams(SlotPlayer *object, SpinJumpStartParams *record);
