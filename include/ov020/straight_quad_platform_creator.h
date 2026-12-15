#pragma once

#include "ov020/unk_types.h"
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

class Process;

struct ProcessKindRecord;

struct PlatformVelocityRecord {
    /* 00 */ s32 mStartOffsetX;
    /* 04 */ s32 mStartOffsetY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
};

extern const PlatformVelocityRecord gPlatformVelocityRecords[];

Process *CreateStraightQuadPlatformCreator(void);

Process *CreateStraightQuadPlatform(void);

extern ProcessKindRecord gStraightQuadPlatformCreatorRecord;

struct PlatformCreationRecord {
    /* 00 */ u32 mCreationValue;
    /* 04 */ u8 mVelocityIndex;
    /* 05 */ u8 pad_05[3];
};

extern const PlatformCreationRecord gPlatformCreationRecords[];

class StraightQuadPlatformCreator : public ReactiveObject {
public:
    StraightQuadPlatformCreator() {}
    virtual ~StraightQuadPlatformCreator() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ const PlatformCreationRecord *mCreationRecord;
    /* 3f8 */ u16 mTimer;
    /* 3fa */ u8 mIsEndIfOutOfBoundsSkipped;
    /* 3fb */ u8 pad_3fb[0x1];
};
