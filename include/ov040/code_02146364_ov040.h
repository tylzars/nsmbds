#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

Process *CreatePositionMarker(void);

extern ProcessKindRecord gPositionMarkerRecord;
