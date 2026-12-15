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

extern ProcessKindRecord gCoinCreatorRecord;

class Process;

Process *CreateCoinCreator(void);

class CoinCreator;

typedef BOOL (CoinCreator::*CoinCreatorFn)();

extern CoinCreatorFn gCoinCreatorFuncEntry;

class CoinCreator : public ReactiveObject {
public:
    virtual ~CoinCreator() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceCreateCoins();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(CoinCreatorFn *newFuncEntry);

    /* 3f4 */ CoinCreatorFn *mCurrentFuncEntry;
    /* 3f8 */ u32 mUsesGlobalCount;
    /* 3fc */ u32 mCountRemaining;
    /* 400 */ u32 mReloadCount;
    /* 404 */ u32 mObjectParam;
    /* 408 */ s32 mIsActive;
    /* 40c */ s8 mCurrentFuncStep;
};
