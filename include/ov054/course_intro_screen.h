#pragma once

#include "types.h"
#include "ov054/unk_types.h"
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
#include "main/second_startup_screen.h"

class Process;

struct ProcessKind;
struct ProcessKindRecord;

class CourseIntroScreen : public ScreenTransitionProcess {
public:
    CourseIntroScreen();
    virtual ~CourseIntroScreen();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void LoadCourseFiles();

    /* 64 */ u64 mStartTick;
    /* 6c */ void *mLayoutFileCopy;
};

class ObjE3Ring;
typedef BOOL (ObjE3Ring::*ObjE3RingFn)(s32);

class ObjE3Ring : public ReactiveObject {
public:
    virtual ~ObjE3Ring() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void RefreshPlayerOffset(s32 slot);
    BOOL IsPlayerInside(s32 slot);
    BOOL AdvanceShrinkAndRemove(s32 funcArgument);
    void ApproachTargetValuePerCall(s16 *valuePtr, s16 target, s32 amount);
    BOOL AdvanceUntilPlayerInside(s32 funcArgument);
    BOOL AdvanceAngleThenCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(ObjE3RingFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mObjE3RingNsbmd;
    /* 484 */ AnimationHolderPadded mTexturePatternAnimation;
    /* 4a4 */ ObjE3RingFn mCurrentFunc;
    /* 4ac */ ObjE3RingFn mPrevFunc;
    /* 4b4 */ PlaneVector mPlayerOffsets[2];
    /* 4cc */ PlaneVector mPrevPlayerOffsets[2];
    /* 4e4 */ u8 pad_4e4[4];
    /* 4e8 */ s16 mSpinAnglePerCall;
    /* 4ea */ s8 mSpeedHoldTimer;
    /* 4eb */ s8 mCurrentFuncStep;
};

class RedCoin;
typedef BOOL (RedCoin::*RedCoinFn)();

class RedCoin : public ModelObject {
public:
    RedCoin() {}
    virtual ~RedCoin() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceJumpAndPulse();
    BOOL AdvanceCollectUntilFlagClear();
    BOOL AdvanceUntilFlagSet();
    void CreateContentByPower();
    BOOL TryCollectOnContact();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(RedCoinFn *newFuncEntry);

    /* 4a0 */ RedCoinFn *mCurrentFuncEntry;
    /* 4a4 */ Bounds mBounds;
    /* 510 */ PlaneVector mDrawScale;
    /* 51c */ u32 mCounterIndex;
    /* 520 */ u32 mParameter;
    /* 524 */ u16 mStep;
    /* 526 */ u16 mTimer;
    /* 528 */ u16 mIsEnabled;
    /* 52a */ u16 mCollectedCount;
    /* 52c */ u16 mSequenceTimer;
    /* 52e */ u16 mSequenceIndex;
    /* 530 */ u16 mImageIndex;
    /* 532 */ u8 mIsShrinking;
    /* 533 */ u8 mPulseCount;
    /* 534 */ s8 mCurrentFuncStep;
    /* 535 */ u8 pad_535[3];
};

struct CourseIntroOamEntry {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u16 mUnk_04 : 10;
    /* 06 */ u8 pad_06[4];
    /* 0a */ u16 mUnk_0a : 9;
    /* 0c */ u16 mUnk_0c : 10;
    /* 0e */ u8 pad_0e[0x2a];
};

extern OamSourceEntry *gDigitEntries[];
extern void *gCourseIntroEntriesByNodeKind[];
extern void *gCourseIntroEntriesByWorld[];
extern BoundsRecord gRedCoinBoundsRecord;
extern u16 gCourseIntroSubBgPalette[];
extern u16 gCourseIntroMainBgPalette[];
extern RedCoinFn gRedCoinUntilFlagSetFuncEntry;
extern RedCoinFn gRedCoinJumpAndPulseFuncEntry;
extern RedCoinFn gRedCoinDefaultFuncEntry;

BOOL LoadObjE3RingFiles(void);
Process *CreateObjE3Ring(void);
void RunCourseLoadThread(CourseIntroScreen *courseIntroScreen);
Process *CreateCourseIntroScreen(void);

void ReleaseOverlaysAndSlotFilesBothSets(void);
Process *CreateRedCoin(void);
void SetupCourseEntries(u32 packedValue);

extern const u16 gRedCoinImageSequence[4];
extern const u32 gRedCoinContentKinds[3];

extern ProcessKind gCourseIntroScreenKind;
extern ProcessKindRecord gObjE3RingRecord;
extern ProcessKindRecord gRedCoinRecord;
