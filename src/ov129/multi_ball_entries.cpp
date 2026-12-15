#include "ov129/data_ov129.h"
#include "ov129/multi_ball_entries.h"
#include "ov129/unk_types.h"

s32 gMultiBall0Entries[2] = {0x41f800f0, -0xdfe8};
s32 gMultiBall1Entries[2] = {0x41f800f0, -0xffe8};
s32 gMultiBall2Entries[2] = {0x41f800f0, -0x9fe8};
s32 gMultiBall3Entries[2] = {0x41f800f0, -0xcfe8};
void *gMultiBallEntryLists[4] = {gMultiBall0Entries, gMultiBall1Entries, gMultiBall2Entries, gMultiBall3Entries};
