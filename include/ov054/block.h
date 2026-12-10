#pragma once

#include "types.h"

struct ProcessKindRecord;
struct TileBoundsRecord;

extern const u16 gBlockTileImageIndices[4];
extern const TileBoundsRecord gBlockZeroBoundsRecord;
extern const u16 gHoldTimerStartValues[10];
extern const u16 gBlockSequenceImageIndices[12];

extern ProcessKindRecord gBlockRecord;
extern ProcessKindRecord gTileBlockRecord;
extern ProcessKindRecord gBlueSwitchRecord;
extern ProcessKindRecord gBlueTileSwitchRecord;
extern ProcessKindRecord gRedSwitchRecord;
extern ProcessKindRecord gRedTileSwitchRecord;
