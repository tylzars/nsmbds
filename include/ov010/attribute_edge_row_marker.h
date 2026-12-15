#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov011/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/slot_zoom.h"
#include "ov010/round_banner.h"
#include "autoload_2/process_create_delete.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/sub_oam_entries.h"
#include "main/smoothed_value.h"
#include "code_0204baf0.h"
#include "ov011/data_ov011.h"
#include "ov010/attribute_edge_marker.h"
#include "ov010/attribute_rect_marker.h"
#include "ov010/path_scroll_marker.h"
#include "ov010/scroll_edge_marker.h"
#include "ov010/scroll_zone_marker.h"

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

class AttributeEdgeRowMarker : public ReactiveObject {
public:
    virtual ~AttributeEdgeRowMarker() {}
    virtual s32 TryInitOnCreate();
};
