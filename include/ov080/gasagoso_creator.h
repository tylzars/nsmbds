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
#include "ov010/hanging_strip.h"

class SlotPlayer;

struct ProcessKindRecord;

extern ProcessKindRecord gGasagosoCreatorRecord;

class Process;

class GasagosoCreator;

typedef BOOL (GasagosoCreator::*GasagosoCreatorFn)();

class GasagosoCreator : public ReactiveObject {
public:
    virtual ~GasagosoCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateWhileInRect();
    void CreateChildPairWhenTimerEnds(SlotPlayer *player, s32 isSecondTimer);
    Process *CreateChildPairNearPlayer(SlotPlayer *player);
    BOOL IsInsideRect(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(GasagosoCreatorFn *newFuncEntry);

    /* 3f4 */ Vector mUnk_3f4;
    /* 404 */ GasagosoCreatorFn *mCurrentFuncEntry;
    /* 408 */ u16 mFirstCreateTimer;
    /* 40a */ u16 mSecondCreateTimer;
    /* 40c */ u16 mCreateCount;
    /* 40e */ u8 pad_40e;
    /* 40f */ u8 mIsSecondTimerUsed;
    /* 410 */ u8 mRectId;
    /* 411 */ u8 pad_411[2];
    /* 413 */ s8 mCurrentFuncStep;
};

extern const s32 gGasagosoCreatorSecondChildY[4];
extern const s32 gGasagosoCreatorFirstChildY[4];
extern const u16 gGasagosoCreatorCreateTimers[8];
extern GasagosoCreatorFn gGasagosoCreatorInRectFuncEntry;
