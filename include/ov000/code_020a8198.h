#pragma once

#include "types.h"
#include "ov000/code_020a94c8.h"

extern u32 gCornerRightOwnTileMasks[];
extern u32 gCornerLeftNeighborMasks[];
extern u32 gCornerRightNeighborMasks[];
extern u32 gCornerLeftOwnTileMasks[];
extern const s16 gUndersideSlopeAngles[38];
extern u16 gLastTileBlockColumn;
extern u16 gLastTileBlockRow;
extern s32 gContactStamp;
extern TileContactU32NoArgFn gCrawlAdvanceBySide[];
extern TileContactU32NoArgFn gCornerAdvanceBySide[];
