#pragma once

#include "types.h"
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
#include "ov070/keronpa.h"

class SlotPlayer;

struct ProcessKindRecord;

class Process;

BOOL LoadKeronpaFilesWrapper(void);

Process *CreateKeronpaCreator(void);

BOOL LoadKeronpaAndKeronpaBodyFiles(void);

extern ProcessKindRecord gKeronpaCreatorRecord;

class Keronpa;

class KeronpaCreator;

typedef BOOL (KeronpaCreator::*KeronpaCreatorFn)(s32);

// KeronpaCreator: creates kind 0x6c (Keronpa) at the right edge of the view while the slot object is in its rect.
class KeronpaCreator : public ReactiveObject {
public:
    virtual ~KeronpaCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect(s32 funcArgument);
    s32 CreateChildAtRightEdge(SlotPlayer *slotObject);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(KeronpaCreatorFn newFunc, s32 funcArgument);

    /* 3f4 */ KeronpaCreatorFn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ s8 mCurrentFuncStep;
    /* 403 */ u8 mRectId;
};
