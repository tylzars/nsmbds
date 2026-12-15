#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov058/togepuku.h"

class SlotPlayer;

struct ProcessKindRecord;

class Process;

BOOL LoadTogepukuFilesWrapper(void);

Process *CreateTogepukuCreator(void);

extern ProcessKindRecord gTogepukuCreatorRecord;

class Togepuku;

class TogepukuCreator;

typedef BOOL (TogepukuCreator::*TogepukuCreatorFn)();

// TogepukuCreator: invisible; creates a Togepuku outside the view while the object of the current slot is in its rect.
class TogepukuCreator : public ReactiveObject {
public:
    TogepukuCreator() {}
    virtual ~TogepukuCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect();
    s32 CreateChildAtViewEdge(SlotPlayer *slotObject);
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(TogepukuCreatorFn newFunc);

    /* 3f4 */ TogepukuCreatorFn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ u8 mRectId;
    /* 403 */ s8 mCurrentFuncStep;
};
