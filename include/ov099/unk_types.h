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
#include "main/model_render.h"

class PuyoLift;
class FlagRamp;

struct PuyoLiftCreationWord {
    u32 pad_00 : 28;
    u32 mStateBits : 4;
};

union PuyoLiftCreationView {
    u32 mWord;
    PuyoLiftCreationWord mFields;
};

struct FlagRampCreationBits {
    u32 pad_00 : 20;
    u32 mBitNumber : 4;
    u32 mUnk_18 : 4;
    u32 mFacing : 4;
};

union FlagRampCreationView {
    u32 mWord;
    FlagRampCreationBits mFields;
};

typedef void (PuyoLift::*PuyoLiftStateFn)();
typedef void (FlagRamp::*FlagRampFn)();

// PuyoLift: puyo_lift is the stem of the texture file /enemy/puyo_lift.nsbtx it loads.
class PuyoLift : public ReactiveObject {
public:
    PuyoLift() {}
    virtual ~PuyoLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AdvanceState();
    void SetState(s32 stateNumber);
    void AdvanceLaunchPulseState();
    void AdvanceSquashWhileContactState();

    /* 3f4 */ Bounds mBounds;
    /* 460 */ u8 pad_460[0x480 - 0x460];
    /* 480 */ TextureHolder mTextureHolder;
    /* 488 */ u32 mTexImageParam;
    /* 48c */ u32 mTexPlttBase;
    /* 490 */ PuyoLiftStateFn mStateFunc;
    /* 498 */ s32 mStateNumber;
    /* 49c */ s32 mHoldTimer;
    /* 4a0 */ u8 pad_4a0[2];
    /* 4a2 */ s16 mSegmentHeight;
};

#define FLAG_RAMP_STATE_UNTIL_FLAG_SET 0
#define FLAG_RAMP_STATE_RAMP_UP 1
#define FLAG_RAMP_STATE_UNTIL_FLAG_CLEAR 2
#define FLAG_RAMP_STATE_RAMP_DOWN 3

// FlagRamp: the object of kind 0xe5; tests gFlags against mFlagMask and steps mRampLevel in its ramp states.
class FlagRamp : public ReactiveObject {
public:
    FlagRamp() {}
    virtual ~FlagRamp() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    void AdvanceState();
    void SetState(s32 state);
    void AdvanceRampDownState();
    void EnterRampDownState();
    void AdvanceUntilFlagClear();
    void NopEnterUntilFlagClearState();
    void AdvanceRampUpState();
    void EnterRampUpState();
    void AdvanceUntilFlagSet();
    void NopEnterUntilFlagSetState();

    /* 3f4 */ FlagRampFn mStateFunc;
    /* 3fc */ s32 mState;
    /* 400 */ s32 mEnterPending;
    /* 404 */ s32 mRampLevel;
// FlagRamp: counts calls down from 1 or 2; the level changes when it reaches 0.
    /* 408 */ s32 mRampTimer;
    /* 40c */ u8 mUnk_40c;
// FlagRamp: one bit (1, 2 or 4) of gUnreadFlagRampMask; set on entering ramp up, cleared on entering ramp down.
    /* 40d */ u8 mBitMask;
    /* 40e */ u8 pad_40e[2];
};

extern FlagRampFn gFlagRampHandlersByState[4];
extern FlagRampFn gFlagRampStateFuncTable[4];
