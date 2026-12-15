#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov088/lift_drawer.h"

struct ProcessKindRecord;

extern ProcessKindRecord gShiftingLiftRecord;

class ShiftingLift;

void DefeatAndAddScore(ReactiveObject *object);

typedef BOOL (ShiftingLift::*ShiftingLiftFn)(s32);

extern const s16 gShiftFactorByRiderCount[4];
extern const s32 gMiddleSegmentTextureIndices[2];
extern const s32 gLiftVerticalSpeeds[2];

#define SHIFTING_LIFT_MOVE_KIND_ADD_SPEED 0

#define SHIFTING_LIFT_MOVE_KIND_SUBTRACT_SPEED 1

#define SHIFTING_LIFT_MOVE_KIND_BY_MOVING_DOWN_FLAG 2

#define SHIFTING_LIFT_LIFETIME_KIND_COUNT_DOWN 1

#define SHIFTING_LIFT_LIFETIME_KIND_RESET_WITH_ONE_RIDER 2

#define SHIFTING_LIFT_LIFETIME_KIND_RESET_WITH_ALL_RIDERS 3

class ShiftingLift : public ReactiveObject {
public:
    virtual ~ShiftingLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceStopped(s32 funcArgument);
    BOOL AdvanceMoving(s32 funcArgument);
    BOOL AdvanceUntilEnoughRiders(s32 funcArgument);
    void AdvanceRotationToward(s16 targetAngle);
    s32 ScanRidersAndDefeatGroupTwo(s32 *offsetSum, s32 *diveFlag, s32 *contactFlags);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(ShiftingLiftFn newFunc, s32 funcArgument);

    /* 3f4 */ LiftDrawer mDrawer;
    /* 44c */ AngleLine mLine;
    /* 4bc */ ShiftingLiftFn mCurrentFunc;
    /* 4c4 */ s32 mKeepsLineOnRelease;
    /* 4c8 */ s16 mLifetimeFrameCount;
    /* 4ca */ s16 mLifetimeRemaining;
    /* 4cc */ u8 mMoveKind;
    /* 4cd */ u8 mRidersToStart;
    /* 4ce */ u8 mLifetimeKind;
    /* 4cf */ u8 mRidersToKeep;
    /* 4d0 */ u8 mDiveTimer;
    /* 4d1 */ u8 mUnk_4d1;
    /* 4d2 */ u8 mMovingDownTimer;
    /* 4d3 */ s8 mCurrentFuncStep;
    /* 4d4 */ u8 mIsMovingDown : 1;
    /* 4d5 */ u8 pad_4d5[3];
};
