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

struct ProcessKindRecord;

extern ProcessKindRecord gKindRecord49;

class Process;

Process *CreateCrossWatcher(void);

class CrossWatcher : public ReactiveObject {
public:
    CrossWatcher() {}
    virtual ~CrossWatcher() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 3f4 */ s32 mCrossLeftValue;
    /* 3f8 */ s32 mCrossRightValue;
    /* 3fc */ s32 mLeftX;
    /* 400 */ s32 mRightX;
    /* 404 */ s32 mBandHeight;
    /* 408 */ s32 mDistanceLimitX;
    /* 40c */ s32 mCrossDivisor;
    /* 410 */ s32 mOnLeft[2];
};
