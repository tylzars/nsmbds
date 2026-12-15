#include "ov127/data_ov127.h"
#include "ov127/climb_decor_marker_entries.h"

void *gDecorEntriesPointer = gDecorEntries;
s32 gMarkerTable4Entries[2] = {0x41f800f8, -0x7daa};
s32 gDecorEntries[2] = {-0x3e168000, -0xbee4};
s32 gMarkerTable2Entries[4] = {0x41fb00f8, 0x8200, 0x41f300f8, -0x7df5};
s32 gMarkerTable0Entries[4] = {0x41fd00f8, 0xa240, 0x41f300f8, -0x5df5};
s32 gMarkerTable1Entries[4] = {0x41fb00f8, 0xb242, 0x41f300f8, -0x4df5};
s32 gMarkerTable3Entries[4] = {0x41fc00f8, 0xc202, 0x41f300f8, -0x3df5};
void *gMarkerEntryTables[5] = {gMarkerTable0Entries, gMarkerTable1Entries, gMarkerTable2Entries, gMarkerTable3Entries,
                               gMarkerTable4Entries};
u8 gMicLimitLevel[28] = {1};
