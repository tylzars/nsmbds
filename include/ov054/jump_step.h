#pragma once

#include "types.h"

struct ProcessKindRecord;
struct TileBoundsRecord;

extern const TileBoundsRecord gJumpStepLargeSideBounds;
extern const u8 gJumpStepCompressFrameCounts[4];
extern const s32 gJumpStepLaunchSpeeds[2];
extern const s32 gJumpStepPlayerOffsets[2];
extern const TileBoundsRecord gJumpStepTopBounds;
extern const TileBoundsRecord gJumpStepUndersideBounds;
extern const TileBoundsRecord gJumpStepLargeUndersideBounds;
extern const TileBoundsRecord gJumpStepSideBounds;
extern const TileBoundsRecord gJumpStepLargeTopBounds;

extern ProcessKindRecord gJumpStepRecord;
