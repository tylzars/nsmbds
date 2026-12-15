#pragma once

#include "types.h"
#include "ov054/unk_types.h"

struct ProcessKindRecord;

extern const u16 gFlagTileRectTileValues[6];

extern ProcessKindRecord gFlagTileRectRecord;

class Process;

extern FlagTileRectFn gFlagTileRectTrackFlagFuncEntry;

Process *CreateFlagTileRect(void);
