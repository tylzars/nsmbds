#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov054/unk_types.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov010/hanging_strip.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/file_slot.h"
#include "main/smoothed_value.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/content_object.h"
#include "ov010/content_block.h"
#include "ov010/content_object_value_tables.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov011/slot_player_state.h"

class BulgeCurveBlock;
typedef BOOL (BulgeCurveBlock::*BulgeCurveBlockFn)();
class HangingStripBlock;
typedef BOOL (HangingStripBlock::*HangingStripBlockFn)();

BOOL LoadRopeNsbtx(void);
void SetPointValue(u32 positionX, u32 positionY, u16 value);
u16 GetPointValue(u32 positionX, u32 positionY);

#define BLOCK_STRIKE_KIND_VERTICAL_CONTACT 1
#define BLOCK_STRIKE_KIND_GROUND_POUND_DIVE 2

class BulgeCurveBlock : public ModelObject {
public:
    BulgeCurveBlock() {}
    virtual ~BulgeCurveBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceEndWhenCurveFinished();
    BOOL AdvanceStartCurveWhenFlagged();
    BOOL AdvanceResolveStrikeAndBreak();
    BOOL ResolveStrikeAndBreak();
    void KnockBackContactSlots();
    void KnockBackSlot(s32 slot);
    void UpdateContentOffsetAndPos();
    void CreateContent();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(BulgeCurveBlockFn *newFuncEntry);

    /* 4a0 */ BulgeCurveStrip mCurve;
    /* 58c */ ModelRender mIHatenaBlockNsbmd;
    /* 61c */ Bounds mBounds;
    /* 688 */ Vector mBoundsScale;
    /* 698 */ Vector mCurveStartPos;
    /* 6a8 */ PlaneVector mTilePos;
    /* 6b4 */ BulgeCurveBlockFn *mCurrentFuncEntry;
    /* 6b8 */ ContentObject *mContentObject;
    /* 6bc */ s32 mContentObjectId;
    /* 6c0 */ s32 mContentOffsetY;
    /* 6c4 */ s32 mFirstCurveExtent;
    /* 6c8 */ s32 mSecondCurveExtent;
    /* 6cc */ s32 mUnk_6cc;
    /* 6d0 */ s32 mUnk_6d0;
    /* 6d4 */ u8 pad_6d4[4];
    /* 6d8 */ s32 mUnk_6d8;
    /* 6dc */ s32 mContentKind;
    /* 6e0 */ u16 mUnk_6e0;
    /* 6e2 */ u16 mUnk_6e2;
    /* 6e4 */ u16 mUnk_6e4;
    /* 6e6 */ u16 mUnk_6e6;
    /* 6e8 */ u16 mIsUsed;
    /* 6ea */ u16 mContentDirection;
    /* 6ec */ u16 mIsHidden;
    /* 6ee */ u8 pad_6ee[2];
    /* 6f0 */ s8 mContactSlots[2];
    /* 6f2 */ s8 mVerticalContactSlots[2];
    /* 6f4 */ s8 mStrikerSlot;
    /* 6f5 */ s8 mBreakSlots[2];
    /* 6f7 */ s8 mBreakCodes[2];
    /* 6f9 */ u8 mIsBreakPending;
    /* 6fa */ u8 mIsVerticalContact;
    /* 6fb */ u8 mStrikeKind;
    /* 6fc */ u8 mSideContactCode;
    /* 6fd */ s8 mCurrentFuncStep;
    /* 6fe */ u8 pad_6fe[2];
    static void RecordContactAndScoreChain(BulgeCurveBlock *self, ReactiveObject *contactObject);
    static void RecordVerticalStrikeAndBreak(BulgeCurveBlock *self, ReactiveObject *contactObject);
    static void RecordSideAndBreakOnGiant(BulgeCurveBlock *self, ReactiveObject *contactObject);
};

class HangingStripBlock : public ModelObject {
public:
    HangingStripBlock() {}
    virtual ~HangingStripBlock() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateStripScaleThenEnd();
    void UpdateStripScaleState();
    BOOL AdvanceBroken();
    BOOL AdvanceStripOffsetThenDefault();
    BOOL AdvanceResolveStrikeBreakAndSide();
    BOOL ResolveStrikeBreakAndSide();
    void KnockBackContactSlots();
    void KnockBackSlot(s32 slot);
    void UpdateContentOffsetAndPos();
    void CreateContentAndSetPointValue();
    BOOL AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(HangingStripBlockFn *newFuncEntry);

