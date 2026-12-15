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

class ChildBlock;
typedef BOOL (ChildBlock::*ChildBlockFn)();

extern ChildBlockFn gChildBlockCycleUntilBumpFuncEntry;
extern ChildBlockFn gChildBlockMarkOnBumpFuncEntry;
extern ChildBlockFn gChildBlockUntilParentFlagFuncEntry;
extern ChildBlockFn gChildBlockBumpDownFuncEntry;
extern ChildBlockFn gChildBlockHopAndSignalFuncEntry;
extern ChildBlockFn gChildBlockBumpUpFuncEntry;
extern ChildBlockFn gChildBlockNoContactsFuncEntry;
extern ChildBlockFn gChildBlockOnParentFlagsFuncEntry;

extern const u32 gContentChildStartValueByItem[6];
extern const u8 gChildBlockAboveImageIndices[4];
extern const u8 gChildBlockQuarterImageIndices[4];
extern const u8 gChildBlockCycleImageIndices[4];
extern const u8 gChildBlockPlainImageIndices[8];
extern const u8 gChildBlockAlternateImageIndices[8];
extern OamSourceEntry *gChildBlockKindZeroEntries[];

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

// ChildBlock: finds the object of kind 0x86 as its parent; bumps up or down when struck, and
// draws images chosen by mKind.
class ChildBlock : public BumpingBlock {
public:
    ChildBlock() {}
    virtual ~ChildBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    BOOL AdvanceNoContacts();
    BOOL AdvanceBumpDown();
    BOOL AdvanceBumpUp();
    void ProcessPendingChoiceAndCode();
    BOOL AdvanceMarkOnBump();
    BOOL AdvanceCycleUntilBump();
    BOOL AdvanceHopAndSignal();
    BOOL AdvanceUntilParentFlag();
    BOOL AdvanceOnParentFlags();
    void MarkChildInParentAndCreateObject(u8 unused);
    void CreateTripleEmittersObjectAndSound(u8 paramLow);
    void CreateChildEmittersObjectAndSound(u8 paramLow);
    BOOL KnockBackContactSlotsOnStrike();
    BOOL TryStartBump();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(ChildBlockFn *newFuncEntry);

    /* 41c */ ChildBlockParent *mParent;
    /* 420 */ Bounds mBounds;
    /* 48c */ BoundsRecord mBoundsRecord;
    /* 4a8 */ Vector mBoundsScale;
    /* 4b8 */ Vector mHomePos;
    /* 4c8 */ ChildBlockFn *mCurrentFuncEntry;
    /* 4cc */ s32 mTargetX;
    /* 4d0 */ u8 mPendingChoice;
    // 0 = none; set by AdvanceMarkOnBump, handled and cleared by ProcessPendingChoiceAndCode.
    /* 4d1 */ u8 mPendingCode;
    // 0 = none, else 1 to 4 (index + 1 into gChildBlockAboveImageIndices); non-zero also makes a bump start a pending
    // code.
    /* 4d2 */ u8 mAboveImageHandle;
    /* 4d3 */ u8 mUnk_4d3;
    /* 4d4 */ u8 mHasCollider;
    /* 4d5 */ u8 mCycleImageIndex;
    /* 4d6 */ u8 mWaitTimer;
    /* 4d7 */ u8 mKind;
    /* 4d8 */ u8 mUnk_4d8;
    /* 4d9 */ u8 mSide;
    /* 4da */ u8 mUnk_4da;
    /* 4db */ u8 mChildIndex;
    /* 4dc */ u8 mIsAlternateImage;
    /* 4dd */ u8 mStep;
    /* 4de */ s8 mCurrentFuncStep;
    /* 4df */ u8 pad_4df;
};
