#pragma once

#include "types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"

class SlotPlayer;

struct ProcessKindRecord;

extern ProcessKindRecord gHojiroCreatorRecord;

class Process;

BOOL LoadHojiroFilesWrapper();

Process *CreateHojiroCreator();

class HojiroCreator;

typedef BOOL (HojiroCreator::*HojiroCreatorFn)();

class HojiroCreator : public ReactiveObject {
public:
    HojiroCreator() {}
    virtual ~HojiroCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateWhileInRect();
    void CreateChildPairWhenTimerEnds(SlotPlayer *player, s32 slotIndex);
    Process *CreateChildPairAtRightEdge(SlotPlayer *player);
    void CreateNextRemainingChild();
    BOOL IsInsideRect(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(HojiroCreatorFn *newFuncEntry);

    /* 3f4 */ Vector mUnk_3f4;
    /* 404 */ HojiroCreatorFn *mCurrentFuncEntry;
    /* 408 */ u8 pad_408[8];
    /* 410 */ s32 mUnk_410;
    /* 414 */ s32 mUnk_414;
    /* 418 */ u16 mFirstCreateTimer;
    /* 41a */ u16 mSecondCreateTimer;
    /* 41c */ u16 mCreateCount;
    /* 41e */ u8 mPickedRow;
    /* 41f */ u8 mCreateRemaining;
    /* 420 */ u8 mUnk_420;
    /* 421 */ u8 mUnk_421;
    /* 422 */ u8 mCreatePerSlot;
    /* 423 */ u8 mRectId;
    /* 424 */ u8 pad_424[2];
    /* 426 */ s8 mCurrentFuncStep;
    /* 427 */ u8 pad_427;
};

extern HojiroCreatorFn gHojiroCreatorInRectFuncEntry;
extern const s32 gSecondChildOffsetYByRow[3];
extern const s32 gRemainingOffsetYByIndex[3];
extern const s32 gRemainingOffsetXByIndex[3];
extern const s32 gChildStartYByRow[3];
extern const u16 gCreateTimerValues[8];
