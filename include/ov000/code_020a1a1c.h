#pragma once

#include "types.h"

class SlotPlayer;

struct ScaleLevelParams {
    /* 00 */ s32 mZoomTarget;
    /* 04 */ s32 mScrollPerFrame;
    /* 08 */ u8 mFirstBannerY;
    /* 09 */ u8 mSecondBannerY;
    /* 0a */ u8 pad_0a[2];
};

extern ScaleLevelParams gScaleLevelParams[];

void UpdateSlotKindsOrRemoveInPool(void);
void StartZoomChange(s32 target, s32 frameCount, u8 slot, u8 useClamp);
u32 ComputeCreateArgument(u32 state, u32 variantFlag, u32 highFlag);
