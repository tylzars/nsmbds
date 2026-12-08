#pragma once

#include "types.h"

struct Unk020ee3fc;

typedef struct WorldPair {
    /* 00 */ s32 mFirstWorldIndex;
    /* 04 */ s32 mSecondWorldIndex;
    /* 08 */ s32 mBit;
} WorldPair;

extern Unk020ee3fc *data_ov008_020ee41c;

void SetLightAndMaterialFromTable(u32 a);
