#pragma once

#include "types.h"

class TileMapView;
typedef void (TileMapView::*TileMapViewVoidNoArgFn)();

extern u16 gPaletteCycleStepOffsets[];
extern u16 gBg3FourTileImageOffsets[];
extern u16 *gBg3SequenceFrameTables[];
extern u16 *gBg3SequenceImageTables[];
extern u16 gBg3SequenceLengths[];
extern u8 gFlagFadeMasks[];
extern u16 gFlagFadeStepFrames[];
extern u16 gFlagFadeCharOffsets[];
extern u16 gBg3CycleImageOffsets[];
extern u16 data_ov000_020c75c8[];
extern u16 gBg1SixTileImageOffsets[];
