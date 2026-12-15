#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/file_slot.h"
#include "main/slot_players.h"

class Process;

struct ProcessKindRecord;

class Collider;

Process *CreateFlagEntrance(void);

extern ProcessKindRecord gFlagEntranceRecord;

class FlagEntrance;

typedef BOOL (FlagEntrance::*FlagEntranceFn)(s32);

// FlagEntrance: enabled by a bit of gFlags; while enabled, a non-giant player touching it and pressing up on the ground
// is sent to the entry the creation value gives.
class FlagEntrance : public ReactiveObject {
public:
    virtual ~FlagEntrance() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    static BOOL LoadFlagEntranceFiles();
    BOOL UpdateMaskBit();
    void StartEntranceFromContact();
    BOOL DisableOnSecondStep(s32 funcArgument);
    BOOL EnableOnSecondStep(s32 funcArgument);
    BOOL AdvanceFirstStepOnly(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 argument);
    BOOL SetCurrentFunc(FlagEntranceFn newFunc, s32 argument);

    /* 3f4 */ FlagEntranceFn mCurrentFunc;
    /* 3fc */ s8 mCurrentFuncStep;
    /* 3fd */ s8 mEnabled;
    /* 3fe */ s8 mBitSet;
    /* 3ff */ s8 mPrevBitSet;
};

extern const ColliderParams gFlagEntranceColliderParams;

void ResolveFlagEntranceContact(Collider *collider, Collider *otherCollider);
