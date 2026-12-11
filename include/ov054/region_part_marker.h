#pragma once

class Process;

struct ProcessKindRecord;
class RegionPartMarker;

Process *CreateRegionPartEntryMarker(void);
Process *CreateRegionPartMarker(void);

extern ProcessKindRecord gRegionPartEntryMarkerRecord;
extern ProcessKindRecord gRegionPartMarkerRecord;
