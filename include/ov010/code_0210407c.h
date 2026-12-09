#pragma once

#include "ov000/code_020986e0.h"
#include "main/code_020030d8.h"
#include "main/code_02013c00.h"
#include "types.h"

class SpinJumpStartParams;
class JumpStartParams;

extern const u32 data_ov010_02122698[];

struct Unk02104d28 {
    Unk02104d28(s32 a, s32 b) : mUnk_00(a, b) {}

    /* 00 */ PlaneVector mUnk_00;
    /* 0c */ u16 mUnk_0c;
};

void StartSpinJumpWithParams(SlotPlayer *player, SpinJumpStartParams *params);
void StartJumpWithParams(SlotPlayer *player, JumpStartParams *params);

s32 StartKnockBackLightGrounded(SlotPlayer *object, s32 argument);
BOOL TryEnterSpinJumpWithParams(SlotPlayer *object, SpinJumpStartParams *record);
