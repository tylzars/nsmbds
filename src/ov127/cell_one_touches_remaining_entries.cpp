#include "ov127/data_ov127.h"
#include "ov127/cell_one_touches_remaining_entries.h"

s32 gCellOneStillEntries[2] = {-0x7e0fff10, -0xeff9};
s32 gCellOneThirdFrameEntries[2] = {0x41fc80f0, -0xeffa};
CellOneEntries gCellOneEntries = {gCellOneStillEntries, gCellOneSecondFrameEntries, gCellOneThirdFrameEntries};
s32 gTouchesRemaining4Entries[4] = {0x41f800f0, 0x14, -0x3e0f7f20, -0xffe4};
s32 gTouchesRemaining3Entries[4] = {0x41f800f0, 0x12, -0x3e0f7f20, -0xffe4};
s32 gTouchesRemaining2Entries[4] = {0x41f800f0, 0x10, -0x3e0f7f20, -0xffe4};
s32 gTouchesRemaining0Entries[4] = {0x41f800f0, 0xd, -0x3e0f7f20, -0xffe4};
s32 gCellOneSecondFrameEntries[4] = {-0x7e077f10, 0x100b, 0x400580f0, -0xeffa};
s32 gTouchesRemaining1Entries[4] = {0x1fc80f0, 0xf, -0x3e0f7f20, -0xffe4};
void *gTouchesRemainingEntries[5] = {gTouchesRemaining0Entries, gTouchesRemaining1Entries, gTouchesRemaining2Entries,
                                     gTouchesRemaining3Entries, gTouchesRemaining4Entries};
