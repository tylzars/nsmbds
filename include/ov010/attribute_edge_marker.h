#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

Process *CreateAttributeEdgeMarker(void);

Process *CreateAttributeEdgeMarkerLeft(void);

extern ProcessKindRecord gAttributeEdgeMarkerRightRecord;

extern ProcessKindRecord gAttributeEdgeMarkerLeftRecord;
