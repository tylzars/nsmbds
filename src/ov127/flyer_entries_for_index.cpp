#include "ov127/data_ov127.h"
#include "ov127/flyer_entries_for_index.h"

s32 gFlyerEntriesForIndex0[2] = {-0x7e0fff10, -0xef70};
s32 gFlyerEntriesForIndex1[2] = {-0x6e0fff10, -0xef70};
s32 gFlyerEntriesForIndex2[2] = {-0x7e0fff10, -0xefac};
s32 gFlyerEntriesForIndex3[2] = {-0x6e0fff10, -0xefac};
s32 gFlyerEntriesForIndex4[2] = {-0x7e0fbf08, -0xef2c};
s32 gChainHeadMoveShrinkEntries[2] = {-0x3e0f7f18, -0xfef2};
s32 gChainHeadReactionShrinkEntries[2] = {-0x3e0f7f18, -0xeeee};
ChainHeadShrinkEntries gChainHeadShrinkEntries = {gChainHeadMoveShrinkEntries, gChainHeadReactionShrinkEntries};
void *gFlyerEntriesByIndex[5] = {gFlyerEntriesForIndex0, gFlyerEntriesForIndex1, gFlyerEntriesForIndex2,
                                 gFlyerEntriesForIndex3, gFlyerEntriesForIndex4};
