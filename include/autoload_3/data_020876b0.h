#pragma once

#include "types.h"

struct SlotActionMasks {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mJumpMask;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mProjectileMask;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mRunMask;
};

extern SlotActionMasks gSlotActionMasks[2];
