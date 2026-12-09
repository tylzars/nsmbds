#pragma once

#include "types.h"

typedef struct Unk021155c4 {
    /* 00 */ s32 mIndices[5];
} Unk021155c4;

typedef struct Unk02115534 {
    /* 00 */ s32 mYByPlayerCount[3];
} Unk02115534;

extern const Unk02115534 gPayoutStartPosYByPlayerCount;
extern const Unk02115534 gPayoutSpacingYByPlayerCount;
extern const Unk021155c4 data_ov129_021155c4;
extern s32 gMultiValueWeights[];
extern void **gMultiValueImageLists[];
extern u16 gMultiDieImageIndices[];
extern s32 gMultiReplacedValueCounts[];
extern void *gMultiDieImages[];
extern void *data_ov127_020b3a8c[];
extern void *data_ov127_020b3a50[];
extern void *data_ov127_020b3a14[];
extern void *data_ov127_020b39b4[];
extern void *data_ov127_020b3930[];
extern void *data_ov127_020b38f4[];

u8 ComputeMultiValueAndLowerWeight(void);
void ResetMultiValueWeights(s32 weight);
