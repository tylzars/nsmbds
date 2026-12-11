#pragma once

#include "types.h"
#include "autoload_2/process_create_delete.h"

struct TileBoundsRecord;
class TimedBump;
class AttributeRectMarker;
class AttributeEdgeMarker;
class AttributeEdgeRowMarker;
class ScrollZoneMarker;
class PathScrollMarker;
class ScrollEdgeMarker;

Process *CreateTimedBump(void);
Process *CreateAttributeRectMarker(void);
Process *CreateAttributeRectMarkerKind271(void);
Process *CreateAttributeEdgeMarker(void);
Process *CreateAttributeEdgeMarkerLeft(void);
Process *CreateAttributeEdgeRowMarker(void);
Process *CreateAttributeEdgeRowMarkerKind283(void);
Process *CreateAttributeEdgeRowMarkerRight(void);
Process *CreateAttributeEdgeRowMarkerLeft(void);
Process *CreateScrollZoneMarker(void);
Process *CreatePathScrollMarker(void);
Process *CreateScrollEdgeMarker(void);

extern ProcessKindRecord gTimedBumpRecord;

extern ProcessKindRecord gAttributeRectMarkerRecord;

extern ProcessKindRecord data_ov010_021246d4;

extern ProcessKindRecord gAttributeEdgeMarkerRightRecord;

extern ProcessKindRecord gAttributeEdgeMarkerLeftRecord;

extern ProcessKindRecord gAttributeEdgeRowMarkerRecord;

extern ProcessKindRecord data_ov010_0212492c;

extern ProcessKindRecord gAttributeEdgeRowMarkerRightRecord;

extern ProcessKindRecord gAttributeEdgeRowMarkerLeftRecord;

extern ProcessKindRecord gScrollZoneMarkerRecord;

extern ProcessKindRecord gPathScrollMarkerRecord;

extern ProcessKindRecord gScrollEdgeMarkerRecord;

extern const TileBoundsRecord gTimedBumpBounds;
