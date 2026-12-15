#pragma once

#include "types.h"
#include "ov054/unk_types.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/s16_point_xy.h"
#include "main/sub_screen_animation.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "main/course_table.h"
#include "main/unk_types.h"
#include "main/slot_players.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"

struct ProcessKindRecord;

extern const u16 gFlagTileRectTileValues[6];
extern ProcessKindRecord gFlagTileRectRecord;

class Process;

Process *CreateFlagTileRect(void);

class FlagTileRect;

typedef BOOL (FlagTileRect::*FlagTileRectFn)();

extern FlagTileRectFn gFlagTileRectTrackFlagFuncEntry;

class FlagTileRect : public ReactiveObject {
public:
    virtual ~FlagTileRect() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTrackFlag();
    void RefreshTiles(s32 useTableValue, s32 skipEffects);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(FlagTileRectFn *newFuncEntry);

    /* 3f4 */ FlagTileRectFn *mCurrentFuncEntry;
    /* 3f8 */ u64 mPrevFlagBits;
    /* 400 */ u32 mColumnCount;
    /* 404 */ u32 mRowCount;
    /* 408 */ s32 mIsInverted;
    /* 40c */ u32 mTileIndex;
    /* 410 */ u32 mEndsAfterChange;
    /* 414 */ u32 mPattern;
    /* 418 */ u16 mIsFilled;
    /* 41a */ s8 mCurrentFuncStep;
};
