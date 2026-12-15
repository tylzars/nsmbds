#include "ov127/data_ov127.h"
#include "ov127/entries_by_kind_and_rising_gain_entries.h"

s32 gEntryOfKind1[2] = {-0x7e0fff10, -0xaf78};
s32 gEntryOfKind0[2] = {-0x7e0fff10, -0xbf7c};
s32 gEntryOfKind3[2] = {-0x7e0fff10, -0x8f80};
s32 gEntryOfKind2[2] = {-0x7e0fff10, -0x9f74};
void *gEntriesByKind[4] = {gEntryOfKind0, gEntryOfKind1, gEntryOfKind2, gEntryOfKind3};
s32 gRisingGainPressedSecondEntries[4] = {-0x7e18c000, 0x45, 0x40070000, -0xffb7};
s32 gRisingGainRiseSecondEntries[4] = {-0x7e13c000, 0x40, 0xc8000, -0xffbc};
s32 gRisingGainPressedFirstEntries[4] = {-0x7e17bf10, 5, 0x400800f0, -0xfff7};
s32 gRisingGainRiseFirstEntries[4] = {-0x7e13bf10, 0, 0xc80f0, -0xfffc};
RisingGainEntries gRisingGainEntries = {gRisingGainRiseFirstEntries, gRisingGainRiseSecondEntries,
                                        gRisingGainPressedFirstEntries, gRisingGainPressedSecondEntries};
