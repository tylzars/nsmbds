#pragma once

class Process;

struct ProcessKindRecord;
class RegionPartMarker;

Process *func_ov054_02166ad4(void);
Process *CreateRegionPartMarker(void);

extern ProcessKindRecord gRegionPartEntryMarkerRecord;
extern ProcessKindRecord gRegionPartMarkerRecord;
