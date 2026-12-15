#pragma once

#include "types.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/s16_point_xy.h"
#include "main/sub_screen_animation.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "main/course_table.h"
#include "main/unk_types.h"
#include "main/slot_players.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"

struct ProcessKindRecord;

extern const u16 gRequiredPowers[6];
extern ProcessKindRecord gAnyFlagGateRecord;
extern ProcessKindRecord gRandomFlagGateRecord;
extern ProcessKindRecord gFlagSequenceGateRecord;
extern ProcessKindRecord gTimedFlagGateRecord;
extern ProcessKindRecord gFlagGateRecord;
extern ProcessKindRecord gAllFlagsGateRecord;
extern ProcessKindRecord gPlayerConditionGateRecord;

class Process;

class FlagGate;

class FlagSequenceGate;

class PlayerConditionGate;

class TimedFlagGate;

class RandomFlagGate;

class AnyFlagGate;

class AllFlagsGate;

Process *CreateFlagSequenceGate(void);

Process *CreatePlayerConditionGate(void);

Process *CreateTimedFlagGate(void);

Process *CreateRandomFlagGate(void);

Process *CreateAnyFlagGate(void);

Process *CreateAllFlagsGate(void);

Process *CreateFlagGate(void);

class FlagGate;

typedef BOOL (FlagGate::*FlagGateFn)();

class FlagGate : public ReactiveObject {
public:
    FlagGate() {}
    virtual ~FlagGate() {}
    virtual s32 Release();
    virtual s32 TryInitOnCreate();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceWriteFlagSequence();
    BOOL AdvanceWriteOnPlayerConditions();
    BOOL IsEveryEntryInZoneFlagged();
    BOOL AdvanceWriteTimedFlag();
    BOOL AdvanceWriteRandomFlag();
    BOOL AdvanceWriteOnAnyFlag();
    BOOL AdvanceWriteOnAllFlags();
    BOOL NopHandler();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(FlagGateFn *newFuncEntry);

    /* 3f4 */ FlagGateFn *mCurrentFuncEntry;
    /* 3f8 */ u64 mFlagMask;
    /* 400 */ u64 mPrevMaskedFlags;
    /* 408 */ u32 mParameter;
    /* 40c */ union {
        u16 mFlagTimerValue;
        u16 mWriteTimer;
    };
    /* 40e */ u16 mPeriodFrameCounts;
    /* 410 */ u8 pad_410[2];
    /* 412 */ u8 mState;
    /* 413 */ u8 mNextFlagIndex;
    /* 414 */ u8 mOutputFlagIndex;
    /* 415 */ union {
        u8 mFirstChoiceFlag;
        u8 mWatchedFlagIndex;
        u8 mPositionZoneId;
        u8 mPeriodTens;
    };
    /* 416 */ union {
        u8 mSecondChoiceFlag;
        u8 mUnk_416b;
        u8 mEntryZoneId;
        u8 mIsRepeating;
    };
    /* 417 */ union {
        u8 mThirdChoiceFlag;
        u8 mIsWatchedFlagInverted;
        u8 mPowerCondition;
    };
    /* 418 */ union {
        u8 mFourthChoiceFlag;
        u8 mContactCondition;
    };
    /* 419 */ union {
        u8 mPlayerSlotPlusOne;
        u8 mStartFlagIndex;
    };
    /* 41a */ s8 mCurrentFuncStep;
    /* 41b */ u8 pad_41b;
};

class AllFlagsGate : public FlagGate {
public:
    AllFlagsGate() {}
    virtual ~AllFlagsGate() {}
};

class AnyFlagGate : public FlagGate {
public:
    AnyFlagGate() {}
    virtual ~AnyFlagGate() {}
};

class RandomFlagGate : public FlagGate {
public:
    RandomFlagGate() {}
    virtual ~RandomFlagGate() {}
};

class TimedFlagGate : public FlagGate {
public:
    TimedFlagGate() {}
    virtual ~TimedFlagGate() {}
};

class PlayerConditionGate : public FlagGate {
public:
    PlayerConditionGate() {}
    virtual ~PlayerConditionGate() {}
};

class FlagSequenceGate : public FlagGate {
public:
    FlagSequenceGate() {}
    virtual ~FlagSequenceGate() {}
};

extern FlagGateFn gWriteRandomFlagFuncEntry;
extern FlagGateFn gWriteOnAllFlagsFuncEntry;
extern FlagGateFn gWriteOnAnyFlagFuncEntry;
extern FlagGateFn gFlagGateDefaultFuncEntry;
extern FlagGateFn gWriteFlagSequenceFuncEntry;
extern FlagGateFn gWriteOnPlayerConditionsFuncEntry;
extern FlagGateFn gWriteTimedFlagFuncEntry;
