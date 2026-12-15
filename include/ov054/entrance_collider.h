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

struct ColliderParams;

extern const ColliderParams gEntranceColliderParams;
extern ProcessKindRecord gEntranceColliderRecord;

class Process;

Process *CreateEntranceCollider(void);

class SlotPlayer;

class EntranceCollider;

typedef BOOL (EntranceCollider::*EntranceColliderFn)();

extern EntranceColliderFn gEntranceColliderFuncEntry;

class EntranceCollider : public ReactiveObject {
public:
    virtual ~EntranceCollider() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceContactThenStartEntrance();
    BOOL TryStartOnPlayerContact();
    void StartEntrance(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(EntranceColliderFn *newFuncEntry);

    /* 3f4 */ s32 mColliderRect[4];
    /* 404 */ SlotPlayer *mContactPlayer;
    /* 408 */ EntranceColliderFn *mCurrentFuncEntry;
    /* 40c */ s32 mAllowsGiant;
    /* 410 */ u8 mEntryId;
    /* 411 */ u8 mItemHandle;
    /* 412 */ u16 mWidthTiles;
    /* 414 */ u16 mHeightTiles;
    /* 416 */ u16 mConditionKind;
    /* 418 */ u16 mOverridesTransitionShape;
    /* 41a */ u16 mTimer;
    /* 41c */ u16 mTimerKind;
    /* 41e */ u16 mIsImmediateStart;
    /* 420 */ u16 mStep;
    /* 422 */ s8 mCurrentFuncStep;
};
