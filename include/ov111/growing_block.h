#pragma once

#include "types.h"
#include "main/file_slot.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"

struct ProcessKindRecord;

extern const s32 gHeightLimits[4];

Process *CreateGrowingBlock(void);

extern ProcessKindRecord gGrowingBlockRecord;

class GrowingBlockBase : public ReactiveObject {
public:
    GrowingBlockBase() {}
    virtual ~GrowingBlockBase() {}

    /* 3f4 */ PlaneVector mBumpScale;
    /* 400 */ u8 pad_400[5];
    /* 405 */ s8 mUnk_405;
    /* 406 */ s8 mUnk_406;
    /* 407 */ s8 mUnk_407;
    /* 408 */ s8 mUnk_408;
    /* 409 */ u8 pad_409[9];
    /* 412 */ u8 mBumpActive;
    /* 413 */ u8 pad_413[9];
};

class GrowingBlock;

typedef BOOL (GrowingBlock::*GrowingBlockFn)();

extern GrowingBlockFn gGrowingBlockUntilBumpFuncEntry;
extern GrowingBlockFn gGrowingBlockHoldFuncEntry;
extern GrowingBlockFn gGrowingBlockHandler;

class GrowingBlock : public GrowingBlockBase {
public:
    GrowingBlock() {}
    virtual ~GrowingBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceHoldThenShrink();
    BOOL AdvanceBumpUp();
    BOOL AdvanceUntilBump();
    void UpdateBoundsFromHeight();
    BOOL StartBumpUpIfBumped();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(GrowingBlockFn *newFuncEntry);
    BOOL IsCurrentFuncEntryEqual(GrowingBlockFn *funcEntry);

    /* 41c */ Bounds mBounds;
    /* 488 */ BoundsRecord mBoundsRecord;
    /* 4a4 */ Vector mBoundsScale;
    /* 4b4 */ GrowingBlockFn *mCurrentFuncEntry;
    /* 4b8 */ s32 mHeight;
    /* 4bc */ s32 mHomeY;
// Only written: 0x1000 at creation, and the scale y with its low 12 bits cleared in the bump reaction; never read.
    /* 4c0 */ s32 mUnk_4c0;
// Only written: 0x8000 at creation; nothing reads it.
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mKeepsHeight;
    /* 4cc */ s32 mTimer;
    /* 4d0 */ u16 mHeightLevel;
    /* 4d2 */ u16 mLevelBeforeBump;
    /* 4d4 */ u8 pad_4d4[2];
    /* 4d6 */ u8 mBumpingUp;
// Only written: set to 0, then to mUnk_407 and mUnk_408 when not -1, in the bump reaction; never read.
    /* 4d7 */ s8 mUnk_4d7;
    /* 4d8 */ s8 mCurrentFuncStep;
    /* 4d9 */ u8 pad_4d9[3];
};
