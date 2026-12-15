#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/content_block.h"
#include "ov010/bumping_block.h"
#include "main/file_slot.h"

struct ProcessKindRecord;

class Process;

Process *CreateChildBlockParent(void);

BOOL LoadKinojiFilesAndObjVramFiles(void);

extern ProcessKindRecord gKindRecord134;

class ChildBlockParent;

typedef BOOL (ChildBlockParent::*ChildBlockParentFn)();

extern ChildBlockParentFn gCreateItemsThenShuffleFuncEntry;
extern ChildBlockParentFn gRequestEndAfterFirstTimerFuncEntry;
extern ChildBlockParentFn gUntilNoRegisteredIdsFuncEntry;
extern ChildBlockParentFn gFrameOnlyFuncEntry;
extern ChildBlockParentFn gAdvanceUntilChildMaskSetFuncEntry;
extern ChildBlockParentFn gCreateBlockUntilBumpReadyFuncEntry;
extern ChildBlockParentFn gRegisteredIdOrTimeoutFuncEntry;
extern ChildBlockParentFn gUntilWaitTimerEndsFuncEntry;
extern ChildBlockParentFn gChildMaskRepickFuncEntry;
extern const u32 gContentChildStartValueByItem[6];

class ChildBlockParent : public AnimatedModelObject {
public:
    ChildBlockParent() {}
    virtual ~ChildBlockParent() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual void RefreshNodePositionsAfterDraw();
    BOOL AdvanceRequestEndAfterFirstTimer();
    BOOL AdvanceUntilNoRegisteredIds();
    BOOL AdvanceFrameOnly();
    BOOL AdvanceUntilChildMaskSet();
    BOOL AdvanceCreateBlockUntilBumpReady();
    BOOL AdvanceUntilRegisteredIdOrTimeout();
    BOOL AdvanceUntilWaitTimerEnds();
    BOOL AdvanceChildMaskAndRepick();
    BOOL AdvanceCreateItemsThenShuffle();
    void AdvanceEmittersByAnimationFrame();
    u8 PickRandomFreeIndex(u32 usedMask);
    void CreateChildBlockAtOffset();
    void CreateItemObject();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(ChildBlockParentFn *newFuncEntry);

    /* 4bc */ ChildBlockParentFn *mCurrentFuncEntry;
    /* 4c0 */ Vector mJointPos;
    /* 4d0 */ s32 mChildHomeX[6];
    /* 4e8 */ s32 mChildHomeY[6];
    /* 500 */ u32 mChildMask;
    /* 504 */ u32 mEmitterHandle;
    /* 508 */ u16 mStep;
    /* 50a */ u16 mWaitTimer;
    /* 50c */ u16 mItemIndex;
    /* 50e */ u16 mCreateStep;
    /* 510 */ u8 pad_510[2];
    /* 512 */ u8 mSoundPending;
    /* 513 */ u8 mTimeoutLatch;
    /* 514 */ u8 mChildArrivedMask;
    /* 515 */ u8 mUnk_515;
    /* 516 */ u8 mIsFinished;
    /* 517 */ u8 mIsSecondRepickRequested;
    /* 518 */ u8 mIsThirdRepickRequested;
    /* 519 */ u8 mUnk_519;
    /* 51a */ u8 mFirstSpecialIndex;
    /* 51b */ u8 mSecondSpecialIndex;
    /* 51c */ u8 mThirdSpecialIndex;
    /* 51d */ u8 mChildCount;
    /* 51e */ u8 mUnk_51e;
    /* 51f */ u8 mIsGatherStarted;
    /* 520 */ u8 mIsSpreadStarted;
    /* 521 */ u8 mIsBumpReady;
    /* 522 */ u8 mKind;
    /* 523 */ s8 mCurrentFuncStep;
};
