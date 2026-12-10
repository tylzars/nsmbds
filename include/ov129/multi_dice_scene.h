#pragma once

#include "types.h"
#include "ov127/data_ov127.h"

typedef struct DieOrder {
    /* 00 */ s32 mIndices[5];
} DieOrder;

typedef struct YByPlayerCount {
    /* 00 */ s32 mYByPlayerCount[3];
} YByPlayerCount;

extern const YByPlayerCount gPayoutStartPosYByPlayerCount;
extern const YByPlayerCount gPayoutSpacingYByPlayerCount;
extern const DieOrder gInitialDieOrder;
extern s32 gMultiValueWeights[];
extern void **gMultiValueImageLists[];
extern u16 gMultiDieImageIndices[];
extern s32 gMultiReplacedValueCounts[];
extern void *gMultiDieImages[];

u8 ComputeMultiValueAndLowerWeight(void);
void ResetMultiValueWeights(s32 weight);
