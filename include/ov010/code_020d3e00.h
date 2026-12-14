#pragma once

#include "main/file_slot.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020ced44.h"
#include "ov010/code_020d0288.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

class ContentChild : public ContentObject {
public:
    virtual ~ContentChild() {}
};

class TimedBump;
typedef BOOL (TimedBump::*TimedBumpFn)(u8);

class TimedBump : public BumpingBlock {
public:
    virtual ~TimedBump() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 ReactToHazard();
    BOOL AdvanceBumpUntilTimerEnds(u8 slot);
    void JumpOrKnockBackContactSlots();
    void AdvanceCurrentFuncOrDefault(u8 slot);
    BOOL SetCurrentFunc(TimedBumpFn newFunc, u8 slot);

    /* 41c */ Bounds mBounds;
    /* 488 */ BoundsRecord mBoundsRecord;
    /* 4a4 */ Vector mBoundsScale;
    /* 4b4 */ TimedBumpFn mCurrentFuncs[5];
    /* 4dc */ u16 mEndTimer;
    /* 4de */ u8 pad_4de[2];
    /* 4e0 */ u16 mUnk_4e0;
    /* 4e2 */ u16 mCurrentFuncSlot;
    /* 4e4 */ u16 mInList;
    /* 4e6 */ s8 mCurrentFuncSteps[5];
    /* 4eb */ u8 mVariant;
};

u16 GetBg1ScreenIndex(s32 slotIndex);
BOOL LoadContentFiles(void);
Process *CreateContentChild(void);
Process *CreateContentObject(void);

extern ProcessKindRecord gContentObjectRecord;
extern ProcessKindRecord gContentChildRecord;

extern const s32 gShakeOffsetX[15];
extern const s32 gShakeOffsetY[15];
