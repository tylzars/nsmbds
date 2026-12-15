#include "ov127/data_ov127.h"
#include "ov127/chain_oam_entries_by_image_index.h"

s32 gOamEntryOfImageIndex0[2] = {-0x7e0fff10, -0xcefc};
s32 gOamEntryOfImageIndex1[2] = {0x41f800f8, -0xcfa2};
s32 gOamEntryOfImageIndex2[2] = {0x41f800f8, -0xcfe2};
s32 gCloudOamEntryOfImageIndex0[2] = {-0x7e0fbf08, -0xceb6};
s32 gCloudOamEntryOfImageIndex1[2] = {-0x7e0fbf08, -0xcef6};
void *gCloudOamEntriesByImageIndex[2] = {gCloudOamEntryOfImageIndex0, gCloudOamEntryOfImageIndex1};
void *gOamEntriesByImageIndex[3] = {gOamEntryOfImageIndex0, gOamEntryOfImageIndex1, gOamEntryOfImageIndex2};
