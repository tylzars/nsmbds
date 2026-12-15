#pragma once

#include "types.h"

typedef struct ChainHeadShrinkEntries {
    /* 00 */ void *mHeadMoveShrinkEntries;
    /* 04 */ void *mHeadReactionShrinkEntries;
} ChainHeadShrinkEntries;

extern ChainHeadShrinkEntries gChainHeadShrinkEntries;
extern s32 gChainHeadReactionShrinkEntries[];
extern s32 gChainHeadMoveShrinkEntries[];
extern s32 gFlyerEntriesForIndex4[];
extern s32 gFlyerEntriesForIndex3[];
extern s32 gFlyerEntriesForIndex2[];
extern s32 gFlyerEntriesForIndex1[];
extern s32 gFlyerEntriesForIndex0[];
extern void *gFlyerEntriesByIndex[];
