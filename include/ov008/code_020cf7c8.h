#pragma once

#include "types.h"

struct Unk020ee3fc;

typedef struct Unk020e6e38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020e6e38;

extern Unk020ee3fc *data_ov008_020ee41c;

void SetLightAndMaterialFromTable(u32 a);
