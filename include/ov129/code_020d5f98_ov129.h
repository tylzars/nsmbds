#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020d4a68_ov129.h"

typedef struct Unk021155c4 {
    /* 00 */ s32 mUnk_00[5];
} Unk021155c4;

typedef struct Unk02115534 {
    /* 00 */ s32 mUnk_00[3];
} Unk02115534;

extern const Unk02115534 gPayoutStartPosYByPlayerCount;
extern const Unk02115534 gPayoutSpacingYByPlayerCount;
extern const Unk021155c4 data_ov129_021155c4;
extern s32 gMultiValueWeights[];
extern void **gMultiValueImageLists[];
extern u16 gMultiDieImageIndices[];
extern s32 gMultiReplacedValueCounts[];
extern void *gMultiDieImages[];

u8 ComputeMultiValueAndLowerWeight(void);
void ResetMultiValueWeights(s32 weight);
