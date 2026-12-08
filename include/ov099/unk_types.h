#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"

class UnkStruct_02186384;
class FlagRamp;

struct Unk02186384A {
    u32 mUnk_00;
};

struct Unk021864e4A {
    u32 mUnk_00;
};

typedef void (UnkStruct_02186384::*Unk02186384Fn)();
typedef void (FlagRamp::*Unk021864e4Fn)();

class UnkStruct_02186384 : public ReactiveObject {
public:
    UnkStruct_02186384() {}
    virtual ~UnkStruct_02186384() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AdvanceState();
    void SetState(s32 a);
    void func_ov099_021857c0();
    void func_ov099_021858d8();

    /* 3f4 */ Bounds mUnk_3f4;
    /* 460 */ u8 pad_460[0x480 - 0x460];
    /* 480 */ UnkStruct_02018b68 mUnk_480;
    /* 488 */ u32 mUnk_488;
    /* 48c */ u32 mUnk_48c;
    /* 490 */ Unk02186384Fn mStateFunc;
    /* 498 */ s32 mStateNumber;
    /* 49c */ s32 mUnk_49c;
    /* 4a0 */ u8 pad_4a0[2];
    /* 4a2 */ s16 mUnk_4a2;
};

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
    void SetState(s32 a);
    void AdvanceRampDownState();
    void EnterRampDownState();
    void AdvanceUntilFlagClear();
    void func_ov099_02186028();
    void AdvanceRampUpState();
    void EnterRampUpState();
    void AdvanceUntilFlagSet();
    void func_ov099_021860f0();

    /* 3f4 */ Unk021864e4Fn mStateFunc;
    /* 3fc */ s32 mState;
    /* 400 */ s32 mEnterPending;
    /* 404 */ s32 mRampLevel;
// FlagRamp: counts calls down from 1 or 2; the level changes when it reaches 0.
    /* 408 */ s32 mRampTimer;
    /* 40c */ u8 mUnk_40c;
// FlagRamp: one bit (1, 2 or 4) of data_ov000_020cac9c; set on entering ramp up, cleared on entering ramp down.
    /* 40d */ u8 mBitMask;
    /* 40e */ u8 pad_40e[2];
};

extern Unk021864e4Fn gStateEnterFuncsOv099[4];
extern Unk021864e4Fn gStateAdvanceFuncsOv099[4];
