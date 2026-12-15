#include "ov129/data_ov129.h"
#include "ov129/rank_entries.h"
#include "ov129/unk_types.h"

void *gRankEntries[4] = {gRank0Entries, gRank1Entries, gRank2Entries, gRank3Entries};
s32 gRank1Entries[6] = {0x780f8, 0xd24c, 0x180f8, 0xd24b, 0x41f000f8, -0x2d3c};
s32 gRank2Entries[6] = {0x780f8, 0xd24c, 0x180f8, 0xd290, 0x41f000f8, -0x2d3a};
s32 gRank3Entries[6] = {0x780f8, 0xd291, 0x180f8, 0xd246, 0x41f000f8, -0x2d38};
s32 gRank0Entries[6] = {0x780f8, 0xd246, 0x180f8, 0xd206, 0x41f200f8, -0x2d3e};
