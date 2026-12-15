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

struct AngleLineRecord;

struct ProcessKindRecord;

class Process;

BOOL LoadMirroredLinePairFiles(void);

Process *CreateMirroredLinePair(void);

extern ProcessKindRecord gMirroredLinePairRecord;

class MirroredLinePair;

typedef void (MirroredLinePair::*MirroredLinePairFn)();

extern MirroredLinePairFn gMirroredLinePairStateEnterFuncs[6];
extern MirroredLinePairFn gMirroredLinePairStateAdvanceFuncs[6];
extern AngleLineRecord gMirroredLinePairLineRecords[2];

#define MIRRORED_LINE_PAIR_STATE_HOLD_AFTER_ADD_SPEED 0

#define MIRRORED_LINE_PAIR_STATE_ANGLE_TOWARD_LIMIT 1

#define MIRRORED_LINE_PAIR_STATE_SUBTRACT_SPEED_FROM_ANGLE 2

#define MIRRORED_LINE_PAIR_STATE_HOLD_AFTER_SUBTRACT_SPEED 3

#define MIRRORED_LINE_PAIR_STATE_ANGLE_TOWARD_ZERO 4

#define MIRRORED_LINE_PAIR_STATE_ADD_SPEED_TO_ANGLE 5

// MirroredLinePair: two line records at the object angle and its negative, two three part quads drawn with flip bits 0
// and 1, and a six state table that moves the angle.
class MirroredLinePair : public ReactiveObject {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTimerOrFlagCondition(s32 invertTimerResult);
    void MarkAttachedAndSetLineAngles();
    void AdvanceState();
    void SetState(s32 state);
    void AdvanceAddSpeedToAngle();
    void EnterAddSpeedToAngleState();
    void AdvanceAngleTowardZero();
    void NopEnterAngleTowardZeroState();
    void AdvanceHoldAfterSubtractSpeed();
    void EnterHoldAfterSubtractSpeedState();
    void AdvanceSubtractSpeedFromAngle();
    void EnterSpeedCyclesState();
    void AdvanceAngleTowardLimit();
    void NopStateHandler();
    void AdvanceHoldAfterAddSpeed();
    void EnterHoldAfterAddSpeedState();

    /* 3f4 */ AngleLine mLines[2];
    /* 4d4 */ ThreePartQuad mThreePartQuads[2];
    /* 53c */ MirroredLinePairFn mStateFunc;
    /* 544 */ s32 mState;
    /* 548 */ s32 mEnterPending;
    /* 54c */ s32 mTimer;
    /* 550 */ s32 mQuadXOffsets[2];
    /* 558 */ s32 mQuadLength;
    /* 55c */ s16 mAnglePerCall;
    /* 55e */ s16 mAngleSpeed;
    /* 560 */ s16 mSpeedAmplitude;
    /* 562 */ s16 mSpeedReductionPerCall;
    /* 564 */ s16 mAngleLimit;
    /* 566 */ u16 mCyclesRemaining;
    /* 568 */ u8 mIsFlagInverted;
    /* 569 */ u8 pad_569[3];
};
