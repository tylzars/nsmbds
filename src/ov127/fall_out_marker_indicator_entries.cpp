#include "ov127/data_ov127.h"
#include "ov127/fall_out_marker_indicator_entries.h"

s32 *gIndicatorEntry = gIndicatorEntries;
s32 gIndicatorEntries[2] = {0x41f800f8, -0xffe2};
void *gFallOutMarkerImages[3] = {gFallOutMarkerImage0Entries, gFallOutMarkerImage1Entries, gFallOutMarkerImage2Entries};
s32 gFallOutMarkerImage1Entries[6] = {0x41f000f8, 0x40, -0x7e4fbf08, 2, -0x7e2fbf08, -0xfffa};
s32 gFallOutMarkerImage0Entries[6] = {-0x7e4fbf08, 2, -0x7e2fbf08, 6, 0x41f000f8, -0x10000};
s32 gFallOutMarkerImage2Entries[6] = {0x41f000f8, 0x44, -0x7e4fbf08, 2, -0x7e2fbf08, -0xfffa};
