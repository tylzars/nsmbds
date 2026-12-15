#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "main/file_slot.h"
#include "ov010/unk_types.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/carrying_segment_chain.h"
#include "ov010/slot_shakes.h"
#include "ov010/slot_player_value_tables.h"
#include "ov010/segment_chain.h"
#include "ov010/rotated_strip.h"
#include "ov010/load_idokan_nsbtx_wrapper.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "main/course_table.h"
#include "main/unk_types.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"

struct ProcessKindRecord;

extern ProcessKindRecord gStraightQuadPlatformRecord;

class StraightQuadPlatform : public ThreePartQuadObject {
public:
    StraightQuadPlatform() {}
    virtual ~StraightQuadPlatform() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();

    /* 430 */ AngleLine mLine;
    /* 4a0 */ u8 mIsEndIfOutOfBoundsSkipped;
    /* 4a1 */ u8 pad_4a1[3];
};