    /* 4a0 */ HangingStrip mStrip;
    /* 92c */ ModelRender mIHatenaBlockNsbmd;
    /* 9bc */ HangingStripBlockFn *mCurrentFuncEntry;
    /* 9c0 */ s32 mContentObjectId;
    /* 9c4 */ Bounds mBounds;
    /* a30 */ ContentObject *mContentObject;
    /* a34 */ Vector mBoundsScale;
    /* a44 */ PlaneVector mTilePos;
    /* a50 */ PlaneVector mStartPos;
    /* a5c */ s32 mUnk_a5c;
    /* a60 */ s32 mContentOffsetY;
    /* a64 */ u8 pad_a64[4];
    /* a68 */ s32 mUnk_a68;
    /* a6c */ s32 mContentKind;
    /* a70 */ s32 mUnk_a70;
    /* a74 */ s32 mStripScale;
    /* a78 */ s32 mStripScaleTarget;
    /* a7c */ u16 mUnk_a7c;
    /* a7e */ u16 mSideKind;
    /* a80 */ u16 mUnk_a80;
    /* a82 */ u16 mStripOffsetTimer;
    /* a84 */ u16 mIsUsed;
    /* a86 */ u16 mContentDirection;
    /* a88 */ u16 mIsShrinkPending;
    /* a8a */ u16 mIsStretched;
    /* a8c */ u16 mIsHidden;
    /* a8e */ s8 mContactSlots[2];
    /* a90 */ s8 mVerticalContactSlots[2];
    /* a92 */ s8 mSideContactSlots[2];
    /* a94 */ s8 mBreakSlots[2];
    /* a96 */ s8 mBreakCodes[2];
    /* a98 */ u8 mIsBreakPending;
    /* a99 */ s8 mStrikerSlot;
    /* a9a */ s8 mCurrentFuncStep;
    /* a9b */ u8 mStrikeKind;
    /* a9c */ u8 mIsVerticalContact;
    /* a9d */ u8 mSideContactCode;
    /* a9e */ u8 mUnk_a9e;
    /* a9f */ u8 pad_a9f[1];
    static void RecordContactAndScoreChain(HangingStripBlock *self, ReactiveObject *contactObject);
    static void RecordVerticalStrikeAndBreak(HangingStripBlock *self, ReactiveObject *contactObject);
    static void RecordSideAndBreakOnGiant(HangingStripBlock *self, ReactiveObject *contactObject);
};

class SaggingRope : public ReactiveObject {
public:
    SaggingRope() {}
    virtual ~SaggingRope() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    PlaneVector ComputeInnerPointOffset(s32 pointIndex);

    /* 3f4 */ ThreePartLine mCurve;
    /* 494 */ Rope mRopeNsbtx;
    /* 5cc */ SmoothedValue mFirstSlotSag;
    /* 5ec */ SmoothedValue mSecondSlotSag;
    /* 60c */ ModelRender mRopeEndNsbmd;
    /* 69c */ AngleLine mEndBounds[2];
    /* 77c */ PlaneVector mCurvePoints[4];
    /* 7ac */ s32 mHalfLength;
    /* 7b0 */ u8 mPrevContactSlots;
    /* 7b1 */ u8 pad_7b1[3];
};

class MHole;
typedef BOOL (MHole::*MHoleFn)(s32);

#define MHOLE_CONTACT_KIND_GROUND_POUND_DIVE 2
#define BLOCK_BREAK_CODE_VERTICAL_STRIKE 2
#define BLOCK_BREAK_CODE_CONTACT_BY_GIANT 3

class MHole : public ReactiveObject {
public:
    MHole() {}
    virtual ~MHole() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceDecayFromPositiveOffset(s32 funcArgument);
    BOOL AdvanceDecayFromNegativeOffset(s32 funcArgument);
    BOOL AdvanceWaveOnContact(s32 funcArgument);
    void StartSoundOnZeroCrossing();
    s32 ComputeContactKind();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(MHoleFn newFunc, s32 funcArgument);

    /* 3f4 */ MHoleFn mCurrentFunc;
    /* 3fc */ ModelRender mModel;
    /* 48c */ AngleLine mBounds;
    /* 4fc */ s32 mPitchOffset;
    /* 500 */ u16 mWaveAngle;
    /* 502 */ u16 mWaveAmplitude;
    /* 504 */ s16 mPrevPitch;
    /* 506 */ s8 mCurrentFuncStep;
    /* 507 */ u8 mHasPositiveContact;
    /* 508 */ u8 mHasFlaggedContact;
    /* 509 */ u8 mTimer;
    /* 50a */ u8 mWasKindOneContact;
    /* 50b */ u8 pad_50b[1];
};

extern const ColliderParams gMHoleColliderParams;

extern BulgeCurveBlockFn gCurveBrokenFuncEntry;
extern BulgeCurveBlockFn gCurveDefaultFuncEntry;
extern BulgeCurveBlockFn gCurveInitialFuncEntry;
extern HangingStripBlockFn gStripStruckFuncEntry;
extern HangingStripBlockFn gStripBrokenFuncEntry;
extern HangingStripBlockFn gStripDefaultFuncEntry;
extern const u16 gCurveBreakValues[2];
extern const u16 gStripBreakValues[2];
extern const u8 gStripTimerValues[4];
extern const s32 gStripSideOffsets[2];
extern BoundsRecord gCurveBoundsRecord;
void FlagContact(Collider *ownerCollider, Collider *otherCollider);
extern BoundsRecord gStripBoundsRecord;
