#include "ov127/data_ov127.h"
#include "ov127/climb_marker_entry_lists.h"

s32 gMarker0Entries[2] = {0x61f800f8, -0xfe35};
s32 gMarker1Entries[2] = {0x61f800f8, -0xee35};
s32 gMarker2Entries[2] = {0x61f800f8, -0xde35};
s32 gMarker3Entries[2] = {0x61f800f8, -0xce35};
void *gMarkerEntryLists[4] = {gMarker0Entries, gMarker1Entries, gMarker2Entries, gMarker3Entries};
