#pragma once

#include "types.h"

struct TileEntryBlock {
    /* 0x00 */ s32 *mRowOffsets;
    /* 0x04 */ s32 mColumnCount;
    /* 0x08 */ s32 mRowCount;
};

extern u32 gEntryOffsetsFileIds[];
extern u32 gEntryDataFileIds[];
