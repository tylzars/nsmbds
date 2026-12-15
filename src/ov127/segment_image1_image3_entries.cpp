#include "ov127/data_ov127.h"
#include "ov127/segment_image1_image3_entries.h"

void *gSegmentImage1EntriesPointer = gSegmentImage1Entries;
s32 gSegmentImage3Entries1[2] = {-0x3e0f7f20, -0xbfec};
s32 gSegmentImage3Entries2[2] = {-0x3e0f7f20, -0xafec};
s32 gSegmentImage1Entries[2] = {-0x3e0f7f20, -0xff00};
s32 gSegmentImage3Entries[2] = {-0x3e0f7f20, -0xffec};
void *gSegmentImage3EntryTable[3] = {gSegmentImage3Entries, gSegmentImage3Entries1, gSegmentImage3Entries2};
