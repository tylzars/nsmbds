#pragma once

#include "types.h"
#include "ov129/code_020d8980_ov129.h"

typedef struct Unk02115608 {
    /* 00 */ s32 mIsTopByPlayer[4];
} Unk02115608;

extern const Unk02115608 data_ov129_02115608;
extern const Unk02115608 data_ov129_021155f8;
extern const Unk02115608 data_ov129_02115618;
extern s32 gCounterPosXByPlayer[];

void ResetDeckMasks(s32 a);
