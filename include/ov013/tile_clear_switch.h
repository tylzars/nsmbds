#pragma once

#include "types.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/reactive_object.h"

struct ProcessKindRecord;

extern ProcessKindRecord gTileClearSwitchRecord;

class Vector;

// mKind values that select the clearing in AdvanceClearTilesAndCameraByStep: 8 is also stored when no marker object was
// found.
#define TILE_CLEAR_SWITCH_KIND_CLEAR_COLUMN_DOWN_FIRST 6

#define TILE_CLEAR_SWITCH_KIND_CLEAR_COLUMN_DOWN_SECOND 7

#define TILE_CLEAR_SWITCH_KIND_CLEAR_ROW_RIGHTWARD_AT_PEACH_AND_SIGN 8

#define TILE_CLEAR_SWITCH_STEP_CLEAR_LEFTWARD_ROW 0

#define TILE_CLEAR_SWITCH_STEP_ZOOM_AT_DEFEAT_PROGRESS 1

#define TILE_CLEAR_SWITCH_STEP_BRANCH_ON_COURSE_END_FLAG 2

#define TILE_CLEAR_SWITCH_STEP_COUNT_DOWN_THEN_START_CLEARING 3

#define TILE_CLEAR_SWITCH_STEP_CLEAR_TILE_COLUMN 4

#define TILE_CLEAR_SWITCH_STEP_COUNT_DOWN_THEN_SET_END_FLAG 5

#define TILE_CLEAR_SWITCH_STEP_UNTIL_VIEW_NEAR_GOAL 6

#define TILE_CLEAR_SWITCH_STEP_UNTIL_VIEW_CLOSER_TO_GOAL 7

#define TILE_CLEAR_SWITCH_STEP_STORE_SCROLL_LIMITS 8

#define TILE_CLEAR_SWITCH_STEP_UNTIL_END_FLAG_SET 10

#define TILE_CLEAR_SWITCH_STEP_DONE 20

#define TILE_CLEAR_SWITCH_STEP_UNTIL_END_FLAG_CLEARED 30

#define TILE_CLEAR_SWITCH_STEP_IDLE_AFTER_PEACH_ADVANCE_REQUEST 52

#define TILE_CLEAR_SWITCH_STEP_COUNT_DOWN_THEN_SET_PLACEMENT_KIND 31

#define TILE_CLEAR_SWITCH_STEP_COUNT_DOWN_THEN_ZOOM 40

#define TILE_CLEAR_SWITCH_STEP_COUNT_DOWN_THEN_CLEAR_ROW 50

#define TILE_CLEAR_SWITCH_STEP_REQUEST_PEACH_ADVANCE 51

class TileClearSwitch : public ReactiveObject {
public:
    TileClearSwitch() {}
    virtual ~TileClearSwitch() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceContactThenEnterClear(s32 handlerArg);
    BOOL AdvanceReadKindUntilContact(s32 handlerArg);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL AdvanceClearTilesAndCameraByStep(s32 handlerArg);
    void ClearTileRowRight();
    BOOL ClearNextTileDown(u32 clearTotal);

    /* 3f4 */ Bounds mBounds;
    /* 460 */ Vector mLeftwardClearPos;
    /* 470 */ Vector mClearPos;
    /* 480 */ u32 mFoundParam;
    /* 484 */ u32 mUnk_484;
    /* 488 */ s32 mKind;
    /* 48c */ s32 mCameraGoalX;
    /* 490 */ s32 mStepTimer;
    /* 494 */ s32 mUnk_494;
    /* 498 */ BOOL (TileClearSwitch::*mCurrentFunc)(s32);
    BOOL SetCurrentFunc(BOOL (TileClearSwitch::*newFunc)(s32), s32 funcArgument);
    /* 4a0 */ s16 mCurrentFuncStep;
    /* 4a2 */ s16 mStep;
    /* 4a4 */ u16 mFlagIndex;
    /* 4a6 */ u16 mUnk_4a6;
    /* 4a8 */ u16 mTimerEndCount;
    /* 4aa */ u16 mTimer;
    /* 4ac */ u16 mTilesCleared;
    /* 4ae */ u16 mIsContacted;
    /* 4b0 */ u8 mIsLeftwardRowAtOwnPos;
    /* 4b1 */ u8 pad_4b1[3];
};

void NopTileClearSwitchSideContact(void *callbackArg);

void NopTileClearSwitchUndersideContact(void *callbackArg);

void FlagContacted(TileClearSwitch *owner, ReactiveObject *other);

Process *CreateTileClearSwitch();

extern const u16 gDrawEntryIndices[];
