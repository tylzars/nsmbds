#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

struct TileBoundsRecord;

class TimedBump;

class AttributeRectMarker;

class AttributeEdgeMarker;

class AttributeEdgeRowMarker;

class ScrollZoneMarker;

class PathScrollMarker;

class ScrollEdgeMarker;

Process *CreateAttributeEdgeRowMarker(void);

Process *CreateAttributeEdgeRowMarkerKind283(void);

Process *CreateAttributeEdgeRowMarkerRight(void);

Process *CreateAttributeEdgeRowMarkerLeft(void);

extern ProcessKindRecord gAttributeEdgeRowMarkerRecord;

extern ProcessKindRecord gKindRecord283;

extern ProcessKindRecord gAttributeEdgeRowMarkerRightRecord;

extern ProcessKindRecord gAttributeEdgeRowMarkerLeftRecord;
