#pragma once

#include "types.h"
#include "ov049/unk_types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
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
#include "main/file_slot.h"

struct ProcessKindRecord;

#define KOOPA_KEY_CARRIED_STEP_BRANCH_ON_COURSE_END_FLAG 0
#define KOOPA_KEY_CARRIED_STEP_CLEAR_TILE_COLUMN 2
#define KOOPA_KEY_CARRIED_STEP_COUNT_DOWN_THEN_SET_COURSE_END_FLAG 3
#define KOOPA_KEY_CARRIED_STEP_UNTIL_VIEW_NEAR_SCROLL_TARGET 4
#define KOOPA_KEY_CARRIED_STEP_UNTIL_VIEW_CLOSER_TO_SCROLL_TARGET 5
#define KOOPA_KEY_CARRIED_STEP_STORE_SCROLL_LIMITS 6
#define KOOPA_KEY_CARRIED_STEP_UNTIL_COURSE_END_FLAG_SET 7
#define KOOPA_KEY_CARRIED_STEP_COUNT_DOWN_THEN_ADVANCE_PEACH 10
#define KOOPA_KEY_CARRIED_STEP_COUNT_DOWN_THEN_SET_FLAG_AND_COUNT_DOWN 11
#define KOOPA_KEY_CARRIED_STEP_COUNT_DOWN_THEN_SET_COURSE_END_FLAG_AND_DONE 12
#define KOOPA_KEY_CARRIED_STEP_DONE 20
#define KOOPA_KEY_CARRIED_STEP_UNTIL_COURSE_END_FLAG_CLEARED 30
#define KOOPA_KEY_CARRIED_STEP_COUNT_DOWN_THEN_SET_PLACEMENT_KIND 31
#define KOOPA_KEY_CARRIED_STEP_COUNT_DOWN_THEN_ZOOM 40
#define KOOPA_KEY_CARRIED_STEP_COUNT_DOWN_THEN_SET_FLAG_BEFORE_ZOOM 41

class KoopaKey;

typedef BOOL (KoopaKey::*KoopaKeyFn)();

class KoopaKey : public ModelObject {
public:
    KoopaKey() {}
    virtual ~KoopaKey() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual s32 ReactToHazard();
    void UpdateCarriedPlacement();
    BOOL AdvanceFirstStepOnly();
    BOOL AdvanceCarriedState();
    BOOL AdvanceBreakTilesDownUntilCount(u32 countLimit);
    BOOL AdvancePathToMarkerThenDrop();
    void CreateTrackedEmitter();
    void CreateTrackedEmitterPair();
    BOOL EnterCarriedStateOnContact();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(KoopaKeyFn *newFuncEntry);

    /* 4a0 */ KoopaKeyFn *mCurrentFuncEntry;
    /* 4a4 */ s32 mParamObjectId;
    /* 4a8 */ Vector mUnk_4a8;
    /* 4b8 */ Vector mBreakPos;
    /* 4c8 */ Vector mPathTargetPos;
    /* 4d8 */ TargetPath mPath;
    /* 504 */ s32 mStepTimer;
    /* 508 */ u8 pad_508[4];
    /* 50c */ s32 mScrollTargetX;
    /* 510 */ u32 mParamObjectParam;
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mParamIndex;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ u32 mPairEmitterFirst;
    /* 524 */ u32 mPairEmitterSecond;
    /* 528 */ u32 mSingleEmitter;
    /* 52c */ u8 pad_52c[4];
    /* 530 */ u16 mCarriedState;
    /* 532 */ u16 mBreakCount;
    /* 534 */ u8 pad_534;
    /* 535 */ s8 mCurrentFuncStep;
    /* 536 */ u8 mVisible;
    /* 537 */ u8 pad_537;
};

extern KoopaKeyFn gKoopaKeyDefaultFuncEntry;
extern KoopaKeyFn gKoopaKeyCarriedFuncEntry;
extern KoopaKeyFn gKoopaKeyFirstStepFuncEntry;

extern const TileBoundsRecord gKoopaKeySideBounds;
extern const TileBoundsRecord gKoopaKeyTopBounds;
extern const ColliderParams gKoopaKeyColliderParams;

extern const s32 gNoMarkerPositionsByIndex[8][3];

BOOL LoadKoopaKeyNsbmd(void);
Process *CreateKoopaKey(void);

extern ProcessKindRecord gKoopaKeyRecord;
