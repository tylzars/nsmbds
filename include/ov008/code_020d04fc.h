#pragma once

#include "types.h"

typedef struct ButtonComboStep {
    /* 00 */ BOOL (*mMatchFunc)(void);
    /* 04 */ s32 *mUnk_04;
} ButtonComboStep;

s32 GetButtonComboPressedBit9(void);
s32 GetButtonComboPressedBit8(void);
