#pragma once

#include "types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gTileFollowerPlatformRecord;

class Process;

extern const s16 gTileFollowerPlatformSpeeds[2][4];

Process *CreateTileFollowerPlatform(void);
