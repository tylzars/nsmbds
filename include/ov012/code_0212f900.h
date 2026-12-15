#pragma once

#include "types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "autoload_2/process_create_delete.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "main/file_slot.h"

struct ProcessKindRecord;

class GoalFlag;
class Yajirusi;

typedef BOOL (GoalFlag::*GoalFlagFn)();
typedef BOOL (Yajirusi::*YajirusiFn)();

class GoalFlag : public AnimatedModelObject {
public:
    GoalFlag() {}
    virtual ~GoalFlag() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    static void StopPlayerAtGoalFlag(Collider *ownerCollider, Collider *otherCollider);
    static void FlagTopContactOnGoalFlag(Collider *ownerCollider, Collider *otherCollider);
    BOOL AdvanceAtBottom();
    BOOL AdvanceLowerFlag();
    BOOL AdvanceKnockedAway();
    BOOL AdvanceUntilGrabbed();
    void WritePoleTiles();
    BOOL TryStartGrabAndAward();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(GoalFlagFn *newFuncEntry);

    /* 4bc */ GoalFlagFn *mCurrentFuncEntry;
    /* 4c0 */ ModelRender mAllGoalFlagNsbmd;
    /* 550 */ Vector mFlagPos;
    /* 560 */ Vector mBoundsScale;
    /* 570 */ Bounds mBounds;
    /* 5dc */ Collider mBlockerCollider;
    /* 68c */ Collider mTopCollider;
    /* 73c */ s32 mScoreIconPosY;
    /* 740 */ s32 mPoleLeftPosX;
    /* 744 */ s32 mPoleTopPosY;
    /* 748 */ s32 mFlagBottomPosY;
    /* 74c */ s32 mModelKind;
    /* 750 */ u16 mIsTopContact;
    /* 752 */ u16 mWasTopContact;
    /* 754 */ u16 mAwardHandle;
    /* 756 */ u16 mGrabSlot;
    /* 758 */ u8 pad_758[2];
    /* 75a */ u8 mIsPowerThreeGrab;
    /* 75b */ s8 mCurrentFuncStep;
};

// Yajirusi is Japanese for an arrow sign.
class Yajirusi : public ModelObject {
public:
    virtual ~Yajirusi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceDefaultFunc();
    BOOL NopAlwaysFalse();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(YajirusiFn *newFuncEntry);

    /* 4a0 */ YajirusiFn *mCurrentFuncEntry;
    /* 4a4 */ u8 mUnk_4a4;
    /* 4a5 */ s8 mCurrentFuncStep;
};

extern GoalFlagFn gGoalFlagLowerFlagFuncEntry;
extern GoalFlagFn gGoalFlagUntilGrabbedFuncEntry;
extern GoalFlagFn gGoalFlagKnockedAwayFuncEntry;
extern GoalFlagFn gGoalFlagAtBottomFuncEntry;
extern YajirusiFn gYajirusiHandler;

extern const ColliderParams gGoalFlagColliderParams;
extern const ColliderParams gGoalFlagTopColliderParams;
extern const ColliderParams gGoalFlagBlockerColliderParams;
extern BoundsRecord gGoalFlagBoundsRecord;
extern const s32 gGoalFlagKnockedVelocityXByFacing[2];
extern const u16 gGoalFlagAwardHandles[8];
extern const s32 gGoalFlagScores[8];
extern const s32 gYajirusiOffsetsX[3];
extern const s16 gYajirusiAngleZTable[8];
extern const s32 gYajirusiOffsetsY[4];
extern const s32 gYajirusiScaledOffsetsY[7];
extern const s32 gYajirusiScaledOffsetsX[9];
extern OamSourceEntry *gHandleOrKindEntries[];

class TileMapView;
extern TileMapView *gTileMapView;

void NopGoalFlagSideContact(void);
void NopGoalFlagTopContact(void);
BOOL LoadGoalFlagAndSFlagFiles(void);
Process *CreateGoalFlag(void);

extern ProcessKindRecord gGoalFlagRecord;
