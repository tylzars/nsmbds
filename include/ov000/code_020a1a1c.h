#pragma once

#include "types.h"

class SlotPlayer;

struct Unk020c6ddc {
    /* 00 */ s32 mZoomTarget;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mFirstBannerY;
    /* 09 */ u8 mSecondBannerY;
    /* 0a */ u8 pad_0a[2];
};

extern Unk020c6ddc gScaleLevelParams[];

void UpdateSlotKindsOrRemoveInPool(void);
void StartZoomChange(s32 a, s32 b, u8 c, u8 d);
u32 ComputeCreateArgument(u32 a, u32 b, u32 c);
