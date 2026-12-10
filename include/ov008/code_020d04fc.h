#pragma once

#include "types.h"

typedef struct Unk020e2dfc {
    /* 00 */ BOOL (*mMatchFunc)(void);
    /* 04 */ s32 *mUnk_04;
} Unk020e2dfc;

s32 GetButtonComboPressedBit9(void);
s32 GetButtonComboPressedBit8(void);
