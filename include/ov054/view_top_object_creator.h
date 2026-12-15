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

extern const u16 gViewTopObjectKinds[2];
extern const u16 gViewTopOnceObjectKinds[2];
extern const s32 gViewTopOffsetXByIndex[3];
extern const s32 gViewTopOffsetXByCount[5];
extern ProcessKindRecord gViewTopObjectCreatorRecord;

class Process;

Process *CreateViewTopObjectCreator(void);

class SlotPlayer;

class ViewTopObjectCreator;

typedef BOOL (ViewTopObjectCreator::*ViewTopObjectCreatorFn)();

extern ViewTopObjectCreatorFn gViewTopOnceFuncEntry;
extern ViewTopObjectCreatorFn gViewTopInRectFuncEntry;

class ViewTopObjectCreator : public ReactiveObject {
public:
    virtual ~ViewTopObjectCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateOnce();
    BOOL AdvanceCreateInRect();
    void StartCreatingFor(SlotPlayer *slotPlayer);
    void CreateObjectAtViewTop(s8 slotIndex);
    s32 GetEmptyChildIndex();
    BOOL IsInsideRect(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(ViewTopObjectCreatorFn *newFuncEntry);
    static BOOL NopLoadFiles();

    /* 3f4 */ s32 mChildIds[8];
    /* 414 */ u16 mObjectKinds[2];
    /* 418 */ ViewTopObjectCreatorFn *mCurrentFuncEntry;
    /* 41c */ SlotPlayer *mPlayers[2];
    /* 424 */ u8 mKindIndex;
    /* 425 */ u8 mIsOneShot;
    /* 426 */ u8 mCreateRemaining[2];
    /* 428 */ u8 pad_428;
    /* 429 */ u8 mRectId;
    /* 42a */ s8 mCurrentFuncStep;
};
