#pragma once

#include "ov010/quad_grid.h"
#include "ov000/tile_contact_find.h"
#include "types.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"

struct ProcessKindRecord;

class Process;

class GrowingPartQuadBar;
typedef BOOL (GrowingPartQuadBar::*GrowingPartQuadBarFn)(s32);

class GrowingPartQuadBar : public WorldObject {
public:
    static void FlagSameSlotContact(GrowingPartQuadBar *owner, ReactiveObject *other);
    GrowingPartQuadBar();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual ~GrowingPartQuadBar();
    BOOL AdvanceTimerBlinkAndRequestEnd(s32 funcArgument);
    BOOL AdvanceGrowPartQuadBarLength(s32 argument);
    BOOL AdvanceToBlinkOnSlotSignal(s32 argument);
    BOOL AdvanceCurrentFuncOrDefault(s32 argument);
    BOOL SetCurrentFunc(GrowingPartQuadBarFn newFunc, s32 argument);

    /* 120 */ Bounds mBounds;
    /* 18c */ PartQuadBar mPartQuadBar;
    /* 378 */ GrowingPartQuadBarFn mCurrentFunc;
    /* 380 */ GrowingPartQuadBarFn mPrevFunc;
    /* 388 */ s32 mHasSlotContact;
    /* 38c */ s32 mTimer;
    /* 390 */ s32 mPartQuadBarLength;
    /* 394 */ s8 mCurrentFuncStep;
    /* 395 */ u8 pad_395[3];
};

Process *CreateGrowingPartQuadBar(void);
BOOL LoadPartQuadBarFilesWrapper(void);

extern ProcessKindRecord gKindRecord267;
