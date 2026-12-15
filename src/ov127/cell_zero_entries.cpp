#include "ov127/data_ov127.h"
#include "ov127/cell_zero_entries.h"

s32 gCellZeroStillEntries[2] = {-0x7e0fff10, -0xf000};
s32 gCellZeroThirdFrameEntries[2] = {0x41fc80f0, -0xeffa};
CellZeroEntries gCellZeroEntries = {gCellZeroStillEntries, gCellZeroSecondFrameEntries, gCellZeroThirdFrameEntries};
s32 gCellZeroSecondFrameEntries[4] = {-0x7e077f10, 0x1004, 0x400580f0, -0xeffa};
