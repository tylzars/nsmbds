#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

Process *CreateAttributeRectMarker(void);

Process *CreateAttributeRectMarkerKind271(void);

extern ProcessKindRecord gAttributeRectMarkerRecord;

extern ProcessKindRecord gKindRecord271;
