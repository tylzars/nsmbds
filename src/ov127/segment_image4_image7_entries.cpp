#include "ov127/data_ov127.h"
#include "ov127/segment_image4_image7_entries.h"

void *gSegmentImage4EntriesPointer = gSegmentImage4Entries;
s32 gSegmentImage7Entries1[2] = {-0x7e0fff10, -0xbff4};
s32 gSegmentImage7Entries2[2] = {-0x7e0fff10, -0xaff4};
s32 gSegmentImage8Entries[2] = {-0x7e0fff10, -0xff74};
s32 gSegmentImage8Entries1[2] = {-0x7e0fff10, -0xbf74};
s32 gSegmentImage8Entries2[2] = {-0x7e0fff10, -0xaf74};
s32 gSegmentImageEntryTable6[2] = {-0x7e0fff10, -0xfff0};
s32 gSegmentImage10Entries2[2] = {-0x7e0fff10, -0xaf70};
s32 gSegmentImageEntryTable8[2] = {-0x7e0fff10, -0xaff0};
s32 gSegmentImage10Entries[2] = {-0x7e0fff10, -0xff70};
s32 gSegmentImage10Entries1[2] = {-0x7e0fff10, -0xbf70};
s32 gSegmentImageEntryTable7[2] = {-0x7e0fff10, -0xbff0};
s32 gSegmentImage4Entries[2] = {-0x3e0f7f20, -0xeffa};
s32 gSegmentImage7Entries[2] = {-0x7e0fff10, -0xfff4};
s32 *gSegmentImageEntryTable[12] = {gSegmentImage7Entries,    gSegmentImage7Entries1,   gSegmentImage7Entries2,
                                    gSegmentImage8Entries,    gSegmentImage8Entries1,   gSegmentImage8Entries2,
                                    gSegmentImageEntryTable6, gSegmentImageEntryTable7, gSegmentImageEntryTable8,
                                    gSegmentImage10Entries,   gSegmentImage10Entries1,  gSegmentImage10Entries2};
