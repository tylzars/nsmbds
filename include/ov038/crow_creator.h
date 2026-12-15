#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov038/crow.h"

struct ProcessKindRecord;

extern ProcessKindRecord gCrowCreatorRecord;

class Crow;

class CrowCreator;

typedef BOOL (CrowCreator::*CrowCreatorFn)();

// CrowCreator: invisible; creates a Crow outside the view while the object of the current slot is in its rect.
class CrowCreator : public ReactiveObject {
public:
    CrowCreator() {}
    virtual ~CrowCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect();
    s32 CreateChildAtViewEdgeAndSetBounds(ReactiveObject *slotObject);
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(CrowCreatorFn newFunc);

    /* 3f4 */ CrowCreatorFn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ u8 mRectId;
    /* 403 */ s8 mCurrentFuncStep;
};
